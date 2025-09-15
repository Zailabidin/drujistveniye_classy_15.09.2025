

#include <iostream>
using namespace std;


class Test;

class Point
{
private:
    int x;
    int y;
    friend void ChangeX(Point& value, Test &testValue);

public:

    Point()
    {
        x = 0;
        y = 0;
        cout << this << "\nconstructor" << endl;
    }

    Point(int valueX, int valueY)
    {
        x = valueX;
        y = valueY;
        cout << this << "\nconstructor" << endl;
    }

    bool operator ==(const Point& other)
    {
        return this->x == other.x && this->y == other.y;

    }
    bool operator !=(const Point& other)
    {
        return !(this->x == other.x && this->y == other.y);

    }
    Point operator +(const Point& other)
    {
        Point temp;
        temp.x = this->x + other.x;
        temp.y = this->x + other.y;
        return temp;



    }
    // префиксный
    Point& operator  ++()
    {
        this->x++;
        this->y++;
        cout << this << endl;

        return *this;

    }
    //постфиксный
    Point& operator  ++(int value)
    {

        Point temp(*this);



        return temp;



    }

    // инкремент

     // префиксный
    Point& operator  --()
    {
        this->x--;
        this->y--;
        cout << this << endl;

        return *this;

    }
    //постфиксный
    Point& operator  --(int value)
    {

        Point temp(*this);
        this->x--;
        this->y--;



        return temp;




    }
   /* void SetY(int y)
    {
        this->y;
    }*/
    int GetY()
    {
        return y;
    }
    int GetX()
    {
        return x;
    }
   /* void Setx(int valueX)
    {
        x = valueX;
    }*/

    void Print()
    {
        cout <<"X ="<< x <<"\tY"<< y << endl;
    }


    friend void ChangeX(Point& value, Test& testValue);



};

class Test
{
private:
    int Data = 0;
  friend  void ChangeX(Point& value, Test& testValue);
};

   void ChangeX(Point& value, Test& testValue)
{
    value.x = -1;
    testValue.Data=-1;
    
}

int main()
{
    setlocale(LC_ALL, "ru");

    Test test;
    Point a(5, 12);
    a.Print();
    ChangeX(a,test);
    a.Print();
}


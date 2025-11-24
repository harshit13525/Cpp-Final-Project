#include <iostream>
using namespace std;

class Shape
{
private:
    string color;
    float area;

public:
    void setColor(string co)
    {
        color = co;
    }

    string getColor()
    {
        return color;
    }

    void setArea(float ar)
    {
        area = ar;
    }

    float getArea()
    {
        return area;
    }
};

class Circle : public Shape
{
public:
    float radius;

    void calculateArea()
    {
        float ar = 3.14 * radius * radius;
        setArea(ar);
    }
};

class Rectangle : public Shape
{
public:
    float length;
    float width;

    void calculateArea()
    {
        float ar = length * width;
        setArea(ar);
    }
};

int main()
{
    int choice;
    do
    {
    cout << endl<< "\t\t----- MENU -----" << endl;
    cout << "1. Circle Area" << endl;
    cout << "2. Rectangle Area" << endl;
    cout << "3. Exit" << endl;
    cout << endl<< "Enter Your choice :- ";
    cin >> choice;

    if (choice == 1)
    {
        Circle c;
        string col;

        cout << endl<< "Enter radius : ";
        cin >> c.radius;
        cout << "Enter color : ";
        cin >> col;

        cout << endl;
        c.setColor(col);
        c.calculateArea();

        cout << "\t\tColor is : " << c.getColor() << endl;
        cout << "\t\tArea is : " << c.getArea() << endl;
    }

    else if (choice == 2)
    {
        Rectangle r;
        string col;

        cout << endl<< "Enter length : ";
        cin >> r.length;
        cout << "Enter width : ";
        cin >> r.width;
        cout << "Enter color : ";
        cin >> col;

        cout << endl;
        r.setColor(col);
        r.calculateArea();

        cout << "\t\tColor is : " << r.getColor() << endl;
        cout << "\t\tArea is : " << r.getArea() << endl;
    }

    else if (choice == 3)
    {
        cout << endl<< "Goodbye....." << endl;
    }

    else
    {
        cout << endl<< "Invalid choice!" << endl;
    }

} while (choice != 3);

}
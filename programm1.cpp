#include <iostream>
using namespace std;

class Laptop
{
private:
    string Name,Processor;
    int Price;

public:
    Laptop(string n, string p, int pr)
    {
        Name = n;
        Processor = p;
        Price = pr;
    }

    void display()
    {
        cout <<endl<< "Laptop Name: " << Name << endl;
        cout << "Processor: " << Processor << endl;
        cout << "Price: " << Price << endl;
        cout << "------------------------" << endl<< endl;
    }
};

int main()
{

    Laptop l1("Dell Inspiron", "Intel i5", 45000);
    Laptop l2("HP Pavilion", "AMD Ryzen 5", 52000);

    l1.display();
    l2.display();

}
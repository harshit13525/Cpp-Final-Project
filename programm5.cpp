#include <iostream>
using namespace std;

class Vehicle {
public:
    virtual void startEngine() = 0; 
    virtual void drive() = 0;       
};

class Car : public Vehicle {
public:
    void startEngine() {
        cout <<endl<< "Car engine started" << endl;
    }
    void drive() {
        cout << "Car is driving" << endl;
    }
};

class Bike : public Vehicle {
public:
    void startEngine() {
        cout <<endl<< "Bike engine started" << endl;
    }
    void drive() {
        cout << "Bike is driving" << endl;
    }
};

int main() {

    Vehicle* v1 = nullptr;  

    int choice;

    do {
        cout <<endl<< "----- Vehicle Menu -----" << endl;
        cout <<endl<< "1. Use Car" << endl;
        cout << "2. Use Bike" << endl;
        cout << "3. Exit" << endl;
        cout <<endl<< "Enter your choice: ";
        cin >> choice;

        if (choice == 1) {
            Car c1;      
            v1 = &c1;     

            cout<<endl<<"\t\tYou Chose Bike.."<<endl;
            v1->startEngine();
            v1->drive();

            cout << endl;

        } else if (choice == 2) {
            Bike b1;     
            v1 = &b1;     

            cout<<endl<<"\t\tYou Chose car.."<<endl;
            v1->startEngine();
            v1->drive();

            cout << endl;

        } else if (choice == 3) {
            cout << "Exiting..." << endl;
        } else {
            cout << "Invalid choice, try again" << endl << endl;
        }

    } while (choice != 3);

}

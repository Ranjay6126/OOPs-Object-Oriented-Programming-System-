#include<iostream>
#include<string>
using namespace std;

class Car {
    public:
        string name;
        int price;
        int model;
        string color;
        int speed;
        
};

void display(Car c){  // function to display car details
    cout<< c.name << " " << c.color << " " << c.model << " " << c.price << " " << c.speed << endl;
};

int main(){

    Car c1;

   c1.name = "BMW";
   c1.price = 500000;
   c1.model = 2088;
   c1.color = "Black";
   c1.speed = 190;

   Car c2;
   c2.name = "Audi";
   c2.price = 600000;
   c2.model = 3030;
   c2.color = "white";
   c2.speed = 200;


     Car c3;
   c3.name = "swift";
   c3.price = 900000;
   c3.model = 2330;
   c3.color = "Pink";
   c3.speed = 930;

   display(c1);
   display(c2);
   display(c3);

    return 0;
}
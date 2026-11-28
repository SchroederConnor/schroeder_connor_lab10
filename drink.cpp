#include "drink.h"

Drink::Drink() : MenuItem()
{
    size = "N/A";
}
Drink::Drink(string n, double p, string s) : MenuItem(n, p)
{
    size = s;
}
Drink::Drink(const Drink& dr) : MenuItem(dr) 
{
    size = dr.size;
}
Drink::~Drink(){
    //left blank
}

string Drink::getSize() {return size;}
void Drink::setSize(string s) {size = s;}

void Drink::display()
{
    cout << name << ": $" << price << endl;
    cout << "Drink Size: " << size << endl;
}
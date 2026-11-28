#include "food.h"

Food::Food() : MenuItem()
{
    spiceLevel = "N/A";
}
Food::Food(string n, double p, string sl) : MenuItem(n, p)
{
    spiceLevel = sl;
}
Food::Food(const Food& fo) : MenuItem(fo) 
{
    spiceLevel = fo.spiceLevel;
}
Food::~Food()
{
    //left empty
}

string Food::getSpiceLevel() {return spiceLevel;}
void Food::setSpiceLevel(string sl) {spiceLevel = sl;}

void Food::display()
{
    cout << name << ": $" << price << endl;
    cout << "Spice Level: " << spiceLevel << endl;
}

//clone method necessary for operator+ overload in restaurant
MenuItem* Food::clone() const {
    return new Food(*this);
}
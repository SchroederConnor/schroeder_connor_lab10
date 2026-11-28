#ifndef FOOD_H
#define FOOD_H
#include "menuItem.h"

class Food : public MenuItem
{
    string spiceLevel;

    public:
        Food();
        Food(string, double, string);
        Food(const Food&);
        ~Food();

        string getSpiceLevel();
        void setSpiceLevel(string);

        void display() override;
};
#endif
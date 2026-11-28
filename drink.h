#ifndef DRINK_H
#define DRINK_H
#include "menuItem.h"

class Drink : public MenuItem {
    string size;
    public:
        Drink();
        Drink(string, double, string);
        Drink(const Drink&);
        ~Drink();

        string getSize();
        void setSize(string);

        void display() override;

        //clone method necessary for operator+ overload in restaurant
        MenuItem* clone() const override;
};
#endif
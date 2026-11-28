#ifndef MENUITEM_H
#define MENUITEM_H
#include <iostream>
using namespace std;

class MenuItem{
    protected:
        string name;
        double price;
    

    public: 
        MenuItem();
        MenuItem(string,double);
        MenuItem(const MenuItem&);
        virtual ~MenuItem();

        void setName(string);
        void setPrice(double);

        string getName();
        double getPrice();

        virtual void display() = 0;

        //this method i found necessary to make, detailed why in webcampus comment.
        //it boils down to that you need it to make the +operator overload in restaurant work, as you cant change the header of it because
        //of the python tests.
        virtual MenuItem* clone() const = 0;

};

#endif
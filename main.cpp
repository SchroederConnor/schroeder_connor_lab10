#include "restaurant.h"

#include "food.h"
#include "drink.h"
#include <fstream>

#define SIZE 10


int main(){



    // Create an array of MenuItem pointers named items with a size of SIZE.
    // This array will store pointers to both Food and Drink objects using subtype polymorphism.
    MenuItem* items[SIZE];
    

    // Open an input file stream named fin_food to read from food.txt. 
    ifstream fin_food("food.txt");
    // Read each food item from the file until the end of the file. 
    // For every food item: 
    // 1. Read the item name and price from the file. 
    // 2. Prompt the user to select a spice level. 
    // Refer to the lab instructions for the required input format. 
    // 3. Dynamically allocate a Food object using new. 
    // 4. Store the Food object pointer in the items array. 
    // 5. Increase the number of stored menu items. 
    string name, temp, special;
    double price;
    int choice, num;
    num = 0;
    if(fin_food.is_open()) 
    {
        while(fin_food)
        {
            getline(fin_food, name, ':');
            getline(fin_food, temp, '$');  //delete
            getline(fin_food, temp);
            price = stod(temp);
            cout << "Select Spice Level for " << name << endl;
            cout << "1.High 2.Mid 3.Low" << endl;
            cin >> choice;
            while(choice > 3 || choice < 1)
            {
                cout << "Error: invalid selection, please input a valid index." << endl;
                cout << "Select Spice Level for " << name << endl;
                cout << "1.High 2.Mid 3.Low" << endl;
                cin >> choice;
            }
            if(choice == 1) {special = "High";}
            else if (choice == 2) {special = "Mid";}
            else if (choice == 3) {special = "Low";}

            Food* fo = new Food(name, price, special);
            items[num] = fo;
            num++;
            if(fin_food.eof()) {break;}
        }
        fin_food.close();
    }
    // Close the file after all food items have been processed.
    

    // Open an input file stream named fin_drink to read from drink.txt.
    ifstream fin_drink("drink.txt");
    // Read each drink item from the file until the end of the file.
    // For every drink item:
    // 1. Read the item name and price from the file.
    // 2. Prompt the user to select a drink size.
    //    Refer to the lab instructions for the required input format.
    // 3. Dynamically allocate a Drink object using new.
    // 4. Store the Drink object pointer in the items array.
    // 5. Increase the number of stored menu items.
    if(fin_drink.is_open()) 
    {
        while(fin_drink)
        {
            getline(fin_drink, name, ':');
            getline(fin_drink, temp, '$');  //delete
            getline(fin_drink, temp);
            price = stod(temp);
            cout << "Select Drink Size for " << name << "?" << endl;
            cout << "1.Large 2.Medium 3.Small" << endl;
            cin >> choice;
            while(choice > 3 || choice < 1)
            {
                cout << "Error: invalid selection, please input a valid index." << endl;
                cout << "Select Drink Size for " << name << "?" << endl;
                cout << "1.Large 2.Medium 3.Small" << endl;
                cin >> choice;
            }
            if(choice == 1) {special = "Large";}
            else if (choice == 2) {special = "Medium";}
            else if (choice == 3) {special = "Small";}

            Drink* dr = new Drink(name, price, special);
            items[num] = dr;
            num++;
            if(fin_drink.eof()) {break;}
        }
        fin_drink.close();
    }
    // Close the file after all drink items have been processed.

    
    //Create a Restaurant type object named "restaurant" using the paremeterized constructor
    //Pass "Hello World" as the name, 7 as number of items, 7 as the maximum capacity and items as the array of pointers
    Restaurant restaurant("Hello World", 7, 7, items);
    
    //Create a Drink type of object named "matcha" using the parameterized constructor
    //Pass "Matcha" as name, 5.5 as price and "Small" as Size
    Drink matcha("Matcha", 5.5, "Small");
    restaurant + matcha;

    //use the insertion operator overload for restaurant to display its information
    cout << restaurant;
    
      // Use a loop to delete every dynamically allocated object stored in the
    // items array. Since the objects were created using new, they must be
    // deleted to prevent memory leaks.
    for(int i = 0; i < num; i++)
    {
        delete items[i];
    }
    
     // Your output must match Output.txt exactly.
    // Pay close attention to spelling, capitalization, spaces, and newlines.
    

    return 0;
}
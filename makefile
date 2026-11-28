restaurant: menuItem.o main.o restaurant.o food.o drink.o
	g++ -o restaurant menuItem.o main.o restaurant.o food.o drink.o
restaurant.o: restaurant.h restaurant.cpp
	g++ -c restaurant.cpp
main.o: main.cpp restaurant.h
	g++ -c main.cpp 
food.o: food.cpp food.h
	g++ -c food.cpp
drink.o: drink.cpp drink.h
	g++ -c drink.cpp
menuItem.o: menuItem.cpp menuItem.h
	g++ -c menuItem.cpp 
clean:
	rm *.o restaurant
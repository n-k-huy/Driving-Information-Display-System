#include "User.h"

User::User()
{
	car = new Car();
}

void User::setCar(const Car*& car)
{
	Car* newCar = new Car(*car);
	car = newCar;
}

Car* User::getCar() const
{
	return car;
}

User::~User()
{
	delete car;
}

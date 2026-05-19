#ifndef _USER_
#define _USER_

#include "Car.h"

class User
{
private:
	Car* car;
public:
	User();

	void setCar(const Car*& car);

	Car* getCar() const;

	~User();
};

#endif


#ifndef _CAR_
#define _CAR_

#include "Common.h"

class Car
{
private:
	std::vector <int> ID;
	std::vector <int> safe_distance;
	float speed;
public:
	Car();
	Car(std::vector <int> id, std::vector <int> distance, float velocity);
	Car(const Car& car);

	void setID(const std::vector <int>& id);
	void setDistance(const std::vector <int>& distance);
	void setSpeed(const float& velocity);

	std::vector <int> getID() const;
	std::vector <int> getSafeDistance() const;
	float getSpeed() const;

	bool login();
	void warningSafeDistance();
	void controlShiftGear();

	~Car();
};

#endif


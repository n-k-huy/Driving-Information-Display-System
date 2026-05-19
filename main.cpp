#include "User.h"

int main()
{
	// Nguoi dung
	User* user = new User();
	Car* userCar = user->getCar();

	// Dang nhap
	bool loginSuccessfully = userCar->login();
	while (loginSuccessfully == false)
	{
		system("pause");
		system("cls");
		loginSuccessfully = userCar->login();
	}

	// Cai dat canh bao dai toc do
	userCar->warningSafeDistance();

	// Dieu khien can so
	userCar->controlShiftGear();
	
	return 1;
}
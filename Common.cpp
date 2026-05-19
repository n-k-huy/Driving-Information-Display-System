#include "Common.h"

void panelControlShiftGear(const std::vector <int>& userID)
{
	std::cout << "XIN CHAO ";
	for (const int& val : userID)
		std::cout << val;

	std::cout << std::endl;
	std::cout << " 1. P" << std::endl;
	std::cout << " 2. R" << std::endl;
	std::cout << " 3. N" << std::endl;
	std::cout << " 4. D" << std::endl;
	std::cout << " 5. POWER OFF" << std::endl;
}

std::string warningSafeDistance(const std::vector <int>& safe_distance, const float& speed)
{
	if (speed == 0)
		return "XE DA DUNG";

	else if (speed < safe_distance[0])
		return "CHU Y GIU KHOANG CACH TOI THIEU 20 M";

	else if (speed >= safe_distance[0] && speed <= safe_distance[1])
		return "CHU Y GIU KHOANG CACH TOI THIEU 55 M";

	else if (speed >= safe_distance[1] && speed <= safe_distance[2])
		return "CHU Y GIU KHOANG CACH TOI THIEU 70 M";

	return "CHU Y GIU KHOANG CACH TOI THIEU 100 M";
}

std::string warningReturningSpeed(const float& speed)
{
	if (speed >= 20)
		return "XE DANG LUI VOI TOC DO CAO. BAN NEN GIAM TOC DO";
	else return "XE DANG LUI";
}

void controlSpeed(const std::vector <int> safe_distance, const float& speed, int mode)
{
	std::cout << "------ TOC DO HIEN TAI: " << speed << "KM/H" << std::endl;

	if (mode == 2)
		std::cout << warningReturningSpeed(speed);
	else std::cout << warningSafeDistance(safe_distance, speed);

	std::cout << std::endl;
	std::cout << "1. TANG TOC" << std::endl;
	std::cout << "2. GIAM TOC" << std::endl;
	std::cout << "3. PHANH" << std::endl;
	std::cout << "4. TRO VE MENU DIEU KHIEN CAN SO" << std::endl;
}

void changeCarSpeed(const std::vector <int> safe_distance, float& speed)
{
	std::string choice;
	std::cout << "XIN MOI LUA CHON: ";
	getline(std::cin, choice);

	// Kiem tra du lieu nhap
	while (choice.size() > 1 || choice[0] < '1' || choice[0] > '4')
	{
		std::cout << "SAI CU PHAP! VUI LONG NHAP LAI!" << std::endl;
		system("pause");
		system("cls");
		std::cin.ignore(1);

		std::cout << "XIN MOI LUA CHON: ";
		getline(std::cin, choice);
	}

	system("cls");
	int number = stoi(choice);
	switch (number)
	{
		case 1:
		{
			speed += 5;
			controlSpeed(safe_distance, speed, number);
			changeCarSpeed(safe_distance, speed);
			break;
		}
		case 2:
		{
			speed -= 5;
			if (speed < 0)
				speed = 0;
			controlSpeed(safe_distance, speed, number);
			changeCarSpeed(safe_distance, speed);
			break;
		}
		case 3:
		{
			speed = 0;
			controlSpeed(safe_distance, speed, number);
			changeCarSpeed(safe_distance, speed);
			break;
		}
		case 4:
		{
			return;
		}
	}
}

bool parkMode(const float& velocity)
{
	if (velocity == 0)
	{
		std::cout << "DA VE SO P" << std::endl;
		std::cout << "CHU Y SU DUNG PHANH TAY" << std::endl;
		
		system("pause");
		system("cls");
		return true;
	}
	else
	{
		std::cout << "CHUA THE VE SO P" << std::endl;

		system("pause");
		system("cls");
		return false;
	}
}

bool N_Mode(const float& velocity)
{
	if (velocity == 0)
	{
		std::cout << "DA VE SO N" << std::endl;

		system("pause");
		system("cls");
		return true;
	}
	else
	{
		std::cout << "CHUA THE VE SO N" << std::endl;

		system("pause");
		system("cls");
		return false;
	}
}

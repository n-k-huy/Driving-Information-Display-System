#include "Car.h"

static int prevShihftGearTime = 0;

Car::Car()
{
	ID = std::vector <int>(8, 0);
	safe_distance = std::vector <int>(3, 0);
	speed = 7.00;
}

Car::Car(std::vector<int> id, std::vector <int> distance, float velocity)
{
	setID(id);
	setSpeed(velocity);
	setDistance(distance);
}

Car::Car(const Car& car)
{
	setID(car.ID);
	setSpeed(car.speed);
	setDistance(car.safe_distance);
}

void Car::setID(const std::vector<int>& id)
{
	ID = id;
}

void Car::setDistance(const std::vector<int>& distance)
{
	safe_distance = distance;
}

void Car::setSpeed(const float& velocity)
{
	speed = velocity;
}

std::vector<int> Car::getID() const
{
	return ID;
}

std::vector<int> Car::getSafeDistance() const
{
	return safe_distance;
}

float Car::getSpeed() const
{
	return speed;
}

bool Car::login()
{
	// Tao file luu tru thong tin id va mat ma xe
	std::fstream infor_car_file;
	infor_car_file.open("Infor_car.txt", std::ios::app | std::ios::in);

	if (infor_car_file.is_open() == true)
	{
		char wantToSetAgain = 'y';
		while (wantToSetAgain == 'y' || wantToSetAgain == 'Y')
		{
			// Kiem tra file co du lieu hay khong
			int first = infor_car_file.tellg();		// Vi tri dau file
			infor_car_file.seekg(0, std::ios::end);
			int last = infor_car_file.tellg();		// Vi tri cuoi file

			// Nhap ma ID cua nguoi dung
			std::vector <int> id(8, 0);
			std::cout << "INPUT YOUR ID (8 NUMBERS): ";
			for (int& val : id)
				std::cin >> val;

			// Lay ma ID ca nhan
			if (first == last)		// File khong co du lieu -> Lan dau dang nhap
			{
				setID(id);					// Luu lai ma ID ca nhan cua nguoi dung

				infor_car_file << "ID: ";	// Luu ID vao file
				for (const int& val : id)
					infor_car_file << val;
			}
			else					// Dang nhap tu lan thu 2
			{
				infor_car_file.seekg(0, std::ios::beg);		// Dua con tro ve dau

				// Lay ma ID ca nhan moi nhat tu file
				std::string line = "";
				std::vector <int> newID(8, 0);
				while (getline(infor_car_file, line))
				{
					int index = 0;
					while (index < line.size() && line[index] != ' ')
						index++;
					// Lay ma so ca nhan tu file
					std::string number = line.substr(index + 1, line.size() - index);
					long code = std::stoi(number);
					for (int curr = newID.size() - 1; curr >= 0; curr--)
					{
						newID[curr] = code % 10;
						code /= 10;
					}
				}

				setID(newID);

				sort(id.begin(), id.end());
				sort(newID.begin(), newID.end());

				if (newID != id)
				{
					std::cout << "Wrong ID!" << std::endl;
					infor_car_file.close();
					return false;
				}
				else
				{
					std::cout << "DANG NHAP THANH CONG!" << std::endl;
					system("pause");
					system("cls");
					std::cin.ignore(1);
				}
			}

			// Hoi nguoi dung co muon cai dat lai khong
			system("cls");
			std::cout << "Do you want to set up again? (Y/N): ";
			std::cin >> wantToSetAgain;
			if (wantToSetAgain == 'y' || wantToSetAgain == 'Y')
			{
				infor_car_file.close();
				infor_car_file.open("Infor_car.txt", std::ios::out);
			}
		}

		infor_car_file.close();
		return true;
	}
	else
	{
		std::cout << "Fail to login." << std::endl;
		return false;
	}
}

void Car::warningSafeDistance()
{
	std::fstream safe_distance_file;
	safe_distance_file.open("safe_distance.txt", std::ios::app | std::ios::in);

	if (safe_distance_file.is_open() == true)
	{
		char wantToSetAgain = 'y';
		while (wantToSetAgain == 'y' || wantToSetAgain == 'Y')
		{
			// Kiem tra file co du lieu hay khong
			int first = safe_distance_file.tellg();		// Vi tri dau file
			safe_distance_file.seekg(0, std::ios::end);
			int last = safe_distance_file.tellg();		// Vi tri cuoi file

			// Nhap dai toc do
			std::vector <int> distance(3, 0);
			std::cout << "INPUT 3 RANGE DISTANCE: ";
			for (int& val : distance)
				std::cin >> val;
			sort(distance.begin(), distance.end());

			if (first == last)
			{
				setDistance(distance);

				// Luu cac dai toc do vao file
				for (const int& val : distance)
					safe_distance_file << val << std::endl; 
			}
			else
			{
				// Dua con tro ve dau file
				safe_distance_file.seekg(0, std::ios::beg);

				// Lay dai toc do tu file
				std::vector <int> data_distace_from_file(3, 0);
				std::string line;

				int index = 0;
				while (getline(safe_distance_file, line))
				{
					data_distace_from_file[index] = stoi(line);
					index++;
					if (index >= data_distace_from_file.size())
						break;
				}
				sort(data_distace_from_file.begin(), data_distace_from_file.end());

				// Kiem tra cac dai van toc co khac khong
				if (distance != data_distace_from_file)
				{
					// Mo file che do ghi va cap nhat du lieu moi
					safe_distance_file.close();
					safe_distance_file.open("safe_distance.txt", std::ios::out);

					for (const int& val : distance)					// Cap nhat dai toc do moi
						safe_distance_file << val << std::endl;

					setDistance(distance);							// Cap nhat dai toc do cho xe

					std::cout << "CAP NHAT DAI TOC DO THANH CONG!" << std::endl;
					system("pause");
					system("cls");
					std::cin.ignore(1);
				}
				else
				{
					setDistance(data_distace_from_file);
				}
			}

			// Hoi nguoi dung co muon cai dat lai khong
			system("cls");
			std::cout << "Do you want to set up again? (Y/N): ";
			std::cin >> wantToSetAgain;
			if (wantToSetAgain == 'y' || wantToSetAgain == 'Y')
			{
				safe_distance_file.close();
				safe_distance_file.open("Infor_car.txt", std::ios::out);
			}
			std::cin.ignore(1);		// Bo dau enter
		}

		safe_distance_file.close();
	}
	else
	{
		std::cout << "Fail to login." << std::endl;
		return;
	}
}

void Car::controlShiftGear()
{
	panelControlShiftGear(ID);
	
	// Nhap lua chon
	std::string choice;
	std::cout << "XIN MOI LUA CHON: ";
	getline(std::cin, choice);
	
	// Kiem tra du lieu nhap
	while (choice.size() > 1 || choice[0] < '1' || choice[0] > '5')
	{
		std::cout << "SAI CU PHAP! VUI LONG NHAP LAI!" << std::endl;
		system("pause");
		system("cls");
		std::cin.ignore(1);

		std::cout << "XIN MOI LUA CHON: ";
		getline(std::cin, choice);
	}

	int number = stoi(choice);
	switch (number)
	{
		case 1:
		{
			bool successful = parkMode(speed);
			if (successful == false)
			{
				controlSpeed(safe_distance, speed, number);		// Bang dieu khien toc do xe
				changeCarSpeed(safe_distance, speed);		// Dieu khien toc do xe
			}
			prevShihftGearTime = number;		// Cap nhat lan chuyen so
			controlShiftGear();
			break;
		}
		case 2:
		{
			system("cls");
			if (speed != 0 && prevShihftGearTime == 4)
			{
				std::cout << "VAN TOC XE PHAI BANG 0 NEU BAN MUON CHUYEN SO R" << std::endl;

			}
			controlSpeed(safe_distance, speed, number);		// Bang dieu khien toc do xe
			changeCarSpeed(safe_distance, speed);		// Dieu khien toc do xe
			prevShihftGearTime = number;	// Cap nhat lan chuyen so
			controlShiftGear();			// Tro ve menu dieu khien can so

			break;
		}
		case 3:
		{
			bool successful = N_Mode(speed);
			if (successful == false)
			{
				controlSpeed(safe_distance, speed, number);		// Bang dieu khien toc do xe
				changeCarSpeed(safe_distance, speed);		// Dieu khien toc do xe
			}
			prevShihftGearTime = number;	// Cap nhat lan chuyen so
			controlShiftGear();			// Tro ve menu dieu khien can so
			break;
		}
		case 4:
		{
			system("cls");
			if (speed != 0 && prevShihftGearTime == 2)
			{
				std::cout << "VAN TOC XE PHAI BANG 0 NEU BAN MUON CHUYEN SO D" << std::endl;
			}
			controlSpeed(safe_distance, speed, number);		// Bang dieu khien toc do xe
			changeCarSpeed(safe_distance, speed);		// Dieu khien toc do xe
			prevShihftGearTime = number;	// Cap nhat lan chuyen so
			controlShiftGear();			// Tro ve menu dieu khien can so
			break;
		}
		case 5:
		{
			system("cls");
			std::cout << "CAR IS OFF!" << std::endl;
			return;
		}
	}
}

Car::~Car()
{
}

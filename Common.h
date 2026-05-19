#ifndef _COMMON_
#define _COMMON_

#include <iostream>
#include <string>
#include <vector>
#include <fstream>
#include <algorithm>

void panelControlShiftGear(const std::vector <int>& userID);

std::string warningSafeDistance(const std::vector <int>& safe_distance, const float& speed);

std::string warningReturningSpeed(const float& speed);

void controlSpeed(const std::vector <int> safe_distance, const float& speed, int mode);

void changeCarSpeed(const std::vector <int> safe_distance, float& speed);

bool parkMode(const float& velocity);

bool N_Mode(const float& velocity);

#endif
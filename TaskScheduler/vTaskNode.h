#pragma once
#include <stdio.h>
#include <stdlib.h>
#include <string>

struct vTaskNode {
	uint32_t vID = 0;
	std::string vName;
	void (*vTaskFunc)() = nullptr;
};
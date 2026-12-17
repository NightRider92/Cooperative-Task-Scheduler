#pragma once
#include <stdio.h>
#include <stdlib.h>

struct vTaskNode {
	unsigned short vIndex = 0;
	const char* vName = nullptr;
	void (*vTaskFunc)() = nullptr;
};
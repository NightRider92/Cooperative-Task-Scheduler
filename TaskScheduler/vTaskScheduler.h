#pragma once
#include <string.h>
#include <stdint.h>
#include "vTaskNode.h"

#define MAX_TASKS 64

class vTaskScheduler {
private:
	uint32_t vNextTaskID = 0;
	struct vTaskNode vNodeMap[MAX_TASKS] = {};
	uint16_t vTaskCnt = 0;
public:

	int vTaskCreate(const char* taskName, void(*taskFunc)());
	int vTaskDelete(uint32_t vID);
	void vTaskSchedulerDispatch();
};

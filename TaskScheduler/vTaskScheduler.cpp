#include "vTaskScheduler.h"
#define DEBUG 0

int vTaskScheduler::vTaskCreate(const char* vTaskName, void(*vTaskFunc)())
{
	if (vTaskCnt >= MAX_TASKS)
		return -1;

	if (vTaskName == nullptr || vTaskName[0] == '\0')
		return -1;

	if (vTaskFunc == nullptr)
		return -1;

	if (vNextTaskID == UINT32_MAX)
		return -1;

	uint32_t newID = vNextTaskID++;

	vNodeMap[vTaskCnt] = { newID,vTaskName,vTaskFunc};
	vTaskCnt++;
	return newID;
}

int vTaskScheduler::vTaskDelete(uint32_t vID)
{
	uint16_t index = 0;

	while (index < vTaskCnt && vNodeMap[index].vID != vID)
		index++;

	if (index >= vTaskCnt)
		return -1;

	for (uint16_t i = index; i < vTaskCnt - 1; i++)
		vNodeMap[i] = vNodeMap[i + 1];

	vNodeMap[--vTaskCnt] = {};
	return 0;
}

void vTaskScheduler::vTaskSchedulerDispatch()
{
	for (uint16_t i = 0; i < vTaskCnt; )
	{
		uint32_t currentID = vNodeMap[i].vID;

		if (vNodeMap[i].vTaskFunc == nullptr)
		{
			i++;
			continue;
		}

		if (DEBUG == 1) printf("* Running task: %s\n", vNodeMap[i].vName.c_str());

		void (*taskFunc)() = vNodeMap[i].vTaskFunc;
		taskFunc();

		int32_t currentIndex = -1;
		for (uint16_t j = 0; j < vTaskCnt; j++)
		{
			if (vNodeMap[j].vID == currentID)
			{
				currentIndex = j;
				break;
			}
		}

		if (currentIndex >= 0)
			i = currentIndex + 1;
	}
}


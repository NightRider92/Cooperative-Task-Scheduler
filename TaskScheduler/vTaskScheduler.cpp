#include "vTaskScheduler.h"
#define DEBUG 0

int vTaskScheduler::vTaskCreate(const char* vTaskName, void(*vTaskFunc)())
{
	if (vTaskCnt >= MAX_TASKS)
		return -1;

	if (vTaskName == nullptr || strlen(vTaskName) <= 0)
		return -1;

	if (vTaskFunc == nullptr)
		return -1;

	vNodeMap[vTaskCnt] = vTaskNode(vTaskCnt, vTaskName, vTaskFunc);
	vTaskCnt++;
	return vTaskCnt - 1;
}

int vTaskScheduler::vTaskDelete(uint16_t vIndex)
{
	if (vIndex >= vTaskCnt)
		return -1;

	// Reorganize array
	for (int i = vIndex; i < vTaskCnt - 1; i++)
	{
		vNodeMap[i] = vNodeMap[i + 1];
		vNodeMap[i].vIndex = i;
	}
	vNodeMap[vTaskCnt - 1] = {};
	vTaskCnt--;
	return 0;
}

void vTaskScheduler::vTaskSchedulerDispatch()
{
	for (int i = 0; i < vTaskCnt; i++)
	{
		if (vNodeMap[i].vTaskFunc == nullptr)
			continue;

		if (DEBUG == 1) printf("* Running task: %s\n", vNodeMap[i].vName);
		vNodeMap[i].vTaskFunc();
	}
	return;
}
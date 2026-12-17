#include <iostream>
#include "vTaskScheduler.h"
void Task1()
{
	printf("Task 1 has been executed\n");
	return;
}

void Task2()
{
	printf("Task 2 has been executed\n");
	return;
}

void Task3()
{
	printf("Task 3 has been executed\n");
	return;
}

void Task4()
{
	printf("Task 4 has been executed\n");
	return;
}

int main()
{
	vTaskScheduler ts;
	ts.vTaskCreate("Task 1", Task1);
	ts.vTaskCreate("Task 2", Task2);
	ts.vTaskCreate("Task 3", Task3);
	ts.vTaskCreate("Task 4", Task4);

	while (1)
	{			
		ts.vTaskSchedulerDispatch();
	}
	return 0;
}



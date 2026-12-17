#include <iostream>
#include "vTaskScheduler.h"
#include <Windows.h>
void Task1()
{
	std::cout << "Task 1 has been executed\n";
	return;
}

void Task2()
{
	std::cout << "Task 2 has been executed\n";
	return;
}

void Task3()
{
	std::cout << "Task 3 has been executed\n";
	return;
}

void Task4()
{
	std::cout << "Task 4 has been executed\n";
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



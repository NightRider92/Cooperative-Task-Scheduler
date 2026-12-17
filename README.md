
**Cooperative FIFO Task Scheduler**

A lightweight C#/.NET implementation of a cooperative, non-preemptive task scheduler built around a First-In, First-Out (FIFO) execution model.

**Overview**

Unlike preemptive schedulers that forcefully interrupt running threads, a cooperative scheduler relies on tasks voluntarily yielding control back to the scheduler. Tasks are queued and processed strictly in the order they arrive (FIFO), ensuring predictable, deterministic execution without thread-contention overhead.

**Key Features**

• FIFO Execution Order: Tasks are executed sequentially in the exact order they were scheduled.

• Cooperative Scheduling: Tasks run until completion or until they explicitly yield execution, avoiding unexpected context switches.

• Lightweight & Deterministic: Ideal for single-threaded event loops, simulations, game loops, or embedded-style task management in .NET.

**Prerequisites**

• .NET SDK (compatible with .slnx solution format, e.g., .NET 9 or newer)
• Visual Studio 2022 (17.10+) or JetBrains Rider

**Getting Started**

1. Clone the repository:bash
git clone https://github.com/NightRider92/Cooperative-FIFO-Task-Scheduler.git
Use code with caution.
2. Open the solution:
Open TaskScheduler.slnx in Visual Studio or run via CLI:bash
dotnet build TaskScheduler.slnx
dotnet run --project TaskScheduler
Use code with caution.

**Usage**

#include <iostream>
#include "vTaskScheduler.h"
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

**License**
This project is open-source and available under the MIT License.

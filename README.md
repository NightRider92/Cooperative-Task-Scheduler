
**Cooperative Task Scheduler (C++)**

A simple lightweight, static-memory C++ implementation of a cooperative, non-preemptive task scheduler designed for deterministic execution loops and embedded-style architectures without multithreading support.

**Overview**

Unlike preemptive schedulers that forcefully interrupt running threads, a cooperative scheduler relies on tasks voluntarily running to completion and returning control back to the main dispatch loop. Tasks are stored in a fixed-size array (vNodeMap) without dynamic heap allocation, ensuring predictable execution without memory fragmentation or thread-contention overhead.

**Key Features**

• Zero Dynamic Allocation: Uses a statically allocated task pool (MAX_TASKS) to prevent heap fragmentation, making it suitable for resource-constrained environments.

• Deterministic Execution: Tasks run sequentially in a predictable loop without unexpected context switches.

• Lightweight API: Simple C-style function pointer interface (vTaskCreate, vTaskDelete, vTaskSchedulerDispatch) with minimal overhead.


**License**
This project is open-source and available under the MIT License.



Cooperative Task Scheduler (C++)

A lightweight, static-memory C++ implementation of a cooperative, non-preemptive task scheduler designed for deterministic execution loops and embedded-style architectures.

Overview

Unlike preemptive schedulers that forcefully interrupt running threads, a cooperative scheduler relies on tasks voluntarily running to completion and returning control back to the main dispatch loop. Tasks are stored in a fixed-size array (vNodeMap) without dynamic heap allocation, ensuring predictable execution without memory fragmentation or thread-contention overhead.

Key Features

• Zero Dynamic Allocation: Uses a statically allocated task pool (MAX_TASKS) to prevent heap fragmentation, making it suitable for resource-constrained environments.
• Deterministic Execution: Tasks run sequentially in a predictable loop without unexpected context switches.
• Lightweight API: Simple C-style function pointer interface (vTaskCreate, vTaskDelete, vTaskSchedulerDispatch) with minimal overhead.

Prerequisites

• C++ Compiler: Any modern C++ compiler supporting C++11 or newer (e.g., MSVC, GCC, Clang).
• Platform: Windows (<Windows.h> included in the demo entry point) or easily portable to bare-metal microcontrollers (ARM Cortex-M, AVR, ESP32) by removing the Windows header.
• IDE: Visual Studio 2022 or any C++ compatible editor.

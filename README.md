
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

**This project is open-source and available under the MIT License.**

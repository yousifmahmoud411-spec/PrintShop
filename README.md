# PrintShop

A console application for a university print shop, written in C++ as a Data Structures course project.
It keeps track of customers, the print services and their prices, a waiting line of print jobs, and the
history of finished jobs. Every data structure in the project is written by hand: no STL containers are used.

## What it does

The program is a menu-driven console app:

| # | Option |
|---|--------|
| 1 | Register a customer (unique ID + name) |
| 2 | Find a customer by ID |
| 3 | List all customers |
| 4 | Show the services and their prices |
| 5 | Submit a print job |
| 6 | Show the waiting jobs |
| 7 | Process the next job (move it to the history) |
| 8 | Show the history, oldest first |
| 9 | Show the history, newest first |
| 10 | Change the price of a service |
| 11 | Undo the last price change |
| 0 | Exit |

The three services are black-and-white printing (2 EGP per page), colour printing (5 EGP per page) and
photo printing (10 EGP per page). A job stores the customer ID, the service, the number of pages and the
unit price at the time it was submitted, and it computes its own total. Job IDs are generated
automatically and start at 101.

Submitting a job checks that the customer exists, that the service ID is valid, that the page count is
positive and that the waiting queue is not full. Nothing is added if any of those checks fails.

## Data structures

| Structure | Files | Used for |
|-----------|-------|----------|
| Array | `serviceList.h`, `service_list.cpp` | The three services and their prices |
| Singly linked list | `customer_list.h`, `customer_list.cpp` | Customers, with a unique ID and search |
| Circular queue (capacity 20) | `jobQueue.h`, `jobQueue.cpp` | Pending print jobs, first in first out |
| Doubly linked list | `historyNods.h`, `completedHistory.h`, `completedHistory.cpp` | Completed jobs, traversed from the head or from the tail |
| Stack (capacity 20) | `priceStack.h`, `price_stack.cpp` | Old prices, so the last price change can be undone |

## File layout

| File | Contents |
|------|----------|
| `main.cpp` | `main()`: creates the objects and runs the menu loop |
| `menu.h`, `menu.cpp` | Menu text, submitting a job, changing a price, undoing a price change |
| `job.h`, `job.cpp` | `job` struct: ID, customer, service, pages, unit price, `Total()` |
| `jobQueue.h`, `jobQueue.cpp` | `jobQueue` class: circular queue of `job` |
| `historyNods.h` | `HistoryNods`: one node of the completed-jobs list |
| `completedHistory.h`, `completedHistory.cpp` | `CompletedHistory`: the doubly linked list of finished jobs |
| `customer.h` | `customer` struct: ID and name |
| `customer_list.h`, `customer_list.cpp` | `customer_list` class: singly linked list of customers |
| `serviceList.h`, `service_list.cpp` | `service` struct and `service_list` class: services, prices, price update |
| `priceStack.h`, `price_stack.cpp` | `price_stack` class: stack of previous prices |
| `pad.h` | Small helper that pads a string so console tables line up |
| `README.pdf` | Course submission document (Arabic) with the tests and screenshots |

## Build and run

With g++:

```sh
g++ -std=c++11 *.cpp -o PrintShop
./PrintShop
```

On Windows the output is `PrintShop.exe`.

In Code::Blocks: create an empty console project, delete the `main.cpp` that the wizard adds, add all the
`.h` and `.cpp` files from this folder to the project, then build and run with F9.

## Notes

- All prices are in Egyptian pounds (EGP).
- The waiting queue holds at most 20 jobs and the undo stack holds at most 20 price changes.
- The program does not save data to disk: everything lives in memory while it runs.

# C++ Queue Grocery Line Simulator

A C++ program that models express and normal grocery store checkout lanes using queues, file input, and time-based customer service simulation.

## Overview
This project simulates two checkout lines in a grocery store: an express lane and a normal lane. Customer data is read from an input file, placed into the appropriate queue, and then processed over time according to each customer's arrival time and service time.

## Features
- Reads customer lane, arrival time, and service time from an input file
- Uses separate queues for express and normal lanes
- Simulates customer service over discrete time steps
- Prints queue loading events while reading the file
- Prints service start and service completion events during the simulation
- Models queue-based scheduling and event-driven processing

## Core Concepts Used
- Queue data structure
- File input with `ifstream`
- Time-based simulation
- Conditional event handling
- Object-oriented design
- Multi-file C++ project organization

## Files
- `main.cpp` - file input, queue loading, and time-based simulation logic
- `QItem.h` - customer data model for queue entries
- `QItem.cpp` - customer item implementation
- `Queue.h` - queue class declaration
- `Queue.cpp` - queue implementation
- `file1.txt`, `file2.txt` - sample input files for testing

## How It Works
The program operates in two main stages:

1. **Read Input File**
   - Reads each customer entry from the input file
   - Places each customer into either the express or normal queue
   - Prints a message showing where each customer was added

2. **Serve Customers**
   - Advances time in discrete steps
   - Starts serving a customer when the lane is free and the customer has arrived
   - Finishes serving customers when their service time expires
   - Continues until both queues are empty and no customers are being served

## Example Input
```text
E 2 3
E 7 1
N 8 4

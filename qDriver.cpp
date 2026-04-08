//*****************************************************************************************************
//
//        File:                  qDriver.cpp
//
//        Student:                Sam Peter
//
//        Assignment:             Program #7
//
//        Course Name:            Data Structures I
//
//        Course Number:          COSC 3050-Z1
//
//        Due:                    March 24, 2026
//
//
//        This program is a driver to test queue function. 
//
//        Other files required:
//            1.    Queue.h
//
//*****************************************************************************************************

#include <iostream>
using namespace std;
#include "Queue.h"

//*****************************************************************************************************

int main()
{
    int val1;
    Queue<int> queue;
    
    if (queue.isEmpty())
    {
        cout << "The queue is empty.\n\n";
    }
    
    else
    {
        cout << "The queue contains values.\n\n";
    }
    
    if (queue.enqueue(10))
    {
        cout << "ENQUEUE queue (10)...\n"
        << "The number of values are: " << queue.getNumValues() << endl << endl;
    }
    
    else
    {
        cout << "ENQUEUE failed.\n";
    }
    
    if (queue.enqueue(44))
    {
        cout << "ENQUEUE queue (44)...\n"
        << "The number of values are: " << queue.getNumValues() << endl << endl;
    }
    
    else
    {
        cout << "ENQUEUE failed.\n";
    }
    
    if (queue.enqueue(76))
    {
        cout << "ENQUEUE queue (76)...\n"
        << "The number of values are: " << queue.getNumValues() << endl << endl;
    }
    
    else
    {
        cout << "ENQUEUE failed.\n";
    }
    
    if (queue.enqueue(200))
    {
        cout << "ENQUEUE queue (200)...\n"
        << "The number of values are: " << queue.getNumValues() << endl << endl;
    }
    
    else
    {
        cout << "ENQUEUE failed.\n";
    }
    
    if (queue.enqueue(110))
    {
        cout << "ENQUEUE queue (110)...\n"
        << "The number of values are: " << queue.getNumValues() << endl << endl;
    }
    
    else
    {
        cout << "ENQUEUE failed.\n";
    }
    
    if (queue.enqueue(30))
    {
        cout << "ENQUEUE queue (30)...\n"
        << "The number of values are: " << queue.getNumValues() << endl << endl;
    }
    
    else
    {
        cout << "ENQUEUE failed.\n";
    }
    
    if (queue.enqueue(24))
    {
        cout << "ENQUEUE queue (24)...\n"
        << "The number of values are: " << queue.getNumValues() << endl << endl;
    }
    
    else
    {
        cout << "ENQUEUE failed.\n";
    }
    
    if (queue.isEmpty())
    {
        cout << "The queue is empty.\n\n";
    }
    
    else
    {
        cout << "The queue contains values.\n\n";
    }
    
    if (queue.isFull())
    {
        cout << "The queue is full.\n\n";
    }
    
    else
    {
        cout << "The queue has capacity.\n\n";
    }
    
    if (queue.dequeue(val1))
    {
        cout << "DEQUEUE queue...\n"
        << "The number of values are: " << queue.getNumValues() << endl
        << "The value removed is: " << val1 << endl << endl;
    }
    
    else
    {
        cout << "DEQUEUE failed.\n";
    }
    
    if (queue.dequeue(val1))
    {
        cout << "DEQUEUE queue...\n"
        << "The number of values are: " << queue.getNumValues() << endl
        << "The value removed is: " << val1 << endl << endl;
    }
    
    else
    {
        cout << "DEQUEUE failed.\n";
    }
    
    if (queue.viewRear(val1))
    {
        cout << "VIEW REAR queue...\n"
        << "The number of values are: " << queue.getNumValues() << endl
        << "The rear value is: " << val1 << endl << endl;
    }
    
    else
    {
        cout << "VIEW REAR failed.\n";
    }
    
    if (queue.viewFront(val1))
    {
        cout << "VIEW FRONT queue...\n"
        << "The number of values are: " << queue.getNumValues() << endl
        << "The front value is: " << val1 << endl << endl;
    }
    
    else
    {
        cout << "VIEW FRONT failed.\n\n";
    }
    
    if (queue.isFull())
    {
        cout << "The queue is full.\n\n";
    }
    
    else
    {
        cout << "The queue has capacity.\n\n";
    }
    
    if (queue.isEmpty())
    {
        cout << "The queue is empty.\n\n";
    }
    
    else
    {
        cout << "The queue contains values.\n\n";
    }
    
    cout << "DEQUEUE queue to empty...\n\n";
    
    int numV = queue.getNumValues();
    
    for (int i = numV; i > 0; --i)
    {
        queue.dequeue(val1);
    }
    
    if (queue.isEmpty())
    {
        cout << "The queue is empty.\n\n";
    }
    
    else
    {
        cout << "The queue contains values.\n\n";
    }

    return 0;
}

//*****************************************************************************************************

/*
 The queue is empty.

 ENQUEUE queue (10)...
 The number of values are: 1

 ENQUEUE queue (44)...
 The number of values are: 2

 ENQUEUE queue (76)...
 The number of values are: 3

 ENQUEUE queue (200)...
 The number of values are: 4

 ENQUEUE queue (110)...
 The number of values are: 5

 ENQUEUE queue (30)...
 The number of values are: 6

 ENQUEUE queue (24)...
 The number of values are: 7

 The queue contains values.

 The queue has capacity.

 DEQUEUE queue...
 The number of values are: 6
 The value removed is: 10

 DEQUEUE queue...
 The number of values are: 5
 The value removed is: 44

 VIEW REAR queue...
 The number of values are: 5
 The rear value is: 24

 VIEW FRONT queue...
 The number of values are: 5
 The front value is: 76

 The queue has capacity.

 The queue contains values.

 DEQUEUE queue to empty...

 The queue is empty.
 */

//*****************************************************************************************************
//
//        File:                   Queue.h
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
//        This program is a header file for Queue defining the class Queue
//
//        Other files required:
//            1.    Node.h
//
//*****************************************************************************************************

#ifndef QUEUE_H
#define QUEUE_H

//*****************************************************************************************************

#include <new>
#include "Node.h"

//*****************************************************************************************************

template<typename TYPE>
class Queue
{
    private:
             Node<TYPE> * front;
             Node<TYPE> * rear;
             int numValues;
    
    public:
            Queue();
           ~Queue();
            bool enqueue(const TYPE& dataIn);
            bool dequeue(TYPE& dataOut);
            bool viewFront(TYPE& dataOut) const;
            bool viewRear(TYPE& dataOut) const;
            int getNumValues() const;
            bool isEmpty() const;
            bool isFull() const;
};

//*****************************************************************************************************

template<typename TYPE>
Queue<TYPE>::Queue()
{
    front = nullptr;
    rear = nullptr;
    numValues = 0;
}

//*****************************************************************************************************

template<typename TYPE>
Queue<TYPE>::~Queue()
{
    Node<TYPE> * pTemp = front;
    Node<TYPE> * pAfter;
    
    while (pTemp)
    {
        pAfter = pTemp->next;
        delete pTemp;
        pTemp = pAfter;
    }
    
    front = nullptr;
    rear = nullptr;
    numValues = 0;
}

//*****************************************************************************************************

template<typename TYPE>
bool Queue<TYPE>::enqueue(const TYPE& dataIn)
{
    bool success = false;
    Node<TYPE> * pNew;
    pNew = new (nothrow) Node<TYPE>(dataIn);
    
    if (pNew)
    {
        
        if (rear)
        {
            rear->next = pNew;
        }
        
        else
        {
            front = pNew;
        }
        
        rear = pNew;
        ++numValues;
        success = true;
    }
    
    return success;
}

//*****************************************************************************************************

template<typename TYPE>
bool Queue<TYPE>::dequeue(TYPE& dataOut)
{
    bool success = false;
    Node<TYPE> * pdel = front;
    
    if (front)
    {
        dataOut = pdel->data;
        front = front->next;
        --numValues;
        delete pdel;
        success = true;
        
        if (!front)
        {
            rear = nullptr;
        }
        
    }
    
    return success;
}

//*****************************************************************************************************

template<typename TYPE>
bool Queue<TYPE>::viewFront(TYPE& dataOut) const
{
    bool success = false;
    
    if (front)
    {
        dataOut = front->data;
        success = true;
    }
    
    return success;
}

//*****************************************************************************************************

template<typename TYPE>
bool Queue<TYPE>::viewRear(TYPE& dataOut) const
{
    bool success = false;
    
    if (rear)
    {
        dataOut = rear->data;
        success = true;
    }
    
    return success;
}

//*****************************************************************************************************

template<typename TYPE>
int Queue<TYPE>::getNumValues() const
{
    return numValues;
}

//*****************************************************************************************************

template<typename TYPE>
bool Queue<TYPE>::isEmpty() const
{
    return(!front);
}

//*****************************************************************************************************

template<typename TYPE>
bool Queue<TYPE>::isFull() const
{
    Node<TYPE> * pNew;
    pNew = new (nothrow) Node<TYPE>;
    bool success = true;
    
    if (pNew)
    {
        success = false;
        delete pNew;
    }
    
    return success;
}

//*****************************************************************************************************

#endif

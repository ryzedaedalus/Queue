//*****************************************************************************************************
//
//        File:                   Node.h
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
//        This program is a header file for Queue defining the struct Node
//
//        Other files required:
//            1.    none
//
//*****************************************************************************************************

#ifndef NODE_H
#define NODE_H

//*****************************************************************************************************

template <typename TYPE>
struct Node
{
    TYPE data;
    Node<TYPE> * next;
    Node();
    Node(const TYPE& dataIn, Node<TYPE> * nex = nullptr);
};

//*****************************************************************************************************

template <typename TYPE>
Node<TYPE>::Node()
{
    data = 0;
    next = nullptr;
}

//*****************************************************************************************************

template <typename TYPE>
Node<TYPE>::Node(const TYPE& dataIn, Node<TYPE> * nex)
{
    data = dataIn;
    next = nex;
}

//*****************************************************************************************************

#endif

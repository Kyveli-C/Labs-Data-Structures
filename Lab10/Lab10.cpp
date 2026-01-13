// Lab10.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
#define MAX_SIZE 100
#include <iostream>
#include "Queue.h"
using namespace std;

void Exercise1()
{

    Queue <int> queue1;
    //add values to queueu
        queue1.enqueue(10);
        queue1.enqueue(20);
        queue1.enqueue(30);
        queue1.enqueue(40);
        queue1.enqueue(50);

        queue1.print();

        //dequeue 2 values and print again
        queue1.dequeue();
        queue1.dequeue();
        queue1.print();

        if (queue1.isEmpty())
        {
            cout << "Queue is empty";
       }
        else
            queue1.print();
            
}

//void Exercise2()
//{
//
//}
//
//void Exercise3()
//{
//
//}
//
//void Exercise4()
//{
//
//}
//
//void Exercise5()
//{
//
//}
//
//void Exercise6()
//{
//
//}
//
//void Exercise7()
//{
//
//}


int main()
{
    Exercise1();
    //Exercise2();
    //Exercise3();
    //Exercise4();
    //Exercise5();
    //Exercise6();
    //Exercise7();
}

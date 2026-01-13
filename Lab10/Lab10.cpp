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
            
        //enqueue and rearrange
        queue1.enqueue(11);
        queue1.enqueue(21);
        queue1.enqueue(31);
        queue1.enqueue(42);
        queue1.enqueue(53);

        queue1.rearrange();
        queue1.print();

        //done
}

void Exercise2()
{
    Queue <int> queue2;
    queue2.enqueue(11);
    queue2.enqueue(21);
    queue2.enqueue(31);
    queue2.enqueue(42);
    queue2.enqueue(53);

    int size = 0;
    for (int i = queue2._front; i <= queue2._back; i++)
    {
        size++;
    }
    cout << "The size of the queue is:"<<size<<endl;

}

//void Exercise3()
//{
//    Queue <int> queue3;
//    Queue <int> reversedQueue;
//
//    queue3.enqueue(10);
//    queue3.enqueue(20);
//    queue3.enqueue(30);
//    queue3.enqueue(40);
//    queue3.enqueue(50);
//
//    cout << "The queue in order is:"<<endl;
//    queue3.print();
//    cout << endl;
//
//    //find the size
//    int size = 0;
//    for (int i = queue3._front; i <= queue3._back; i++)
//    {
//        size++;
//    }
//
//    int temporary;
//    while (!queue3.isEmpty())
//    {
//        for (int i = 0; i <= size - 1; i++)
//        {
//            temporary = queue3.dequeue();   //take the first element
//            queue3.enqueue(temporary);   //add it to the back
//           // size++;
//        }
//    }
//
//        //queue3.enqueue(reversedQueue.dequeue());
//  
//        queue3.print();
//    }


        
        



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
void Exercise6()
{

    Queue <int> queue6;

    queue6.enqueue(10);
    queue6.enqueue(20);
    queue6.enqueue(30);
    queue6.enqueue(40);
    queue6.enqueue(50);

    int sum = 0;
    for (int i = queue6._front; i <= queue6._back; i++)
    {
        sum += queue6.dequeue(); //dequeue to return the numbers since queue 6 cannot be access as a list i.e queue6[i] IS WRONG!
    }
    cout <<"The sum is:"<< sum<<endl;
}

void Exercise7()
{
    Queue <int> queue7a;
    Queue <int> queue7b;

    queue7a.enqueue(1);
    queue7a.enqueue(2);
    queue7a.enqueue(3);
    queue7a.enqueue(4);
   

    queue7b.enqueue(5);
    queue7b.enqueue(6);
    queue7b.enqueue(7);
    queue7b.enqueue(8);
   
    for (int i = queue7b._front; i <= queue7b._back; i++)
    {
        int content=queue7b.dequeue();
        queue7a.enqueue(content);

        // simpler way: queue1.enqueue(queue2.dequeue());

    }
    cout << "The two merged queues are:";
    queue7a.print();

}


int main()
{
    Exercise1();
    Exercise2();
    Exercise3();
    //Exercise4();
    //Exercise5();
    Exercise6();
    Exercise7();
}

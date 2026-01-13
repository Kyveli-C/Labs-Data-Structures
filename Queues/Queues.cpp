// Queues.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using std::cout;
#define MAX_SIZE 100

template <typename T>

struct Queue
{
	T_data[MAX_SIZE];
	int _front = -1;
	int _back = -1;

		bool isEmpty()
		{
			return _front == -1; //|| (_front > _back);
		}

		bool isFull()
		{
			return _back == MAX_SIZE-1;
		}

		void print()
		{
			if (!isEmpty())
			{
				for (int i = _front; i <= _back; i++)
					cout << _data[i];
			}
		}

		T dequeue()  //remove from the front
		{
			if (!isEmpty())
			{
				T result= _data[_top + 1];
				retutn result;
			}
		}

		void enqueue(T newVal)
		{
			if (isEmpty())
			{
				_front = 0;
			}
			if (!isFull())
			{
				_back++;
			     _data[_back] = newVal;
				//size++;
			}
			else
				cout << "Queue if full";
		}

		void rearrange() //in case there are empty spots
		{

		}

		
};

int main()
{
   
}



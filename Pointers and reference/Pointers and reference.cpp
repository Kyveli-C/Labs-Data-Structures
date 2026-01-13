// Pointers and reference.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

//using namespace std;

//int* f();

int main()
{
   // character pointers

	////string world= "Hello World";
	//const char* a = "Hello World";
	//const char** a1 = &a;

	//std::cout << *a1; //Hello World
	//std::cout << *a; //H

	//int x = 10;
	//int* y = &x;

	//*y = 20;
	////y = 30; wrong! pointers caanot be assgned to direct values

	//std::cout << x; //20
	//std::cout << y; //prints the memory address
	//std::cout << *y;


	//
	//	int value = 10;
	//	int* p = &value;
	//	*p = 15;
	//	int& ref = value;
	//	ref += 10;
	//	std::cout << value << std::endl;


	//	std::cout << "This";

	//	int arr[3] = { 5, 8, 4};
	//	int* z = arr;
	//	std::cout <<"This"<< * z << " "; //This 5
	//	z++;
	//	std::cout << *z << " "; //8
	//	std::cout << *(z + 1) << std::endl; //4
	//	std::cout << *(z) + 1 << std::endl; //9
	//	std::cout << (*z) + 1<< std::endl; //9
	//	std::cout << (*z + 1) << std::endl; //9

		//int a = 1;
		//int b = 2;
		//int* g = &a;
		//int*& pref = g;
		//pref = &b;
		//*pref += 3;
		//std::cout << a << " " << b << std::endl;  //1 //5

	//int i = 10;
	//void* p = &i;
	//printf("%f\n", *(float*)p);  //0.00000

	/*int* p = f();
	printf("%d\n", *p);*/

	//this will not work-compile time error
	/*char* str = "hello, world\n";
    char* strc = "good morning\n";
	strcpy(strc, str);
	std::cout<<strc;*/

	//us this

	//char stringc[50];
	//const char* str = "hello, world\n";
	//const char* strc = "good morning\n"; //this will not do aything-string literal

	//
	//strcpy_s(stringc, str);
	//std::cout << stringc; 

	//int x = 1, y = 2,
	//	z[10];
	//int* ip, * iq, ** dip;
	//ip = &x;
	//*ip = *ip + 1;
	//y = *ip + 3;
	//*ip = 0;
	//ip = &z[6];
	//iq = ip;
	//dip = &ip;
	//**dip = 13;

	//std::cout << x <<std::endl; //0
	//std::cout << y <<std::endl; //5
	//std::cout << z << std::endl; ; //will print memory adress because it's an array
	//std::cout << z[6] << std::endl; //13



}


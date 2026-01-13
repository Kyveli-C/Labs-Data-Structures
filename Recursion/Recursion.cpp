// Recursion.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;




int fun(int n)

{

    if (n == 4)

        return n;

    else return 2 * fun(n + 1);

}



        //    void my_recursive_function(int n)

        //{

        //    if (n == 0)

        //        return;

        //    my_recursive_function(n - 1);  //calls itself but does nothing until it reaches   my_recursive_function(0) therefore starts from 1 up to 10

        //    cout << n << endl;

        //    //my_recursive_function(n - 1); // if it was placed here then it will have printed from 10 to 1

        //}

        int main()

        {

            cout << fun(2) << endl;

            return 0;

           /* my_recursive_function(10);

            return 0;*/



        }



/*Problem Statement: Randomly generate a 15-20 digit number and display the count of each unique
digit in a number*/

/*Concepts Learned: How Pointers work and Dynamic Arrays work*/

#include<iostream>
#include<stdio.h>
#include<stdlib.h>
#include<string>
#include<time.h>

#define SHIFTING_VALUE 1000000000000000000
#define SCALING_FACTOR 1000000000

using namespace std;

int main()
{
    long long number;
    int digit;
    int* ptr = NULL;

    ptr = new int[10];

    srand(time(NULL));
    number = rand() % SCALING_FACTOR + SHIFTING_VALUE;

    cout<<"\n\nThe Randomly Generated Number is "<<number;

    while(number > 0)
    {
        digit = number % 10;
        *(ptr + digit) = *(ptr + digit) + 1;
        number = number/10;
    }

    cout<<"\n\nThe Frequency Distribution of Different Digits in a Number is:\n\n";
    cout<<"Digit|Frequency(Digit)\n";
    cout<<"______________________\n";

    digit = 0;

    while(digit < 10)
    {
        cout<<"  "<<digit<<"  |       "<<*(ptr + digit);
        digit ++;
        cout<<"\n";
    }

    cout<<"\n\n";

    return 0;
}
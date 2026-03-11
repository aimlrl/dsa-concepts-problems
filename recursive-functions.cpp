/*Problem Statement: Take a String as an Input and display only those characters of a string which
are at prime index but using a Recursive User Defined Function which will return true if the index is 
Odd and false if the index is Even*/

/*Concepts Learned: How Recursive Functions work and what happens under the hood*/

#include<iostream>
#include<stdio.h>
#include<stdlib.h>
#include<string>

using namespace std;


bool is_prime(int index, int divisor=2)
{
    bool whether_prime;

    if ((index <= 2) || (divisor == index))
        return true;
    
    else if(index % divisor == 0)
        return false;
    else
    {
        whether_prime = is_prime(index, (divisor+1));
        return whether_prime;
    }
}


int main()
{
    string str;
    int index=0;
    bool whether_prime;

    cout<<"\n\nEnter the String, Please\n\n";
    cin>>str;

    cout<<"\n\n\nThe Entered String is ";

    while(str[index] != '\0')
    {
        cout<<str[index];
        index ++;
    }

    index=0;
    cout<<"\n\n\nThe Characters of the String at prime indices are: ";

    while(str[index] != '\0')
    {
        whether_prime = is_prime(index);
        
        if(whether_prime == true)
            cout<<str[index];

        index ++;
    }

    cout<<"\n\n";

    return 0;
}
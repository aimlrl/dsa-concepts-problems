/*Problem Statement: Take a String as an Input and display only those characters of a string which
are at odd index but using a User Defined Function which will return true if the index is Odd and
false if the index is Even*/

/*Concepts Learned: How User Defined Functions are Declared, Defined and Called and What happens
under the hood when a function is called and when it completes the task and returns*/

#include<iostream>
#include<stdio.h>
#include<stdlib.h>
#include<string>

using namespace std;

bool is_odd(int);


bool is_odd(int index)
{
    if (index % 2 != 0)
        return true;
    else
        return false;
}


int main()
{
    string str;
    int index=0;
    bool whether_odd_or_even;

    cout<<"\n\nEnter the String, Please\n\n";
    cin>>str;

    cout<<"\n\n\nThe Entered String is ";

    while(str[index] != '\0')
    {
        cout<<str[index];
        index ++;
    }

    index=0;
    cout<<"\n\n\nThe Characters of the String at odd indices are: ";

    while(str[index] != '\0')
    {
        whether_odd_or_even = is_odd(index);
        
        if(whether_odd_or_even == true)
            cout<<str[index];

        index ++;
    }

    cout<<"\n\n";

    return 0;
}
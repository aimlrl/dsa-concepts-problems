/*Problem Statement: Take a String as an Input and display only those characters of a string which
are at odd index*/

/*Concepts Learned: How a loop executes and how arrays work under the hood and how the individual
elements of an array can be accessed*/

#include<iostream>
#include<stdio.h>
#include<stdlib.h>
#include<string>

using namespace std;

int main()
{
    string str;
    int index=0;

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
        if (index % 2 != 0)
            cout<<str[index];

        index ++;
    }

    cout<<"\n\n";

    return 0;
}
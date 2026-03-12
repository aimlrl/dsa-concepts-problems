/*Problem Statement: Randomly generate a 15-20 digit number and display the count of each unique
digit in a number*/

/*Concepts Learned: How Linked Lists Work*/

#include<iostream>
#include<stdio.h>
#include<stdlib.h>
#include<string>
#include<time.h>

#define SHIFTING_VALUE 1000000000000000000
#define SCALING_FACTOR 1000000000

using namespace std;

class Node
{
    public:
            int digit;
            int frequency;
            Node* next_node_addr;
};

Node* head = NULL;


void insert_node(int number_digit)
{   
    Node* new_node_addr = NULL;
    Node* temp_head = NULL;
    Node* previous_node_addr = NULL;

    if(head == NULL)
    {
        new_node_addr = (Node*)calloc(1,sizeof(Node));
        new_node_addr->digit = number_digit;
        new_node_addr->frequency = 0;
        new_node_addr->next_node_addr = NULL;
        new_node_addr->frequency = new_node_addr->frequency + 1;

        head = new_node_addr;
    }
    else
    {
        temp_head = head;

        while(head != NULL)
        {
            if(head->digit == number_digit)
            {
                head->frequency = head->frequency + 1;
                break;
            }
            previous_node_addr = head;
            head = head->next_node_addr;
        }

        if(head == NULL)
        {
            new_node_addr = (Node*)calloc(1,sizeof(Node));
            new_node_addr->digit = number_digit;
            new_node_addr->frequency = 0;
            new_node_addr->next_node_addr = NULL;
            new_node_addr->frequency = new_node_addr->frequency + 1;

            previous_node_addr->next_node_addr = new_node_addr;
        }

        head = temp_head;
    }
}


int main()
{
    long long number;
    int digit;

    srand(time(NULL));
    number = rand() % SCALING_FACTOR + SHIFTING_VALUE;

    cout<<"\n\nThe Randomly Generated Number is "<<number;

    while(number > 0)
    {
        digit = number % 10;
        insert_node(digit);
        number = number/10;
    }

    cout<<"\n\nThe Frequency Distribution of Different Digits in a Number is:\n\n";
    cout<<"Digit|Frequency(Digit)\n";
    cout<<"______________________\n";

    while(head != NULL)
    {
        cout<<"  "<<head->digit<<"  |       "<<head->frequency;
        head = head->next_node_addr;
        cout<<"\n";
    }

    cout<<"\n\n";

    return 0;
}
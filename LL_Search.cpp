#include<iostream>
using namespace std;

class Node{
    public://access specifier
    int data ;//declared a data
    Node* next;// this is a constructor

    Node(int d){ //constructor with parameters
        data = d;  //d = data
        next = NULL; //the next node is null


    }
};
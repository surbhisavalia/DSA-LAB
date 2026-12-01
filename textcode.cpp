#include<iostream>
using namespace std ;
struct Node{
    int data;
    Node*left , *right;
    Node(int val){
        data = val;
        left=right= nullptr;
}
};
Node*insert(Node*root,int val                                              );
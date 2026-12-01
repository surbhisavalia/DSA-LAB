// for binary search first find the mid value then check whether the value is 
//smaller the mid or larger then the mid
#include<iostream>
using namespace std;
int bs(int a[], int l, int h, int t){
	if(l<=h){
		int mid = l + (h-l)/2;
		
		if(a[mid]==t){
			return mid;
		}else if(a[mid]<t){
			bs(a, mid+1, h, t);
		}else{
			bs(a, l,mid-1, t);
		}
	}else{
		return -1;
	}
}
int main(){
	int size;
	cout<<"Enter element count:";
	cin>>size;
	
	
	int a[size] = {0};
	cout<<"Enter elements in sorted order";
	for(int i =0;i<size;i++){
		cin>>a[i];
	}
	
	int target;
	cout<<"Enter target";
	cin>>target;
	
	
	
	int ret = bs(a,0, size-1, target);
	
	if(ret ==-1){
		cout<<endl<<"Element not found";
	}else{
		cout<<endl<<"target is at index: "<<ret;
	}
	return 0;
}


// WAP to create a single linkedlist and perform following operaations
//insert delete searching display
//types of linkedlist
//1.singly 
//2.doubly
//circular single & circular double
//limitations o array
// array need a 
//craete class square with attributes length ans height and create 3 different instance of it
//craete class circle with required attributes and display its area and parameter of circle
//create class shape which will be inherited in square and circle to understand inheritance
//type of part of

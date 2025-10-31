#include<iostream>
#include<chrono>
using namespace std;

//linear search
int searchArr(int ar[], int sz, int tgt)
{
    for(int i=0; i<sz; i++)
    {
        if(ar[i]==tgt) return i;

    }
    return -1;
}
int main()
{
    int arr[]={1,2,3};//1=circle, 2=triangle, 3=rectangle
    int size=3;
    int target=0;
    cout<<"Enter a target shape: ";
    cin>>target;
    cout<<"The shape is found at index: "<<searchArr(arr, size, target)<<endl;
    
}

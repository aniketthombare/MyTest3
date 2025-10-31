#include<iostream>
#include<climits>
using namespace std;
int main()
{
    int arr[3]={};
    cout<<"Enter the areas: ";
    cin>>arr[1]>>arr[2]>>arr[3];
    int Max=INT_MIN;
    for(int i=0; i<3; i++)
    {
        if(arr[i]>Max)
        {
            Max=arr[i];
        }
    }
    cout<<"Maximum area is: "<<Max<<endl;
}
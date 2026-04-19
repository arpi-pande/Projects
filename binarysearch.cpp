#include<iostream>
using namespace std;
int binarySearch(int arr[],int size,int key)
{
    int start = 0;
    int end =size -1;
    int mid = start+(end-start)/2;// so that int does not overflow
    while(start<=end)
    {
        if(arr[mid]==key)
        return mid;
        if(key>arr[mid])// go rto right wala part
        {
            start= mid+1;
        }
        else// got to left
        {
            end= mid-1;
        }
        mid = (start+end)/2;
    }
    return -1;

}
int main()
{
    int even[6]={2,4,6,8,12,18};
    int odd[5]={3,8,11,14,16};
    int index = binarySearch(even,6,6);
     int index1 = binarySearch(odd,5,14);
    cout<<"index of even key is "<<index<<endl;
    cout<<"index of odd key is "<<index1<<endl;

}
#include<iostream>
using namespace std;
void print(int arr[],int size)
{
    for(int i =0; i<size; i++)
    {
        cout<<arr[i]<<" ";
    }
}
void SortOne(int arr[],int size)
{
    int start = 0;
    int end= size-1;
    while(start<end)//{1,1,0,1,1,0,0,0,1}
    {
        while(arr[start]==0&&start<end)
        start++;
        while(arr[end]==1&&start<end)
        end--;
        if(start<end)
        {
        swap(arr[start],arr[end]);
        start++;
        end--;
        }
    }
}
int main()
{
    int arr[]={1,1,0,1,0,1,0,0,1};
    int s=sizeof(arr)/sizeof(int);
    SortOne(arr,s);
    print(arr,s);


}
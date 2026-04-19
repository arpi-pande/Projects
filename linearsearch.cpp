#include<iostream>
using namespace std;
bool search(int arr[],int size,int key)
{
    for(int i=0; i<size; i++)
    {
        if(arr[i]==key)
        return 1;
    }
    return 0;

}
void printArray(int arr[],int size)
{
    for(int i=0;i<size; i++)
    {
        cout<<arr[i]<<" ";
    }
}
void reverse(int arr[],int size)
{
    int start = 0; 
    int end =size-1;
    while(start<end)
    {
        swap(arr[start],arr[end]);
        start++;
        end--;
    }


}
int main()
{
    int num[10]={5,7,-2,10,22,-2,0,5,22,1};
    int sum =0;
    for(int i=0; i<10; i++)
    {
       sum = sum+num[i] ;
    }
    cout<<"sum of array is "<<sum;
    cout<<endl;
    //whether 1 is presint in it or not
    
    int n;
    cout<<"enter the element to search"<<endl;
    cin>>n;
    bool found=search(num,10,n);
    if(found)
    {
    cout<<"key is present"<<endl;
    }
    else
    {
    cout<<"key is not present"<<endl;
    }
    cout<<endl;

  
    int arr[4]={2,7,5,9};
    // for(int i=3; i>=0;i--)
    // {
    //     cout<<arr[i]<<" ";
    // }
    // int m = sizeof(arr);
    // for(int i=0; i<m/2; i++)
    // {
    //     swap(arr[i],arr[m-i]);
        
    // }
    // for(int i=0; i<m; i++){
    //     cout<<arr[i]<<" ";
    // }
  int num1[6]={1,4,0,5,-2,15};
  int num2[5]={2,6,3,9,4};
  reverse(num1,6);
   reverse(num2,5);
   printArray(num1,6);
   cout<<endl;
   printArray(num2,5);





}
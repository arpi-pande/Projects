#include<iostream>
using namespace std;
int finduplicate(int arr[],int size)
{

    int ans=0;
    for(int i =0; i<size; i++)
    {
        ans = ans^arr[i];
    }
    for(int i=1; i<size; i++)
    {
        ans = ans^i;
    }

    return ans;
}

int main()
{
    // duplicate number
      int num[7]={1,2,3,4,5,6,5};
      cout<<"duplicate number is "<<finduplicate(num,7);
    // intersection of array
    cout<<endl;
    int num1[4]={2,3,4,5};
    int s1=sizeof(num1)/sizeof(int);
    int num2[5]={6,7,3,5,11};
    int s2=sizeof(num2)/sizeof(int);
    for(int i=0; i<s1; i++)
    {
        for(int j=0; j<s2; j++)
        {
            if(num1[i]==num2[j])
            {
                cout<<num1[i]<<" ";
                 break;
            }
          
        }
    }
    cout<<endl;
    // pair  sum
    int num3[]={1,2,3,4,5};
    int size=sizeof(num3)/sizeof(int);
    int s=5;
    for(int i=0; i<size; i++)
    {
        for(int j=i+1; j<size; j++)
        {
            if(num3[i]+num[j]==5)
            cout<<num[i]<<" "<<num[j]<<"and ";
        }

    }









}
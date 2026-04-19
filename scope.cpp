#include<iostream>
using namespace std;
void update(int arr[],int n)
{
    cout<<"inside the function "<<endl;
    arr[0]=120;
      for(int i=0 ; i<3; i++)
    {
        cout<<arr[i]<<" ";
    }
    cout<<endl;


    cout<<" going back to main"<<endl;
 
}
int main()
{
    int num[3]={1,2,3};
    update(num,3);
    cout<<"printing main function "<<endl;
    for(int i=0 ; i<3; i++)
    {
        cout<<num[i]<<" ";

    }
    cout<<endl;

}
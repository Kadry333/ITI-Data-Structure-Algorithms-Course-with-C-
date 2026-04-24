#include <iostream>

using namespace std;
void swap(int &x,int &y)
{
    int temp = x;
    x = y;
    y = temp;
}

int main()
{
    int n;
    cout<<"Enter Array Size"<<endl;
    cin>>n;
    int* arr = new int[n];
    for(int i=0;i<n;i++)
    {
        cout<<"Enter Element "<<i+1<<endl;
        cin>>arr[i];
    }
    for(int i =1;i<n;i++)
    {
        int j = i;
        while(j>0 && arr[j] < arr[j-1])
        {
            swap(arr[j], arr[j-1]);
            j--;
        }
    }
    for(int i =0;i<n;i++)
        cout<<arr[i]<<" ";
    return 0;
}

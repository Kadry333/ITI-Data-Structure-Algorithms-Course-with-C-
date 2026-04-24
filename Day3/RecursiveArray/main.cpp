#include <iostream>

using namespace std;
void revursiveArray(int* arr,int _size,int index)
{
    if(index == _size)
        return;
    else
    {
        revursiveArray(arr,_size,index+1);
        cout<<arr[index]<< " ";
    }
}

int main()
{
    int arrSize,arrElement;
    cout<<"Enter Array Size"<<endl;
    cin>>arrSize;
    int* arr = new int[arrSize];
    for(int i = 0; i < arrSize; i++)
    {
        cout<<"Enter element "<<i+1<<endl;
        cin>>arrElement;
        arr[i] = arrElement;
    }
    revursiveArray(arr,arrSize,0);
    return 0;
}

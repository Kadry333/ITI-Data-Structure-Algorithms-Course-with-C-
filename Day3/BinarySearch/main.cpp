#include <iostream>

using namespace std;
int binarySearch(int arr[],int _size,int key)
{
    int start = 0;
    int end = _size-1;
    int mid;
    while(start<=end)
    {
        mid = (start + end) /2;
        if(arr[mid] == key)
            return mid;
        else if(arr[mid] < key)
            start = mid+1;
        else
            end = mid-1;
    }
    return -1;
}

int main()
{
    int arr[10] = {10,20,30,40,50,60,70,80,90,100};
    cout<<binarySearch(arr,10,70);
    return 0;
}

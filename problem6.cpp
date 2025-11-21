#include <iostream>
using namespace std;

int maxValue(int* ptrs[], int size) {
   int maxVal=*ptrs[0];
    for(int i=1;i<size;i++) {
        if (*ptrs[i]>maxVal) {
            maxVal=*ptrs[i];
        }
    }
    return maxVal;

}

int main() {
    int n;
    cout<<"Enter Number of Elements: ";
    cin>>n;
    int* arr=new int[n];
    int* ptrs[n];

    for(int i=0;i<n;i++) {
        cin>>arr[i];
        ptrs[i]=&arr[i];
    }

    cout<<maxValue(ptrs, n)<<endl;
    delete[] arr;
    return 0;
}
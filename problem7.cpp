#include <iostream>
using namespace std;

void increment(int* ptrs[], int size) {
    for(int i=1;i<size;i++) {
        if (*ptrs[i]%2!=0 ){
            (*ptrs[i])++;
        }
    }

}

int main() {
    int n;
    cout<<"Enter Number of Elements: ";
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++) {
        cin>>arr[i];
    }

    int* ptrs[n];
    for(int i=0;i<n;i++) {
        ptrs[i]=&arr[i];
    }

    increment(ptrs, n);
    for(int i=0;i<n;i++) {
        cout<<arr[i]<<" ";
    }

    return 0;
}
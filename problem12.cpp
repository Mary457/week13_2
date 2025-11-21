#include <iostream>
using namespace std;



int main() {
    int n;
    cout<<"Enter the size :"<<endl;
    cin>>n;

    int arr[100];
    int* ptrs[100];

    cout<<"Enter the values :"<<endl;
    for(int i=0;i<n;i++) {
        cin>>arr[i];
        ptrs[i]=&arr[i];
    }
    for(int i=n-1;i>=0;i--) {
        cout<<*ptrs[i]<<" ";
    }

    return 0;

}
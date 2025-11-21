#include <iostream>
using namespace std;

int* appendToArray(int* arr, int n, int value) {
    int* newArray = new int[n+1];
    for(int i=0;i<n;i++) newArray[i] = arr[i];
    newArray[n] = value;
    return newArray;
}

int main() {
    int n;
    cout<<"enter number of terms: ";
    cin>>n;
    int* arr=new int[n];
    for(int i=0;i<n;i++) {
        cin>>arr[i];
    }
    int value;
    cin>>value;
    int* ans=appendToArray(arr, n, value);
    for(int i=0;i<n+1;i++) cout<<ans[i]<<" ";
    delete[] arr;
    delete[] ans;
    return 0;


}
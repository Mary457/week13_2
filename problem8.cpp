#include <iostream>
using namespace std;

double average(double* ptrs[], int size) {
    double sum = 0.0;
    for(int i = 0; i < size; i++) {
        sum+=*ptrs[i];
    }
    return sum/size;
}

int main() {
    int n;
    cout<<"Enter Number of Elements: ";
    cin>>n;
    double* arr=new double[n];
    double* ptrs[n];

    for(int i=0;i<n;i++) {
        cin>>arr[i];
        ptrs[i]=&arr[i];
    }

    cout<<"the average is :"<<average(ptrs, n)<<endl;

    delete[] arr;
    
    return 0;
}
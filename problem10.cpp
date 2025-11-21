#include <iostream>
using namespace std;

int isEven(int n) {
    return(n%2==0)?1:0;
}
int main() {
    int n;
    cout<<"Enter the size :"<<endl;
    cin>>n;
    int* arr= new int[n];
    cout<<"Enter the values :"<<endl;
    for(int i=0;i<n;i++) {
        cin>>arr[i];
    }
    int(*funcPtrs[1])(int);
    funcPtrs[0]=isEven;
    int countEven=0;
    for(int i=0;i<n;i++) {
        if (funcPtrs[0](arr[i])==1) {
            countEven++;
        }
    }
    cout<<countEven<<endl;
    delete [] arr;
    return 0;

}
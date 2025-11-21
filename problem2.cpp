#include <iostream>
using namespace std;

bool greaterThan10(int a) {
    return a>10;
}
int main() {
    int size;
    cin>>size;
    int count=0;
    int arr[size];
    for(int i=0;i<size;i++) {
        cin>>arr[i];
    }
    bool (*fp)(int)=greaterThan10;
    for (int i=0;i<size;i++) {
        if(fp(arr[i])) {
            count++;
        }
    }
    cout<<"greater than 10:"<<count<<endl;
    return 0;
}
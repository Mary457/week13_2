#include <iostream>
using namespace std;

int add(int a, int b) {
    return a + b;
}
int main () {
    int x, y;
    cout<<"enter two integers: "<<endl;
    cin>>x>>y;
    int (*fp)(int, int)=add;
    cout<<"sum is :"<<fp(x, y)<<endl;
    return 0;
}
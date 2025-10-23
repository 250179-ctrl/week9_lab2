#include <iostream>
using namespace std;
int gcd(int n1,int n2) {
    int res=1;
    int lim;
    if(n1<n2) {
        lim=n1;
    }
    else {
        lim=n2;
    }
    for(int i=1;i<=lim;i++) {
        if ( n1%i==0  and n2%i==0) {
            res=i;
        }
    }
    return res;
}
int main() {
    int n1,n2;
    cout<<"Enter the two number: ";
    cin>>n1>>n2;
    cout<<gcd(n1,n2)<<endl;
}
#include <iostream>
using namespace std;
int countDigit(int n) {
    if(n<10) return 1;
    else return 1+countDigit(n/10);
}
int main ( ) {
    int n;
    cin>>n;
    n=abs(n);
    cout<<countDigit(n);
    return 0;

}

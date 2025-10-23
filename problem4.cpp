#include <iostream>
using namespace std;
void Reverse(int n) {
    if (n==0)
        return;
    if (n%10==0)
        return Reverse(n/10);
    cout<<n%10;
    Reverse(n/10);
}
int main() {
    int n;
    cin>>n;
    Reverse(n);
    return 0;
}

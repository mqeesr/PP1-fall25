#include <bits/stdc++.h>
using namespace std;

long long powa(int n){
    if(n >= 1) return 2 * powa(n-1);
    return 1;
}

int main(){

    int n; cin >> n;

    cout << powa(n);
}
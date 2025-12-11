#include <bits/stdc++.h>
using namespace std;

string toBin(int n){
    if(n == 0) return "";
    return toBin(n / 2) + char('0' + n % 2);
}

int main(){

    int n; cin >> n;

    if (n == 0) cout << 0;
    else cout << toBin(n);
}
#include <bits/stdc++.h>
using namespace std;

string isPower(long long n){
    if(n == 1) return "Yes";
    if(n == 0 || n % 2 != 0) return "No";

    return isPower(n / 2);
}

int main(){

    long long n; cin >> n;

    cout << isPower(n);
}
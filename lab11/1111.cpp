#include <bits/stdc++.h>
using namespace std;

long long sum(){
    long long x; cin >> x;
    if(x == 0) return 0;
    return x + sum();
}

int main(){

    cout << sum();
}
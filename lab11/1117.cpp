#include <iostream>
using namespace std;

const string digits = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ";

void toKry(int n, int k){
    if(n == 0) return;
    toKry(n / k, k);
    cout << digits[n % k];
}

int main(){

    int n, k; cin >> n >> k;

    if(n == 0) cout << 0;
    else toKry(n, k);
}
#include <bits/stdc++.h>
using namespace std;

char maxDigit(string s, int i){
    if(i == s.size() - 1) return s[i];
    char mx = maxDigit(s, i + 1);
    return(s[i] > mx ? s[i] : mx);
}

int main(){

    string n; cin >> n;

    cout << maxDigit(n, 0);
}
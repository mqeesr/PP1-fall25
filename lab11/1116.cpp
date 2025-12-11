#include <bits/stdc++.h>
using namespace std;

int binToDec(string s, int i = 0){
    if(i == s.length()) return 0;
    return (s[i] - '0') * (1 << (s.length() - 1 - i)) + binToDec(s, i + 1);
}

int main(){

    string s; cin >> s;
    cout << binToDec(s);
}
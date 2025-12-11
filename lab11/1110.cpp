#include <bits/stdc++.h>
using namespace std;

int gcdRec(int a, int b){
    if(b == 0) return a;
    return gcdRec(b, a % b);
}

vector<int> divisors;

void getDivRec(int g, int i){
    if(i * i > g) return;

    if(g % i == 0){
        divisors.push_back(i);
        if(i != g / i) divisors.push_back(g / i);
    }
    getDivRec(g, i + 1);
}

bool cmp(int a, int b){
    return a > b;
}

int main(){

    int a, b, k; cin >> a >> b >> k;
    int g = gcdRec(a, b);

    getDivRec(g, 1);

    sort(divisors.begin(), divisors.end(), cmp);

    cout << divisors[k - 1];
}
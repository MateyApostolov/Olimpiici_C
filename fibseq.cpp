#include <bits/stdc++.h>
using namespace std;

int main () {
    int n, alpha, beta, curr;
    cin >> n >> beta >> alpha;
    for(int i = n - 1; i >= 1; i--) {
        curr = alpha - beta;
        alpha = beta;
        beta = curr;
    }
    cout << beta << ' ' << alpha;
    return 0;
}

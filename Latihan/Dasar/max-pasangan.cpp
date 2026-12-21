#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;
    vector <long long> a(n)

    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    long long nilai_max = a[0] + a[1];

    for (int i = 1; i < n - 1; i++) {
        long long nilai_sementara = a[i] + a[i + 1];
        nilai_max = max(nilai_max, nilai_sementara);
    }

    cout << nilai_max;
    return 0;
}
#include <bits/stdc++.h>
using namespace std;

// 1. Fungsi dikeluarkan dari main()
long long binpow(long long a, long long b) {
    // Base case: jika pangkat 0, kembalikan 1 karena N^0 = 1
    if (b == 0)
        return 1;
        
    // Membelah pangkat menjadi dua (Rekursif)
    long long res = binpow(a, b / 2);
    
    // Jika pangkat ganjil
    if (b % 2) // artinya b % 2 == 1. b % 2 lebih praktis aja
        return res * res * a;
    // Jika pangkat genap
    else
        return res * res;
}

int main() {
    // Contoh penggunaan: Menghitung 2 pangkat 10
    long long basis = 2;
    long long pangkat = 10;
    
    long long hasil = binpow(basis, pangkat);
    
    cout << basis << " pangkat " << pangkat << " adalah: " << hasil << "\n";
    
    return 0;
}
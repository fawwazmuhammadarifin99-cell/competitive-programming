#include <bits/stdc++.h>
using namespace std;

// ==========================================
// FUNGSI 1: Pendekatan Rekursif
// ==========================================
long long binpow(long long a, long long b, long long m) {
    // Base case
    if (b == 0)
        return 1 % m;
        
    // Membelah pangkat
    long long res = binpow(a, b / 2, m);
    
    // Jika pangkat ganjil
    if (b % 2)
        return ((res * res) % m * (a % m)) % m;
    // Jika pangkat genap
    else
        return (res * res) % m;
}

// ==========================================
// FUNGSI 2: Pendekatan Iteratif (Lebih Disarankan)
// ==========================================
long long binpow_iterative(long long a, long long b, long long m) {
    a %= m;
    long long res = 1;
    
    while (b > 0) {
        // Jika bit paling kanan dari b adalah 1 (b ganjil)
        if (b & 1) 
            res = (res * a) % m;
        
        // Kuadratkan a dan geser bit b ke kanan (bagi 2)
        a = (a * a) % m;
        b >>= 1;
    }
    return res;
}

// ==========================================
// PROGRAM UTAMA (MAIN)
// ==========================================
int main() {
    // Agar input/output lebih cepat di competitive programming
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    // Contoh kasus: Menghitung (3 ^ 13) modulo 1000000007
    long long basis = 3;
    long long pangkat = 13;
    long long modulo = 1000000007;
    
    cout << "Menghitung (" << basis << " ^ " << pangkat << ") % " << modulo << "\n\n";
    
    // Menggunakan fungsi rekursif
    long long hasil1 = binpow(basis, pangkat, modulo);
    cout << "Hasil menggunakan Rekursif : " << hasil1 << "\n";
    
    // Menggunakan fungsi iteratif
    long long hasil2 = binpow_iterative(basis, pangkat, modulo);
    cout << "Hasil menggunakan Iteratif : " << hasil2 << "\n";
    
    return 0;
}
#include <iostream>
#include <chrono>   // för tidtagning
using namespace std;

// Collatz shortcut-funktion
int collatzSteps(unsigned long long n) {
    int steps = 0;
    while (n != 1) {
        if (n & 1) {
            n = (3*n + 1) >> 1; // shortcut
            steps += 2;
        } else {
            n >>= 1;
            steps += 1;
        }
    }
    return steps;
}

int main() {
    unsigned long long N = 1000000;  // testa 1 miljon
    unsigned long long checksum = 0; // XOR-summa

    auto t0 = chrono::high_resolution_clock::now();

    for (unsigned long long i = 1; i <= N; i++) {
        checksum ^= collatzSteps(i);
    }

    auto t1 = chrono::high_resolution_clock::now();
    chrono::duration<double> dt = t1 - t0;

    cout << "N=" << N 
         << " time=" << dt.count() << " s"
         << " checksum=" << checksum 
         << endl;

    return 0;
}

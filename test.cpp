#include <cmath>
#include <cstdio>

long long exact_floor(long long D, long long den) {   // floor(D / (den*sqrt(3)))
    long long n = 0;
    while (3 * (den*(n+1)) * (den*(n+1)) <= D*D) n++;
    return n;
}

int main() {
    for (int k = 4; k < 20; k++) {
        long long K = llround(std::pow(2.0, k) / std::sqrt(3.0));
        bool ok = true;
        for (long long D = 0; D < 256 && ok; D++)
            ok = ((D*K) >> k) == exact_floor(D, 1) &&
                 ((D*K) >> (k+1)) == exact_floor(D, 2);
        if (ok) { printf("k = %d, K = %lld\n", k, K); break; }
    }
}
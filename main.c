#include <stdio.h>
#include <time.h>

#define LIMIT 20000000 // 20 million

int main() {
    printf("Initializing benchmark: Finding primes up to %d...\n", LIMIT);
    
    clock_t start_time = clock();
    
    // Allocate prime flag array statically
    static char is_prime[LIMIT];
    for (int i = 0; i < LIMIT; i++) {
        is_prime[i] = 1;
    }
    
    is_prime[0] = is_prime[1] = 0;
    for (int p = 2; p * p < LIMIT; p++) {
        if (is_prime[p]) {
            for (int i = p * p; i < LIMIT; i += p) {
                is_prime[i] = 0;
            }
        }
    }
    
    int prime_count = 0;
    for (int i = 2; i < LIMIT; i++) {
        if (is_prime[i]) {
            prime_count++;
        }
    }
    
    clock_t end_time = clock();
    double cpu_time_used = ((double)(end_time - start_time)) / CLOCKS_PER_SEC;
    
    printf("\n--- Benchmark Results ---\n");
    printf("Total Primes Found: %d\n", prime_count);
    printf("Execution Runtime:  %.4f seconds\n", cpu_time_used);
    
    return 0;
}
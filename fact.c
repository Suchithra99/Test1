unsigned int factorial(unsigned int N) {
    unsigned int fact = 1;
    for (unsigned int i = 1; i <= N; i++) {
        fact *= i;
    }
    return fact;
}





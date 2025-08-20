#include <iostream>

int* readNumbers();
int secondSmallestSum(int* numbers, int length);

int main() {
    int* a = readNumbers();
    int r = secondSmallestSum(a, 10);
    std::cout << r << std::endl;
    delete[] a;
    return 0;
}
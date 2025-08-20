#include <iostream>

int* readNumbers();
bool equalsArray(int* numbers1, int* numbers2, int length);
int* reverseArray(int* numbers, int length);

int main() {
    int* a = readNumbers();
    int* b = reverseArray(a, 10);
    bool r = equalsArray(a, b, 10);
    std::cout << (r ? "true" : "false") << std::endl;
    delete[] a;
    delete[] b;
    
    return 0;
}
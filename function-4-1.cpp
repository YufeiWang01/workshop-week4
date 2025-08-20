#include <iostream>

int* readNumbers(){
    int* arr = new int[10];
    for (int i = 0; i < 10; ++i){
        std::cin >> arr[i];
    }

    return arr;
}

int secondSmallestSum(int* numbers, int length){
    int total = length * (length + 1) / 2;
    int* sums = new int[total];
    int* prefix = new int[length + 1];
    prefix[0] = 0;
    for (int i = 0; i < length; ++i){
        prefix[i + 1] = prefix[i] + numbers[i];
    }
    int k = 0;
    for (int i = 0; i < length; ++i){
        for (int j = i; j < length; ++j){
            sums[k++] = prefix[j + 1] - prefix[i];
        }
    }

    int smallest = sums[0];
    int second = sums[0];

    for (int i = 1; i < total; ++i){
        int v = sums[i];
        if (v < smallest) {
            second = smallest;
            smallest = v;
        } else if (v > smallest && (second == smallest || v < second)) {
            second = v;
        }
    }

    delete[] sums;
    delete[] prefix;

    return second;
}
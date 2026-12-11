//
// Created by Guilke on 07/12/2026.
//

#include "tests.h"
#include <iostream>
#include <fstream>
#include <string>

int compare_arrays(const int arr1[], int size1, const int arr2[], int size2) {
    if (size1 != size2) {
        return -2;
    }
    for (int i = 0; i < size1; i++) {
        if (arr1[i] != arr2[i]){
            return i;
        }
    }
    return -1;
}

bool check_test(const std::string& name,
    const int expected[], int expected_size,
    const int actual[], int actual_size) {

    std::cout << name << ": ";
    int result = compare_arrays(expected, expected_size, actual, actual_size);

    if (result == -1) {
        std::cout << "PASS" << std::endl;
        return true;
    }
    else if (result == -2) {
        std::cout << "FAIL, expected_size: "<< expected_size << ", actual_size: " << actual_size << std::endl;
    }
    else if (result >= 0 && result < expected_size) {
        std::cout << "FAIL, index i: " << result << ", expected[i]: " << expected[result] << ", actual[i]: "
        << actual[result] << std::endl;
    }
    else {
        std::cout << "FAIL, unexpected return value: " << result << std::endl;
    }
    return false;
}


//
// Created by Guilke on 07/12/2026.
//

#ifndef PR1_TESTS_H
#define PR1_TESTS_H
#include <string>

class tests {
};


#endif //PR1_TESTS_H

int compare_arrays(const int arr1[], int size1, const int arr2[], int size2);
bool check_test(const std::string& name, const int expected[], int expected_size, const int actual[], int actual_size);

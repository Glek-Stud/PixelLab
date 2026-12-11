//
// Created by Guilke on 03/12/2026.
//

#include "main.h"
#include "image.h"
#include "tests.h"
#include <fstream>
#include <iostream>
#include <iterator>

using namespace std;


int main() {
    string format;
    int width;
    int height;
    int max_value;
    const int capacity = 4096;

    ifstream file("../library/image2.pgm");

    if (file.is_open()) {
        std::cout << "File opened successfully" << endl;
    }

    file >> format >> width >> height >> max_value;
    cout << "Format: "<<format << endl;
    cout << "Width: "<< width << endl;
    cout << "Height: " << height << endl;
    cout << "Max value: "<< max_value << endl;

    int arr[capacity];

    if (width * height > capacity){
        cout << "Image is too large" << endl;
        return 1;
    }

    for (int i = 0; i < width * height; i++){
        file >> arr[i];
    }

    cout << "Image: "<< endl;
    print_image(arr, width, height);

    cout << endl << "Inversion: "<< endl;
    invert_image(arr, width * height, max_value);
    print_image(arr, width, height);

    cout << endl << "Brightness: "<< endl;
    adjust_brightness(arr, width * height, max_value, -100);
    print_image(arr, width, height);

    const int original[] = {0, 50, 100, 150, 200, 255};

    constexpr int arr_size = std::size(original);
    int test[arr_size];

    // Test 1
    copy_array(original, test, arr_size);
    threshold_image(test, arr_size, 255, 128);
    print_array(test, arr_size);

    // Test 2
    copy_array(original, test, arr_size);
    threshold_image(test, arr_size, 255, 0);
    print_array(test, arr_size);

    // Close the file
    file.close();

    //save_image(arr, width, height, max_value, "../output_library/brightness.pgm");

    int a[] = {1, 2, 3};
    int b[] = {1, 2, 4};

    cout << compare_arrays(a, 3, b, 3) << endl;

    // int input[] = {0, 50, 100, 255};
    // const int expected[] = {255, 205, 155, 0};
    // test_inversion(expected, input, max_value, size(input));

    const int expected[] = {0, 50, 100, 150, 255};

    const int actual1[] = {0, 50, 100, 150, 255};
    const int actual2[] = {0, 50, 120, 150, 255};
    const int actual3[] = {10, 50, 100, 150, 255};
    const int actual4[] = {0, 50, 100, 150, 200};
    const int actual5[] = {0, 50, 100};

    check_test("Equal arrays", expected, 5, actual1, 5);
    check_test("Middle mismatch", expected, 5, actual2, 5);
    check_test("First mismatch", expected, 5, actual3, 5);
    check_test("Last mismatch", expected, 5, actual4, 5);
    check_test("Size mismatch", expected, 5, actual5, 3);
    check_test("Empty arrays", expected, 0, actual1, 0);

    return 0;
}
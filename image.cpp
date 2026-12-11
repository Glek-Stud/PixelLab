//
// Created by Guilke on 07/12/2026.
//

#include "image.h"
#include <iostream>
#include <fstream>
#include <string>

void invert_image(int arr[], int size, int max_value) {
    for (int i = 0; i < size; i++){
        arr[i] = max_value - arr[i];
    }
}

void print_image(int arr[], int width, int height) {
    for (int y = 0; y < height; y++) {
        for (int x = 0; x < width; x++) {

            int index = width * y + x;

            std::cout << arr[index] << " ";
        }
        std::cout << std::endl;
    }
}

void adjust_brightness(int arr[], int size, int max_value, int delta) {
    for (int i = 0; i < size; i++){
        arr[i] = arr[i] + delta;

        if (arr[i] < 0){
            arr[i] = 0;
        }
        else if (arr[i] > max_value) {
            arr[i] = max_value;
        }
    }

}

void adjust_contrast(int arr[], int size, int max_value, double factor) {

    double m = max_value / 2.0f;

    for (int i = 0; i < size; i++) {
        double pixel = (arr[i] - m) * factor + m;

        if (pixel < 0) {
            pixel = 0;
        }
        else if (pixel > max_value) {
            pixel = max_value;
        }

        arr[i] = static_cast<int>(pixel);
    }

}

void threshold_image(int arr[], int size, int max_value, int threshold){
    for (int i = 0; i < size; i++) {
        if (arr[i] < threshold) {
            arr[i] = 0;
        }
        else if (arr[i] >= threshold) {
            arr[i] = max_value;
        }
    }
}

void copy_array(const int src[], int dest[], int size){
    for (int i = 0; i < size; i++) {
        dest[i] = src[i];
    }
}

void print_array(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;
}

void save_image(const int arr[], int width, int height, int max_value, std::string filename) {
    std::ofstream file(filename);

    if (!file) {
        std::cout << "Cannot open file" << std::endl;
        return;
    }

    file << "P2" << std::endl;
    file << width << " " << height << std::endl;
    file << max_value << std::endl;

    for (int y = 0; y < height; y++) {
        for (int x = 0; x < width; x++) {

            int index = width * y + x;

            file << arr[index] << " ";
        }
        file << std::endl;
    }
    file.close();
}


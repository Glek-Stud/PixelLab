//
// Created by Guilke on 07/12/2026.
//

#ifndef PR1_IMAGE_H
#define PR1_IMAGE_H

#pragma once
#include <string>

class image {
};

#endif //PR1_IMAGE_H


void invert_image(int arr[], int size, int max_value);
void print_image(int arr[], int width, int height);
void adjust_brightness(int arr[], int size, int max_value, int delta);
void adjust_contrast(int arr[], int size, int max_value, double factor);
void threshold_image(int arr[], int size, int max_value, int threshold);
void copy_array(const int src[], int dest[], int size);
void print_array(int arr[], int size);
void save_image(const int arr[], int width, int height, int max_value, std::string filename);

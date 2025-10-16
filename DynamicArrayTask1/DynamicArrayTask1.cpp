#include <iostream>

void print_dynamic_array(int* arr, int logical_size, int actual_size);

int main(int argc, char** argv) 
{
    int actual_size, logical_size;

    std::cout << "Enter dynamic array real size: ";
    std::cin >> actual_size;

    std::cout << "Enter dynamic array logic size: ";
    std::cin >> logical_size;

    if (logical_size > actual_size) {
        std::cout << "Error! Logic size cannot be more than fact size." << std::endl;
        return 1;
    }

    if (actual_size <= 0 || logical_size < 0) {
        std::cout << "Error! Size of array is to be > 0." << std::endl;
        return 1;
    }

    int* arr = new int[actual_size];

    std::cout << "Enter array elements:" << std::endl;
    for (int i = 0; i < logical_size; ++i) 
    {
        std::cout << "arr[" << i << "]: ";
        std::cin >> arr[i];
    }

    print_dynamic_array(arr, logical_size, actual_size);

    delete[] arr;

    return EXIT_SUCCESS;
}

void print_dynamic_array(int* arr, int logical_size, int actual_size)
{
    std::cout << "Dynamic array: ";
    for (int i = 0; i < actual_size; ++i) {
        if (i < logical_size) {
            std::cout << arr[i];
        }
        else {
            std::cout << "_";
        }

        if (i < actual_size - 1) {
            std::cout << " ";
        }
    }
    std::cout << std::endl;
}

#include <iostream>

void print_dynamic_array(int* arr, int logical_size, int actual_size);
void append_to_dynamic_array(int*& arr, int& logical_size, int& actual_size, int new_element);
void demonstration();

int main(int argc, char** argv) 
{
    //demonstration();
   // std::cout << "\n" << std::string(50, '=') << "\n" << std::endl;

    std::cout << "=== Dynamic array operations ===" << std::endl;

    int actual_size, logical_size;
    std::cout << "Enter actual size: ";
    std::cin >> actual_size;
    std::cout << "Enter logic size: ";
    std::cin >> logical_size;
        
    if (logical_size > actual_size) 
    {
        std::cout << "Error! Logic size cannot be more than actual size!" << std::endl;
        return 1;
    }

    
    int* array = new int[actual_size];
    std::cout << "Enter elements to fill array:" << std::endl;
    for (int i = 0; i < logical_size; i++) 
    {
        std::cout << "Element " << i + 1 << ": ";
        std::cin >> array[i];
    }

    std::cout << "\Default array:" << std::endl;
    print_dynamic_array(array, logical_size, actual_size);

    std::cout << "\n=== Append new elements ===" << std::endl;
    std::cout << "Enter new elemments to append." << std::endl;
    std::cout << "Enter 0 to finish" << std::endl;

    while (true) 
    {

    int new_element;
    std::cout << "\nEnter new element: ";
    std::cin >> new_element;

    if (new_element == 0) 
    {
        std::cout << "Termination..." << std::endl;
        break;
    }

    append_to_dynamic_array(array, logical_size, actual_size, new_element);

    
    std::cout << "Array actual state:" << std::endl;
    print_dynamic_array(array, logical_size, actual_size);
    
    }
        
    std::cout << "\n=== Array final state ===" << std::endl;
    print_dynamic_array(array, logical_size, actual_size);
    std::cout << "Operation completed. Goodbye!" << std::endl;
      
    delete[] array;

    return EXIT_SUCCESS;
}

void print_dynamic_array(int* arr, int logical_size, int actual_size)
{
    std::cout << "Dynamic array: ";
    for (int i = 0; i < logical_size; i++)
    {
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;
    std::cout << "Logic size: " << logical_size << ", Actual size: " << actual_size << std::endl;
}

void append_to_dynamic_array(int*& arr, int& logical_size, int& actual_size, int new_element)
{
    if (logical_size < actual_size)
    {
        arr[logical_size] = new_element;
        logical_size++;
    }
    else
    {
        int new_actual_size{};
        if (actual_size == 0)
        {
            new_actual_size = 1;
        }
        else
        {
            new_actual_size = actual_size * 2;
        }

        int* new_arr = new int[new_actual_size];

        for (int i = 0; i < logical_size; i++)
        {
            new_arr[i] = arr[i];
        }

        new_arr[logical_size] = new_element;
        logical_size++;

        delete[] arr;
        arr = new_arr;
        actual_size = new_actual_size;
    }
}

void demonstration()
{
    std::cout << "Demonstration working ** append_to_dynamic_array **:" << std::endl;

    std::cout << "\nTest 1: Appending case: enough size" << std::endl;
    int actual_size = 4;
    int logical_size = 3;
    int* array = new int[actual_size] {1, 2, 3, 0};

    std::cout << "Before append:" << std::endl;
    print_dynamic_array(array, logical_size, actual_size);

    append_to_dynamic_array(array, logical_size, actual_size, 4);

    std::cout << "After append:" << std::endl;
    print_dynamic_array(array, logical_size, actual_size);

    delete[] array;

    std::cout << "\nTest 2: Append case: need to enlarge array size" << std::endl;
    actual_size = 4;
    logical_size = 4;
    array = new int[actual_size] {1, 2, 3, 4};

    std::cout << "Before append:" << std::endl;
    print_dynamic_array(array, logical_size, actual_size);

    append_to_dynamic_array(array, logical_size, actual_size, 5);

    std::cout << "After append:" << std::endl;
    print_dynamic_array(array, logical_size, actual_size);

    delete[] array;
}

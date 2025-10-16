#include <iostream>
#include <string>

void print_dynamic_array(int* arr, int logical_size, int actual_size)
{
    std::cout << "Dynamic array: ";
    for (int i = 0; i < logical_size; i++)
    {
        std::cout << arr[i] << " ";
    }
    
    for (int i = logical_size; i < actual_size; i++) 
    {
        std::cout << "_ ";
    }

    std::cout << std::endl;
    std::cout << "Logic size: " << logical_size << ", Actual size: " << actual_size << std::endl;
}

void remove_dynamic_array_head(int*& arr, int& logical_size, int& actual_size) 
{
    if (logical_size == 0) 
    {
        std::cout << "Empty array. Cannot remove elements." << std::endl;
        return;
    }

    
    if (logical_size - 1 > actual_size / 3) 
    {
      
        for (int i = 0; i < logical_size - 1; i++) 
        {
            arr[i] = arr[i + 1];
        }
        logical_size--;
    }
    else 
    {
        int new_actual_size = actual_size / 3;
        if (new_actual_size < 1) new_actual_size = 1;

        int* new_arr = new int[new_actual_size];    
        
        for (int i = 0; i < logical_size - 1; i++) 
        {
            new_arr[i] = arr[i + 1];
        }

        logical_size--;
        actual_size = new_actual_size;
                
        delete[] arr;
        arr = new_arr;
    }
}

int main() {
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
        
    int* arr = new int[actual_size];

    std::cout << "Enter " << logical_size << " elements:" << std::endl;
    for (int i = 0; i < logical_size; i++) 
    {
        std::cout << "arr[" << i << "]: ";
        std::cin >> arr[i];
    }

    
    std::cout << "\nOriginal array:" << std::endl;
    print_dynamic_array(arr, logical_size, actual_size);

    
    std::string user_answer{};
    while (true) 
    {
        std::cout << "\nRemove first element? (yes/no): ";
        std::cin >> user_answer;

        if (user_answer == "yes" || user_answer == "Yes" || user_answer == "y") 
        {
            if (logical_size == 0) 
            {
                std::cout << "Empty array. Cannot remove!" << std::endl;
                break;
            }

            remove_dynamic_array_head(arr, logical_size, actual_size);

            if (logical_size == 0) 
            {
                std::cout << "Empty array:" << std::endl;
                print_dynamic_array(arr, logical_size, actual_size);
                std::cout << "Program terminated." << std::endl;
                break;
            }
            else {
                std::cout << "Array after remove:" << std::endl;
                print_dynamic_array(arr, logical_size, actual_size);
            }
        }
        else if (user_answer == "no" || user_answer == "No" || user_answer == "n") 
        {
            std::cout << "Thank you. Your array:" << std::endl;
            print_dynamic_array(arr, logical_size, actual_size);
            break;
        }
        else 
        {
            std::cout << "Please, enter 'yes' or 'no'." << std::endl;
        }
    }

    
    delete[] arr;

    return EXIT_SUCCESS;
}
#include <iostream>

int countGreaterElements(const int* arr, int size, int Point) {
    int left = 0;
    int right = size;

    while (left < right) 
    {
        int mid = left + (right - left) / 2;

        if (arr[mid] > Point) 
        {
            right = mid; 
        }
        else 
        {
            left = mid + 1; 
        }
    }
    return size - left;
}

int main() 
{
    setlocale(LC_ALL, "RU");
    
    const int Size = 9;
    int* arr = new int[Size] {14, 16, 19, 32, 32, 32, 56, 69, 72};

    int Point;
    std::cout << "Введите точку отсчёта: ";
    std::cin >> Point;

    int result = countGreaterElements(arr, Size, Point);
    std::cout << "Количество элементов в массиве больше, чем " << Point << ": " << result << std::endl;

    delete[] arr;

    return EXIT_SUCCESS;
}

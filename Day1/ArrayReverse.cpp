#include <iostream>
using namespace std;

class Solution
{
    void swap(int &a, int &b)
    {
        int temp = a;
        a = b;
        b = temp;
    }

public:
    void printArray(int array[], int size)
    {
        for (int i = 0; i < size; i++)
        {
            cout << array[i] << " ";
        }
        cout << endl;
    }
    void reverseArray(int array[], int size)
    {
        int i = 0, j = size - 1;
        while (i <= j)
        {
            swap(array[i++], array[j--]);
        }
    }
};

int main()
{
    Solution s;
    int arr[10] = {1, 2, 3, 4, 5, 6};
    int size = 6;
    cout << "The array  before reversing" << endl;
    s.printArray(arr, size);
    cout << "The  array after reversing" << endl;
    s.reverseArray(arr, size);
    s.printArray(arr, size);
    cout << endl;
    return 0;
}
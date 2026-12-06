#include <iostream>
using namespace std;

class Solution
{
    void swapElements(int &a, int &b)
    {
        int emp = a;
        a = b;
        b = emp;
    }

public:
    void swapAlternate(int array[], int size)
    {
        for (int i = 0; i < size; i += 2)
        {
            if (i + 1 < size)
            {
                swap(array[i], array[i + 1]);
            }
        }
    }

    void printArray(int array[], int size)
    {
        for (int i = 0; i < size; i++)
        {
            cout << array[i] << " ";
        }
        cout << endl;
    }
};
int main()
{
    Solution s;
    int array[5] = {1, 2, 3, 4, 5};
    int size = 5;
    cout << "The array before swapping" << endl;
    s.printArray(array, size);
    cout << "Swapping alternate elements" << endl;
    s.swapAlternate(array, size);
    cout << "The array  after swapping" << endl;
    s.printArray(array, size);
    return 0;
}
#include <iostream>
#include <vector>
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
    void bubbleSort(vector<int> &array)
    {
        for (int i = 0; i < array.size(); i++)
        {
            int swapped = false;
            for (int j = 0; j < array.size() - i - 1; j++)
            {
                if (array[j + 1] <= array[j])
                {
                    swap(array[j + 1], array[j]);
                    swapped = true;
                }
            }
            if (!swapped)
            {
                break;
            }
        }
    }
    void printArray(const vector<int> &arr)
    {
        for (int i : arr)
        {
            cout << i << " ";
        }
        cout << endl;
    }
};

int main()
{
    Solution s;
    vector<int> arr = {10, 1, 8, 2, 6, 3, 4, 1};
    cout << "Pre sorting" << endl;
    s.printArray(arr);
    cout << "Sorting" << endl;
    s.bubbleSort(arr);
    cout << "Post soorting" << endl;
    s.printArray(arr);
    return 0;
}
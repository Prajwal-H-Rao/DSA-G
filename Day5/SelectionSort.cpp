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
    void SelectionSort(vector<int> &arr, int size)
    {
        for (int i = 0; i < size; i++)
        {
            int minIndex = i;
            for (int j = i + 1; j < size; j++)
            {
                if (arr[j] < arr[minIndex])
                {
                    minIndex = j;
                }
            }
            if (minIndex != i)
            {
                swap(arr[minIndex], arr[i]);
            }
        }
    }
    void printArray(vector<int> &arr)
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
    vector<int> arr = {1, 2, 4, 1, 7, 6, 10, 8};
    Solution s;
    cout << "The unsorted array" << endl;
    s.printArray(arr);
    cout << "Calling the sort function" << endl;
    s.SelectionSort(arr, arr.size());
    cout << "The sorted array  is" << endl;
    s.printArray(arr);
    return 0;
}
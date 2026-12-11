#include <iostream>
#include <vector>
using namespace std;

class Solution
{
public:
    void insertionSort(vector<int> &arr)
    {
        for (int i = 1; i < arr.size(); i++)
        {
            int temp = arr[i];
            int j = i - 1;
            while (j >= 0)
            {
                if (temp >= arr[j])
                {
                    break;
                }
                else
                {
                    arr[j + 1] = arr[j];
                }
                j--;
            }
            arr[j + 1] = temp;
        }
    }

    void printArray(const vector<int> &arr)
    {
        for (int i : arr)
        {
            cout << i << " ";
        }
    }
};

int main()
{
    Solution s;
    vector<int> arr = {10, 1, 9, 2, 8, 3, 7, 4};
    cout << "The initial array is: ";
    s.printArray(arr);
    cout << endl;
    cout << "Sorting the array" << endl;
    s.insertionSort(arr);
    cout << "The Sorted array is: ";
    s.printArray(arr);
    cout << endl;
    return 0;
}
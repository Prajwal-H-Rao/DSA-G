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
    void sortFlags(vector<int> &flags, int size)
    {
        int i = 0, j = size - 1;
        while (i <= j)
        {
            if (flags[i] == 1)
            {
                swap(flags[j--], flags[i]); // Only decrement j; check the new flags[i] next time
            }
            else
            {
                i++;
            }
        }
    }
    void printFlags(vector<int> &flags)
    {
        for (int i : flags)
        {

            cout << i << " ";
        }
        cout << endl;
    }
};

int main()
{
    Solution s;
    vector<int> flags = {0, 1, 1, 0, 1, 0};
    int size = 6;
    s.printFlags(flags);
    s.sortFlags(flags, size);
    s.printFlags(flags);
    return 0;
}

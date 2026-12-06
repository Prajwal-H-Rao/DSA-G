#include <iostream>
using namespace std;

class Solution
{
public:
    void findDuplicate(int array[], int size)
    {
        int answer = 0;
        for (int i = 0; i < size; i++)
        {
            answer = answer ^ array[i];
        }
        cout << "The duplicate element is " << answer << endl;
    }
};

int main()
{
    Solution s;
    int array[5] = {1, 2, 1, 3, 2};
    int size = 5;
    s.findDuplicate(array, size);
    return 0;
}
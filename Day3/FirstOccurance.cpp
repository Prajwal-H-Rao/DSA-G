#include <iostream>
#include <vector>
using namespace std;

class Solution
{
public:
    int firstOccurance(vector<int> &list, int size, int key)
    {
        int start = 0, end = size - 1;
        int mid = start + (end - start) / 2;
        int answer = -1;

        while (start <= end)
        {
            if (key == list[mid])
            {
                answer = mid;
                end = mid - 1;
            }
            else if (list[mid] > key)
            {
                end = mid - 1;
            }
            else
            {
                start = mid + 1;
            }
            mid = start + (end - start) / 2;
        }
        return answer;
    }
    int lastOccurance(vector<int> &list, int size, int key)
    {
        int start = 0, end = size - 1;
        int mid = start + (end - start) / 2;
        int answer = -1;
        while (start <= end)
        {
            if (list[mid] == key)
            {
                start = mid + 1;
                answer = mid;
            }
            else if (key < list[mid])
            {
                end = mid - 1;
            }
            else
            {
                start = mid + 1;
            }
            mid = start + (end - start) / 2;
        }
        return answer;
    }
};

int main()
{
    Solution s;
    vector<int> list = {1, 2, 2, 3, 4, 5, 5, 6};
    int size = 8;
    cout << "The first occurance " << s.firstOccurance(list, size, 2) << endl;
    cout << "The last occurance occurance " << s.lastOccurance(list, size, 5) << endl;
    return 0;
}
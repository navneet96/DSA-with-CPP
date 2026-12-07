
#include <iostream>
#include <vector>
#include <stdexcept>
using namespace std;


// Problem: Find Maximum Element
// Approach: Linear Traversal
// Time Complexity: O(n)
// Auxiliary Space: O(1)

int findMaximum(const vector<int>& arr)
{
if (arr.empty())
throw invalid_argument("Array is empty");

int maximum = arr[0];

for (int i = 1; i < arr.size(); i++)
{
if (arr[i] > maximum)
{
maximum = arr[i];
}
}

return maximum;
}

int main()
{
vector<int> arr = {10, 20, 5, 40, 30};

cout << "Maximum Element: "
<< findMaximum(arr) << endl;

return 0;
}

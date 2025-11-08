#include <bits/stdc++.h>
using namespace std;

int binarySearch(int arr[], int low, int high, int target)
{
    if (low > high)
        return -1;
    int mid = (low + high) / 2;
    if (arr[mid] == target)
        return mid;
    else if (target < arr[mid])
        return binarySearch(arr, low, mid - 1, target);
    else
        return binarySearch(arr, mid + 1, high, target);
}
vector<int> findAllOccurrences(int arr[], int n, int target)
{
    vector<int> indices;
    int index = binarySearch(arr, 0, n - 1, target);
    if (index == -1) return indices;
    int left = index - 1;
    while (left >= 0 && arr[left] == target)
    {
        indices.push_back(left);
        left--;
    }
    indices.push_back(index);
    int right = index + 1;
    while (right < n && arr[right] == target)
    {
        indices.push_back(right);
        right++;
    }
    sort(indices.begin(), indices.end());
    return indices;
}
int main()
{
    int n;
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++)
        cin >> arr[i];
    sort(arr, arr + n);
    int target;
    cin >> target;
    vector<int> result = findAllOccurrences(arr, n, target);
    if (result.empty())
        cout << "The element is not found" << endl;
    else
    {
        cout << "The element found at indices: ";
        for (int idx : result)
            cout << idx << " ";
        cout << endl;
    }
    return 0;
}

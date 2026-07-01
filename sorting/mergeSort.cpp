#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    void merge(vector<int> &arr, int low, int mid, int high) {
        vector<int> temp;

        int left = low;
        int right = mid + 1;

        // Merge the two sorted halves
        while (left <= mid && right <= high) {
            if (arr[left] <= arr[right]) {
                temp.push_back(arr[left]);
                left++;
            } else {
                temp.push_back(arr[right]);
                right++;
            }
        }

        // Copy remaining elements from left half
        while (left <= mid) {
            temp.push_back(arr[left]);
            left++;
        }

        // Copy remaining elements from right half
        while (right <= high) {
            temp.push_back(arr[right]);
            right++;
        }

        // Copy merged elements back into original array
        for (int i = low; i <= high; i++) {
            arr[i] = temp[i - low];
        }
    }

    void mergeSortHelper(vector<int> &arr, int low, int high) {
        if (low >= high)
            return;

        int mid = low + (high - low) / 2;

        mergeSortHelper(arr, low, mid);
        mergeSortHelper(arr, mid + 1, high);

        merge(arr, low, mid, high);
    }

    vector<int> mergeSort(vector<int> &nums) {
        if (!nums.empty())
            mergeSortHelper(nums, 0, nums.size() - 1);

        return nums;
    }
};

int main() {
    int n;

    cout << "Enter number of elements: ";
    cin >> n;

    vector<int> nums(n);

    cout << "Enter " << n << " elements:\n";
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    Solution obj;
    obj.mergeSort(nums);

    cout << "\nSorted Array:\n";
    for (int x : nums) {
        cout << x << " ";
    }
    cout << endl;

    return 0;
}

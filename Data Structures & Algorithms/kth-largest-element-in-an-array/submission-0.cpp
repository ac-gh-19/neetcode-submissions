class Solution {
    /*
        [2,3,3]
        sort the array O(nlogn)
        return nums.size() - k

        minheap
        runtime complexity O(nlogn)
        space complexity O(n)
    */
public:
    int findKthLargest(vector<int>& nums, int k) {
        priority_queue<int, vector<int>, greater<int>> heap;

        for (int n : nums) {
            if (heap.size() < k) {
                heap.push(n);
            } else if (heap.top() < n) {
                heap.pop();
                heap.push(n);
            }
        }

        return heap.top();
    }
};

class KthLargest {
private:
    int k;
    priority_queue<int, vector<int>, greater<int>> minHeap;
    
public:
    KthLargest(int k, vector<int>& nums) {
        this->k = k;
        for (int n : nums) {
            this->add(n);
        }
    }
    
    int add(int val) {
        if (minHeap.size() < k) {
            minHeap.push(val);
            return minHeap.top();
        }

        if (val > minHeap.top()) {
            minHeap.pop();
            minHeap.push(val);
        }
        return minHeap.top();
    }
};

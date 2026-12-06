class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int> heap;

        for (int weight : stones) {
            heap.push(weight);
        }

        while (heap.size() > 1) {
            int first = heap.top();
            heap.pop();

            int second = heap.top();
            heap.pop();

            if (first == second) {
                continue;
            } else {
                heap.push(abs(first-second));
            }
        }

        return heap.size() == 1 ? heap.top() : 0;
    }
};

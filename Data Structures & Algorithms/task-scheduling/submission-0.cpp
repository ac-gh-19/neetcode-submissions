class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        int charToFreq[26] = {0};
        for (char t : tasks) {
            charToFreq[t - 'A'] += 1;
        }

        priority_queue<pair<int,int>> toDo;

        for (int i = 0; i < 26; ++i) {
            if (charToFreq[i] > 0) {
                toDo.push({charToFreq[i], 0});
            }
        }

        queue<pair<int,int>> q;
        int cycles = 0;

        while (!toDo.empty() || !q.empty()) {
            while (!q.empty()) {
                int available = q.front().second;
                if (cycles >= available) {
                    toDo.push({q.front().first, 0});
                    q.pop();
                } else {
                    break;
                }
            }

            if (!toDo.empty()) {
                int freq = toDo.top().first - 1;
                toDo.pop();
                if (freq > 0) {
                    q.push({freq, cycles + n + 1});
                }
            }
            cycles++;
        }

        return cycles;
    }
};

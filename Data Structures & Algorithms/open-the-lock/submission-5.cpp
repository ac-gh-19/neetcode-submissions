class Solution {
    vector<int> dirs = {1,-1};
public:
    int openLock(vector<string>& deadends, string target) {
        if (target == "0000") return 0;

        queue<string> toVisit;
        unordered_set<string> visited;

        visited.insert("0000");
        toVisit.push("0000");
        for (const auto& deadend : deadends) {
            if (deadend == "0000") return -1;
            visited.insert(deadend);
        }

        int turns = 0;

        while (!toVisit.empty()) {
            int size = toVisit.size();
            while (size--) {
                string code = toVisit.front();
                toVisit.pop();

                // code = 0000
                //           ^ i = 3
                // digit = 0 - 0 = 0
                // newCode = 0009
                //              ^
                // 0 - 1 + 10 = 9 % 10 = 9
                for (int i = 0; i < 4; ++i) {
                    int digit = code[i] - '0';

                    for (const int& n : dirs) {
                        int newDigit = (digit + n + 10) % 10;
                        string newCode = code;
                        newCode[i] = char(newDigit + '0');
                        if (newCode == target) return turns + 1;

                        if (!visited.contains(newCode)) {
                            visited.insert(newCode);
                            toVisit.push(newCode);
                        }
                    }
                }
            }
            turns += 1;
        }

        return -1;
    }
};
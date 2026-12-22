class Solution {
private:
    vector<int> parents;

    void unite(int x, int y) {
        int px = find(x);
        int py = find(y);
        
        if (px == py) return;

        parents[py] = px;
    }

    int find(int x) {
        if (parents[x] != x) {
            parents[x] = find(parents[x]);
        }

        return parents[x];
    }
public:
    vector<vector<string>> accountsMerge(vector<vector<string>>& accounts) {
        parents.resize(accounts.size());

        for (int i = 0; i < accounts.size(); ++i) {
            parents[i] = i;
        }

        unordered_map<string, int> emailToAcc;

        for (int i = 0; i < accounts.size(); ++i) {
            for (int j = 1; j < accounts[i].size(); ++j) {
                string email = accounts[i][j];

                if (emailToAcc.count(email)) {
                    unite(i, emailToAcc[email]);
                } else {
                    emailToAcc[email] = i;
                }
            }
        }

        unordered_map<int, vector<string>> groups;

        for (const auto& [email, index] : emailToAcc) {
            int root = find(index);
            groups[root].push_back(email);
        }

        vector<vector<string>> results;
        for (auto& [index, emails] : groups) {
            vector<string> merge;
            sort(emails.begin(), emails.end());

            merge.push_back(accounts[index][0]);
            for (const auto& email : emails) {
                merge.push_back(email);
            }

            results.push_back(merge);
        }

        return results;
        
        /*
            hashmap where 

        */
    }
};
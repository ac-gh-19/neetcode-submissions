class Solution {
    /*
        s = "axyy"
                ^
        a: 1
        x: 1
        y: 2

        heap = [{1,x}, {1,y}]

        results = "yaxy"

        while !heap.empty()
            freq = 0
            first = x

            if (heap.top()) 
                freqTwo = 0
                second = y

    */
public:
    string reorganizeString(string s) {
        unordered_map<char, int> charToFreq; 

        for (char c : s) {
            charToFreq[c]++;
            if (charToFreq[c] > ((s.size() + 1) / 2)) return "";
        }

        priority_queue<pair<int, char>> heap;
        for (const auto& [c, freq] : charToFreq) {
            heap.push({freq, c});
        }

        string results = "";

        while (!heap.empty()) {
            auto [freq, first] = heap.top();
            heap.pop();
            results += first;
            
            if (!heap.empty()) {
                auto [freqTwo, second] = heap.top();
                heap.pop();
                results += second;
                if (--freqTwo) heap.push({freqTwo, second});
            }

            if (--freq) heap.push({freq, first});
        }

        return results;

        // iterate through string 
        // count freq of every char
        // if any char freq > ceiling of size / 2 return ""
        /*
            create max heap with freq -> char
            iterate while !heap.empty()
                pop two elements off to ensure same elemnt doesn't get inserted twice
                insert top element then second top element into result string
                decrement count for both
                insert back onto heap

            
            return results
        */
        /*
            s = "axyy"
            a: 1
            x: 1
            y: 2

            heap

                1:x
            1:y

            result = "yaxy"

            return results





            s = "cccd"
            c:3
            

            runtime complexity -> O(nlogn) n = amount of chars in string
            space complexity -> O(n) n = amount of chars in string
        */
    }
};
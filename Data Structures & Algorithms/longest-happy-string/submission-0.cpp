class Solution {
public:
    string longestDiverseString(int a, int b, int c) {
        /*
            heap storing freq -> char
            lastInserted = ''
            lastInsertedFreq = 0
            results = ""
            while not heap empty
                [freqTop, topChar] = heap.pop
                if lastInserted == topChar && lastInsertedFreq == 2
                    if heap.empty
                        return ""
                    else 
                        [freqSec, secChar] = heap.pop
                        results += secChar
                        if --freqSec
                            heap.puush{freqSec, secChar}
                        lastInserted = secChar
                        lastInsertedFreq = 1
                else if lastInserted == topChar 
                    results += topChar
                    lastINsertedFreq++
                    if --freqTop
                        heap.push{freqtop, topChar}
                else 
                    results += topChar
                    if --freqTop
                        heap.push{freqTop, topChar}
                    lastINserted = topChar
                    lastINsertedFreq = 1

            return results
                
                
                
                if no other element 
                    if tracker == 2 && top element freq > 0 return ""
                else 
                    pop second element
                    insert second element twice if > 0
                
                push back top element
                push back second element
                (what happens if top element freq is 0 now
                and second element freq > 0 so next iteration
                we end up with more than double occurence
                how do i deal with this)

        */
        priority_queue<pair<int, char>> heap;
        if (a > 0) heap.push({a, 'a'});
        if (b > 0) heap.push({b, 'b'});
        if (c > 0) heap.push({c, 'c'});

        char lastInserted = 'z';
        int lastInsertedFreq = 0;
        string results = "";

        /*
            a = 0, b = 1, c = 5
            lastInserted = b
            lastInsertedFreq = 1
            heap = [{3: c}]
            results = ccb

            freqTop = 2
            charTop = c

            freqSec = 0
            charSec = b
        */

        while (!heap.empty()) {
            auto [freqTop, charTop] = heap.top();
            heap.pop();
            if (lastInserted == charTop) {
                // case 1 : lastInsertedFreq == 1 and we can just reinsert 
                if (lastInsertedFreq < 2) {
                    results += charTop;
                    if (--freqTop) heap.push({freqTop, charTop});
                    lastInsertedFreq += 1;

                }
                // case 2 : lastInsertedFreq == 2 and no other elements left to insert
                else if (lastInsertedFreq == 2 && heap.empty()) {
                    return results;
                }

                // case 3: lastInsertedFreq == 2 and we can insert second top element
                else {
                    auto [freqSec, charSec] = heap.top();
                    heap.pop();
                    results += charSec;
                    if (--freqSec) heap.push({freqSec, charSec});
                    lastInserted = charSec;
                    lastInsertedFreq = 1;

                    heap.push({freqTop, charTop});
                }
            } else {
                results += charTop;
                lastInserted = charTop;
                lastInsertedFreq = 1;
                if (--freqTop) heap.push({freqTop, charTop});
            }
        }

        return results;
        
    }
};
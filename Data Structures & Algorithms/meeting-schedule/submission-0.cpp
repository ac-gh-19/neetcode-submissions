/**
 * Definition of Interval:
 * class Interval {
 * public:
 *     int start, end;
 *     Interval(int start, int end) {
 *         this->start = start;
 *         this->end = end;
 *     }
 * }
 */

class Solution {
public:
    bool canAttendMeetings(vector<Interval>& intervals) {
        if (intervals.size() == 0) return true;

        sort(intervals.begin(), intervals.end(),
            [](const Interval& a, const Interval& b) {
            return a.start < b.start;
        });
        int endTime = intervals[0].end;
        for (int i = 1; i < intervals.size(); ++i) {
            int currStart = intervals[i].start;
            int currEnd = intervals[i].end;
            if (currStart < endTime) {
                return false;
            }
            endTime = currEnd;
        }

        return true;
    }
};

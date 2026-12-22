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
        int n = intervals.size();
        // sort by end
        sort(intervals.begin(),intervals.end(),[](const Interval&a, const Interval&b){ return a.end<b.end;});

        //maintain prev_end;
        int prev_end = INT_MIN/2;
        for(auto& iv : intervals){
            if(prev_end <= iv.start) prev_end = iv.end;
            else return false;
        }
        return true;

    }
};

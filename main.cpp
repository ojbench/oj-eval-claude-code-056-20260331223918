#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

struct Interval {
    int l, r;
    Interval(int left, int right) : l(left), r(right) {}
};

// Check if two intervals overlap
bool overlaps(const Interval& a, const Interval& b) {
    return a.l <= b.r && b.l <= a.r;
}

int main() {
    int n;
    cin >> n;

    vector<Interval> intervals;

    for (int i = 0; i < n; i++) {
        char op;
        cin >> op;

        if (op == 'A') {
            int l, r;
            cin >> l >> r;

            Interval newInterval(l, r);
            int deletedCount = 0;

            // Find and remove all overlapping intervals
            vector<Interval> remaining;
            for (const auto& interval : intervals) {
                if (overlaps(interval, newInterval)) {
                    deletedCount++;
                } else {
                    remaining.push_back(interval);
                }
            }

            intervals = remaining;
            intervals.push_back(newInterval);

            cout << deletedCount << endl;
        } else if (op == 'B') {
            cout << intervals.size() << endl;
        }
    }

    return 0;
}

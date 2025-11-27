#include <iostream>
#include <algorithm>
using namespace std;

struct Activity {
    int start, finish;
};

bool activityCompare(Activity a, Activity b) {
    return a.finish < b.finish;
}

void activitySelection(Activity arr[], int n) {
    sort(arr, arr + n, activityCompare);

    cout << "Selected activities (start, finish):\n";

    int lastSelected = 0;
    cout << "(" << arr[lastSelected].start << ", " << arr[lastSelected].finish << ")\n";

    for (int i = 1; i < n; i++) {
        if (arr[i].start >= arr[lastSelected].finish) {
            cout << "(" << arr[i].start << ", " << arr[i].finish << ")\n";
            lastSelected = i;
        }
    }
}

int main() {
    int n;
    cout << "Enter number of activities: ";
    cin >> n;

    Activity arr[n];
    for (int i = 0; i < n; i++) {
        cout << "Enter start and finish time of activity " << i + 1 << ": ";
        cin >> arr[i].start >> arr[i].finish;
    }

    activitySelection(arr, n);

    return 0;
}

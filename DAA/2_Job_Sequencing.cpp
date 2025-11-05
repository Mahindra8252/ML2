#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

// Structure to store job details
struct Job {
    char id;     // Job ID
    int deadline; 
    int profit;
};

// Comparison function to sort jobs by decreasing profit
bool compare(Job a, Job b) {
    return a.profit > b.profit;
}

int main() {
    int n;
    cout << "Enter the number of jobs: ";
    cin >> n;

    vector<Job> jobs(n);
    cout << "Enter Job ID, Deadline, and Profit for each job:\n";
    for (int i = 0; i < n; i++) {
        cin >> jobs[i].id >> jobs[i].deadline >> jobs[i].profit;
    }

    // Step 1: Sort jobs in descending order of profit
    sort(jobs.begin(), jobs.end(), compare);

    // Step 2: Find maximum deadline
    int maxDeadline = 0;
    for (int i = 0; i < n; i++)
        maxDeadline = max(maxDeadline, jobs[i].deadline);

    // Step 3: Create a slot array to keep track of free time slots
    vector<char> jobSequence(maxDeadline + 1);
    vector<bool> slot(maxDeadline + 1, false);

    // Step 4: Schedule jobs
    int totalProfit = 0;
    for (int i = 0; i < n; i++) {
        // Find a free slot for this job (starting from its deadline)
        for (int j = jobs[i].deadline; j > 0; j--) {
            if (slot[j] == false) {
                slot[j] = true;
                jobSequence[j] = jobs[i].id;
                totalProfit += jobs[i].profit;
                break;
            }
        }
    }

    // Step 5: Display result
    cout << "\nSelected Job Sequence: ";
    for (int i = 1; i <= maxDeadline; i++) {
        if (slot[i])
            cout << jobSequence[i] << " ";
    }
    cout << "\nTotal Profit: " << totalProfit << endl;

    return 0;
}

/*
4
A 4 70
B 1 80
C 1 30
D 2 100

Selected Job Sequence: B D A 
Total Profit: 250
*/


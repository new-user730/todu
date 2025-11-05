#include <iostream>
#include <algorithm>
using namespace std;

struct Job {
    char id;
    int deadline;
    int profit;
};

bool cmp(Job a, Job b){
    return a.profit > b.profit;
}

int main(){
    int n;
    cout << "Enter number of jobs: ";
    cin >> n;

    Job jobs[n];
    cout << "Enter Job ID, Deadline & Profit:\n";
    for(int i=0;i<n;i++){
        cin >> jobs[i].id >> jobs[i].deadline >> jobs[i].profit;
    }

    sort(jobs, jobs+n, cmp);

    int max_dead = 0;
    for(int i=0;i<n;i++) max_dead = max(max_dead, jobs[i].deadline);

    char schedule[max_dead];
    for(int i=0;i<max_dead;i++) schedule[i] = '-';

    int profit = 0;
    for(int i=0;i<n;i++){
        for(int j = jobs[i].deadline - 1; j >= 0; j--){
            if(schedule[j] == '-'){
                schedule[j] = jobs[i].id;
                profit += jobs[i].profit;
                break;
            }
        }
    }

    cout << "Job Schedule: ";
    for(int i=0;i<max_dead;i++) cout << schedule[i] << " ";
    cout << "\nTotal Profit: " << profit;

    return 0;
}





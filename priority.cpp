#include <iostream>
#include <algorithm>
#include "process.h"

using namespace std;

bool comparePriority(Process a, Process b)
{
    return a.priority < b.priority;
}

void priorityScheduling(vector<Process>& p, int n)
{
    sort(p.begin(), p.end(), comparePriority);

    int time = 0;

    for(int i=0;i<n;i++)
    {
        if(time < p[i].arrival)
            time = p[i].arrival;

        p[i].waiting = time - p[i].arrival;

        time += p[i].burst;

        p[i].turnaround = p[i].waiting + p[i].burst;
    }

    float totalWT = 0;
    float totalTAT = 0;

    cout << "\nPID\tArrival\tBurst\tPriority\tWaiting\tTurnaround\n";

    for(int i=0;i<n;i++)
    {
        cout << p[i].pid << "\t"
             << p[i].arrival << "\t"
             << p[i].burst << "\t"
             << p[i].priority << "\t\t"
             << p[i].waiting << "\t"
             << p[i].turnaround << endl;

        totalWT += p[i].waiting;
        totalTAT += p[i].turnaround;
    }

    cout << "\nAverage Waiting Time: " << totalWT/n << endl;
    cout << "Average Turnaround Time: " << totalTAT/n << endl;
}
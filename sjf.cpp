#include <iostream>
#include <algorithm>
#include "process.h"

using namespace std;

// Compare function for sorting by burst time
bool compareBurst(Process a, Process b)
{
    return a.burst < b.burst;
}

void sjf(vector<Process>& p, int n)
{
    // Sort processes by burst time (Shortest Job First)
    sort(p.begin(), p.end(), compareBurst);

    int time = 0;

    // Calculate waiting time and turnaround time
    for(int i = 0; i < n; i++)
    {
        if(time < p[i].arrival)
            time = p[i].arrival;

        p[i].waiting = time - p[i].arrival;

        time += p[i].burst;

        p[i].turnaround = p[i].waiting + p[i].burst;
    }

    float totalWT = 0;
    float totalTAT = 0;

    cout << "\nPID\tArrival\tBurst\tWaiting\tTurnaround\n";

    for(int i = 0; i < n; i++)
    {
        cout << p[i].pid << "\t"
             << p[i].arrival << "\t"
             << p[i].burst << "\t"
             << p[i].waiting << "\t"
             << p[i].turnaround << endl;

        totalWT += p[i].waiting;
        totalTAT += p[i].turnaround;
    }

    // Gantt Chart
    int ganttTime = 0;

    cout << "\nGantt Chart:\n";

    for(int i = 0; i < n; i++)
    {
        if(ganttTime < p[i].arrival)
            ganttTime = p[i].arrival;

        cout << ganttTime << " --P" << p[i].pid << "-- ";

        ganttTime += p[i].burst;
    }

    cout << ganttTime << endl;

    cout << "\nAverage Waiting Time: " << totalWT / n << endl;
    cout << "Average Turnaround Time: " << totalTAT / n << endl;
}
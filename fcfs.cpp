#include <iostream>
#include "process.h"
using namespace std;

void fcfs(vector<Process>& p, int n)
{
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

    cout<<"\nPID\tArrival\tBurst\tWaiting\tTurnaround\n";

    for(int i=0;i<n;i++)
    {
        cout<<p[i].pid<<"\t"<<p[i].arrival<<"\t"<<p[i].burst<<"\t"
            <<p[i].waiting<<"\t"<<p[i].turnaround<<endl;

        totalWT += p[i].waiting;
        totalTAT += p[i].turnaround;
    }

    // Gantt Chart
    int ganttTime = 0;

    cout<<"\nGantt Chart:\n";
    cout<<ganttTime;

    for(int i=0;i<n;i++)
    {
        ganttTime += p[i].burst;
        cout<<" --P"<<p[i].pid<<"-- "<<ganttTime;
    }

    cout<<endl;

    cout<<"\nAverage Waiting Time: "<<totalWT/n<<endl;
    cout<<"Average Turnaround Time: "<<totalTAT/n<<endl;
}
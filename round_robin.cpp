#include <iostream>
#include <vector>
#include "process.h"

using namespace std;

void roundRobin(vector<Process>& p, int n, int quantum)
{
    vector<int> remaining(n);

    for(int i=0;i<n;i++)
        remaining[i] = p[i].burst;

    int time = 0;
    bool done;

    do
    {
        done = true;

        for(int i=0;i<n;i++)
        {
            if(remaining[i] > 0)
            {
                done = false;

                if(remaining[i] > quantum)
                {
                    time += quantum;
                    remaining[i] -= quantum;
                }
                else
                {
                    time += remaining[i];

                    p[i].waiting = time - p[i].burst - p[i].arrival;

                    remaining[i] = 0;
                }
            }
        }

    } while(!done);

    float totalWT = 0;
    float totalTAT = 0;

    cout << "\nPID\tArrival\tBurst\tWaiting\tTurnaround\n";

    for(int i=0;i<n;i++)
    {
        p[i].turnaround = p[i].burst + p[i].waiting;

        cout << p[i].pid << "\t"
             << p[i].arrival << "\t"
             << p[i].burst << "\t"
             << p[i].waiting << "\t"
             << p[i].turnaround << endl;

        totalWT += p[i].waiting;
        totalTAT += p[i].turnaround;
    }

    cout << "\nAverage Waiting Time: " << totalWT/n << endl;
    cout << "Average Turnaround Time: " << totalTAT/n << endl;
}
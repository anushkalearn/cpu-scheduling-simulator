#include <iostream>
#include <vector>
#include "process.h"

using namespace std;

int main()
{
    int n;

    cout<<"Enter number of processes: ";
    cin>>n;

    vector<Process> p(n);

    for(int i=0;i<n;i++)
    {
        p[i].pid = i+1;

        cout<<"\nProcess "<<i+1<<endl;

        cout<<"Arrival Time: ";
        cin>>p[i].arrival;

        cout<<"Burst Time: ";
        cin>>p[i].burst;

        cout<<"Priority: ";
        cin>>p[i].priority;
    }

    int choice;

    while(true)
    {
        cout<<"\n===== CPU Scheduling Simulator =====\n";
        cout<<"1. FCFS\n";
        cout<<"2. SJF\n";
        cout<<"3. Priority\n";
        cout<<"4. Round Robin\n";
        cout<<"5. Exit\n";

        cout<<"Enter choice: ";
        cin>>choice;

        switch(choice)
        {
            case 1:
                fcfs(p,n);
                break;

            case 2:
                sjf(p,n);
                break;

            case 3:
                priorityScheduling(p,n);
                break;

            case 4:
            {
                int quantum;
                cout<<"Enter time quantum: ";
                cin>>quantum;
                roundRobin(p,n,quantum);
                break;
            }

            case 5:
                cout<<"Exiting simulator...\n";
                return 0;

            default:
                cout<<"Invalid choice\n";
        }
    }
}
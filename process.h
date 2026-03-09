#ifndef PROCESS_H
#define PROCESS_H

#include <vector>
using namespace std;

struct Process
{
    int pid;
    int arrival;
    int burst;
    int priority;
    int waiting;
    int turnaround;
};

void fcfs(vector<Process>& p, int n);
void sjf(vector<Process>& p, int n);
void priorityScheduling(vector<Process>& p, int n);
void roundRobin(vector<Process>& p, int n, int quantum);

#endif
#ifndef JOBQUEUE_H
#define JOBQUEUE_H

#include"job.h"
using namespace std;
struct jobQueue{
    static const int N_MAX=20;
   job item[N_MAX];
   int front;
   int rear;
   int count;
 public:
     jobQueue();
     bool enqueue(job j);
    bool dequeue(job&jobOut);
    bool isEmpty();
    bool isFull();
    void display();
    int getCount();
};
#endif // JOBQUEUE_H

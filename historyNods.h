#ifndef HISTORYNODE_H
#define HISTORYNODE_H
#include "job.h"
using namespace std;
struct CompletedHistory;
struct HistoryNods{
private:
    job data;
    HistoryNods* next;
    HistoryNods* prev;

    friend struct CompletedHistory;

public:
    HistoryNods(job d)
    {
        data = d;
        next = NULL;
        prev = NULL;
    }
};

#endif

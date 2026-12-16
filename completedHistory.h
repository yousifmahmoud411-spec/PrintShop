#ifndef COMPLETEDHISTORY_H
#define COMPLETEDHISTORY_H

#include "historyNods.h"

struct CompletedHistory{
private:
    HistoryNods* head;
    HistoryNods* tail;
    int count;

public:
    CompletedHistory();
    ~CompletedHistory();

    void append(job j);
    void displayForward();
    void displayBackward();
    bool isEmpty();
    int getCount();
};

#endif

#include <iostream>
#include "completedHistory.h"
#include "pad.h"

using namespace std;

CompletedHistory::CompletedHistory()
{
    head = NULL;
    tail = NULL;
    count = 0;
}

CompletedHistory::~CompletedHistory(){
    HistoryNods* current = head;

    while (current != NULL)
    {
        HistoryNods* nextNode = current->next;
        delete current;
        current = nextNode;
    }

    head = NULL;
    tail = NULL;
    count = 0;
}

bool CompletedHistory::isEmpty()
{
    return head == NULL;
}

int CompletedHistory::getCount()
{
    return count;
}

void CompletedHistory::append(job j)
{
    HistoryNods* newNode = new HistoryNods(j);

    if (head == NULL)
    {
        head = newNode;
        tail = newNode;
    }
    else
    {
        newNode->prev = tail;
        tail->next = newNode;
        tail = newNode;
    }

    count++;
}

void CompletedHistory::displayForward(){
    if (isEmpty())
    {
        cout << "No completed jobs." << endl;
        return;
    }

    cout << pad("Job",6) << pad("Customer",10) << pad("Service",9)
         << pad("Pages",7) << pad("Unit price",14) << pad("Total",8) << endl;

    HistoryNods* current = head;

    while (current != NULL)
    {
        cout << pad(to_string(current->data.jopId),6)
             << pad(to_string(current->data.customerId),10)
             << pad(to_string(current->data.serviceId),9)
             << pad(to_string(current->data.pageCount),7)
             << pad("EGP " + to_string((int)current->data.unitPrice),14)
             << pad("EGP " + to_string((int)current->data.Total()),8)
             << endl;

        current = current->next;
    }
}

void CompletedHistory::displayBackward(){
    if (isEmpty())
    {
        cout << "No completed jobs." << endl;
        return;
    }

    cout << pad("Job",6) << pad("Customer",10) << pad("Service",9)
         << pad("Pages",7) << pad("Unit price",14) << pad("Total",8) << endl;

    HistoryNods* current = tail;

    while (current != NULL)
    {
        cout << pad(to_string(current->data.jopId),6)
             << pad(to_string(current->data.customerId),10)
             << pad(to_string(current->data.serviceId),9)
             << pad(to_string(current->data.pageCount),7)
             << pad("EGP " + to_string((int)current->data.unitPrice),14)
             << pad("EGP " + to_string((int)current->data.Total()),8)
             << endl;

        current = current->prev;
    }
}

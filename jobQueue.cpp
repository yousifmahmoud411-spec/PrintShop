#include<iostream>
#include"jobQueue.h"
#include "pad.h"
using namespace std;

jobQueue::jobQueue(){
    front=0;
    rear=0;
    count=0;
}
      bool jobQueue::isEmpty(){
return count==0;}
      bool jobQueue::isFull(){
return count==N_MAX;}
      bool jobQueue::enqueue(job j){
    if(isFull()){
        return false;
    }
    item[rear]=j;
    rear=(rear+1)%N_MAX;
    count++;
    return true;
}
      bool jobQueue::dequeue(job& jopOut){
        if(isEmpty()){
            return false;
        }
        jopOut=item[front];
        front=(front+1)%N_MAX;
        count--;
        return true;
}
int jobQueue::getCount(){
return count;}
void jobQueue::display(){
    if(isEmpty()){
        cout << "No waiting jobs." << endl;
        return;
    }

    cout << pad("Job",6) << pad("Customer",10) << pad("Service",9)
         << pad("Pages",7) << pad("Unit price",14) << pad("Total",8) << endl;

    for (int i = 0; i < count; i++) {
        int idx = (front + i) % N_MAX;
        job& j = item[idx];

        cout << pad(to_string(j.jopId),6)
             << pad(to_string(j.customerId),10)
             << pad(to_string(j.serviceId),9)
             << pad(to_string(j.pageCount),7)
             << pad("EGP " + to_string((int)j.unitPrice),14)
             << pad("EGP " + to_string((int)j.Total()),8)
             << endl;
    }
}

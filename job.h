#ifndef JOB_H
#define JOB_H
using namespace std;
struct job{
   int jopId;
   int customerId;
   int serviceId;
   int pageCount;
   double unitPrice;
   public:
       double Total();

};

#endif // JOB_H

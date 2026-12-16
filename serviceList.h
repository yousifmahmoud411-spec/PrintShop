#ifndef SERVICELIST_H
#define SERVICELIST_H

#include <string>
using namespace std;

struct service
{
    int id;
    string name;
    int price;
};

class service_list
{
private:
    service arr[3];
    int size;

public:
    service_list();
    void show_services(void);
    int find_service(int id);
    int get_price(int id);
    string get_name(int id);
    bool update_price(int id, int new_price);
};

#endif

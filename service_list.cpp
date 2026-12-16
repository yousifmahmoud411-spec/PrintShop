#include "serviceList.h"
#include "pad.h"
#include <iostream>
using namespace std;

service_list::service_list()
{
    size = 3;

    arr[0].id = 1;
    arr[0].name = "Black-and-white";
    arr[0].price = 2;

    arr[1].id = 2;
    arr[1].name = "Colour";
    arr[1].price = 5;

    arr[2].id = 3;
    arr[2].name = "Photo printing";
    arr[2].price = 10;
}

void service_list::show_services(void)
{
    cout << "\n" << pad("ID", 6) << pad("Service", 20) << pad("Price", 10) << "\n";

    for (int i = 0; i < size; i++)
    {
        cout << pad(to_string(arr[i].id), 6)
             << pad(arr[i].name, 20)
             << pad("EGP " + to_string(arr[i].price), 10)
             << "\n";
    }
}

int service_list::find_service(int id)
{
    for (int i = 0; i < size; i++)
    {
        if (arr[i].id == id)
            return i;
    }
    return -1;
}

int service_list::get_price(int id)
{
    int pos = find_service(id);
    if (pos == -1)
        return -1;
    return arr[pos].price;
}

string service_list::get_name(int id)
{
    int pos = find_service(id);
    if (pos == -1)
        return "";
    return arr[pos].name;
}

bool service_list::update_price(int id, int new_price)
{
    int pos = find_service(id);
    if (pos == -1 || new_price <= 0)
        return false;
    arr[pos].price = new_price;
    return true;
}

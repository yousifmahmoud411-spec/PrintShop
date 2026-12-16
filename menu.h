#ifndef MENU_H
#define MENU_H

#include "serviceList.h"
#include "priceStack.h"
#include "customer_list.h"
#include "jobQueue.h"

void show_menu(void);
void change_price(service_list &s, price_stack &st);
void undo_price(service_list &s, price_stack &st);
void submit_job(customer_list &customers, service_list &services,
                jobQueue &waiting, int &nextJobID);

#endif

#pragma once
#ifndef CLIENTS_H_
#define CLIENTS_H_

#include "Stock.h"
#include "Finances.h"

#include<random>
#include<iostream>

using namespace std;

class Clients {

public:

	void rollClients(Stock &stock, Finances &finances);

	void setTodayClientsMax(int a);

	void setTodayClientsMin(int a);

	void startWork(Stock &stock, Finances &finances);

	void purchaseContraceptives(Stock &stock, Finances &finances);
	void purchaseCosmetics(Stock &stock, Finances &finances);
	void purchaseOverTheCounter(Stock &stock, Finances &finances);
	void purchasePrescription(Stock &stock, Finances &finances);
	void purchaseSpecialized(Stock & stock, Finances &finances);

	void changeClientPopularity();
	void changeShopPopularity(bool a);
};

#endif /* CLIENTS_H_ */

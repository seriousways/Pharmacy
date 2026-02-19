#pragma once
#ifndef FINANCES_H_
#define FINANCES_H_

#include "Stock.h"
#include "dataHandling.h"

class Finances {
public:
	Finances();

	float getCurrentMoney();

	void setStockPrice(int choice);
	void listStockPrice();
	void purchaseStock(Stock &currentStock, int choice, int currentDay);
	bool sellStock(Stock &currentStock, int choice);

private:
	float currentMoney;
	dataHandling dataHandler;

	float cosmeticsPrice;
	float contraceptivesPrice;
	float overTheCounterPrice;
	float specializedMedicinePrice;
	float prescriptionMedicinePrice;

	float cosmeticsSell;
	float contraceptivesSell;
	float overTheCounterSell;
	float specializedMedicineSell;
	float prescriptionMedicineSell;
};

#endif /* FINANCES_H_ */

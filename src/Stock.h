#pragma once
#ifndef STOCK_H_
#define STOCK_H_

#include<string>
#include<iostream>
#include<list>

#include "Medicine.h"

using namespace std;

class Stock {

public:
	Stock();

	int getContraceptivesStock();
	int getCosmeticsStock();
	int getOverTheCounterStock();
	int getPrescriptionMedicineStock();
	int getSpecializedMedicineStock();

	void setContraceptivesStock(int ammount);
	void setCosmeticsStock(int ammount);
	void setOverTheCounterStock(int ammount);
	void setPrescriptionMedicineStock(int ammount);
	void setSpecializedMedicineStock(int ammount);

	void inventory();

	void addCosmeticsStock(int ammount, int currentDay);
	void substractCosmeticsStock(int ammount);

	void addContraceptivesStock(int ammount, int currentDay);
	void substractContraceptivesStock(int ammount);

	void addOverTheCounterStock(int ammount, int currentDay);
	void substractOverTheCounterStock(int ammount);

	void addSpecializedMedicineStock(int ammount, int currentDay);
	void substractSpecializedMedicineStock(int ammount);

	void addPrescriptionMedicineStock(int ammount, int currentDay);
	void substractPrescriptionMedicineStock(int ammount);

	void expirationCheck(int currentDay);
	int returnExpirationNumbers(list<Medicine>* stockList, int currentDay);

private:
	int cosmetics;
	int contraceptives;
	int overTheCounter;
	int specializedMedicine;
	int prescriptionMedicine;

	float cosmeticsPrice;
	float contraceptivesPrice;
	float overTheCounterPrice;
	float specializedMedicinePrice;
	float prescriptionMedicinePrice;

	list<Medicine> contraceptivesList;
	list<Medicine> cosmeticsList;
	list<Medicine> overTheCounterMedicineList;
	list<Medicine> prescriptionMedicineList;
	list<Medicine> specializedMedicineList;
};

#endif /* STOCK_H_ */

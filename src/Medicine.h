#pragma once
#ifndef MEDICINE_H_
#define MEDICINE_H_

#include<iostream>

using namespace std;

class Medicine {
public:
	Medicine(int medicineType, int currentDay);

	void setMedicineType(int medicineType);
	int getMedicineType();

	void setExpiration(int medicineType, int currentDay);
	int getExpiration();

	static void setProductExpirations(int contraceptivesExpirationNew, int cosmeticsExpirationNew,
			int overTheCounterMedicineExpirationNew, int prescriptionMedicineExpirationNew, int specializedMedicineExpirationNew);

private:
	int medicineType; //0 - contraceptives, 1 - cosmetics, 2 - over-the-counter, 3 - prescription, 4 - specialized
	int expiration;
};

#endif /* MEDICINE_H_ */

#include "Medicine.h"

int contraceptivesExpiration;
int cosmeticsExpiration;
int overTheCounterMedicineExpiration;
int prescriptionMedicineExpiration;
int specializedMedicineExpiration;

Medicine::Medicine(int medicineType, int currentDay)
{
	Medicine::setMedicineType(medicineType);
	Medicine::setExpiration(medicineType,currentDay);
}

void Medicine::setMedicineType(int medicineType)
{
	this->medicineType = medicineType;
}

int Medicine::getMedicineType()
{
	return medicineType;
}

void Medicine::setExpiration(int medicineType, int currentDay)
{
	switch(medicineType)
	{
		case 0:
			expiration = currentDay + contraceptivesExpiration;

			break;

		case 1:
			expiration = currentDay + cosmeticsExpiration;

			break;

		case 2:
			expiration = currentDay + overTheCounterMedicineExpiration;

			break;

		case 3:
			expiration = currentDay += prescriptionMedicineExpiration;

			break;

		case 4:
			expiration = currentDay += specializedMedicineExpiration;

			break;

		default:
			cout<<"If you see this message, something is really messed up!"<<endl<<endl;

			break;
	}
}

int Medicine::getExpiration()
{
	return expiration;
}

void Medicine::setProductExpirations(int contraceptivesExpirationNew, int cosmeticsExpirationNew,
			int overTheCounterMedicineExpirationNew, int prescriptionMedicineExpirationNew, int specializedMedicineExpirationNew)
{
	contraceptivesExpiration = contraceptivesExpirationNew;
	cosmeticsExpiration = cosmeticsExpirationNew;
	overTheCounterMedicineExpiration = overTheCounterMedicineExpirationNew;
	prescriptionMedicineExpiration = prescriptionMedicineExpirationNew;
	specializedMedicineExpiration = specializedMedicineExpirationNew;
}

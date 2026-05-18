#include "QItem.h"

QItem::QItem() {
   cNum = 0;
   arrTime = 0;
   svcTime = 0;
}

QItem::QItem(unsigned customerNumber, unsigned arrivalTime, unsigned serviceTime) {
   cNum = customerNumber;
   arrTime = arrivalTime;
   svcTime = serviceTime;
}

unsigned QItem::getCustomerNumber() const {
   return cNum;
}

unsigned QItem::getArrivalTime() const {
   return arrTime;
}

unsigned QItem::getServiceTime() const {
   return svcTime;
}

void QItem::setCustomerNumber(unsigned customerNumber) {
   cNum = customerNumber;
}

void QItem::setArrivalTime(unsigned arrivalTime) {
   arrTime = arrivalTime;
}

void QItem::setServiceTime(unsigned serviceTime) {
   svcTime = serviceTime;
}
#ifndef QITEM_H
#define QITEM_H

class QItem {
public:
   QItem();
   QItem(unsigned customerNumber, unsigned arrivalTime, unsigned serviceTime);

   unsigned getCustomerNumber() const;
   unsigned getArrivalTime() const;
   unsigned getServiceTime() const;

   void setCustomerNumber(unsigned customerNumber);
   void setArrivalTime(unsigned arrivalTime);
   void setServiceTime(unsigned serviceTime);

private:
   unsigned cNum;
   unsigned arrTime;
   unsigned svcTime;
};

#endif
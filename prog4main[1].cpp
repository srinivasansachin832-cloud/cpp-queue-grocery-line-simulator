 /* Name: Sachin Srinivasan
  Course: EECE.3220 Data Structures
 * Assignment: Grocery Store Queue Simulation
 *
 * Description:
 * This program reads customer information from an input file and
 * simulates two grocery store checkout lanes: a normal lane and an
 * express lane. Each lane is represented using a Queue of QItem
 * objects. The program prints customer arrival information while
 * reading the file, then simulates serving customers over time.
*/ 

#include "Queue.h"
#include "QItem.h"
#include <fstream>
#include <iostream>
#include <string>

using namespace std;

int main() {

   string fileName;
   ifstream inputFile;

   Queue<QItem> normalLane;
   Queue<QItem> expressLane;

   char lane;
   unsigned int arrivalTime;
   unsigned int serviceTime;
   unsigned int customerNumber = 1;

   QItem tempCustomer;
   QItem currentNormal;
   QItem currentExpress;

   unsigned int time = 1;

   bool servingNormal = false;
   bool servingExpress = false;

   unsigned int normalTimeLeft = 0;
   unsigned int expressTimeLeft = 0;

   cout << "Enter input file name: ";
   cin >> fileName;

   inputFile.open(fileName);

   if (!inputFile) {
      cout << "Error opening " << fileName << endl;
      return 1;
   }

   cout << "Reading " << fileName << " ..." << endl;

   while (inputFile >> lane >> arrivalTime >> serviceTime) {
      tempCustomer = QItem(customerNumber, arrivalTime, serviceTime);

      if (lane == 'N') {
         normalLane.enqueue(tempCustomer);

         cout << "Customer " << customerNumber
              << " to normal lane (A = " << arrivalTime
              << ", S = " << serviceTime << ")" << endl;
      }
      else if (lane == 'E') {
         expressLane.enqueue(tempCustomer);

         cout << "Customer " << customerNumber
              << " to express lane (A = " << arrivalTime
              << ", S = " << serviceTime << ")" << endl;
      }

      customerNumber++;
   }

   inputFile.close();

   cout << "Done reading " << fileName << endl;

   while (servingExpress || servingNormal ||
          !expressLane.empty() || !normalLane.empty()) {

      // Start serving a customer from the express lane if possible.
      if (!servingExpress && !expressLane.empty()) {
         tempCustomer = expressLane.getFront();

         if (time >= tempCustomer.getArrivalTime()) {
            currentExpress = tempCustomer;
            expressLane.dequeue();

            servingExpress = true;
            expressTimeLeft = currentExpress.getServiceTime();

            cout << "T = " << time << ": Serving customer "
                 << currentExpress.getCustomerNumber()
                 << " in express lane" << endl;
         }
      }

      // Start serving a customer from the normal lane if possible.
      if (!servingNormal && !normalLane.empty()) {
         tempCustomer = normalLane.getFront();

         if (time >= tempCustomer.getArrivalTime()) {
            currentNormal = tempCustomer;
            normalLane.dequeue();

            servingNormal = true;
            normalTimeLeft = currentNormal.getServiceTime();

            cout << "T = " << time << ": Serving customer "
                 << currentNormal.getCustomerNumber()
                 << " in normal lane" << endl;
         }
      }

      // Serve express customer for one time cycle.
      if (servingExpress) {
         expressTimeLeft--;

         if (expressTimeLeft == 0) {
            cout << "T = " << time << ": Done serving customer "
                 << currentExpress.getCustomerNumber()
                 << " in express lane" << endl;

            servingExpress = false;
         }
      }

      // Serve normal customer for one time cycle.
      if (servingNormal) {
         normalTimeLeft--;

         if (normalTimeLeft == 0) {
            cout << "T = " << time << ": Done serving customer "
                 << currentNormal.getCustomerNumber()
                 << " in normal lane" << endl;

            servingNormal = false;
         }
      }

      time++;
   }

   cout << "Done serving all customers" << endl;

   return 0;
}
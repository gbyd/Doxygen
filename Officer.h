/**
 * @file Officer.h
 * @author Gabbie Dement
 * @date 2026-04-17
 * @brief header for the officer class 
 * 
 * this class inherits from the employee class. it containes the def of the officer class which expands on the employee base class to include an evilness variable
 */

#ifndef OFFICER_H
#define OFFICER_H

#include "Employee.h"


/**
 * inherits from employee class and adds evilness variable that modifies how the total pay is calc
 *
 * @class Officer Officer.h "Employees/Officer.h"
 * @brief for an officer level employee with an added evilness variable
 *
 */
class Officer : public Employee {
 private:
  double evilness;
 public:

/**
 * prints officer data
 *
 * @pre officer needs to be initialized
 * @return void 
 * @post info is printed
 * 
 */
  void print();

/**
 * calcs pay and adds a bonus for evilness
 *
 * @pre hourlyRate, evilness, and hoursWorked need to be set
 * @return double the total calc pay for the officer
 * @post returns calc pay without changing members
 * 
 */
  double calculatePay();

/**
 * default constructor for officer
 *
 * @pre 
 * @post a new officer is created
 * 
 */
  Officer();
  

/**
 * constructor with parameters
 *
 * @param int ID identification number of employee
 * @param int years inital years of work
 * @param double hourlyRate inital hourly pay rate
 * @param float hoursWorked inital hours worked
 * @param double evilness inital evilness level
 * @pre inputs need to be valid
 * @post officer is initialized with given values
 * 
 */
  Officer(int ID, int years, double hourlyRate, float hoursWorked, double evilness);
};

#endif //OFFICER_H

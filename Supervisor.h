/**
 * @file Supervisor.h
 * @author Gabbie Dement
 * @date 2026-04-17
 * @brief header for the supervisor class
 * 
 * inherits from the employee class. inclues a bonus for managing other staff members
 */

#ifndef SUPERVISOR_H
#define SUPERVISOR_H

#include "Employee.h"


/**
 * expands the employee class by adding a bonus to the pay calc based on the number of people supervised
 *
 * @class Supervisor Supervisor.h "Employees/Supervisor.h"
 * @brief for a supervisor who manages a number of employees
 *
 */
class Supervisor : public Employee {
 private:
  int numSupervised;
 public:

/**
 * prints supervisor data
 *
 * @pre supervisor needs to be initialized
 * @return void 
 * @post info is printed
 * 
 */
  void print();

/**
 * calcs pay with a management bonus
 *
 * @pre hourlyRate, hoursWorked, and numSupervised need to be initialized
 * @return double final pay amount
 * @post returns calculated pay
 * 
 */
  double calculatePay();

/**
 * default constructor for supervisor
 *
 * @pre 
 * @post supervisor is created with default values
 * 
 */
  Supervisor();

/**
 * constructor with parameters for supervisor
 *
 * @param int ID identification number for employee
 * @param int years initial years worked
 * @param double hourlyRate inital hourly pay
 * @param float hoursWorked inital hours worked
 * @param int numSupervised number of employees they supervise
 * @pre inputs should be valid
 * @post superviser is initialized with given inputs
 * 
 */
  Supervisor(int ID, int years, double hourlyRate, float hoursWorked, int numSupervised);
};

#endif //SUPERVISOR_H

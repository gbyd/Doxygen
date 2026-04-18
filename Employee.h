/**
 * @file Employee.h
 * @author Gabbie Dement
 * @date 2026-04-17
 * @brief header file for the employee class
 * 
 * defines data and interfaces fro trackings ids, pay, and tenure
 */

#ifndef EMPLOYEE_H
#define EMPLOYEE_H


/**
 * handles employee data like id, years of service, and hourly rates for the company tracking system
 *
 * @class Employee Employee.h "Employees/Employee.h"
 * @brief class for managing employee data and payroll
 *
 */
class Employee {
 private:
  int ID; //employee ID
  int years;
  
 protected:
  double hourlyRate;
  float hoursWorked;
 public:

/**
 * prints employee data
 *
 * @pre needs valid employee data
 * @return virtual 
 * @post employee info is printed
 * 
 */
  virtual void print();

/**
 * calcs total pay based on hours and rate
 *
 * @pre hourlyRate and hoursWorked need to be initialized
 * @return virtual the total calc pay for the period
 * @post the clac value is returned without modifying member variables
 * 
 */
  virtual double calculatePay();

/**
 * incrememnts years of service and gives raise
 *
 * @pre years and hourlyRate need to be positive
 * @return void 
 * @post years is incremented by 1 and hourlyRate is increased
 * 
 */
  void anniversary();


/**
 * default constructor for employee class
 *
 * @pre 
 * @post 
 * 
 */
  Employee();
  
/**
 * constructor with parameters for creating a specific employee
 *
 * @param int ID identification number of employee
 * @param int years initial years of service
 * @param double hourlyRate initaly hourly pay rate
 * @param float hoursWorked inital hours worked
 * @pre any inputs have to be valid
 * @post a new employee is initialized with the given values
 * 
 */
  Employee(int ID, int years, double hourlyRate, float hoursWorked);
};

#endif //EMPLOYEE_H

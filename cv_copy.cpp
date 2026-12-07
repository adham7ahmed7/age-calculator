/*
    Calculate Your Age Application
*/
#include <iostream>
using namespace std; 
int main()
{
   cout << " ## Calculate Your Age App ## \n "; 
   cout << " Enter Your Age: ";
   int Age ;
   cin >> Age;
   if (Age <= 0) {
      cout << " Age cannot be zero or negative. Please enter a valid age.\n";
      return 1; // Exit the program with an error code
   }

   int Age_in_months = Age * 12;
   int Age_in_days = Age * 365;
   int Age_in_weeks = Age_in_days / 7;
   int Age_in_hours = Age_in_days * 24;
   int Age_in_minutes = Age_in_hours * 60;
   long long Age_in_seconds = Age_in_minutes * 60;

   cout << " Age in Months is : " << Age_in_months << " Months\n";
   cout << " Age in Weeks is : " << Age_in_weeks << " Weeks\n";
   cout << " Age in Days is : " << Age_in_days << " Days\n";
   cout << " Age in Hours is : " << Age_in_hours << " Hours\n";
   cout << " Age in Minutes is : " << Age_in_minutes << " Minutes\n";
   cout << " Age in Seconds is : " << Age_in_seconds << " Seconds\n";
        //  تم بفضل الله تعالى
   return 0; 
}
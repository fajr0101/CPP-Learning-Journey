#include <iostream>

int main()
{
    // Define variables
    int grades[10];
    int sum = 0;
    int max = 0;
    int min = 100;
  
    // Loop to get 10 grades from user and process them
    for(int i = 0; i < 10; i++)
    {
        std::cout << "Enter the grade of student " << (i + 1) << ": ";
        std::cin >> grades[i];    
      
        sum += grades[i]; // Short way to write sum = sum + grades[i]
      
        if (grades[i] > max) max = grades[i];
        if (grades[i] < min) min = grades[i];
    }

    // Displaying the results
    std::cout << "\n--- Results ---" << std::endl;
    std::cout << "Sum: " << sum << std::endl;
    std::cout << "Average: " << (double)sum / 10 << std::endl;
    std::cout << "Max grade: " << max << std::endl;
    std::cout << "Min grade: " << min << std::endl; 
    
    return 0;
}

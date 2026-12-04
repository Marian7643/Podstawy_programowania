//<https://www.codewars.com/kata/576b93db1129fcf2200001e6>//
#include <vector>

int sum(const std::vector<int>& numbers){
    
if (numbers.size() < 2)
return 0;

int min = numbers[0];
int max = numbers[0];

int total = 0;
  
for (int i = 0; i < numbers.size(); i++){

  if (numbers[i] < min) {
    min = numbers[i];
  }
  if (numbers[i] > max) {
    max = numbers[i];
  }

  total = total + numbers[i];
  }
return total - min - max;
}

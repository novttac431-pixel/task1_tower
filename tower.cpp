#include <iostream>

int main() {

  unsigned long long n;
  std::cin >> n;

  unsigned long long k = 1; 
  unsigned long long floors_passed =0;

  while (true) {
    unsigned long long rooms_in_block = k * k;

    if (n <= rooms_in_block) {
      break;
    }
    n = n - rooms_in_block;
    floors_passed =floors_passed + k;  
    k = k + 1;  
  }

  unsigned long long floor_in_block = (n - 1) / k;

  unsigned long long position_on_floor = (n - 1) % k + 1;

  unsigned long long final_floor = floors_passed + floor_in_block + 1;

  std::cout << final_floor << " " << position_on_floor << std::endl;

  return 0;
}
//.\ex1.exe
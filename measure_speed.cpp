#include "time.h"
#include <iostream>

void measure_time(void) {
    int start = clock();

    for(int i = 0; i < 10; i++) {
        std::cout << "Example with trailing new line\n";
    }

    int mid = clock();

    for(int j = 0; j < 10; j++) {
        std::cout << "Example with std::endl buffer flush" << std::endl;
    }

    int end = clock();

    std::cout << "Execution for new line statements took:  " << mid - start << " ticks, or " << ((float)mid - start)/CLOCKS_PER_SEC << " seconds." << std::endl;
    std::cout << "Execution for endl flush statements took: " << end - mid << " ticks, or " << ((float)mid - start)/CLOCKS_PER_SEC << " seconds." << std::endl;
}

int main(void) {
    measure_time();
}
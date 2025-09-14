#include <iostream>
#include <vector>
#include <algorithm> 


class DivByThreeCounter {
public:
    
    void operator()(int value) {
        if (value % 3 == 0) {
            sum_ += value;
            count_++;
        }
    }

    int get_sum() const { return sum_; }
    int get_count() const { return count_; }

private:
    int sum_ = 0;
    int count_ = 0;
};

int main() {
    std::vector<int> numbers = { 4, 1, 3, 6, 25, 54 };

   
    DivByThreeCounter counter;

    counter = std::for_each(numbers.begin(), numbers.end(), counter);

    std::cout << "get_sum() = " << counter.get_sum() << std::endl;
    std::cout << "get_count() = " << counter.get_count() << std::endl;

    return 0;
}

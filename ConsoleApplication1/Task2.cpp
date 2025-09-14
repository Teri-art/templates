#include <iostream>
#include <vector>
#include <utility> 


template <typename T>
class Table {
public:
  
    Table(size_t rows, size_t cols)
        : rows_(rows), cols_(cols), data(rows* cols) {}

    
    class RowProxy {
    public:
        RowProxy(T* row_data, size_t cols) : row_data_(row_data), cols_(cols) {}

        
        T& operator[](size_t col) {
            return row_data_[col];
        }

        const T& operator[](size_t col) const {
            return row_data_[col];
        }

    private:
        T* row_data_;
        size_t cols_;
    };

    
    RowProxy operator[](size_t row) {
        return RowProxy(&data[row * cols_], cols_);
    }

   
    const RowProxy operator[](size_t row) const {
        return RowProxy(const_cast<T*>(&data[row * cols_]), cols_);
    }

  
    std::pair<size_t, size_t> Size() const {
        return { rows_, cols_ };
    }

private:
    size_t rows_, cols_;
    std::vector<T> data;
};


int main() {
    Table<int> test(2, 3);   

    test[0][0] = 4;
    test[1][2] = 7;

    std::cout << "test[0][0] = " << test[0][0] << std::endl;
    std::cout << "test[1][2] = " << test[1][2] << std::endl;

    auto size = test.Size();
    std::cout << "Size: " << size.first << " rows, " << size.second << " cols" << std::endl;

    return 0;
}

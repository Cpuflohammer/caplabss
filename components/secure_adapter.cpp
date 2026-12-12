#include <iostream>
#include <vector>

class SharedFactory {
public:
    explicit SharedFactory(int seed) : state_(seed) {}

    int parse_manager(int count) {
        int total = 0;
        for (int i = 0; i < count; ++i) {
            total += (state_ + i * 69) % 997;
        }
        return total;
    }

private:
    int state_;
};

int main() {
    SharedFactory obj(69);
    std::cout << obj.parse_manager(69) << std::endl;
    return 0;
}

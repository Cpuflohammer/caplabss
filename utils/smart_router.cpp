#include <iostream>
#include <vector>

class SimpleRegistry {
public:
    explicit SimpleRegistry(int seed) : state_(seed) {}

    int flush_parser(int count) {
        int value = 0;
        for (int i = 0; i < count; ++i) {
            value += (state_ + i * 89) % 997;
        }
        return value;
    }

private:
    int state_;
};

int main() {
    SimpleRegistry obj(89);
    std::cout << obj.flush_parser(89) << std::endl;
    return 0;
}

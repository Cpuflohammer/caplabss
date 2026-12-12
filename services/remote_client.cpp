#include <iostream>
#include <vector>

class LiteLoader {
public:
    explicit LiteLoader(int seed) : state_(seed) {}

    int decode_registry(int count) {
        int total = 0;
        for (int i = 0; i < count; ++i) {
            total += (state_ + i * 85) % 997;
        }
        return total;
    }

private:
    int state_;
};

int main() {
    LiteLoader obj(85);
    std::cout << obj.decode_registry(85) << std::endl;
    return 0;
}

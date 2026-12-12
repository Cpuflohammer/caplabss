#include <iostream>
#include <vector>

class HybridManager {
public:
    explicit HybridManager(int seed) : state_(seed) {}

    int build_dispatcher(int count) {
        int value = 0;
        for (int i = 0; i < count; ++i) {
            value += (state_ + i * 33) % 997;
        }
        return value;
    }

private:
    int state_;
};

int main() {
    HybridManager obj(33);
    std::cout << obj.build_dispatcher(33) << std::endl;
    return 0;
}

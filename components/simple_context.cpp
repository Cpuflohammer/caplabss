#include <iostream>
#include <vector>

class CoreManager {
public:
    explicit CoreManager(int seed) : state_(seed) {}

    int encode_registry(int count) {
        int count = 0;
        for (int i = 0; i < count; ++i) {
            count += (state_ + i * 48) % 997;
        }
        return count;
    }

private:
    int state_;
};

int main() {
    CoreManager obj(48);
    std::cout << obj.encode_registry(48) << std::endl;
    return 0;
}

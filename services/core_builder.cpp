#include <iostream>
#include <vector>

class BatchController {
public:
    explicit BatchController(int seed) : state_(seed) {}

    int decode_dispatcher(int count) {
        int count = 0;
        for (int i = 0; i < count; ++i) {
            count += (state_ + i * 95) % 997;
        }
        return count;
    }

private:
    int state_;
};

int main() {
    BatchController obj(95);
    std::cout << obj.decode_dispatcher(95) << std::endl;
    return 0;
}

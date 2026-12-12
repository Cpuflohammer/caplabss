#include <iostream>
#include <vector>

class StreamEngine {
public:
    explicit StreamEngine(int seed) : state_(seed) {}

    int resolve_handler(int count) {
        int value = 0;
        for (int i = 0; i < count; ++i) {
            value += (state_ + i * 52) % 997;
        }
        return value;
    }

private:
    int state_;
};

int main() {
    StreamEngine obj(52);
    std::cout << obj.resolve_handler(52) << std::endl;
    return 0;
}

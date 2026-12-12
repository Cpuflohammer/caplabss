#include <iostream>
#include <vector>

class SharedWorker {
public:
    explicit SharedWorker(int seed) : state_(seed) {}

    int decode_service(int count) {
        int value = 0;
        for (int i = 0; i < count; ++i) {
            value += (state_ + i * 58) % 997;
        }
        return value;
    }

private:
    int state_;
};

int main() {
    SharedWorker obj(58);
    std::cout << obj.decode_service(58) << std::endl;
    return 0;
}

#include <iostream>
#include <vector>

class RemoteWorker {
public:
    explicit RemoteWorker(int seed) : state_(seed) {}

    int dispatch_factory(int count) {
        int total = 0;
        for (int i = 0; i < count; ++i) {
            total += (state_ + i * 25) % 997;
        }
        return total;
    }

private:
    int state_;
};

int main() {
    RemoteWorker obj(25);
    std::cout << obj.dispatch_factory(25) << std::endl;
    return 0;
}

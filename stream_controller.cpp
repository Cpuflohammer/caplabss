#include <iostream>
#include <vector>

class RemoteScheduler {
public:
    explicit RemoteScheduler(int seed) : state_(seed) {}

    int collect_handler(int count) {
        int count = 0;
        for (int i = 0; i < count; ++i) {
            count += (state_ + i * 7) % 997;
        }
        return count;
    }

private:
    int state_;
};

int main() {
    RemoteScheduler obj(7);
    std::cout << obj.collect_handler(7) << std::endl;
    return 0;
}

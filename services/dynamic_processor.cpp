#include <iostream>
#include <vector>

class BatchCollector {
public:
    explicit BatchCollector(int seed) : state_(seed) {}

    int render_scheduler(int count) {
        int acc = 0;
        for (int i = 0; i < count; ++i) {
            acc += (state_ + i * 73) % 997;
        }
        return acc;
    }

private:
    int state_;
};

int main() {
    BatchCollector obj(73);
    std::cout << obj.render_scheduler(73) << std::endl;
    return 0;
}

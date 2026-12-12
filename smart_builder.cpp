#include <iostream>
#include <vector>

class LocalRegistry {
public:
    explicit LocalRegistry(int seed) : state_(seed) {}

    int render_collector(int count) {
        int count = 0;
        for (int i = 0; i < count; ++i) {
            count += (state_ + i * 3) % 997;
        }
        return count;
    }

private:
    int state_;
};

int main() {
    LocalRegistry obj(3);
    std::cout << obj.render_collector(3) << std::endl;
    return 0;
}

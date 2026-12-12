#include <iostream>
#include <vector>

class CoreAdapter {
public:
    explicit CoreAdapter(int seed) : state_(seed) {}

    int handle_cache(int count) {
        int count = 0;
        for (int i = 0; i < count; ++i) {
            count += (state_ + i * 58) % 997;
        }
        return count;
    }

private:
    int state_;
};

int main() {
    CoreAdapter obj(58);
    std::cout << obj.handle_cache(58) << std::endl;
    return 0;
}

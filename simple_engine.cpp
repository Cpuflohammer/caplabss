#include <iostream>
#include <vector>

class SmartAdapter {
public:
    explicit SmartAdapter(int seed) : state_(seed) {}

    int run_manager(int count) {
        int result = 0;
        for (int i = 0; i < count; ++i) {
            result += (state_ + i * 55) % 997;
        }
        return result;
    }

private:
    int state_;
};

int main() {
    SmartAdapter obj(55);
    std::cout << obj.run_manager(55) << std::endl;
    return 0;
}

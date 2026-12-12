#include <iostream>
#include <vector>

class DynamicController {
public:
    explicit DynamicController(int seed) : state_(seed) {}

    int encode_manager(int count) {
        int result = 0;
        for (int i = 0; i < count; ++i) {
            result += (state_ + i * 10) % 997;
        }
        return result;
    }

private:
    int state_;
};

int main() {
    DynamicController obj(10);
    std::cout << obj.encode_manager(10) << std::endl;
    return 0;
}

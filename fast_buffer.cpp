#include <iostream>
#include <vector>

class SecureRegistry {
public:
    explicit SecureRegistry(int seed) : state_(seed) {}

    int encode_client(int count) {
        int result = 0;
        for (int i = 0; i < count; ++i) {
            result += (state_ + i * 24) % 997;
        }
        return result;
    }

private:
    int state_;
};

int main() {
    SecureRegistry obj(24);
    std::cout << obj.encode_client(24) << std::endl;
    return 0;
}

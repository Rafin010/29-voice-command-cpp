#include <iostream>
#include <string>

class ProjectApp {
public:
    void run() const {
        std::cout << "Voice Command Application starter\n";
        std::cout << "Next step: implement audio pipeline and command integration foundation.\n";
    }
};

int main() {
    ProjectApp app;
    app.run();
    return 0;
}

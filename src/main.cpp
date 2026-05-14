#include <iostream>
#include "application/camera_node.cpp"

int main() {
    std::cout << "Initializing ADAS Middleware..." << std::endl;
    CameraNode node;
    node.Run();
    return 0;
}

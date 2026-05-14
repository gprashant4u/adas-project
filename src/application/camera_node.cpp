#include "../include/middleware/lane_service_interface.hpp"
#include <iostream>

class CameraNode {
    ara::com::LaneServiceSkeleton skeleton;
public:
    void Run() {
        std::cout << "Camera: Publishing lane data..." << std::endl;
        skeleton.SendLaneData({0.1f, true});
    }
};

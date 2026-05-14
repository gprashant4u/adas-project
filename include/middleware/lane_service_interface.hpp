#pragma once
#include <string>

namespace ara::com {
    struct LaneData {
        float offset;
        bool detected;
    };

    class LaneServiceSkeleton {
    public:
        void SendLaneData(LaneData data) {
            // Logic for serializing to DDS or SOME/IP would go here
        }
    };

    class LaneServiceProxy {
    public:
        LaneData ReceiveLaneData() {
            return {0.5f, true};
        }
    };
}

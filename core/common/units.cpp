#include "offbeat/units.hpp"

namespace offbeat {

    double pace_sec_per_mile(double speed_mps) {
        if (speed_mps < 0.5) {
            return 0.0;
        }
        return kMetersPerMile / speed_mps;
    }

}  // namespace offbeat
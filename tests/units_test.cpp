#include <gtest/gtest.h>
#include "offbeat/units.hpp"

TEST(Units, TenMphIsSixMinuteMile) {
    // 10 mph is exactly 4.4704 m/s, which is a 6:00/mile (360 s) pace.
    EXPECT_NEAR(offbeat::pace_sec_per_mile(4.4704), 360.0, 1e-6);
}

TEST(Units, StandingStillHasNoPace) {
    // Below the moving threshold, the function returns 0.0 to mean "no pace".
    EXPECT_DOUBLE_EQ(offbeat::pace_sec_per_mile(0.0), 0.0);
}
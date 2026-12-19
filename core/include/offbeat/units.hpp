#pragma once

namespace offbeat {

	constexpr double kMetersPerMile = 1609.344;

	// Speed in m/s -> pace in seconds per mile.
	// Returns 0.0 when speed is too low to count as moving.
	double pace_sec_per_mile(double speed_mps);

}  // namespace offbeat
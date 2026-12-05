#pragma once

#include <algorithm>
#include <cstdint>

// When to retry a lookup by name that hasn't resolved yet. Such a lookup walks
// the whole object table, so misses back off and no two share a frame.
// No SDK includes: tests/cdo_retry_test.cpp builds this without the game.
namespace BetterCheats
{
	// The wait after the first miss, and the longest one the doubling reaches.
	constexpr float kCdoRetryInterval    = 5.0f;
	constexpr float kCdoRetryMaxInterval = 30.0f;

	// Shared by every lookup. Game thread only.
	struct CdoLookupGate
	{
		uint64_t frame     = 1;   // advanced once per engine tick
		uint64_t usedFrame = 0;   // the last frame a lookup ran in
		uint32_t world     = 0;   // advanced when a world begins
	};
	inline CdoLookupGate g_cdoLookupGate;

	// One per lookup.
	struct CdoRetry
	{
		float    cooldown = 0.0f;
		float    interval = 0.0f;
		uint32_t world    = 0;

		// Due again straight away, from the shortest wait.
		void Reset() { *this = {}; }

		// Counts down and says whether to look up now. A new world loads new
		// classes, so it starts the backoff over. A lookup that comes due in a
		// frame another one used stays due for the next.
		bool Due(float deltaSeconds, CdoLookupGate& gate = g_cdoLookupGate)
		{
			if (world != gate.world)
			{
				Reset();
				world = gate.world;
			}
			cooldown -= deltaSeconds;
			if (cooldown > 0.0f || gate.usedFrame == gate.frame)
				return false;

			gate.usedFrame = gate.frame;
			interval = interval > 0.0f ? (std::min)(interval * 2.0f, kCdoRetryMaxInterval) : kCdoRetryInterval;
			cooldown = interval;
			return true;
		}
	};
}

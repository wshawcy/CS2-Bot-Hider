#pragma once

#include <cstdint>

class INetworkStringTableContainer;

namespace cs2bh::avatar {

// Sets the network string-table interface used for avatar overrides
void SetStringTableContainer(INetworkStringTableContainer* container);

// Resets all per-slot avatar bookkeeping and published states
void ResetRuntime();

// Apply pending avatars on the game thread.
void ProcessOverrides();

// Publish an avatar for an arbitrary SteamID (platform profile avatars).
// Returns 1 on success, 0 when unchanged, negative on failure.
int PublishSteamIdOverride(uint64_t steamId, const unsigned char* data, int length);

// Remove a previously published SteamID avatar.
int ClearSteamIdOverride(uint64_t steamId);

} // namespace cs2bh::avatar

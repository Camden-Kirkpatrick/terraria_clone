#pragma once
#include <cstdint>
#include <unordered_map>

constexpr static std::uint64_t PLAYER_ID = 1;

struct EntityIdHolder
{
	std::uint64_t idCounter = 2;

	std::uint64_t getEntityIdAndIncrement();
};
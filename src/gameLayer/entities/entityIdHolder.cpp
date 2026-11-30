#include "entityIdHolder.hpp"
#include "../../platform/asserts.hpp"

std::uint64_t EntityIdHolder::getEntityIdAndIncrement()
{
	std::uint64_t id = idCounter;
	idCounter++;

	permaAssertComment(id < UINT64_MAX - 1, "We ran out of ids somehow...");

	return id;
}
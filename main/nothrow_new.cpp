#include <cstdlib>
#include <new>

// With C++ exceptions disabled, libstdc++'s nothrow operator new calls the throwing
// operator new, whose bad_alloc aborts the firmware instead of returning nullptr.
// These replacements honour the nothrow contract so callers can handle exhaustion.
void *operator new(std::size_t size, const std::nothrow_t &) noexcept
{
    return std::malloc(size == 0 ? 1 : size);
}

void *operator new[](std::size_t size, const std::nothrow_t &) noexcept
{
    return std::malloc(size == 0 ? 1 : size);
}

#pragma once
#include <cstdint>

namespace larp {

struct VramPoolSample {
    std::uint32_t texture_mb;
    std::uint32_t geometry_mb;
    std::uint32_t rt_mb;
    std::uint32_t budget_mb;
};

bool within_safe_headroom(const VramPoolSample& sample) noexcept;

}  // namespace larp

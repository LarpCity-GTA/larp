#include "heap_telemetry.hpp"

namespace larp {

bool within_safe_headroom(const VramPoolSample& sample) noexcept {
    const std::uint32_t used = sample.texture_mb + sample.geometry_mb + sample.rt_mb;
    return used + 512 <= sample.budget_mb;
}

}  // namespace larp

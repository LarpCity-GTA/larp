#include <cstdint>

namespace larp {

std::uint32_t estimate_pipeline_buckets(std::uint32_t pipeline_count) noexcept {
    return (pipeline_count + 255U) / 256U;
}

}  // namespace larp

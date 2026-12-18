#include <string_view>

namespace larp {

std::string_view default_upscaler_for_vendor(std::string_view vendor) noexcept {
    if (vendor == "NVIDIA") return "DLSS";
    if (vendor == "AMD") return "FSR";
    return "XeSS";
}

}  // namespace larp

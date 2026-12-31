#include "Global.h"

// BDS 26.60 no longer exports these symbols from the server binary; the headers still declare them,
// so the definitions live here instead of coming out of the archives. ItemDescriptorCount and
// StaticOptimizedString add no members of their own, which makes the constructors below complete.

ItemDescriptorCount::ItemDescriptorCount() : mStackSize(0) {}

namespace Bedrock {
StaticOptimizedString::StaticOptimizedString() : mData{} {}
} // namespace Bedrock

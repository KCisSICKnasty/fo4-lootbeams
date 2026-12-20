#pragma once
#include "core.hpp"

namespace lootbeams {
// Store indices only. Owning scene pointers stay in the task's sample array.
class FrameIndex {
    struct Entry {
        Key key;
        unsigned index;
    };
    std::array<Entry, maxCandidates> entries{};
    unsigned count = 0;

  public:
    template <class T> explicit FrameIndex(std::span<T> samples) {
        for (auto& sample : samples) {
            if (count == entries.size()) {
                break;
            }
            entries[count] = {sample.key, count};
            ++count;
        }
        std::sort(entries.begin(), entries.begin() + count, [](auto a, auto b) { return a.key < b.key; });
    }
    std::optional<unsigned> find(Key key) const {
        auto end = entries.begin() + count;
        auto it = std::lower_bound(entries.begin(), end, key, [](auto e, Key k) { return e.key < k; });
        if (it == end || it->key != key) {
            return {};
        }
        return it->index;
    }
};

struct LightPlan {
    struct Entry {
        Priority rank;
        unsigned index;
    };
    std::array<Entry, maxCandidates> entries{};
    unsigned count = 0;
    void add(Candidate c, unsigned index, float limit) {
        if (!c.key || !std::isfinite(c.distance) || c.distance < 0 || !(c.distance < limit) ||
            !std::isfinite(limit) || static_cast<unsigned>(c.tier) >= styles.size() ||
            count == entries.size()) {
            return;
        }
        entries[count++] = {priority(c, limit, true), index};
    }
    std::span<const Entry> select(unsigned limit) {
        auto end = entries.begin() + std::min(limit, count);
        std::partial_sort(entries.begin(), end, entries.begin() + count,
                          [](const Entry& a, const Entry& b) { return a.rank < b.rank; });
        return {entries.begin(), end};
    }
};
} // namespace lootbeams

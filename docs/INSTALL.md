# Loot Beams 1.0.1

Requires Fallout 4 AE 1.11.240, the matching F4SE build, and Address Library. MCM is optional.

## Installation

1. Back up your save and previous mod package before upgrading.
2. Install the entire package with Data as the content root. Replace older files, including the ESP, meshes, materials, textures, and MCM defaults.
3. Enable LootBeams.esp (ESL flagged) and launch Fallout 4 through F4SE.

Keep your personal Data/MCM/Settings/LootBeams.ini. It overrides Data/F4SE/Plugins/LootBeams.ini, which overrides MCM defaults. Changes take effect when you close the pause menu. Restart the game after changing render-synchronized follow.

## Performance

Start with Balanced, 1800 draw distance, 32 beams, four lights, and particles off. For busy areas on Steam Deck, try Performance, 16 beams, and two lights.

Full detail keeps all layers in range. Balanced removes the halo and particles at about 35% of draw distance and the glow at 65%. Performance uses 25% and 48%. Moving loot keeps mesh tracking in every mode.

Each rarity has eight beam slots, with up to 40 beams overall. The light limit is 64. Reduce it if lights flicker, or set it to zero to keep only beams.

## Loot filters

Weapons are enabled by default. You can also show loose armor, ammunition, and valuables. For these items, the base price per item sets rarity. Uncommon starts at 50 caps, rare at 250, and epic at 1000. Active legendary attachments take priority.

To exclude base items, set sBlacklist under [Main] in Data/F4SE/Plugins/LootBeams.ini. For example, sBlacklist=MyMod.esp|000801,FE123AAA. Plugin-relative IDs survive load order changes.

With Loot Shine compatibility enabled and LootShine loaded, Loot Beams leaves legendary lighting and sounds to Loot Shine. Beams remain visible.

## Enemy weapon drops

This experimental option changes inventories and runs independently of the visual settings. Leave it off for visual effects only. Test on a separate save before enabling it in regular play. Set iDropImpulse to 0 to disable the toss.

To roll back, restore the previous package and your backup save.

# Research references
- F4SE PapyrusInstanceData.cpp: https://github.com/ianpatt/f4se/blob/master/f4se/PapyrusInstanceData.cpp — instance vs base data and numeric properties. The scanner avoids the mutating clone fallback.
- Pinned CommonLibF4: https://github.com/libxse/commonlibf4/tree/7c8c6f8a349ac85abf6fc8a7e5a71732d9339954 — TESObjectWEAP, ExtraInstanceData, BGSMod, F4SE interfaces; build pin matches Loot Shine.
- https://github.com/Zzyxz/RobCo-Patcher/blob/main/gameforms.cpp — vanilla weapon type keyword examples.
- https://blstats.com/gbx_forum/t/1172637.html — BL2 rarity colors and expansion-specific tiers. The six-tier palette is an adaptation; special tier stays off by default.
- Sibling Loot Shine repository: world scanner, handle resolution, ap_Legendary slot lookup, existing point-light experiment. Native adapter written separately; no copied assets.

## Rarity scoring

The plugin compares weapon stats within each category using base forms from the active load order. Damage excludes player perks. Stat improvements approximate functional upgrades, so utility-only attachments may have no effect on the score. Legendary detection checks active attachments in the `ap_Legendary` slot. Scripted effects on custom slots may be missed.

The [historical notes](history/) cover earlier prototypes and retired rendering paths.

# Enemy weapon drops

Enable **Enemy weapon drops** in MCM or set `bDropEnemyWeapons=1` under `[DeathDrops]`. This experimental option changes inventories. Use a separate save.

After a nearby hostile actor dies, the plugin waits one second for normal death handling. It asks the engine to drop eligible weapon stacks still on the body. Armor, ammo, and quest-protected weapons stay on the corpse. Existing corpses are skipped.

The plugin checks the base item, inventory count, and active attachments. A mismatch stops processing that corpse. Custom names and scripted effects still need in-game verification.

Set `iDropImpulse=0` to disable the toss while keeping drops enabled.

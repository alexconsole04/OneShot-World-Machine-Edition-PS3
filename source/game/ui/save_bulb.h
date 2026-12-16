// save_bulb.h - MasterSaveManager's light bulb: the spinning bulb in the
// bottom right corner while save files are being written, held for a moment
// afterwards and then faded out.
#pragma once
#include "../../engine/types.h"

namespace save_bulb {
void update();                 // every frame (MasterSaveManager.Update)
// Last thing on the screen (Game1.Draw). `space`: the size of the drawing
// space in use (the boot screen's or the desktop's); this begins it itself.
void draw(Vec2 space);
} // namespace save_bulb

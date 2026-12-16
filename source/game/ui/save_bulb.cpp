// save_bulb.cpp - see save_bulb.h. Port of MasterSaveManager.Update/Draw and
// SpinningBulbIcon (the same bulb as the boot screen's autosave notice).
#include "save_bulb.h"
#include "../../engine/gm.h"
#include "../../platform/sys.h"
#include <algorithm>
#include <math.h>

namespace save_bulb {

static int frameTimer, frameIndex, lightCycle;
static uint8_t lightOpacity = 128;
static int fadeTime;      // bulbFadeTime: 90 while writing, then counts down
static uint8_t alpha;     // bulbAlpha

void update() {
	// SpinningBulbIcon.Update: 24 frames, 3 ticks each; the glow pulses once a second.
	if (++frameTimer >= 3) {
		frameTimer = 0;
		if (++frameIndex >= 24) frameIndex = 0;
	}
	if (++lightCycle >= 60) lightCycle = 0;
	double k = (sin(lightCycle / 60.0f * 3.141592653589793 * 2.0) + 1.0) / 2.0;
	lightOpacity = (uint8_t)(128.0 + 127.0 * k);

	if (sys::save_writing()) fadeTime = 90;
	else if (fadeTime > 0) fadeTime--;
	alpha = (uint8_t)(std::min(fadeTime, 60) * 255 / 60);
}

void draw(Vec2 space) {
	if (alpha == 0) return;
	const gfx::Texture *t = gm::texture("the_world_machine/bulb_anim_24", gm::TheWorldMachine);
	const gfx::Texture *lm = gm::texture("the_world_machine/bulb_anim_24_lightmap", gm::TheWorldMachine);
	if (!t) return;
	gm::begin_space(space);
	// DrawScreenSize / 2 - 48 - 20, at scale 2: 40 screen pixels in from the corner.
	Vec2 pos(space.x / 2 - 48 - 20, space.y / 2 - 48 - 20);
	Rect r(48 * (frameIndex % 5), 48 * (frameIndex / 5), 48, 48);
	float a = alpha / 255.0f;
	gm::blit(t, pos + Vec2(1, 1), r, a, 0, gfx::Blend::Normal, 2, GameTone(), 0, 0, 0);   // shadow
	gm::blit(t, pos, r, a, 0, gfx::Blend::Normal, 2);
	if (lm) gm::blit(lm, pos, r, (lightOpacity * alpha / 255) / 255.0f, 0, gfx::Blend::Additive, 2);
	gm::end_space();
}

} // namespace save_bulb

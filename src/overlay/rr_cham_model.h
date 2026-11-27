#ifndef RR_CHAM_MODEL_H
#define RR_CHAM_MODEL_H

#include "rr_cham_types.h"
#include "rr_los.h"

// Maximum skeleton bones for a character
#define RR_SKELETON_BONE_COUNT 14

// Skeleton bone indices
typedef enum {
    RR_SKEL_HEAD = 0,
    RR_SKEL_NECK,
    RR_SKEL_LEFT_SHOULDER,
    RR_SKEL_LEFT_ELBOW,
    RR_SKEL_LEFT_HAND,
    RR_SKEL_RIGHT_SHOULDER,
    RR_SKEL_RIGHT_ELBOW,
    RR_SKEL_RIGHT_HAND,
    RR_SKEL_CHEST,
    RR_SKEL_PELVIS,
    RR_SKEL_LEFT_KNEE,
    RR_SKEL_LEFT_FOOT,
    RR_SKEL_RIGHT_KNEE,
    RR_SKEL_RIGHT_FOOT,
} RRSkeletonBone;

// Skeleton line data for rendering
typedef struct {
    vec3 start;
    vec3 end;
    color color;
    float thickness;
} RR_SkeletonLine;

// Initialize skeleton data from battle character model
// Returns number of skeleton lines filled
int rr_skeleton_init(const BattleCharacterModel* char_model, vec3* positions, int pos_count, RR_SkeletonLine* lines, int max_lines);

// Render skeleton lines using the overlay context
void rr_skeleton_render(const RR_SkeletonLine* lines, int line_count, const OverlayContext* ctx);

#endif // RR_CHAM_MODEL_H
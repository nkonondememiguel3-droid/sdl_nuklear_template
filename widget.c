#include <SDL3/SDL.h>

#include <stdbool.h>

#include "widget.h"

#define NK_INCLUDE_STANDARD_IO
#define NK_INCLUDE_FONT_BAKING
#define NK_INCLUDE_DEFAULT_FONT
#define NK_INCLUDE_COMMAND_USERDATA
#define NK_INCLUDE_VERTEX_BUFFER_OUTPUT

#include "nuklear.h"
#include "nuklear_sdl3_renderer.h"

bool hello_world(struct nk_context *ctx) {
  if (nk_begin(ctx, "Template", nk_rect(50, 50, 220, 120),
               NK_WINDOW_BORDER | NK_WINDOW_TITLE | NK_WINDOW_CLOSABLE |
                   NK_WINDOW_MOVABLE)) {
    nk_layout_row_dynamic(ctx, 30, 1);
    nk_label(ctx, "Hello, Nuklear + SDL3!", NK_TEXT_CENTERED);
  }
  nk_end(ctx);

  return !nk_window_is_hidden(ctx, "Template");
}

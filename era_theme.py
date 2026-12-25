"""era_theme.py - the 1960s look for ERAs: walnut and cream, chrome trim, op-art and psychedelic poster colour."""
import math
import numpy as np
from PIL import Image, ImageDraw, ImageFilter

THEME = {
    "decade": "1960s", "short": "'60s", "code_digit": "60", "pedal_tag": "MADE IN THE '60s",
    "fonts": {"logo": "Fascinate-Regular.ttf", "title": "Righteous-Regular.ttf", "label": "Oswald-VF.ttf",
              "brand": "Righteous-Regular.ttf"},
    "panel": {"style": "wood", "base": (150, 92, 52), "trim": (226, 214, 190), "header_text": (250, 236, 206),
              "well": (30, 20, 14, 238), "well_rim": (255, 230, 190, 60), "well_line": (226, 190, 120, 120)},
    "colours": {"input": (232, 190, 70), "pitch": (150, 96, 220), "dist": (240, 118, 32), "delay": (236, 234, 226),
                "mod": (92, 176, 232), "amp": (236, 84, 60), "cab": (96, 206, 130), "dyn": (52, 102, 214),
                "reverb": (60, 190, 190), "master": (255, 176, 66)},
    "amp_tolex": (60, 50, 44), "amp_grille": (196, 172, 128), "amp_piping": (230, 220, 200), "amp_panel": (200, 170, 100),
    "amp_knob": (236, 226, 200), "amp_label": (40, 28, 16), "amp_logo": (250, 236, 200), "cab_cloth": (190, 160, 110),
    "cab_speakers": 2,
    "strip_face": (176, 178, 184), "strip_knob": (40, 40, 44), "strip_text": (30, 30, 34), "strip_name": "VALVE CHANNEL",
    "tape_face": (190, 186, 176), "tape_reel": (200, 200, 206), "tape_text": (40, 36, 30), "tape_name": "TWO-TRACK",
    "kit": {"accent": "ffffb347", "background": "ff0d0b0a", "text": "fff6efe2", "muted": "ffd9cdb8"},
}

POSTER = [(255, 120, 40), (255, 70, 140), (150, 80, 220), (40, 190, 200), (250, 210, 60)]


def panel_motif(img, page, A):
    """A cream band with op-art rings along the panel's bottom edge (between the rows)."""
    W, H = A.W, A.H
    c = A.Cairo(W, H); cr = c.ctx
    # Thin cream pinstripes in the gaps between rows (like an amp's panel piping).
    for y in (172, 323, 474):
        c.rgba((240, 226, 196, 120)); cr.rectangle(20, y, 600, 2); cr.fill()
    img.alpha_composite(c.image())


def right_motif(img, page, A):
    """Black, with faint concentric op-art rings behind the device."""
    W, H = A.W, A.H
    c = A.Cairo(W, H); cr = c.ctx
    for r in range(40, 700, 26):
        c.rgba((255, 255, 255, 9)); cr.set_line_width(10); cr.arc(960, 314, r, 0, 2 * math.pi); cr.stroke()
    img.alpha_composite(c.image())


def main_background(img, A):
    W, H = A.W, A.H
    yy, xx = np.mgrid[0:H, 0:W].astype(np.float32)
    # Psychedelic poster: swirling bands of colour radiating from the logo, darkened toward the controls.
    cx, cy = W / 2, 92
    ang = np.arctan2(yy - cy, xx - cx)
    rad = np.hypot(xx - cx, (yy - cy) * 1.6)
    t = (ang / (2 * math.pi) * 14 + rad * 0.006 + 0.3 * np.sin(rad * 0.02)) % 1.0
    idx = (t * len(POSTER)).astype(int) % len(POSTER)
    pal = np.array(POSTER, np.float32)
    rgb = pal[idx]
    fade = np.clip(1.15 - yy / 230.0, 0.12, 1.0)
    rgb = rgb * fade[..., None] + np.array((22, 14, 10), np.float32) * (1 - fade[..., None])
    img.alpha_composite(A.to_img(rgb))
    # Walnut strip behind the switches.
    wood = A.to_img(A.panel_texture("wood", 4))
    m = A.rounded_mask(W, H, (8, 180, W - 16, H - 188), 18)
    img.paste(wood, (0, 0), m)
    c = A.Cairo(W, H); cr = c.ctx
    c.rgba((226, 214, 190, 255)); cr.set_line_width(4); A.rr(cr, 10, 182, W - 20, H - 192, 17); cr.stroke()
    img.alpha_composite(c.image())


def main_logo(img, A):
    W, H = A.W, A.H
    # Cream lozenge behind the logo.
    c = A.Cairo(W, H); cr = c.ctx
    c.rgba((0, 0, 0, 120)); A.rr(cr, 300, 18, 680, 150, 75); cr.fill()
    c.rgba((246, 234, 208, 255)); A.rr(cr, 292, 12, 680, 150, 75); cr.fill()
    c.rgba((40, 24, 14, 255)); cr.set_line_width(5); A.rr(cr, 300, 20, 664, 134, 67); cr.stroke()
    img.alpha_composite(c.image())
    f = A.font("Fascinate-Regular.ttf", 104)
    img.alpha_composite(A.text_layer(W, H, (568, 92), "ERAs", f, (40, 24, 14, 255), "mm"))
    img.alpha_composite(A.text_layer(W, H, (562, 86), "ERAs", f, (230, 70, 40, 255), "mm"))
    g = A.font("Righteous-Regular.ttf", 58)
    img.alpha_composite(A.text_layer(W, H, (846, 94), "1960s", g, (40, 24, 14, 255), "mm"))
    img.alpha_composite(A.text_layer(W, H, (843, 91), "1960s", g, (150, 80, 220, 255), "mm"))
    s = A.font("Righteous-Regular.ttf", 17)
    img.alpha_composite(A.text_layer(W, H, (632, 145), "ECHOSCAPE  ·  DECADE MULTI-FX", s, (60, 40, 24, 255), "mm"))

THEME["pedal_style"] = "cartoon"

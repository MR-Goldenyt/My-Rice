static const char norm_fg[] = "#b4c4d8";
static const char norm_bg[] = "#0f0c14";
static const char norm_border[] = "#7d8997";

static const char sel_fg[] = "#b4c4d8";
static const char sel_bg[] = "#3E5881";
static const char sel_border[] = "#b4c4d8";

static const char urg_fg[] = "#b4c4d8";
static const char urg_bg[] = "#494D70";
static const char urg_border[] = "#494D70";

static const char *colors[][3]      = {
    /*               fg           bg         border                         */
    [SchemeNorm] = { norm_fg,     norm_bg,   norm_border }, // unfocused wins
    [SchemeSel]  = { sel_fg,      sel_bg,    sel_border },  // the focused win
    [SchemeUrg] =  { urg_fg,      urg_bg,    urg_border },
};

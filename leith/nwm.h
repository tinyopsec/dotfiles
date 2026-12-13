#define MODKEY Mod4Mask

/*
 * Compile-time config. Set to 0 to drop code/data; recompile after
 * changes, this is not runtime config.
 *
 * NWM_WITH_BORDERS: border width 0, no colors; old width restored on exit.
 * NWM_WITH_GAPS:    no gappx, zero gaps.
 * NWM_WITH_PERTAG:  no per-tag layout/master state.
 */
#define NWM_WITH_BORDERS 1
#define NWM_WITH_GAPS    1
#define NWM_WITH_PERTAG  1

/*
 * Motion throttle during move/resize, ms. 0 disables it; lower is
 * smoother, higher saves X traffic.
 */
#define MOTION_THROTTLE_MS 0

#define TAGKEYS(KEY,TAG) \
	{ MODKEY,              KEY, view,      {.ui = 1u << (TAG)} }, \
	{ MODKEY|ControlMask,  KEY, toggleview,{.ui = 1u << (TAG)} }, \
	{ MODKEY|ShiftMask,    KEY, tag,       {.ui = 1u << (TAG)} }, \
	{ MODKEY|ControlMask|ShiftMask, KEY, toggletag, {.ui = 1u << (TAG)} },

#if NWM_WITH_BORDERS
/* Frame layers, outside in. Layer widths must sum to borderpx. */
static const unsigned int borderpx       = 7;
static const unsigned int brd_contour_px = 1;
static const unsigned int brd_bevel_px   = 1;
static const unsigned int brd_wood_px    = 4;
static const unsigned int brd_thread_px  = 1;
static const unsigned int brd_corner_len = 14;
static const unsigned int brd_corner_px  = 2;
static const unsigned int brd_corner_off = 1; /* vertex offset from outer edge */
static const char col_contour[]          = "#171312";
static const char col_bevel_slt[]        = "#d3c8c0";
static const char col_bevel_srb[]        = "#847976";
static const char col_bevel_nlt[]        = "#a8a5ad";
static const char col_bevel_nrb[]        = "#5b5456";
static const char col_wood[]             = "#2d2626";
static const char col_thread_sel[]       = "#eedcc0";
static const char col_thread_norm[]      = "#5b5456";
static const char col_thread_urg[]       = "#c47f50";
static const char col_corner[]           = "#bfac9c";
#endif

#if NWM_WITH_GAPS
static const unsigned int gappx         = 6;
#endif

static const unsigned int snap          = 16;
static const int          attachbottom  = 0;
static const int          focusonopen   = 1;
static const float        mfact         = 0.5f;
static const int          nmaster       = 1;

static const char *tags[] = {
	"I", "II", "III", "IV", "V", "VI", "VII", "VIII", "IX"
};

static const L layouts[] = {
	{ tile    }, /* tiling   */
	{ NULL    }, /* floating */
	{ monocle }, /* monocle  */
};

static const char *termcmd[]  = { "st", NULL };
static const char *dmenucmd[] = { "dmenu_run", NULL };
static const char *alsamixercmd[] = { "st", "-e", "alsamixer", NULL };

static const Rule rules[] = {
	/* class     instance  title  tags  isfloating */
	{ "Gimp",    NULL,     NULL,  0,    1 },
	{ "MPlayer", NULL,     NULL,  0,    1 },
};

static const K keys[] = {
	{ MODKEY,              XK_Return, spawn,        {.v = termcmd} },
	{ MODKEY,              XK_d,      spawn,        {.v = dmenucmd} },
	{ MODKEY,              XK_v,      spawn,        {.v = alsamixercmd} },
	{ MODKEY,              XK_q,      killclient,   {0} },
	{ MODKEY|ShiftMask,    XK_e,      quit,         {0} },
	{ MODKEY,              XK_j,      focusnext,    {.i = +1} },
	{ MODKEY,              XK_k,      focusnext,    {.i = -1} },
	{ MODKEY,              XK_i,      incnmaster,   {.i = +1} },
	{ MODKEY,              XK_o,      incnmaster,   {.i = -1} },
	{ MODKEY,              XK_h,      setmasterfact,{.f = -0.05} },
	{ MODKEY,              XK_l,      setmasterfact,{.f = +0.05} },
	{ MODKEY,              XK_space,  zoom,         {0} },
	{ MODKEY,              XK_Tab,    view,         {0} },
	{ MODKEY,              XK_t,      setlayout,    {.v = &layouts[0]} },
	{ MODKEY,              XK_f,      setlayout,    {.v = &layouts[1]} },
	{ MODKEY,              XK_m,      setlayout,    {.v = &layouts[2]} },
	{ MODKEY,              XK_F11,    togglefullscreen, {0} },
	{ MODKEY|ShiftMask,    XK_space,  togglefloating,   {0} },
	{ MODKEY,              XK_0,      view,         {.ui = ~0u} },
	{ MODKEY|ShiftMask,    XK_0,      tag,          {.ui = ~0u} },
	TAGKEYS(XK_1,0)
	TAGKEYS(XK_2,1)
	TAGKEYS(XK_3,2)
	TAGKEYS(XK_4,3)
	TAGKEYS(XK_5,4)
	TAGKEYS(XK_6,5)
	TAGKEYS(XK_7,6)
	TAGKEYS(XK_8,7)
	TAGKEYS(XK_9,8)
};

static const B buttons[] = {
	{ ClkClientWin, MODKEY, Button1, movemouse,     {0} },
	{ ClkClientWin, MODKEY, Button2, togglefloating,{0} },
	{ ClkClientWin, MODKEY, Button3, resizemouse,   {0} },
};

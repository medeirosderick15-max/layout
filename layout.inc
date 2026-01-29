new 
    PlayerText: tRoleta_Wonder[MAX_PLAYERS][74];

stock On_TextdrawCriarRoleta(playerid) {
    tRoleta_Wonder[playerid][0] = CreatePlayerTextDraw(playerid, 222.000, 153.000, "LD_SPAC:white");
    PlayerTextDrawTextSize(playerid, tRoleta_Wonder[playerid][0], 205.000, 186.000);
    PlayerTextDrawAlignment(playerid, tRoleta_Wonder[playerid][0], TEXT_DRAW_ALIGN_LEFT);
    PlayerTextDrawColour(playerid, tRoleta_Wonder[playerid][0], 320017407);
    PlayerTextDrawSetShadow(playerid, tRoleta_Wonder[playerid][0], 0);
    PlayerTextDrawSetOutline(playerid, tRoleta_Wonder[playerid][0], 0);
    PlayerTextDrawBackgroundColour(playerid, tRoleta_Wonder[playerid][0], 255);
    PlayerTextDrawFont(playerid, tRoleta_Wonder[playerid][0], TEXT_DRAW_FONT_SPRITE_DRAW);
    PlayerTextDrawSetProportional(playerid, tRoleta_Wonder[playerid][0], true);

    tRoleta_Wonder[playerid][1] = CreatePlayerTextDraw(playerid, 371.000, 157.000, "");
    PlayerTextDrawLetterSize(playerid, tRoleta_Wonder[playerid][1], 0.230, 1.199);
    PlayerTextDrawAlignment(playerid, tRoleta_Wonder[playerid][1], TEXT_DRAW_ALIGN_LEFT);
    PlayerTextDrawColour(playerid, tRoleta_Wonder[playerid][1], -1);
    PlayerTextDrawSetShadow(playerid, tRoleta_Wonder[playerid][1], 0);
    PlayerTextDrawSetOutline(playerid, tRoleta_Wonder[playerid][1], 0);
    PlayerTextDrawBackgroundColour(playerid, tRoleta_Wonder[playerid][1], 150);
    PlayerTextDrawFont(playerid, tRoleta_Wonder[playerid][1], TEXT_DRAW_FONT_1);
    PlayerTextDrawSetProportional(playerid, tRoleta_Wonder[playerid][1], true);

    tRoleta_Wonder[playerid][2] = CreatePlayerTextDraw(playerid, 387.000, 166.000, "Wonder RPG");
    PlayerTextDrawLetterSize(playerid, tRoleta_Wonder[playerid][2], 0.180, 0.899);
    PlayerTextDrawAlignment(playerid, tRoleta_Wonder[playerid][2], TEXT_DRAW_ALIGN_LEFT);
    PlayerTextDrawColour(playerid, tRoleta_Wonder[playerid][2], 1768516095);
    PlayerTextDrawSetShadow(playerid, tRoleta_Wonder[playerid][2], 0);
    PlayerTextDrawSetOutline(playerid, tRoleta_Wonder[playerid][2], 0);
    PlayerTextDrawBackgroundColour(playerid, tRoleta_Wonder[playerid][2], 150);
    PlayerTextDrawFont(playerid, tRoleta_Wonder[playerid][2], TEXT_DRAW_FONT_1);
    PlayerTextDrawSetProportional(playerid, tRoleta_Wonder[playerid][2], true);

    tRoleta_Wonder[playerid][3] = CreatePlayerTextDraw(playerid, 225.399, 180.201, "LD_SPAC:white");
    PlayerTextDrawTextSize(playerid, tRoleta_Wonder[playerid][3], 198.000, 138.000);
    PlayerTextDrawAlignment(playerid, tRoleta_Wonder[playerid][3], TEXT_DRAW_ALIGN_LEFT);
    PlayerTextDrawColour(playerid, tRoleta_Wonder[playerid][3], 488447487);
    PlayerTextDrawSetShadow(playerid, tRoleta_Wonder[playerid][3], 0);
    PlayerTextDrawSetOutline(playerid, tRoleta_Wonder[playerid][3], 0);
    PlayerTextDrawBackgroundColour(playerid, tRoleta_Wonder[playerid][3], 255);
    PlayerTextDrawFont(playerid, tRoleta_Wonder[playerid][3], TEXT_DRAW_FONT_SPRITE_DRAW);
    PlayerTextDrawSetProportional(playerid, tRoleta_Wonder[playerid][3], true);

    tRoleta_Wonder[playerid][4] = CreatePlayerTextDraw(playerid, 225.699, 322.000, "_");
    PlayerTextDrawTextSize(playerid, tRoleta_Wonder[playerid][4], 12.000, 15.000);
    PlayerTextDrawAlignment(playerid, tRoleta_Wonder[playerid][4], TEXT_DRAW_ALIGN_LEFT);
    PlayerTextDrawColour(playerid, tRoleta_Wonder[playerid][4], -1);
    PlayerTextDrawSetShadow(playerid, tRoleta_Wonder[playerid][4], 0);
    PlayerTextDrawSetOutline(playerid, tRoleta_Wonder[playerid][4], 0);
    PlayerTextDrawBackgroundColour(playerid, tRoleta_Wonder[playerid][4], 0);
    PlayerTextDrawFont(playerid, tRoleta_Wonder[playerid][4], TEXT_DRAW_FONT_MODEL_PREVIEW);
    PlayerTextDrawSetProportional(playerid, tRoleta_Wonder[playerid][4], false);
    PlayerTextDrawSetPreviewModel(playerid, tRoleta_Wonder[playerid][4], 1853);
    PlayerTextDrawSetPreviewRot(playerid, tRoleta_Wonder[playerid][4], -90.000, 0.000, 7.000, 1.000);
    PlayerTextDrawSetPreviewVehicleColours(playerid, tRoleta_Wonder[playerid][4], 0, 0);

    tRoleta_Wonder[playerid][5] = CreatePlayerTextDraw(playerid, 236.899, 326.300, "0");
    PlayerTextDrawLetterSize(playerid, tRoleta_Wonder[playerid][5], 0.140, 0.699);
    PlayerTextDrawAlignment(playerid, tRoleta_Wonder[playerid][5], TEXT_DRAW_ALIGN_LEFT);
    PlayerTextDrawColour(playerid, tRoleta_Wonder[playerid][5], -1);
    PlayerTextDrawSetShadow(playerid, tRoleta_Wonder[playerid][5], 0);
    PlayerTextDrawSetOutline(playerid, tRoleta_Wonder[playerid][5], 0);
    PlayerTextDrawBackgroundColour(playerid, tRoleta_Wonder[playerid][5], 150);
    PlayerTextDrawFont(playerid, tRoleta_Wonder[playerid][5], TEXT_DRAW_FONT_1);
    PlayerTextDrawSetProportional(playerid, tRoleta_Wonder[playerid][5], true);

    tRoleta_Wonder[playerid][6] = CreatePlayerTextDraw(playerid, 391.499, 321.800, "LD_SPAC:white");
    PlayerTextDrawTextSize(playerid, tRoleta_Wonder[playerid][6], 30.000, 14.000);
    PlayerTextDrawAlignment(playerid, tRoleta_Wonder[playerid][6], TEXT_DRAW_ALIGN_LEFT);
    PlayerTextDrawColour(playerid, tRoleta_Wonder[playerid][6], 488447487);
    PlayerTextDrawSetShadow(playerid, tRoleta_Wonder[playerid][6], 0);
    PlayerTextDrawSetOutline(playerid, tRoleta_Wonder[playerid][6], 0);
    PlayerTextDrawBackgroundColour(playerid, tRoleta_Wonder[playerid][6], 255);
    PlayerTextDrawFont(playerid, tRoleta_Wonder[playerid][6], TEXT_DRAW_FONT_SPRITE_DRAW);
    PlayerTextDrawSetProportional(playerid, tRoleta_Wonder[playerid][6], true);
    PlayerTextDrawSetSelectable(playerid, tRoleta_Wonder[playerid][6], true);

    tRoleta_Wonder[playerid][7] = CreatePlayerTextDraw(playerid, 401.000, 325.400, "Girar");
    PlayerTextDrawLetterSize(playerid, tRoleta_Wonder[playerid][7], 0.140, 0.699);
    PlayerTextDrawAlignment(playerid, tRoleta_Wonder[playerid][7], TEXT_DRAW_ALIGN_LEFT);
    PlayerTextDrawColour(playerid, tRoleta_Wonder[playerid][7], -1);
    PlayerTextDrawSetShadow(playerid, tRoleta_Wonder[playerid][7], 0);
    PlayerTextDrawSetOutline(playerid, tRoleta_Wonder[playerid][7], 0);
    PlayerTextDrawBackgroundColour(playerid, tRoleta_Wonder[playerid][7], 150);
    PlayerTextDrawFont(playerid, tRoleta_Wonder[playerid][7], TEXT_DRAW_FONT_1);
    PlayerTextDrawSetProportional(playerid, tRoleta_Wonder[playerid][7], true);

    tRoleta_Wonder[playerid][8] = CreatePlayerTextDraw(playerid, 304.399, 321.800, "LD_SPAC:white");
    PlayerTextDrawTextSize(playerid, tRoleta_Wonder[playerid][8], 12.000, 14.000);
    PlayerTextDrawAlignment(playerid, tRoleta_Wonder[playerid][8], TEXT_DRAW_ALIGN_LEFT);
    PlayerTextDrawColour(playerid, tRoleta_Wonder[playerid][8], 488447487);
    PlayerTextDrawSetShadow(playerid, tRoleta_Wonder[playerid][8], 0);
    PlayerTextDrawSetOutline(playerid, tRoleta_Wonder[playerid][8], 0);
    PlayerTextDrawBackgroundColour(playerid, tRoleta_Wonder[playerid][8], 255);
    PlayerTextDrawFont(playerid, tRoleta_Wonder[playerid][8], TEXT_DRAW_FONT_SPRITE_DRAW);
    PlayerTextDrawSetProportional(playerid, tRoleta_Wonder[playerid][8], true);
    PlayerTextDrawSetSelectable(playerid, tRoleta_Wonder[playerid][8], true);

    tRoleta_Wonder[playerid][9] = CreatePlayerTextDraw(playerid, 308.200, 324.200, "<");
    PlayerTextDrawLetterSize(playerid, tRoleta_Wonder[playerid][9], 0.150, 0.999);
    PlayerTextDrawAlignment(playerid, tRoleta_Wonder[playerid][9], TEXT_DRAW_ALIGN_LEFT);
    PlayerTextDrawColour(playerid, tRoleta_Wonder[playerid][9], -1);
    PlayerTextDrawSetShadow(playerid, tRoleta_Wonder[playerid][9], 0);
    PlayerTextDrawSetOutline(playerid, tRoleta_Wonder[playerid][9], 0);
    PlayerTextDrawBackgroundColour(playerid, tRoleta_Wonder[playerid][9], 150);
    PlayerTextDrawFont(playerid, tRoleta_Wonder[playerid][9], TEXT_DRAW_FONT_1);
    PlayerTextDrawSetProportional(playerid, tRoleta_Wonder[playerid][9], true);

    tRoleta_Wonder[playerid][10] = CreatePlayerTextDraw(playerid, 332.399, 321.800, "LD_SPAC:white");
    PlayerTextDrawTextSize(playerid, tRoleta_Wonder[playerid][10], 12.000, 14.000);
    PlayerTextDrawAlignment(playerid, tRoleta_Wonder[playerid][10], TEXT_DRAW_ALIGN_LEFT);
    PlayerTextDrawColour(playerid, tRoleta_Wonder[playerid][10], 488447487);
    PlayerTextDrawSetShadow(playerid, tRoleta_Wonder[playerid][10], 0);
    PlayerTextDrawSetOutline(playerid, tRoleta_Wonder[playerid][10], 0);
    PlayerTextDrawBackgroundColour(playerid, tRoleta_Wonder[playerid][10], 255);
    PlayerTextDrawFont(playerid, tRoleta_Wonder[playerid][10], TEXT_DRAW_FONT_SPRITE_DRAW);
    PlayerTextDrawSetProportional(playerid, tRoleta_Wonder[playerid][10], true);
    PlayerTextDrawSetSelectable(playerid, tRoleta_Wonder[playerid][10], true);

    tRoleta_Wonder[playerid][11] = CreatePlayerTextDraw(playerid, 336.200, 324.200, ">");
    PlayerTextDrawLetterSize(playerid, tRoleta_Wonder[playerid][11], 0.150, 0.999);
    PlayerTextDrawAlignment(playerid, tRoleta_Wonder[playerid][11], TEXT_DRAW_ALIGN_LEFT);
    PlayerTextDrawColour(playerid, tRoleta_Wonder[playerid][11], -1);
    PlayerTextDrawSetShadow(playerid, tRoleta_Wonder[playerid][11], 0);
    PlayerTextDrawSetOutline(playerid, tRoleta_Wonder[playerid][11], 0);
    PlayerTextDrawBackgroundColour(playerid, tRoleta_Wonder[playerid][11], 150);
    PlayerTextDrawFont(playerid, tRoleta_Wonder[playerid][11], TEXT_DRAW_FONT_1);
    PlayerTextDrawSetProportional(playerid, tRoleta_Wonder[playerid][11], true);

    tRoleta_Wonder[playerid][12] = CreatePlayerTextDraw(playerid, 225.499, 159.800, "LD_SPAC:white");
    PlayerTextDrawTextSize(playerid, tRoleta_Wonder[playerid][12], 30.000, 14.000);
    PlayerTextDrawAlignment(playerid, tRoleta_Wonder[playerid][12], TEXT_DRAW_ALIGN_LEFT);
    PlayerTextDrawColour(playerid, tRoleta_Wonder[playerid][12], 488447487);
    PlayerTextDrawSetShadow(playerid, tRoleta_Wonder[playerid][12], 0);
    PlayerTextDrawSetOutline(playerid, tRoleta_Wonder[playerid][12], 0);
    PlayerTextDrawBackgroundColour(playerid, tRoleta_Wonder[playerid][12], 255);
    PlayerTextDrawFont(playerid, tRoleta_Wonder[playerid][12], TEXT_DRAW_FONT_SPRITE_DRAW);
    PlayerTextDrawSetProportional(playerid, tRoleta_Wonder[playerid][12], true);
    PlayerTextDrawSetSelectable(playerid, tRoleta_Wonder[playerid][12], true);

    tRoleta_Wonder[playerid][13] = CreatePlayerTextDraw(playerid, 239.900, 163.400, "Fechar");
    PlayerTextDrawLetterSize(playerid, tRoleta_Wonder[playerid][13], 0.140, 0.699);
    PlayerTextDrawAlignment(playerid, tRoleta_Wonder[playerid][13], TEXT_DRAW_ALIGN_CENTER);
    PlayerTextDrawColour(playerid, tRoleta_Wonder[playerid][13], -1);
    PlayerTextDrawSetShadow(playerid, tRoleta_Wonder[playerid][13], 0);
    PlayerTextDrawSetOutline(playerid, tRoleta_Wonder[playerid][13], 0);
    PlayerTextDrawBackgroundColour(playerid, tRoleta_Wonder[playerid][13], 150);
    PlayerTextDrawFont(playerid, tRoleta_Wonder[playerid][13], TEXT_DRAW_FONT_1);
    PlayerTextDrawSetProportional(playerid, tRoleta_Wonder[playerid][13], true);

    tRoleta_Wonder[playerid][14] = CreatePlayerTextDraw(playerid, 227.498, 182.399, "LD_SPAC:white");
    PlayerTextDrawTextSize(playerid, tRoleta_Wonder[playerid][14], 38.000, 43.000);
    PlayerTextDrawAlignment(playerid, tRoleta_Wonder[playerid][14], TEXT_DRAW_ALIGN_LEFT);
    PlayerTextDrawColour(playerid, tRoleta_Wonder[playerid][14], -1131442177);
    PlayerTextDrawSetShadow(playerid, tRoleta_Wonder[playerid][14], 0);
    PlayerTextDrawSetOutline(playerid, tRoleta_Wonder[playerid][14], 0);
    PlayerTextDrawBackgroundColour(playerid, tRoleta_Wonder[playerid][14], 255);
    PlayerTextDrawFont(playerid, tRoleta_Wonder[playerid][14], TEXT_DRAW_FONT_SPRITE_DRAW);
    PlayerTextDrawSetProportional(playerid, tRoleta_Wonder[playerid][14], true);

    tRoleta_Wonder[playerid][15] = CreatePlayerTextDraw(playerid, 231.600, 183.200, "_");
    PlayerTextDrawTextSize(playerid, tRoleta_Wonder[playerid][15], 29.000, 33.000);
    PlayerTextDrawAlignment(playerid, tRoleta_Wonder[playerid][15], TEXT_DRAW_ALIGN_LEFT);
    PlayerTextDrawColour(playerid, tRoleta_Wonder[playerid][15], -1);
    PlayerTextDrawSetShadow(playerid, tRoleta_Wonder[playerid][15], 0);
    PlayerTextDrawSetOutline(playerid, tRoleta_Wonder[playerid][15], 0);
    PlayerTextDrawBackgroundColour(playerid, tRoleta_Wonder[playerid][15], 0);
    PlayerTextDrawFont(playerid, tRoleta_Wonder[playerid][15], TEXT_DRAW_FONT_MODEL_PREVIEW);
    PlayerTextDrawSetProportional(playerid, tRoleta_Wonder[playerid][15], false);
    PlayerTextDrawSetPreviewModel(playerid, tRoleta_Wonder[playerid][15], 19057);
    PlayerTextDrawSetPreviewRot(playerid, tRoleta_Wonder[playerid][15], -24.000, 0.000, -32.000, 1.000);
    PlayerTextDrawSetPreviewVehicleColours(playerid, tRoleta_Wonder[playerid][15], 0, 0);

    tRoleta_Wonder[playerid][16] = CreatePlayerTextDraw(playerid, 235.299, 218.099, "Caixa_Platina");
    PlayerTextDrawLetterSize(playerid, tRoleta_Wonder[playerid][16], 0.100, 0.599);
    PlayerTextDrawAlignment(playerid, tRoleta_Wonder[playerid][16], TEXT_DRAW_ALIGN_LEFT);
    PlayerTextDrawColour(playerid, tRoleta_Wonder[playerid][16], -1);
    PlayerTextDrawSetShadow(playerid, tRoleta_Wonder[playerid][16], 0);
    PlayerTextDrawSetOutline(playerid, tRoleta_Wonder[playerid][16], 0);
    PlayerTextDrawBackgroundColour(playerid, tRoleta_Wonder[playerid][16], 150);
    PlayerTextDrawFont(playerid, tRoleta_Wonder[playerid][16], TEXT_DRAW_FONT_1);
    PlayerTextDrawSetProportional(playerid, tRoleta_Wonder[playerid][16], true);

    tRoleta_Wonder[playerid][17] = CreatePlayerTextDraw(playerid, 264.100, 182.599, "1x");
    PlayerTextDrawLetterSize(playerid, tRoleta_Wonder[playerid][17], 0.100, 0.599);
    PlayerTextDrawAlignment(playerid, tRoleta_Wonder[playerid][17], TEXT_DRAW_ALIGN_RIGHT);
    PlayerTextDrawColour(playerid, tRoleta_Wonder[playerid][17], -1);
    PlayerTextDrawSetShadow(playerid, tRoleta_Wonder[playerid][17], 0);
    PlayerTextDrawSetOutline(playerid, tRoleta_Wonder[playerid][17], 0);
    PlayerTextDrawBackgroundColour(playerid, tRoleta_Wonder[playerid][17], 150);
    PlayerTextDrawFont(playerid, tRoleta_Wonder[playerid][17], TEXT_DRAW_FONT_1);
    PlayerTextDrawSetProportional(playerid, tRoleta_Wonder[playerid][17], true);

    tRoleta_Wonder[playerid][18] = CreatePlayerTextDraw(playerid, 266.498, 182.400, "LD_SPAC:white");
    PlayerTextDrawTextSize(playerid, tRoleta_Wonder[playerid][18], 38.000, 43.000);
    PlayerTextDrawAlignment(playerid, tRoleta_Wonder[playerid][18], TEXT_DRAW_ALIGN_LEFT);
    PlayerTextDrawColour(playerid, tRoleta_Wonder[playerid][18], -8433409);
    PlayerTextDrawSetShadow(playerid, tRoleta_Wonder[playerid][18], 0);
    PlayerTextDrawSetOutline(playerid, tRoleta_Wonder[playerid][18], 0);
    PlayerTextDrawBackgroundColour(playerid, tRoleta_Wonder[playerid][18], 255);
    PlayerTextDrawFont(playerid, tRoleta_Wonder[playerid][18], TEXT_DRAW_FONT_SPRITE_DRAW);
    PlayerTextDrawSetProportional(playerid, tRoleta_Wonder[playerid][18], true);

    tRoleta_Wonder[playerid][19] = CreatePlayerTextDraw(playerid, 270.600, 183.200, "_");
    PlayerTextDrawTextSize(playerid, tRoleta_Wonder[playerid][19], 29.000, 33.000);
    PlayerTextDrawAlignment(playerid, tRoleta_Wonder[playerid][19], TEXT_DRAW_ALIGN_LEFT);
    PlayerTextDrawColour(playerid, tRoleta_Wonder[playerid][19], -1);
    PlayerTextDrawSetShadow(playerid, tRoleta_Wonder[playerid][19], 0);
    PlayerTextDrawSetOutline(playerid, tRoleta_Wonder[playerid][19], 0);
    PlayerTextDrawBackgroundColour(playerid, tRoleta_Wonder[playerid][19], 0);
    PlayerTextDrawFont(playerid, tRoleta_Wonder[playerid][19], TEXT_DRAW_FONT_MODEL_PREVIEW);
    PlayerTextDrawSetProportional(playerid, tRoleta_Wonder[playerid][19], false);
    PlayerTextDrawSetPreviewModel(playerid, tRoleta_Wonder[playerid][19], 19057);
    PlayerTextDrawSetPreviewRot(playerid, tRoleta_Wonder[playerid][19], -24.000, 0.000, -32.000, 1.000);
    PlayerTextDrawSetPreviewVehicleColours(playerid, tRoleta_Wonder[playerid][19], 0, 0);

    tRoleta_Wonder[playerid][20] = CreatePlayerTextDraw(playerid, 274.299, 218.099, "Caixa_Platina");
    PlayerTextDrawLetterSize(playerid, tRoleta_Wonder[playerid][20], 0.100, 0.599);
    PlayerTextDrawAlignment(playerid, tRoleta_Wonder[playerid][20], TEXT_DRAW_ALIGN_LEFT);
    PlayerTextDrawColour(playerid, tRoleta_Wonder[playerid][20], -1);
    PlayerTextDrawSetShadow(playerid, tRoleta_Wonder[playerid][20], 0);
    PlayerTextDrawSetOutline(playerid, tRoleta_Wonder[playerid][20], 0);
    PlayerTextDrawBackgroundColour(playerid, tRoleta_Wonder[playerid][20], 150);
    PlayerTextDrawFont(playerid, tRoleta_Wonder[playerid][20], TEXT_DRAW_FONT_1);
    PlayerTextDrawSetProportional(playerid, tRoleta_Wonder[playerid][20], true);

    tRoleta_Wonder[playerid][21] = CreatePlayerTextDraw(playerid, 303.100, 182.599, "1x");
    PlayerTextDrawLetterSize(playerid, tRoleta_Wonder[playerid][21], 0.100, 0.599);
    PlayerTextDrawAlignment(playerid, tRoleta_Wonder[playerid][21], TEXT_DRAW_ALIGN_RIGHT);
    PlayerTextDrawColour(playerid, tRoleta_Wonder[playerid][21], -1);
    PlayerTextDrawSetShadow(playerid, tRoleta_Wonder[playerid][21], 0);
    PlayerTextDrawSetOutline(playerid, tRoleta_Wonder[playerid][21], 0);
    PlayerTextDrawBackgroundColour(playerid, tRoleta_Wonder[playerid][21], 150);
    PlayerTextDrawFont(playerid, tRoleta_Wonder[playerid][21], TEXT_DRAW_FONT_1);
    PlayerTextDrawSetProportional(playerid, tRoleta_Wonder[playerid][21], true);

    tRoleta_Wonder[playerid][22] = CreatePlayerTextDraw(playerid, 305.497, 182.399, "LD_SPAC:white");
    PlayerTextDrawTextSize(playerid, tRoleta_Wonder[playerid][22], 38.000, 43.000);
    PlayerTextDrawAlignment(playerid, tRoleta_Wonder[playerid][22], TEXT_DRAW_ALIGN_LEFT);
    PlayerTextDrawColour(playerid, tRoleta_Wonder[playerid][22], -1131442177);
    PlayerTextDrawSetShadow(playerid, tRoleta_Wonder[playerid][22], 0);
    PlayerTextDrawSetOutline(playerid, tRoleta_Wonder[playerid][22], 0);
    PlayerTextDrawBackgroundColour(playerid, tRoleta_Wonder[playerid][22], 255);
    PlayerTextDrawFont(playerid, tRoleta_Wonder[playerid][22], TEXT_DRAW_FONT_SPRITE_DRAW);
    PlayerTextDrawSetProportional(playerid, tRoleta_Wonder[playerid][22], true);

    tRoleta_Wonder[playerid][23] = CreatePlayerTextDraw(playerid, 309.600, 183.200, "_");
    PlayerTextDrawTextSize(playerid, tRoleta_Wonder[playerid][23], 29.000, 33.000);
    PlayerTextDrawAlignment(playerid, tRoleta_Wonder[playerid][23], TEXT_DRAW_ALIGN_LEFT);
    PlayerTextDrawColour(playerid, tRoleta_Wonder[playerid][23], -1);
    PlayerTextDrawSetShadow(playerid, tRoleta_Wonder[playerid][23], 0);
    PlayerTextDrawSetOutline(playerid, tRoleta_Wonder[playerid][23], 0);
    PlayerTextDrawBackgroundColour(playerid, tRoleta_Wonder[playerid][23], 0);
    PlayerTextDrawFont(playerid, tRoleta_Wonder[playerid][23], TEXT_DRAW_FONT_MODEL_PREVIEW);
    PlayerTextDrawSetProportional(playerid, tRoleta_Wonder[playerid][23], false);
    PlayerTextDrawSetPreviewModel(playerid, tRoleta_Wonder[playerid][23], 19057);
    PlayerTextDrawSetPreviewRot(playerid, tRoleta_Wonder[playerid][23], -24.000, 0.000, -32.000, 1.000);
    PlayerTextDrawSetPreviewVehicleColours(playerid, tRoleta_Wonder[playerid][23], 0, 0);

    tRoleta_Wonder[playerid][24] = CreatePlayerTextDraw(playerid, 313.299, 218.099, "Caixa_Platina");
    PlayerTextDrawLetterSize(playerid, tRoleta_Wonder[playerid][24], 0.100, 0.599);
    PlayerTextDrawAlignment(playerid, tRoleta_Wonder[playerid][24], TEXT_DRAW_ALIGN_LEFT);
    PlayerTextDrawColour(playerid, tRoleta_Wonder[playerid][24], -1);
    PlayerTextDrawSetShadow(playerid, tRoleta_Wonder[playerid][24], 0);
    PlayerTextDrawSetOutline(playerid, tRoleta_Wonder[playerid][24], 0);
    PlayerTextDrawBackgroundColour(playerid, tRoleta_Wonder[playerid][24], 150);
    PlayerTextDrawFont(playerid, tRoleta_Wonder[playerid][24], TEXT_DRAW_FONT_1);
    PlayerTextDrawSetProportional(playerid, tRoleta_Wonder[playerid][24], true);

    tRoleta_Wonder[playerid][25] = CreatePlayerTextDraw(playerid, 342.100, 182.599, "1x");
    PlayerTextDrawLetterSize(playerid, tRoleta_Wonder[playerid][25], 0.100, 0.599);
    PlayerTextDrawAlignment(playerid, tRoleta_Wonder[playerid][25], TEXT_DRAW_ALIGN_RIGHT);
    PlayerTextDrawColour(playerid, tRoleta_Wonder[playerid][25], -1);
    PlayerTextDrawSetShadow(playerid, tRoleta_Wonder[playerid][25], 0);
    PlayerTextDrawSetOutline(playerid, tRoleta_Wonder[playerid][25], 0);
    PlayerTextDrawBackgroundColour(playerid, tRoleta_Wonder[playerid][25], 150);
    PlayerTextDrawFont(playerid, tRoleta_Wonder[playerid][25], TEXT_DRAW_FONT_1);
    PlayerTextDrawSetProportional(playerid, tRoleta_Wonder[playerid][25], true);

    tRoleta_Wonder[playerid][26] = CreatePlayerTextDraw(playerid, 344.498, 182.400, "LD_SPAC:white");
    PlayerTextDrawTextSize(playerid, tRoleta_Wonder[playerid][26], 38.000, 43.000);
    PlayerTextDrawAlignment(playerid, tRoleta_Wonder[playerid][26], TEXT_DRAW_ALIGN_LEFT);
    PlayerTextDrawColour(playerid, tRoleta_Wonder[playerid][26], -8433409);
    PlayerTextDrawSetShadow(playerid, tRoleta_Wonder[playerid][26], 0);
    PlayerTextDrawSetOutline(playerid, tRoleta_Wonder[playerid][26], 0);
    PlayerTextDrawBackgroundColour(playerid, tRoleta_Wonder[playerid][26], 255);
    PlayerTextDrawFont(playerid, tRoleta_Wonder[playerid][26], TEXT_DRAW_FONT_SPRITE_DRAW);
    PlayerTextDrawSetProportional(playerid, tRoleta_Wonder[playerid][26], true);

    tRoleta_Wonder[playerid][27] = CreatePlayerTextDraw(playerid, 348.600, 183.200, "_");
    PlayerTextDrawTextSize(playerid, tRoleta_Wonder[playerid][27], 29.000, 33.000);
    PlayerTextDrawAlignment(playerid, tRoleta_Wonder[playerid][27], TEXT_DRAW_ALIGN_LEFT);
    PlayerTextDrawColour(playerid, tRoleta_Wonder[playerid][27], -1);
    PlayerTextDrawSetShadow(playerid, tRoleta_Wonder[playerid][27], 0);
    PlayerTextDrawSetOutline(playerid, tRoleta_Wonder[playerid][27], 0);
    PlayerTextDrawBackgroundColour(playerid, tRoleta_Wonder[playerid][27], 0);
    PlayerTextDrawFont(playerid, tRoleta_Wonder[playerid][27], TEXT_DRAW_FONT_MODEL_PREVIEW);
    PlayerTextDrawSetProportional(playerid, tRoleta_Wonder[playerid][27], false);
    PlayerTextDrawSetPreviewModel(playerid, tRoleta_Wonder[playerid][27], 19057);
    PlayerTextDrawSetPreviewRot(playerid, tRoleta_Wonder[playerid][27], -24.000, 0.000, -32.000, 1.000);
    PlayerTextDrawSetPreviewVehicleColours(playerid, tRoleta_Wonder[playerid][27], 0, 0);

    tRoleta_Wonder[playerid][28] = CreatePlayerTextDraw(playerid, 352.299, 218.099, "Caixa_Platina");
    PlayerTextDrawLetterSize(playerid, tRoleta_Wonder[playerid][28], 0.100, 0.599);
    PlayerTextDrawAlignment(playerid, tRoleta_Wonder[playerid][28], TEXT_DRAW_ALIGN_LEFT);
    PlayerTextDrawColour(playerid, tRoleta_Wonder[playerid][28], -1);
    PlayerTextDrawSetShadow(playerid, tRoleta_Wonder[playerid][28], 0);
    PlayerTextDrawSetOutline(playerid, tRoleta_Wonder[playerid][28], 0);
    PlayerTextDrawBackgroundColour(playerid, tRoleta_Wonder[playerid][28], 150);
    PlayerTextDrawFont(playerid, tRoleta_Wonder[playerid][28], TEXT_DRAW_FONT_1);
    PlayerTextDrawSetProportional(playerid, tRoleta_Wonder[playerid][28], true);

    tRoleta_Wonder[playerid][29] = CreatePlayerTextDraw(playerid, 381.100, 182.599, "1x");
    PlayerTextDrawLetterSize(playerid, tRoleta_Wonder[playerid][29], 0.100, 0.599);
    PlayerTextDrawAlignment(playerid, tRoleta_Wonder[playerid][29], TEXT_DRAW_ALIGN_RIGHT);
    PlayerTextDrawColour(playerid, tRoleta_Wonder[playerid][29], -1);
    PlayerTextDrawSetShadow(playerid, tRoleta_Wonder[playerid][29], 0);
    PlayerTextDrawSetOutline(playerid, tRoleta_Wonder[playerid][29], 0);
    PlayerTextDrawBackgroundColour(playerid, tRoleta_Wonder[playerid][29], 150);
    PlayerTextDrawFont(playerid, tRoleta_Wonder[playerid][29], TEXT_DRAW_FONT_1);
    PlayerTextDrawSetProportional(playerid, tRoleta_Wonder[playerid][29], true);

    tRoleta_Wonder[playerid][30] = CreatePlayerTextDraw(playerid, 383.498, 182.400, "LD_SPAC:white");
    PlayerTextDrawTextSize(playerid, tRoleta_Wonder[playerid][30], 38.000, 43.000);
    PlayerTextDrawAlignment(playerid, tRoleta_Wonder[playerid][30], TEXT_DRAW_ALIGN_LEFT);
    PlayerTextDrawColour(playerid, tRoleta_Wonder[playerid][30], -8433409);
    PlayerTextDrawSetShadow(playerid, tRoleta_Wonder[playerid][30], 0);
    PlayerTextDrawSetOutline(playerid, tRoleta_Wonder[playerid][30], 0);
    PlayerTextDrawBackgroundColour(playerid, tRoleta_Wonder[playerid][30], 255);
    PlayerTextDrawFont(playerid, tRoleta_Wonder[playerid][30], TEXT_DRAW_FONT_SPRITE_DRAW);
    PlayerTextDrawSetProportional(playerid, tRoleta_Wonder[playerid][30], true);

    tRoleta_Wonder[playerid][31] = CreatePlayerTextDraw(playerid, 387.600, 183.200, "_");
    PlayerTextDrawTextSize(playerid, tRoleta_Wonder[playerid][31], 29.000, 33.000);
    PlayerTextDrawAlignment(playerid, tRoleta_Wonder[playerid][31], TEXT_DRAW_ALIGN_LEFT);
    PlayerTextDrawColour(playerid, tRoleta_Wonder[playerid][31], -1);
    PlayerTextDrawSetShadow(playerid, tRoleta_Wonder[playerid][31], 0);
    PlayerTextDrawSetOutline(playerid, tRoleta_Wonder[playerid][31], 0);
    PlayerTextDrawBackgroundColour(playerid, tRoleta_Wonder[playerid][31], 0);
    PlayerTextDrawFont(playerid, tRoleta_Wonder[playerid][31], TEXT_DRAW_FONT_MODEL_PREVIEW);
    PlayerTextDrawSetProportional(playerid, tRoleta_Wonder[playerid][31], false);
    PlayerTextDrawSetPreviewModel(playerid, tRoleta_Wonder[playerid][31], 19057);
    PlayerTextDrawSetPreviewRot(playerid, tRoleta_Wonder[playerid][31], -24.000, 0.000, -32.000, 1.000);
    PlayerTextDrawSetPreviewVehicleColours(playerid, tRoleta_Wonder[playerid][31], 0, 0);

    tRoleta_Wonder[playerid][32] = CreatePlayerTextDraw(playerid, 391.299, 218.099, "Caixa_Platina");
    PlayerTextDrawLetterSize(playerid, tRoleta_Wonder[playerid][32], 0.100, 0.599);
    PlayerTextDrawAlignment(playerid, tRoleta_Wonder[playerid][32], TEXT_DRAW_ALIGN_LEFT);
    PlayerTextDrawColour(playerid, tRoleta_Wonder[playerid][32], -1);
    PlayerTextDrawSetShadow(playerid, tRoleta_Wonder[playerid][32], 0);
    PlayerTextDrawSetOutline(playerid, tRoleta_Wonder[playerid][32], 0);
    PlayerTextDrawBackgroundColour(playerid, tRoleta_Wonder[playerid][32], 150);
    PlayerTextDrawFont(playerid, tRoleta_Wonder[playerid][32], TEXT_DRAW_FONT_1);
    PlayerTextDrawSetProportional(playerid, tRoleta_Wonder[playerid][32], true);

    tRoleta_Wonder[playerid][33] = CreatePlayerTextDraw(playerid, 420.100, 182.599, "1x");
    PlayerTextDrawLetterSize(playerid, tRoleta_Wonder[playerid][33], 0.100, 0.599);
    PlayerTextDrawAlignment(playerid, tRoleta_Wonder[playerid][33], TEXT_DRAW_ALIGN_RIGHT);
    PlayerTextDrawColour(playerid, tRoleta_Wonder[playerid][33], -1);
    PlayerTextDrawSetShadow(playerid, tRoleta_Wonder[playerid][33], 0);
    PlayerTextDrawSetOutline(playerid, tRoleta_Wonder[playerid][33], 0);
    PlayerTextDrawBackgroundColour(playerid, tRoleta_Wonder[playerid][33], 150);
    PlayerTextDrawFont(playerid, tRoleta_Wonder[playerid][33], TEXT_DRAW_FONT_1);
    PlayerTextDrawSetProportional(playerid, tRoleta_Wonder[playerid][33], true);

    tRoleta_Wonder[playerid][34] = CreatePlayerTextDraw(playerid, 227.498, 227.399, "LD_SPAC:white");
    PlayerTextDrawTextSize(playerid, tRoleta_Wonder[playerid][34], 38.000, 43.000);
    PlayerTextDrawAlignment(playerid, tRoleta_Wonder[playerid][34], TEXT_DRAW_ALIGN_LEFT);
    PlayerTextDrawColour(playerid, tRoleta_Wonder[playerid][34], -1131442177);
    PlayerTextDrawSetShadow(playerid, tRoleta_Wonder[playerid][34], 0);
    PlayerTextDrawSetOutline(playerid, tRoleta_Wonder[playerid][34], 0);
    PlayerTextDrawBackgroundColour(playerid, tRoleta_Wonder[playerid][34], 255);
    PlayerTextDrawFont(playerid, tRoleta_Wonder[playerid][34], TEXT_DRAW_FONT_SPRITE_DRAW);
    PlayerTextDrawSetProportional(playerid, tRoleta_Wonder[playerid][34], true);

    tRoleta_Wonder[playerid][35] = CreatePlayerTextDraw(playerid, 231.600, 228.200, "_");
    PlayerTextDrawTextSize(playerid, tRoleta_Wonder[playerid][35], 29.000, 33.000);
    PlayerTextDrawAlignment(playerid, tRoleta_Wonder[playerid][35], TEXT_DRAW_ALIGN_LEFT);
    PlayerTextDrawColour(playerid, tRoleta_Wonder[playerid][35], -1);
    PlayerTextDrawSetShadow(playerid, tRoleta_Wonder[playerid][35], 0);
    PlayerTextDrawSetOutline(playerid, tRoleta_Wonder[playerid][35], 0);
    PlayerTextDrawBackgroundColour(playerid, tRoleta_Wonder[playerid][35], 0);
    PlayerTextDrawFont(playerid, tRoleta_Wonder[playerid][35], TEXT_DRAW_FONT_MODEL_PREVIEW);
    PlayerTextDrawSetProportional(playerid, tRoleta_Wonder[playerid][35], false);
    PlayerTextDrawSetPreviewModel(playerid, tRoleta_Wonder[playerid][35], 19057);
    PlayerTextDrawSetPreviewRot(playerid, tRoleta_Wonder[playerid][35], -24.000, 0.000, -32.000, 1.000);
    PlayerTextDrawSetPreviewVehicleColours(playerid, tRoleta_Wonder[playerid][35], 0, 0);

    tRoleta_Wonder[playerid][36] = CreatePlayerTextDraw(playerid, 235.299, 263.099, "Caixa_Platina");
    PlayerTextDrawLetterSize(playerid, tRoleta_Wonder[playerid][36], 0.100, 0.599);
    PlayerTextDrawAlignment(playerid, tRoleta_Wonder[playerid][36], TEXT_DRAW_ALIGN_LEFT);
    PlayerTextDrawColour(playerid, tRoleta_Wonder[playerid][36], -1);
    PlayerTextDrawSetShadow(playerid, tRoleta_Wonder[playerid][36], 0);
    PlayerTextDrawSetOutline(playerid, tRoleta_Wonder[playerid][36], 0);
    PlayerTextDrawBackgroundColour(playerid, tRoleta_Wonder[playerid][36], 150);
    PlayerTextDrawFont(playerid, tRoleta_Wonder[playerid][36], TEXT_DRAW_FONT_1);
    PlayerTextDrawSetProportional(playerid, tRoleta_Wonder[playerid][36], true);

    tRoleta_Wonder[playerid][37] = CreatePlayerTextDraw(playerid, 264.100, 227.599, "1x");
    PlayerTextDrawLetterSize(playerid, tRoleta_Wonder[playerid][37], 0.100, 0.599);
    PlayerTextDrawAlignment(playerid, tRoleta_Wonder[playerid][37], TEXT_DRAW_ALIGN_RIGHT);
    PlayerTextDrawColour(playerid, tRoleta_Wonder[playerid][37], -1);
    PlayerTextDrawSetShadow(playerid, tRoleta_Wonder[playerid][37], 0);
    PlayerTextDrawSetOutline(playerid, tRoleta_Wonder[playerid][37], 0);
    PlayerTextDrawBackgroundColour(playerid, tRoleta_Wonder[playerid][37], 150);
    PlayerTextDrawFont(playerid, tRoleta_Wonder[playerid][37], TEXT_DRAW_FONT_1);
    PlayerTextDrawSetProportional(playerid, tRoleta_Wonder[playerid][37], true);

    tRoleta_Wonder[playerid][38] = CreatePlayerTextDraw(playerid, 266.498, 227.400, "LD_SPAC:white");
    PlayerTextDrawTextSize(playerid, tRoleta_Wonder[playerid][38], 38.000, 43.000);
    PlayerTextDrawAlignment(playerid, tRoleta_Wonder[playerid][38], TEXT_DRAW_ALIGN_LEFT);
    PlayerTextDrawColour(playerid, tRoleta_Wonder[playerid][38], -8433409);
    PlayerTextDrawSetShadow(playerid, tRoleta_Wonder[playerid][38], 0);
    PlayerTextDrawSetOutline(playerid, tRoleta_Wonder[playerid][38], 0);
    PlayerTextDrawBackgroundColour(playerid, tRoleta_Wonder[playerid][38], 255);
    PlayerTextDrawFont(playerid, tRoleta_Wonder[playerid][38], TEXT_DRAW_FONT_SPRITE_DRAW);
    PlayerTextDrawSetProportional(playerid, tRoleta_Wonder[playerid][38], true);

    tRoleta_Wonder[playerid][39] = CreatePlayerTextDraw(playerid, 270.600, 228.200, "_");
    PlayerTextDrawTextSize(playerid, tRoleta_Wonder[playerid][39], 29.000, 33.000);
    PlayerTextDrawAlignment(playerid, tRoleta_Wonder[playerid][39], TEXT_DRAW_ALIGN_LEFT);
    PlayerTextDrawColour(playerid, tRoleta_Wonder[playerid][39], -1);
    PlayerTextDrawSetShadow(playerid, tRoleta_Wonder[playerid][39], 0);
    PlayerTextDrawSetOutline(playerid, tRoleta_Wonder[playerid][39], 0);
    PlayerTextDrawBackgroundColour(playerid, tRoleta_Wonder[playerid][39], 0);
    PlayerTextDrawFont(playerid, tRoleta_Wonder[playerid][39], TEXT_DRAW_FONT_MODEL_PREVIEW);
    PlayerTextDrawSetProportional(playerid, tRoleta_Wonder[playerid][39], false);
    PlayerTextDrawSetPreviewModel(playerid, tRoleta_Wonder[playerid][39], 19057);
    PlayerTextDrawSetPreviewRot(playerid, tRoleta_Wonder[playerid][39], -24.000, 0.000, -32.000, 1.000);
    PlayerTextDrawSetPreviewVehicleColours(playerid, tRoleta_Wonder[playerid][39], 0, 0);

    tRoleta_Wonder[playerid][40] = CreatePlayerTextDraw(playerid, 274.299, 263.099, "Caixa_Platina");
    PlayerTextDrawLetterSize(playerid, tRoleta_Wonder[playerid][40], 0.100, 0.599);
    PlayerTextDrawAlignment(playerid, tRoleta_Wonder[playerid][40], TEXT_DRAW_ALIGN_LEFT);
    PlayerTextDrawColour(playerid, tRoleta_Wonder[playerid][40], -1);
    PlayerTextDrawSetShadow(playerid, tRoleta_Wonder[playerid][40], 0);
    PlayerTextDrawSetOutline(playerid, tRoleta_Wonder[playerid][40], 0);
    PlayerTextDrawBackgroundColour(playerid, tRoleta_Wonder[playerid][40], 150);
    PlayerTextDrawFont(playerid, tRoleta_Wonder[playerid][40], TEXT_DRAW_FONT_1);
    PlayerTextDrawSetProportional(playerid, tRoleta_Wonder[playerid][40], true);

    tRoleta_Wonder[playerid][41] = CreatePlayerTextDraw(playerid, 303.100, 227.599, "1x");
    PlayerTextDrawLetterSize(playerid, tRoleta_Wonder[playerid][41], 0.100, 0.599);
    PlayerTextDrawAlignment(playerid, tRoleta_Wonder[playerid][41], TEXT_DRAW_ALIGN_RIGHT);
    PlayerTextDrawColour(playerid, tRoleta_Wonder[playerid][41], -1);
    PlayerTextDrawSetShadow(playerid, tRoleta_Wonder[playerid][41], 0);
    PlayerTextDrawSetOutline(playerid, tRoleta_Wonder[playerid][41], 0);
    PlayerTextDrawBackgroundColour(playerid, tRoleta_Wonder[playerid][41], 150);
    PlayerTextDrawFont(playerid, tRoleta_Wonder[playerid][41], TEXT_DRAW_FONT_1);
    PlayerTextDrawSetProportional(playerid, tRoleta_Wonder[playerid][41], true);

    tRoleta_Wonder[playerid][42] = CreatePlayerTextDraw(playerid, 305.497, 227.399, "LD_SPAC:white");
    PlayerTextDrawTextSize(playerid, tRoleta_Wonder[playerid][42], 38.000, 43.000);
    PlayerTextDrawAlignment(playerid, tRoleta_Wonder[playerid][42], TEXT_DRAW_ALIGN_LEFT);
    PlayerTextDrawColour(playerid, tRoleta_Wonder[playerid][42], -1131442177);
    PlayerTextDrawSetShadow(playerid, tRoleta_Wonder[playerid][42], 0);
    PlayerTextDrawSetOutline(playerid, tRoleta_Wonder[playerid][42], 0);
    PlayerTextDrawBackgroundColour(playerid, tRoleta_Wonder[playerid][42], 255);
    PlayerTextDrawFont(playerid, tRoleta_Wonder[playerid][42], TEXT_DRAW_FONT_SPRITE_DRAW);
    PlayerTextDrawSetProportional(playerid, tRoleta_Wonder[playerid][42], true);

    tRoleta_Wonder[playerid][43] = CreatePlayerTextDraw(playerid, 309.600, 228.200, "_");
    PlayerTextDrawTextSize(playerid, tRoleta_Wonder[playerid][43], 29.000, 33.000);
    PlayerTextDrawAlignment(playerid, tRoleta_Wonder[playerid][43], TEXT_DRAW_ALIGN_LEFT);
    PlayerTextDrawColour(playerid, tRoleta_Wonder[playerid][43], -1);
    PlayerTextDrawSetShadow(playerid, tRoleta_Wonder[playerid][43], 0);
    PlayerTextDrawSetOutline(playerid, tRoleta_Wonder[playerid][43], 0);
    PlayerTextDrawBackgroundColour(playerid, tRoleta_Wonder[playerid][43], 0);
    PlayerTextDrawFont(playerid, tRoleta_Wonder[playerid][43], TEXT_DRAW_FONT_MODEL_PREVIEW);
    PlayerTextDrawSetProportional(playerid, tRoleta_Wonder[playerid][43], false);
    PlayerTextDrawSetPreviewModel(playerid, tRoleta_Wonder[playerid][43], 19057);
    PlayerTextDrawSetPreviewRot(playerid, tRoleta_Wonder[playerid][43], -24.000, 0.000, -32.000, 1.000);
    PlayerTextDrawSetPreviewVehicleColours(playerid, tRoleta_Wonder[playerid][43], 0, 0);

    tRoleta_Wonder[playerid][44] = CreatePlayerTextDraw(playerid, 313.299, 263.099, "Caixa_Platina");
    PlayerTextDrawLetterSize(playerid, tRoleta_Wonder[playerid][44], 0.100, 0.599);
    PlayerTextDrawAlignment(playerid, tRoleta_Wonder[playerid][44], TEXT_DRAW_ALIGN_LEFT);
    PlayerTextDrawColour(playerid, tRoleta_Wonder[playerid][44], -1);
    PlayerTextDrawSetShadow(playerid, tRoleta_Wonder[playerid][44], 0);
    PlayerTextDrawSetOutline(playerid, tRoleta_Wonder[playerid][44], 0);
    PlayerTextDrawBackgroundColour(playerid, tRoleta_Wonder[playerid][44], 150);
    PlayerTextDrawFont(playerid, tRoleta_Wonder[playerid][44], TEXT_DRAW_FONT_1);
    PlayerTextDrawSetProportional(playerid, tRoleta_Wonder[playerid][44], true);

    tRoleta_Wonder[playerid][45] = CreatePlayerTextDraw(playerid, 342.100, 227.599, "1x");
    PlayerTextDrawLetterSize(playerid, tRoleta_Wonder[playerid][45], 0.100, 0.599);
    PlayerTextDrawAlignment(playerid, tRoleta_Wonder[playerid][45], TEXT_DRAW_ALIGN_RIGHT);
    PlayerTextDrawColour(playerid, tRoleta_Wonder[playerid][45], -1);
    PlayerTextDrawSetShadow(playerid, tRoleta_Wonder[playerid][45], 0);
    PlayerTextDrawSetOutline(playerid, tRoleta_Wonder[playerid][45], 0);
    PlayerTextDrawBackgroundColour(playerid, tRoleta_Wonder[playerid][45], 150);
    PlayerTextDrawFont(playerid, tRoleta_Wonder[playerid][45], TEXT_DRAW_FONT_1);
    PlayerTextDrawSetProportional(playerid, tRoleta_Wonder[playerid][45], true);

    tRoleta_Wonder[playerid][46] = CreatePlayerTextDraw(playerid, 344.498, 227.400, "LD_SPAC:white");
    PlayerTextDrawTextSize(playerid, tRoleta_Wonder[playerid][46], 38.000, 43.000);
    PlayerTextDrawAlignment(playerid, tRoleta_Wonder[playerid][46], TEXT_DRAW_ALIGN_LEFT);
    PlayerTextDrawColour(playerid, tRoleta_Wonder[playerid][46], -8433409);
    PlayerTextDrawSetShadow(playerid, tRoleta_Wonder[playerid][46], 0);
    PlayerTextDrawSetOutline(playerid, tRoleta_Wonder[playerid][46], 0);
    PlayerTextDrawBackgroundColour(playerid, tRoleta_Wonder[playerid][46], 255);
    PlayerTextDrawFont(playerid, tRoleta_Wonder[playerid][46], TEXT_DRAW_FONT_SPRITE_DRAW);
    PlayerTextDrawSetProportional(playerid, tRoleta_Wonder[playerid][46], true);

    tRoleta_Wonder[playerid][47] = CreatePlayerTextDraw(playerid, 348.600, 228.200, "_");
    PlayerTextDrawTextSize(playerid, tRoleta_Wonder[playerid][47], 29.000, 33.000);
    PlayerTextDrawAlignment(playerid, tRoleta_Wonder[playerid][47], TEXT_DRAW_ALIGN_LEFT);
    PlayerTextDrawColour(playerid, tRoleta_Wonder[playerid][47], -1);
    PlayerTextDrawSetShadow(playerid, tRoleta_Wonder[playerid][47], 0);
    PlayerTextDrawSetOutline(playerid, tRoleta_Wonder[playerid][47], 0);
    PlayerTextDrawBackgroundColour(playerid, tRoleta_Wonder[playerid][47], 0);
    PlayerTextDrawFont(playerid, tRoleta_Wonder[playerid][47], TEXT_DRAW_FONT_MODEL_PREVIEW);
    PlayerTextDrawSetProportional(playerid, tRoleta_Wonder[playerid][47], false);
    PlayerTextDrawSetPreviewModel(playerid, tRoleta_Wonder[playerid][47], 19057);
    PlayerTextDrawSetPreviewRot(playerid, tRoleta_Wonder[playerid][47], -24.000, 0.000, -32.000, 1.000);
    PlayerTextDrawSetPreviewVehicleColours(playerid, tRoleta_Wonder[playerid][47], 0, 0);

    tRoleta_Wonder[playerid][48] = CreatePlayerTextDraw(playerid, 352.299, 263.099, "Caixa_Platina");
    PlayerTextDrawLetterSize(playerid, tRoleta_Wonder[playerid][48], 0.100, 0.599);
    PlayerTextDrawAlignment(playerid, tRoleta_Wonder[playerid][48], TEXT_DRAW_ALIGN_LEFT);
    PlayerTextDrawColour(playerid, tRoleta_Wonder[playerid][48], -1);
    PlayerTextDrawSetShadow(playerid, tRoleta_Wonder[playerid][48], 0);
    PlayerTextDrawSetOutline(playerid, tRoleta_Wonder[playerid][48], 0);
    PlayerTextDrawBackgroundColour(playerid, tRoleta_Wonder[playerid][48], 150);
    PlayerTextDrawFont(playerid, tRoleta_Wonder[playerid][48], TEXT_DRAW_FONT_1);
    PlayerTextDrawSetProportional(playerid, tRoleta_Wonder[playerid][48], true);

    tRoleta_Wonder[playerid][49] = CreatePlayerTextDraw(playerid, 381.100, 227.599, "1x");
    PlayerTextDrawLetterSize(playerid, tRoleta_Wonder[playerid][49], 0.100, 0.599);
    PlayerTextDrawAlignment(playerid, tRoleta_Wonder[playerid][49], TEXT_DRAW_ALIGN_RIGHT);
    PlayerTextDrawColour(playerid, tRoleta_Wonder[playerid][49], -1);
    PlayerTextDrawSetShadow(playerid, tRoleta_Wonder[playerid][49], 0);
    PlayerTextDrawSetOutline(playerid, tRoleta_Wonder[playerid][49], 0);
    PlayerTextDrawBackgroundColour(playerid, tRoleta_Wonder[playerid][49], 150);
    PlayerTextDrawFont(playerid, tRoleta_Wonder[playerid][49], TEXT_DRAW_FONT_1);
    PlayerTextDrawSetProportional(playerid, tRoleta_Wonder[playerid][49], true);

    tRoleta_Wonder[playerid][50] = CreatePlayerTextDraw(playerid, 383.498, 227.400, "LD_SPAC:white");
    PlayerTextDrawTextSize(playerid, tRoleta_Wonder[playerid][50], 38.000, 43.000);
    PlayerTextDrawAlignment(playerid, tRoleta_Wonder[playerid][50], TEXT_DRAW_ALIGN_LEFT);
    PlayerTextDrawColour(playerid, tRoleta_Wonder[playerid][50], -8433409);
    PlayerTextDrawSetShadow(playerid, tRoleta_Wonder[playerid][50], 0);
    PlayerTextDrawSetOutline(playerid, tRoleta_Wonder[playerid][50], 0);
    PlayerTextDrawBackgroundColour(playerid, tRoleta_Wonder[playerid][50], 255);
    PlayerTextDrawFont(playerid, tRoleta_Wonder[playerid][50], TEXT_DRAW_FONT_SPRITE_DRAW);
    PlayerTextDrawSetProportional(playerid, tRoleta_Wonder[playerid][50], true);

    tRoleta_Wonder[playerid][51] = CreatePlayerTextDraw(playerid, 387.600, 228.200, "_");
    PlayerTextDrawTextSize(playerid, tRoleta_Wonder[playerid][51], 29.000, 33.000);
    PlayerTextDrawAlignment(playerid, tRoleta_Wonder[playerid][51], TEXT_DRAW_ALIGN_LEFT);
    PlayerTextDrawColour(playerid, tRoleta_Wonder[playerid][51], -1);
    PlayerTextDrawSetShadow(playerid, tRoleta_Wonder[playerid][51], 0);
    PlayerTextDrawSetOutline(playerid, tRoleta_Wonder[playerid][51], 0);
    PlayerTextDrawBackgroundColour(playerid, tRoleta_Wonder[playerid][51], 0);
    PlayerTextDrawFont(playerid, tRoleta_Wonder[playerid][51], TEXT_DRAW_FONT_MODEL_PREVIEW);
    PlayerTextDrawSetProportional(playerid, tRoleta_Wonder[playerid][51], false);
    PlayerTextDrawSetPreviewModel(playerid, tRoleta_Wonder[playerid][51], 19057);
    PlayerTextDrawSetPreviewRot(playerid, tRoleta_Wonder[playerid][51], -24.000, 0.000, -32.000, 1.000);
    PlayerTextDrawSetPreviewVehicleColours(playerid, tRoleta_Wonder[playerid][51], 0, 0);

    tRoleta_Wonder[playerid][52] = CreatePlayerTextDraw(playerid, 391.299, 263.099, "Caixa_Platina");
    PlayerTextDrawLetterSize(playerid, tRoleta_Wonder[playerid][52], 0.100, 0.599);
    PlayerTextDrawAlignment(playerid, tRoleta_Wonder[playerid][52], TEXT_DRAW_ALIGN_LEFT);
    PlayerTextDrawColour(playerid, tRoleta_Wonder[playerid][52], -1);
    PlayerTextDrawSetShadow(playerid, tRoleta_Wonder[playerid][52], 0);
    PlayerTextDrawSetOutline(playerid, tRoleta_Wonder[playerid][52], 0);
    PlayerTextDrawBackgroundColour(playerid, tRoleta_Wonder[playerid][52], 150);
    PlayerTextDrawFont(playerid, tRoleta_Wonder[playerid][52], TEXT_DRAW_FONT_1);
    PlayerTextDrawSetProportional(playerid, tRoleta_Wonder[playerid][52], true);

    tRoleta_Wonder[playerid][53] = CreatePlayerTextDraw(playerid, 420.100, 227.599, "1x");
    PlayerTextDrawLetterSize(playerid, tRoleta_Wonder[playerid][53], 0.100, 0.599);
    PlayerTextDrawAlignment(playerid, tRoleta_Wonder[playerid][53], TEXT_DRAW_ALIGN_RIGHT);
    PlayerTextDrawColour(playerid, tRoleta_Wonder[playerid][53], -1);
    PlayerTextDrawSetShadow(playerid, tRoleta_Wonder[playerid][53], 0);
    PlayerTextDrawSetOutline(playerid, tRoleta_Wonder[playerid][53], 0);
    PlayerTextDrawBackgroundColour(playerid, tRoleta_Wonder[playerid][53], 150);
    PlayerTextDrawFont(playerid, tRoleta_Wonder[playerid][53], TEXT_DRAW_FONT_1);
    PlayerTextDrawSetProportional(playerid, tRoleta_Wonder[playerid][53], true);

    tRoleta_Wonder[playerid][54] = CreatePlayerTextDraw(playerid, 227.498, 272.399, "LD_SPAC:white");
    PlayerTextDrawTextSize(playerid, tRoleta_Wonder[playerid][54], 38.000, 43.000);
    PlayerTextDrawAlignment(playerid, tRoleta_Wonder[playerid][54], TEXT_DRAW_ALIGN_LEFT);
    PlayerTextDrawColour(playerid, tRoleta_Wonder[playerid][54], -1131442177);
    PlayerTextDrawSetShadow(playerid, tRoleta_Wonder[playerid][54], 0);
    PlayerTextDrawSetOutline(playerid, tRoleta_Wonder[playerid][54], 0);
    PlayerTextDrawBackgroundColour(playerid, tRoleta_Wonder[playerid][54], 255);
    PlayerTextDrawFont(playerid, tRoleta_Wonder[playerid][54], TEXT_DRAW_FONT_SPRITE_DRAW);
    PlayerTextDrawSetProportional(playerid, tRoleta_Wonder[playerid][54], true);

    tRoleta_Wonder[playerid][55] = CreatePlayerTextDraw(playerid, 231.600, 273.200, "_");
    PlayerTextDrawTextSize(playerid, tRoleta_Wonder[playerid][55], 29.000, 33.000);
    PlayerTextDrawAlignment(playerid, tRoleta_Wonder[playerid][55], TEXT_DRAW_ALIGN_LEFT);
    PlayerTextDrawColour(playerid, tRoleta_Wonder[playerid][55], -1);
    PlayerTextDrawSetShadow(playerid, tRoleta_Wonder[playerid][55], 0);
    PlayerTextDrawSetOutline(playerid, tRoleta_Wonder[playerid][55], 0);
    PlayerTextDrawBackgroundColour(playerid, tRoleta_Wonder[playerid][55], 0);
    PlayerTextDrawFont(playerid, tRoleta_Wonder[playerid][55], TEXT_DRAW_FONT_MODEL_PREVIEW);
    PlayerTextDrawSetProportional(playerid, tRoleta_Wonder[playerid][55], false);
    PlayerTextDrawSetPreviewModel(playerid, tRoleta_Wonder[playerid][55], 19057);
    PlayerTextDrawSetPreviewRot(playerid, tRoleta_Wonder[playerid][55], -24.000, 0.000, -32.000, 1.000);
    PlayerTextDrawSetPreviewVehicleColours(playerid, tRoleta_Wonder[playerid][55], 0, 0);

    tRoleta_Wonder[playerid][56] = CreatePlayerTextDraw(playerid, 235.299, 308.099, "Caixa_Platina");
    PlayerTextDrawLetterSize(playerid, tRoleta_Wonder[playerid][56], 0.100, 0.599);
    PlayerTextDrawAlignment(playerid, tRoleta_Wonder[playerid][56], TEXT_DRAW_ALIGN_LEFT);
    PlayerTextDrawColour(playerid, tRoleta_Wonder[playerid][56], -1);
    PlayerTextDrawSetShadow(playerid, tRoleta_Wonder[playerid][56], 0);
    PlayerTextDrawSetOutline(playerid, tRoleta_Wonder[playerid][56], 0);
    PlayerTextDrawBackgroundColour(playerid, tRoleta_Wonder[playerid][56], 150);
    PlayerTextDrawFont(playerid, tRoleta_Wonder[playerid][56], TEXT_DRAW_FONT_1);
    PlayerTextDrawSetProportional(playerid, tRoleta_Wonder[playerid][56], true);

    tRoleta_Wonder[playerid][57] = CreatePlayerTextDraw(playerid, 264.100, 272.599, "1x");
    PlayerTextDrawLetterSize(playerid, tRoleta_Wonder[playerid][57], 0.100, 0.599);
    PlayerTextDrawAlignment(playerid, tRoleta_Wonder[playerid][57], TEXT_DRAW_ALIGN_RIGHT);
    PlayerTextDrawColour(playerid, tRoleta_Wonder[playerid][57], -1);
    PlayerTextDrawSetShadow(playerid, tRoleta_Wonder[playerid][57], 0);
    PlayerTextDrawSetOutline(playerid, tRoleta_Wonder[playerid][57], 0);
    PlayerTextDrawBackgroundColour(playerid, tRoleta_Wonder[playerid][57], 150);
    PlayerTextDrawFont(playerid, tRoleta_Wonder[playerid][57], TEXT_DRAW_FONT_1);
    PlayerTextDrawSetProportional(playerid, tRoleta_Wonder[playerid][57], true);

    tRoleta_Wonder[playerid][58] = CreatePlayerTextDraw(playerid, 266.498, 272.400, "LD_SPAC:white");
    PlayerTextDrawTextSize(playerid, tRoleta_Wonder[playerid][58], 38.000, 43.000);
    PlayerTextDrawAlignment(playerid, tRoleta_Wonder[playerid][58], TEXT_DRAW_ALIGN_LEFT);
    PlayerTextDrawColour(playerid, tRoleta_Wonder[playerid][58], -8433409);
    PlayerTextDrawSetShadow(playerid, tRoleta_Wonder[playerid][58], 0);
    PlayerTextDrawSetOutline(playerid, tRoleta_Wonder[playerid][58], 0);
    PlayerTextDrawBackgroundColour(playerid, tRoleta_Wonder[playerid][58], 255);
    PlayerTextDrawFont(playerid, tRoleta_Wonder[playerid][58], TEXT_DRAW_FONT_SPRITE_DRAW);
    PlayerTextDrawSetProportional(playerid, tRoleta_Wonder[playerid][58], true);

    tRoleta_Wonder[playerid][59] = CreatePlayerTextDraw(playerid, 270.600, 273.200, "_");
    PlayerTextDrawTextSize(playerid, tRoleta_Wonder[playerid][59], 29.000, 33.000);
    PlayerTextDrawAlignment(playerid, tRoleta_Wonder[playerid][59], TEXT_DRAW_ALIGN_LEFT);
    PlayerTextDrawColour(playerid, tRoleta_Wonder[playerid][59], -1);
    PlayerTextDrawSetShadow(playerid, tRoleta_Wonder[playerid][59], 0);
    PlayerTextDrawSetOutline(playerid, tRoleta_Wonder[playerid][59], 0);
    PlayerTextDrawBackgroundColour(playerid, tRoleta_Wonder[playerid][59], 0);
    PlayerTextDrawFont(playerid, tRoleta_Wonder[playerid][59], TEXT_DRAW_FONT_MODEL_PREVIEW);
    PlayerTextDrawSetProportional(playerid, tRoleta_Wonder[playerid][59], false);
    PlayerTextDrawSetPreviewModel(playerid, tRoleta_Wonder[playerid][59], 19057);
    PlayerTextDrawSetPreviewRot(playerid, tRoleta_Wonder[playerid][59], -24.000, 0.000, -32.000, 1.000);
    PlayerTextDrawSetPreviewVehicleColours(playerid, tRoleta_Wonder[playerid][59], 0, 0);

    tRoleta_Wonder[playerid][60] = CreatePlayerTextDraw(playerid, 274.299, 308.099, "Caixa_Platina");
    PlayerTextDrawLetterSize(playerid, tRoleta_Wonder[playerid][60], 0.100, 0.599);
    PlayerTextDrawAlignment(playerid, tRoleta_Wonder[playerid][60], TEXT_DRAW_ALIGN_LEFT);
    PlayerTextDrawColour(playerid, tRoleta_Wonder[playerid][60], -1);
    PlayerTextDrawSetShadow(playerid, tRoleta_Wonder[playerid][60], 0);
    PlayerTextDrawSetOutline(playerid, tRoleta_Wonder[playerid][60], 0);
    PlayerTextDrawBackgroundColour(playerid, tRoleta_Wonder[playerid][60], 150);
    PlayerTextDrawFont(playerid, tRoleta_Wonder[playerid][60], TEXT_DRAW_FONT_1);
    PlayerTextDrawSetProportional(playerid, tRoleta_Wonder[playerid][60], true);

    tRoleta_Wonder[playerid][61] = CreatePlayerTextDraw(playerid, 303.100, 272.599, "1x");
    PlayerTextDrawLetterSize(playerid, tRoleta_Wonder[playerid][61], 0.100, 0.599);
    PlayerTextDrawAlignment(playerid, tRoleta_Wonder[playerid][61], TEXT_DRAW_ALIGN_RIGHT);
    PlayerTextDrawColour(playerid, tRoleta_Wonder[playerid][61], -1);
    PlayerTextDrawSetShadow(playerid, tRoleta_Wonder[playerid][61], 0);
    PlayerTextDrawSetOutline(playerid, tRoleta_Wonder[playerid][61], 0);
    PlayerTextDrawBackgroundColour(playerid, tRoleta_Wonder[playerid][61], 150);
    PlayerTextDrawFont(playerid, tRoleta_Wonder[playerid][61], TEXT_DRAW_FONT_1);
    PlayerTextDrawSetProportional(playerid, tRoleta_Wonder[playerid][61], true);

    tRoleta_Wonder[playerid][62] = CreatePlayerTextDraw(playerid, 305.497, 272.399, "LD_SPAC:white");
    PlayerTextDrawTextSize(playerid, tRoleta_Wonder[playerid][62], 38.000, 43.000);
    PlayerTextDrawAlignment(playerid, tRoleta_Wonder[playerid][62], TEXT_DRAW_ALIGN_LEFT);
    PlayerTextDrawColour(playerid, tRoleta_Wonder[playerid][62], -1131442177);
    PlayerTextDrawSetShadow(playerid, tRoleta_Wonder[playerid][62], 0);
    PlayerTextDrawSetOutline(playerid, tRoleta_Wonder[playerid][62], 0);
    PlayerTextDrawBackgroundColour(playerid, tRoleta_Wonder[playerid][62], 255);
    PlayerTextDrawFont(playerid, tRoleta_Wonder[playerid][62], TEXT_DRAW_FONT_SPRITE_DRAW);
    PlayerTextDrawSetProportional(playerid, tRoleta_Wonder[playerid][62], true);

    tRoleta_Wonder[playerid][63] = CreatePlayerTextDraw(playerid, 309.600, 273.200, "_");
    PlayerTextDrawTextSize(playerid, tRoleta_Wonder[playerid][63], 29.000, 33.000);
    PlayerTextDrawAlignment(playerid, tRoleta_Wonder[playerid][63], TEXT_DRAW_ALIGN_LEFT);
    PlayerTextDrawColour(playerid, tRoleta_Wonder[playerid][63], -1);
    PlayerTextDrawSetShadow(playerid, tRoleta_Wonder[playerid][63], 0);
    PlayerTextDrawSetOutline(playerid, tRoleta_Wonder[playerid][63], 0);
    PlayerTextDrawBackgroundColour(playerid, tRoleta_Wonder[playerid][63], 0);
    PlayerTextDrawFont(playerid, tRoleta_Wonder[playerid][63], TEXT_DRAW_FONT_MODEL_PREVIEW);
    PlayerTextDrawSetProportional(playerid, tRoleta_Wonder[playerid][63], false);
    PlayerTextDrawSetPreviewModel(playerid, tRoleta_Wonder[playerid][63], 19057);
    PlayerTextDrawSetPreviewRot(playerid, tRoleta_Wonder[playerid][63], -24.000, 0.000, -32.000, 1.000);
    PlayerTextDrawSetPreviewVehicleColours(playerid, tRoleta_Wonder[playerid][63], 0, 0);

    tRoleta_Wonder[playerid][64] = CreatePlayerTextDraw(playerid, 313.299, 308.099, "Caixa_Platina");
    PlayerTextDrawLetterSize(playerid, tRoleta_Wonder[playerid][64], 0.100, 0.599);
    PlayerTextDrawAlignment(playerid, tRoleta_Wonder[playerid][64], TEXT_DRAW_ALIGN_LEFT);
    PlayerTextDrawColour(playerid, tRoleta_Wonder[playerid][64], -1);
    PlayerTextDrawSetShadow(playerid, tRoleta_Wonder[playerid][64], 0);
    PlayerTextDrawSetOutline(playerid, tRoleta_Wonder[playerid][64], 0);
    PlayerTextDrawBackgroundColour(playerid, tRoleta_Wonder[playerid][64], 150);
    PlayerTextDrawFont(playerid, tRoleta_Wonder[playerid][64], TEXT_DRAW_FONT_1);
    PlayerTextDrawSetProportional(playerid, tRoleta_Wonder[playerid][64], true);

    tRoleta_Wonder[playerid][65] = CreatePlayerTextDraw(playerid, 342.100, 272.599, "1x");
    PlayerTextDrawLetterSize(playerid, tRoleta_Wonder[playerid][65], 0.100, 0.599);
    PlayerTextDrawAlignment(playerid, tRoleta_Wonder[playerid][65], TEXT_DRAW_ALIGN_RIGHT);
    PlayerTextDrawColour(playerid, tRoleta_Wonder[playerid][65], -1);
    PlayerTextDrawSetShadow(playerid, tRoleta_Wonder[playerid][65], 0);
    PlayerTextDrawSetOutline(playerid, tRoleta_Wonder[playerid][65], 0);
    PlayerTextDrawBackgroundColour(playerid, tRoleta_Wonder[playerid][65], 150);
    PlayerTextDrawFont(playerid, tRoleta_Wonder[playerid][65], TEXT_DRAW_FONT_1);
    PlayerTextDrawSetProportional(playerid, tRoleta_Wonder[playerid][65], true);

    tRoleta_Wonder[playerid][66] = CreatePlayerTextDraw(playerid, 344.498, 272.400, "LD_SPAC:white");
    PlayerTextDrawTextSize(playerid, tRoleta_Wonder[playerid][66], 38.000, 43.000);
    PlayerTextDrawAlignment(playerid, tRoleta_Wonder[playerid][66], TEXT_DRAW_ALIGN_LEFT);
    PlayerTextDrawColour(playerid, tRoleta_Wonder[playerid][66], -8433409);
    PlayerTextDrawSetShadow(playerid, tRoleta_Wonder[playerid][66], 0);
    PlayerTextDrawSetOutline(playerid, tRoleta_Wonder[playerid][66], 0);
    PlayerTextDrawBackgroundColour(playerid, tRoleta_Wonder[playerid][66], 255);
    PlayerTextDrawFont(playerid, tRoleta_Wonder[playerid][66], TEXT_DRAW_FONT_SPRITE_DRAW);
    PlayerTextDrawSetProportional(playerid, tRoleta_Wonder[playerid][66], true);

    tRoleta_Wonder[playerid][67] = CreatePlayerTextDraw(playerid, 348.600, 273.200, "_");
    PlayerTextDrawTextSize(playerid, tRoleta_Wonder[playerid][67], 29.000, 33.000);
    PlayerTextDrawAlignment(playerid, tRoleta_Wonder[playerid][67], TEXT_DRAW_ALIGN_LEFT);
    PlayerTextDrawColour(playerid, tRoleta_Wonder[playerid][67], -1);
    PlayerTextDrawSetShadow(playerid, tRoleta_Wonder[playerid][67], 0);
    PlayerTextDrawSetOutline(playerid, tRoleta_Wonder[playerid][67], 0);
    PlayerTextDrawBackgroundColour(playerid, tRoleta_Wonder[playerid][67], 0);
    PlayerTextDrawFont(playerid, tRoleta_Wonder[playerid][67], TEXT_DRAW_FONT_MODEL_PREVIEW);
    PlayerTextDrawSetProportional(playerid, tRoleta_Wonder[playerid][67], false);
    PlayerTextDrawSetPreviewModel(playerid, tRoleta_Wonder[playerid][67], 19057);
    PlayerTextDrawSetPreviewRot(playerid, tRoleta_Wonder[playerid][67], -24.000, 0.000, -32.000, 1.000);
    PlayerTextDrawSetPreviewVehicleColours(playerid, tRoleta_Wonder[playerid][67], 0, 0);

    tRoleta_Wonder[playerid][68] = CreatePlayerTextDraw(playerid, 352.299, 308.099, "Caixa_Platina");
    PlayerTextDrawLetterSize(playerid, tRoleta_Wonder[playerid][68], 0.100, 0.599);
    PlayerTextDrawAlignment(playerid, tRoleta_Wonder[playerid][68], TEXT_DRAW_ALIGN_LEFT);
    PlayerTextDrawColour(playerid, tRoleta_Wonder[playerid][68], -1);
    PlayerTextDrawSetShadow(playerid, tRoleta_Wonder[playerid][68], 0);
    PlayerTextDrawSetOutline(playerid, tRoleta_Wonder[playerid][68], 0);
    PlayerTextDrawBackgroundColour(playerid, tRoleta_Wonder[playerid][68], 150);
    PlayerTextDrawFont(playerid, tRoleta_Wonder[playerid][68], TEXT_DRAW_FONT_1);
    PlayerTextDrawSetProportional(playerid, tRoleta_Wonder[playerid][68], true);

    tRoleta_Wonder[playerid][69] = CreatePlayerTextDraw(playerid, 381.100, 272.599, "1x");
    PlayerTextDrawLetterSize(playerid, tRoleta_Wonder[playerid][69], 0.100, 0.599);
    PlayerTextDrawAlignment(playerid, tRoleta_Wonder[playerid][69], TEXT_DRAW_ALIGN_RIGHT);
    PlayerTextDrawColour(playerid, tRoleta_Wonder[playerid][69], -1);
    PlayerTextDrawSetShadow(playerid, tRoleta_Wonder[playerid][69], 0);
    PlayerTextDrawSetOutline(playerid, tRoleta_Wonder[playerid][69], 0);
    PlayerTextDrawBackgroundColour(playerid, tRoleta_Wonder[playerid][69], 150);
    PlayerTextDrawFont(playerid, tRoleta_Wonder[playerid][69], TEXT_DRAW_FONT_1);
    PlayerTextDrawSetProportional(playerid, tRoleta_Wonder[playerid][69], true);

    tRoleta_Wonder[playerid][70] = CreatePlayerTextDraw(playerid, 383.498, 272.400, "LD_SPAC:white");
    PlayerTextDrawTextSize(playerid, tRoleta_Wonder[playerid][70], 38.000, 43.000);
    PlayerTextDrawAlignment(playerid, tRoleta_Wonder[playerid][70], TEXT_DRAW_ALIGN_LEFT);
    PlayerTextDrawColour(playerid, tRoleta_Wonder[playerid][70], -8433409);
    PlayerTextDrawSetShadow(playerid, tRoleta_Wonder[playerid][70], 0);
    PlayerTextDrawSetOutline(playerid, tRoleta_Wonder[playerid][70], 0);
    PlayerTextDrawBackgroundColour(playerid, tRoleta_Wonder[playerid][70], 255);
    PlayerTextDrawFont(playerid, tRoleta_Wonder[playerid][70], TEXT_DRAW_FONT_SPRITE_DRAW);
    PlayerTextDrawSetProportional(playerid, tRoleta_Wonder[playerid][70], true);

    tRoleta_Wonder[playerid][71] = CreatePlayerTextDraw(playerid, 387.600, 273.200, "_");
    PlayerTextDrawTextSize(playerid, tRoleta_Wonder[playerid][71], 29.000, 33.000);
    PlayerTextDrawAlignment(playerid, tRoleta_Wonder[playerid][71], TEXT_DRAW_ALIGN_LEFT);
    PlayerTextDrawColour(playerid, tRoleta_Wonder[playerid][71], -1);
    PlayerTextDrawSetShadow(playerid, tRoleta_Wonder[playerid][71], 0);
    PlayerTextDrawSetOutline(playerid, tRoleta_Wonder[playerid][71], 0);
    PlayerTextDrawBackgroundColour(playerid, tRoleta_Wonder[playerid][71], 0);
    PlayerTextDrawFont(playerid, tRoleta_Wonder[playerid][71], TEXT_DRAW_FONT_MODEL_PREVIEW);
    PlayerTextDrawSetProportional(playerid, tRoleta_Wonder[playerid][71], false);
    PlayerTextDrawSetPreviewModel(playerid, tRoleta_Wonder[playerid][71], 347);
    PlayerTextDrawSetPreviewRot(playerid, tRoleta_Wonder[playerid][71], -24.000, 0.000, -32.000, 1.000);
    PlayerTextDrawSetPreviewVehicleColours(playerid, tRoleta_Wonder[playerid][71], 0, 0);

    tRoleta_Wonder[playerid][72] = CreatePlayerTextDraw(playerid, 391.299, 308.099, "Caixa_Platina");
    PlayerTextDrawLetterSize(playerid, tRoleta_Wonder[playerid][72], 0.100, 0.599);
    PlayerTextDrawAlignment(playerid, tRoleta_Wonder[playerid][72], TEXT_DRAW_ALIGN_LEFT);
    PlayerTextDrawColour(playerid, tRoleta_Wonder[playerid][72], -1);
    PlayerTextDrawSetShadow(playerid, tRoleta_Wonder[playerid][72], 0);
    PlayerTextDrawSetOutline(playerid, tRoleta_Wonder[playerid][72], 0);
    PlayerTextDrawBackgroundColour(playerid, tRoleta_Wonder[playerid][72], 150);
    PlayerTextDrawFont(playerid, tRoleta_Wonder[playerid][72], TEXT_DRAW_FONT_1);
    PlayerTextDrawSetProportional(playerid, tRoleta_Wonder[playerid][72], true);

    tRoleta_Wonder[playerid][73] = CreatePlayerTextDraw(playerid, 420.100, 272.599, "1x");
    PlayerTextDrawLetterSize(playerid, tRoleta_Wonder[playerid][73], 0.100, 0.599);
    PlayerTextDrawAlignment(playerid, tRoleta_Wonder[playerid][73], TEXT_DRAW_ALIGN_RIGHT);
    PlayerTextDrawColour(playerid, tRoleta_Wonder[playerid][73], -1);
    PlayerTextDrawSetShadow(playerid, tRoleta_Wonder[playerid][73], 0);
    PlayerTextDrawSetOutline(playerid, tRoleta_Wonder[playerid][73], 0);
    PlayerTextDrawBackgroundColour(playerid, tRoleta_Wonder[playerid][73], 150);
    PlayerTextDrawFont(playerid, tRoleta_Wonder[playerid][73], TEXT_DRAW_FONT_1);
    PlayerTextDrawSetProportional(playerid, tRoleta_Wonder[playerid][73], true);

    SelectTextDraw(playerid, 488447487);

    for (new i = 0; i < 14; i++)
        PlayerTextDrawShow(playerid, tRoleta_Wonder[playerid][i]);

    // CONFIGURAR OS CLICK'S //

    // Click Girar
    PlayerTextDrawSetClick(playerid, "Click_RoletaGirar", tRoleta_Wonder[playerid][6]);
    // Click Voltar
    PlayerTextDrawSetClick(playerid, "Click_RoletaVoltar", tRoleta_Wonder[playerid][8]);    
    // Click Proxima
    PlayerTextDrawSetClick(playerid, "Click_RoletaProxima", tRoleta_Wonder[playerid][10]);
    // Click Fechar
    PlayerTextDrawSetClick(playerid, "Click_RoletaFechar", tRoleta_Wonder[playerid][12]);
}

stock On_DestruirTextdrawRoleta(playerid) {
    CancelSelectTextDraw(playerid);
    for (new i = 0; i < sizeof tRoleta_Wonder[]; i++) {
        PlayerTextDrawDestroy(playerid, tRoleta_Wonder[playerid][i]);    
        tRoleta_Wonder[playerid][i] = PlayerText:INVALID_TEXT_DRAW;
    }
}
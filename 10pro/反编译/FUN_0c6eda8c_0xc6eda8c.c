// FUN_0c6eda8c @ 0xc6eda8c  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c6eda8c(void)

{
  undefined4 uVar1;
  undefined1 uStack_119;
  int aiStack_118 [2];
  undefined1 auStack_110 [124];
  int aiStack_94 [2];
  undefined1 auStack_8c [60];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int aiStack_40 [6];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  int iStack_10;
  undefined4 uStack_c;
  
  uStack_c = FUN_0c6ebe28();
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  FUN_0c6f2560(&uStack_28);
  if ((char)uStack_28 != '\0') {
    uVar1 = FUN_0c6ebde0(&uStack_28);
    FUN_0c6ebcf4(uStack_c,0x2cd880e4,uVar1);
  }
  aiStack_40[1] = 0;
  aiStack_40[2] = 0;
  aiStack_40[3] = 0;
  aiStack_40[4] = 0;
  aiStack_40[5] = 0;
  aiStack_40[0] = 0x14;
  func_0x0c4c8980(aiStack_40 + 1,0,0x14);
  iStack_10 = FUN_0c6f4a96(aiStack_40 + 1,aiStack_40);
  if ((iStack_10 == 0) && (aiStack_40[0] != 0)) {
    uVar1 = FUN_0c6ebde0(aiStack_40 + 1);
    FUN_0c6ebcf4(uStack_c,0x2cd880f0,uVar1);
  }
  uStack_50 = 0;
  uStack_4c = 0;
  uStack_48 = 0;
  uStack_44 = 0;
  uVar1 = FUN_0c6f2734();
  FUN_0c12a8bc(&uStack_50,0x10,0x2cd88024,uVar1);
  uVar1 = FUN_0c6ebde0(&uStack_50);
  FUN_0c6ebcf4(uStack_c,0x2cd880fc,uVar1);
  aiStack_94[1] = 0;
  func_0x0c4c8980(auStack_8c,0,0x3c);
  aiStack_94[0] = 0x40;
  iStack_10 = FUN_0c6f4ab0(7,aiStack_94 + 1,aiStack_94);
  if ((iStack_10 == 0) && (aiStack_94[0] != 0)) {
    uVar1 = FUN_0c6ebde0(aiStack_94 + 1);
    FUN_0c6ebcf4(uStack_c,0x2cd88108,uVar1);
  }
  aiStack_118[1] = 0;
  func_0x0c4c8980(auStack_110,0,0x7c);
  aiStack_118[0] = 0x80;
  iStack_10 = FUN_0c6f4ab0(6,aiStack_118 + 1,aiStack_118);
  if ((iStack_10 == 0) && (aiStack_118[0] != 0)) {
    uVar1 = FUN_0c6ebde0(aiStack_118 + 1);
    FUN_0c6ebcf4(uStack_c,0x2cd88110,uVar1);
  }
  uVar1 = FUN_0c6ebdb8();
  FUN_0c6ebcf4(uStack_c,0x2cd88114,uVar1);
  iStack_14 = FUN_0c6eb090(uStack_c);
  if (iStack_14 == 0) {
    FUN_0c6f2da4(0x2cd88058,0x2cd87ef4,0x2cd87ee9,0x2cd8826c,0x74);
    FUN_0c6e9fa4(uStack_c);
    uVar1 = 0x1d;
  }
  else {
    uStack_119 = 10;
    uVar1 = func_0x0c4c85b0(iStack_14);
    align_items(iStack_14,uVar1,&uStack_119,1);
    FUN_0c6e9fa4(uStack_c);
    if (iStack_14 != 0) {
      FUN_0c6ebe74(iStack_14);
    }
    uVar1 = 0;
  }
  return uVar1;
}



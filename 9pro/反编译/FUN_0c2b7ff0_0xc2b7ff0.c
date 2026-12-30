// FUN_0c2b7ff0 @ 0xc2b7ff0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2b7ff0(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int unaff_r4;
  byte *unaff_r6;
  byte *unaff_r7;
  int unaff_r9;
  uint uStack00000000;
  
  uStack00000000 = param_3;
  FUN_0c473250();
  if ((*unaff_r6 == 1) || (*unaff_r7 != 0)) {
    FUN_0c0645e0(0x2c6d68fc);
    uStack00000000 = (uint)*unaff_r7;
    FUN_0c473250();
  }
  if (*(char *)(unaff_r9 + 0x5a6) != '\0') {
    FUN_0c0645e0(0x2c6d60e6);
    uStack00000000 = (uint)*(byte *)(unaff_r9 + 0x5a6);
    FUN_0c473250();
  }
  uStack00000000 = (uint)*unaff_r6;
  FUN_0c06b0e8(6,0x2c6d3551,_FUN_0c2b8068,0x2c6d71b7);
  uStack00000000 = (uint)unaff_r6[1];
  FUN_0c06b0e8(6,0x2c6d3569,_FUN_0c2b8068,0x2c6d71b7);
  uStack00000000 = (uint)bRam200c9319;
  FUN_0c06b0e8(6,0x2c6d60f5,0x2c6af358,0x2c6d71b7);
  if (((*unaff_r6 == 1) || (bRam200c9319 == 1)) || (*(char *)(unaff_r4 + 0x10) != '\0')) {
    FUN_0c4730c0();
  }
  uStack00000000 = (uint)bRam200c9315;
  FUN_0c06b0e8(6,0x2c6d610c,0x2c6af358,0x2c6d71b7);
  if (((*unaff_r6 == 1) || (bRam200c9315 == 1)) || (*(char *)(unaff_r4 + 0x11) != '\0')) {
    FUN_0c4730c0();
  }
  return;
}



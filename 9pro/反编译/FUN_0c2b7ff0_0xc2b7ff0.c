//  @ 0xc2b7ff0  (thumb)

void FUN_0c2b7ff0(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int unaff_r4;
  byte *unaff_r6;
  byte *unaff_r7;
  int unaff_r9;
  uint uStack00000000;
  
  uStack00000000 = param_3;
  func_0x0c473250();
  if ((*unaff_r6 == 1) || (*unaff_r7 != 0)) {
    func_0x0c0645e0(0x2c6d68fc);
    uStack00000000 = (uint)*unaff_r7;
    func_0x0c473250();
  }
  if (*(char *)(unaff_r9 + 0x5a6) != '\0') {
    func_0x0c0645e0(0x2c6d60e6);
    uStack00000000 = (uint)*(byte *)(unaff_r9 + 0x5a6);
    func_0x0c473250();
  }
  uStack00000000 = (uint)*unaff_r6;
  func_0x0c06b0e8(6,0x2c6d3551,0x2c6af358,0x2c6d71b7);
  uStack00000000 = (uint)unaff_r6[1];
  func_0x0c06b0e8(6,0x2c6d3569,0x2c6af358,0x2c6d71b7);
  uStack00000000 = (uint)bRam200c9319;
  func_0x0c06b0e8(6,0x2c6d60f5,0x2c6af358,0x2c6d71b7);
  if (((*unaff_r6 == 1) || (bRam200c9319 == 1)) || (*(char *)(unaff_r4 + 0x10) != '\0')) {
    func_0x0c4730c0();
  }
  uStack00000000 = (uint)bRam200c9315;
  func_0x0c06b0e8(6,0x2c6d610c,0x2c6af358,0x2c6d71b7);
  if (((*unaff_r6 == 1) || (bRam200c9315 == 1)) || (*(char *)(unaff_r4 + 0x11) != '\0')) {
    func_0x0c4730c0();
  }
  return;
}



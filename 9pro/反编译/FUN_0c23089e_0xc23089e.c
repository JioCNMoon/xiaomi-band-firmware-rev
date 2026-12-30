// FUN_0c23089e @ 0xc23089e  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c23089e(undefined4 param_1)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r7;
  
  FUN_0c06b0e8(param_1,0x2c6a20ed);
  if ((unaff_r4 == 0) || (unaff_r4 == 5)) {
    func_0x0c4349c0(unaff_r7 + 2,0,0x50);
    *unaff_r7 = 0x80000000;
    unaff_r7[1] = 0xc;
    FUN_0c06b0e8(6,0x2c6a2108,0x2c6b6236,0x2c6a4b0b);
    if (unaff_r5 == 0) {
      uVar1 = FUN_0c0645e0(0x2c6a18a1);
      unaff_r7[4] = uVar1;
      uVar1 = 0x2c6a18ae;
    }
    else {
      uVar1 = FUN_0c0645e0(0x2c6a211f);
      unaff_r7[4] = uVar1;
      uVar1 = 0x2c6a18b8;
    }
    uVar1 = FUN_0c0645e0(uVar1);
    unaff_r7[5] = uVar1;
    uVar1 = FUN_0c0645e0(0x2c6a2139);
    unaff_r7[3] = uVar1;
    unaff_r7[7] = 0x2c6a1880;
    unaff_r7[8] = 0x2c6a214b;
    uVar1 = _FUN_0c230978;
    unaff_r7[0x15] = unaff_r5;
    unaff_r7[0x12] = uVar1;
    unaff_r7[0x13] = &UNK_0c2b02e9;
    unaff_r7[0xe] = 0;
    FUN_0c471f28();
  }
  FUN_0c22e9cc();
  return;
}



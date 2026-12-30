// FUN_0c2308c8 @ 0xc2308c8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2308c8(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int unaff_r5;
  int unaff_r7;
  
  FUN_0c06b0e8(param_1,param_2,0x2c6b6236);
  if (unaff_r5 == 0) {
    uVar1 = FUN_0c0645e0(0x2c6a18a1);
    *(undefined4 *)(unaff_r7 + 0x10) = uVar1;
    uVar1 = 0x2c6a18ae;
  }
  else {
    uVar1 = FUN_0c0645e0(0x2c6a211f);
    *(undefined4 *)(unaff_r7 + 0x10) = uVar1;
    uVar1 = 0x2c6a18b8;
  }
  uVar1 = FUN_0c0645e0(uVar1);
  *(undefined4 *)(unaff_r7 + 0x14) = uVar1;
  uVar1 = FUN_0c0645e0(0x2c6a2139);
  *(undefined4 *)(unaff_r7 + 0xc) = uVar1;
  *(undefined4 *)(unaff_r7 + 0x1c) = 0x2c6a1880;
  *(undefined4 *)(unaff_r7 + 0x20) = 0x2c6a214b;
  uVar1 = _FUN_0c230978;
  *(int *)(unaff_r7 + 0x54) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 0x48) = uVar1;
  *(undefined **)(unaff_r7 + 0x4c) = &UNK_0c2b02e9;
  *(undefined4 *)(unaff_r7 + 0x38) = 0;
  FUN_0c471f28();
  FUN_0c22e9cc();
  return;
}



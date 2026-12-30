// FUN_0c223f4c @ 0xc223f4c  (thumb)

void FUN_0c223f4c(byte *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int *unaff_r4;
  byte *unaff_r5;
  uint uStack00000000;
  undefined4 uStack00000004;
  
  uStack00000000 = (uint)*param_1;
  uStack00000004 = param_4;
  FUN_0c06b0e8(6,0x2c69d0d0,0x2c69ecb0,0x2c69e6a1);
  uVar1 = (uint)*unaff_r5;
  if ((uVar1 < 2) || (uVar1 - 5 < 2)) {
    if (*unaff_r4 == 0) {
      return;
    }
  }
  else {
    if (uVar1 - 3 < 2) {
      if (iRam200cb4d4 != 0) {
        return;
      }
      iRam200cb4d4 = FUN_0c1da288(&UNK_0c29efd1,300000);
      return;
    }
    if (uVar1 != 2) {
      return;
    }
    if (*(short *)(unaff_r5 + 0x84) == 0) {
      return;
    }
    if (*unaff_r4 == 0) {
      *unaff_r4 = 1;
    }
    unaff_r4 = (int *)0x200cb4d4;
    if (iRam200cb4d4 == 0) {
      return;
    }
    FUN_0c1d8698();
  }
  *unaff_r4 = 0;
  return;
}



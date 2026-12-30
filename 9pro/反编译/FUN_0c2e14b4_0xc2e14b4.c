// FUN_0c2e14b4 @ 0xc2e14b4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2e14b4(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte extraout_r1;
  undefined4 unaff_r5;
  uint unaff_r6;
  uint unaff_r7;
  
  if (*(short *)(param_2 + 0x2c) == 0) {
    gnss_dl_status(_FUN_0c2e1508,param_2 >> 7,param_3,param_4,param_4,0);
    if (iRam200d0b40 != 0) {
      FUN_0c1d8698();
      iRam200d0b40 = 0;
    }
    uRam200d07bc = 0;
    uRam200d0b00 = 0;
    uRam200d0b3a = 0;
    uRam200d0b3b = 0;
    uRam200d0b3c = 0;
    uRam200d0b44 = 0;
    FUN_0c06b0e8(6,0x2c6e62f5,0x2c6e6851,0x2c6e819e);
    return;
  }
  *(undefined4 *)((unaff_r6 >> 0x10) + 0x2c) = unaff_r5;
  *(short *)((unaff_r7 >> 0xc) + 0xc) = (short)(unaff_r6 >> 0x10);
  FUN_0c2dd6f0(1);
  *(byte *)(iRam200d07b0 + 0x14) = *(byte *)(iRam200d07b0 + 0x14) | extraout_r1;
  FUN_0c2dd6ca();
  FUN_0c06b0e8(6,0x2c6e631b,0x2c6e6851,0x2c6e83a7);
  return;
}



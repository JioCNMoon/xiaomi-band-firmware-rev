// FUN_0c2e1856 @ 0xc2e1856  (thumb)

void FUN_0c2e1856(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 unaff_r4;
  uint uVar1;
  undefined4 unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  
  *(int *)(unaff_r6 + 0x3c) = unaff_r7;
  *(int *)(param_3 + 0x40) = unaff_r7;
  *(undefined4 *)(unaff_r7 + 0x40) = unaff_r4;
  *(int *)(param_2 + 0x44) = unaff_r7;
  *(undefined4 *)(unaff_r6 + 0x50) = unaff_r5;
  uVar1 = unaff_r6 >> 0x15;
  *(undefined4 *)(unaff_r6 + 0x44) = param_4;
  uRam00000055 = unaff_r6;
  *(int *)(unaff_r7 + 0x48) = param_3;
  *(undefined4 *)(param_2 + 0x4c) = unaff_r5;
  uRam0000005d = param_4;
  if (iRam200d0d7c != 0) {
    FUN_0c1d8698();
    iRam200d0d7c = 0;
  }
  uRam200d0d78 = 0;
  uRam200d0d80 = 0;
  uRam200d0d74 = 0;
  FUN_0c06b0e8(6,0x2c6e6552,0x2c6e6851,0x2c6e81b4,param_4,uVar1);
  return;
}



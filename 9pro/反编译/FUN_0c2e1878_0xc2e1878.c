// FUN_0c2e1878 @ 0xc2e1878  (thumb)

void FUN_0c2e1878(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 unaff_r5;
  int unaff_r6;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r6 + 0x44) = param_4;
  *(int *)(param_1 + 0x48) = unaff_r6;
  *(undefined4 *)(unaff_r7 + 0x48) = param_3;
  *(undefined4 *)(param_2 + 0x4c) = unaff_r5;
  *(undefined4 *)(param_1 + 0x50) = param_4;
  if (iRam200d0d7c != 0) {
    FUN_0c1d8698();
    iRam200d0d7c = 0;
  }
  uRam200d0d78 = 0;
  uRam200d0d80 = 0;
  uRam200d0d74 = 0;
  FUN_0c06b0e8(6,0x2c6e6552,0x2c6e6851,0x2c6e81b4,param_4);
  return;
}



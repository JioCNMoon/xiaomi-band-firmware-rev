// FUN_0c2e16c2 @ 0xc2e16c2  (thumb)

void FUN_0c2e16c2(int param_1,undefined4 param_2,int *param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 unaff_r4;
  int unaff_r5;
  
  *(int **)(param_1 + 0x38) = param_3;
  uVar1 = 0xc;
  if (param_3 == (int *)0x0) {
    *(undefined4 *)(unaff_r5 + 0x38) = unaff_r4;
    *(int *)(param_4 + 0x38) = param_4;
    if (iRam200d0e40 != 0) {
      FUN_0c1d8698();
      iRam200d0e40 = 0;
    }
    if (iRam200d07b0 != 0) {
      FUN_0c1d8698();
      iRam200d07b0 = 0;
    }
    param_4 = 0;
    uVar1 = 6;
    uRam200d0b98 = 0;
    param_3 = (int *)0x200d0d34;
    param_2 = 0x2c6e63cf;
  }
  *param_3 = param_4;
  uRam200d0e44 = (undefined2)param_4;
  iRam200d098c = param_4;
  FUN_0c06b0e8(uVar1,param_2,0x2c6e6851,0x2c6e81a9);
  return;
}



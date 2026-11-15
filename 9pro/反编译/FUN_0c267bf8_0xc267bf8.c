// FUN_0c267bf8 @ 0xc267bf8  (thumb)

void FUN_0c267bf8(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int unaff_r4;
  uint unaff_r5;
  
  if ((unaff_r5 >> 0xf & 1) == 0 || param_2 == 0) {
    unaff_r4 = 0xc;
    if (param_2 != 0x12) {
      return;
    }
    FUN_0c2659ec();
    param_4 = 0x200a1d3c;
  }
  uVar1 = (**(code **)(*(int *)(param_4 + 4) + 0xc))(unaff_r4);
  FUN_0c267ab8(uVar1,*(undefined4 *)(unaff_r4 + 0x38));
  return;
}



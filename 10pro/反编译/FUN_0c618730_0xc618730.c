// FUN_0c618730 @ 0xc618730  (thumb)

void FUN_0c618730(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int unaff_r5;
  
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 4);
  if (param_4 != unaff_r5) {
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x24);
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0x28);
    *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0x2c);
    *(int *)(param_1 + 0x20) = unaff_r5;
    return;
  }
  uVar1 = FUN_0c6176b0(param_1,param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  return;
}



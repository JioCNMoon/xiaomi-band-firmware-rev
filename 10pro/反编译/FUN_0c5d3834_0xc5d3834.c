// FUN_0c5d3834 @ 0xc5d3834  (thumb)

void FUN_0c5d3834(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (((param_1 != 0) && (iVar1 = *(int *)(param_1 + 0xc), iVar1 != 0)) &&
     ((int)((uint)*(byte *)(iVar1 + 0x6c) << 0x1f) < 0)) {
    if (*(int *)(iVar1 + 0x68) != 0) {
      FUN_0c130d20(6,0x2cbbd404,0x2cbb23e4,0x2cd41b88,param_4);
      func_0x0c4c8de8(*(undefined4 *)(iVar1 + 0x68));
    }
    return;
  }
  FUN_0c9d9860(0x43ffff);
  return;
}



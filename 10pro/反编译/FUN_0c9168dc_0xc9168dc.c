// FUN_0c9168dc @ 0xc9168dc  (thumb)

void FUN_0c9168dc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x50);
  if (iVar1 != 0) {
    *(int *)(param_1 + 0x54) = iVar1;
    FUN_0c688864(iVar1,*(int *)(param_1 + 0x58) - iVar1,param_3,param_4,param_4);
  }
  iVar1 = (uint)*(byte *)(param_1 + 0x44) << 0x1f;
  if (-1 < iVar1) {
    FUN_0c688864(param_1,0x60,param_3,iVar1,param_4);
    return;
  }
  FUN_0c688864(*(undefined4 *)(param_1 + 0x4c),*(uint *)(param_1 + 0x44) & 0xfffffffe,param_3,iVar1,
               param_4);
  FUN_0c688864(param_1,0x60);
  return;
}



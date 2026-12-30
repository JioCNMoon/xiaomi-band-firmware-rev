// FUN_0c9168b0 @ 0xc9168b0  (thumb)

void FUN_0c9168b0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x50);
  if (iVar1 != 0) {
    *(int *)(param_1 + 0x54) = iVar1;
    FUN_0c688864(iVar1,*(int *)(param_1 + 0x58) - iVar1,param_3,param_4,param_4);
  }
  iVar1 = (uint)*(byte *)(param_1 + 0x44) << 0x1f;
  if (-1 < iVar1) {
    return;
  }
  FUN_0c688864(*(undefined4 *)(param_1 + 0x4c),*(uint *)(param_1 + 0x44) & 0xfffffffe,param_3,iVar1,
               param_4);
  return;
}



// FUN_0c85ab4c @ 0xc85ab4c  (thumb)

void FUN_0c85ab4c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = (uint)*(byte *)(param_1 + 8) << 0x1f;
  if (-1 < iVar1) {
    FUN_0c688864(param_1,0x14,param_3,iVar1,param_4);
    return;
  }
  FUN_0c688864(*(undefined4 *)(param_1 + 0x10),*(uint *)(param_1 + 8) & 0xfffffffe,param_3,iVar1,
               param_4);
  FUN_0c688864(param_1,0x14);
  return;
}



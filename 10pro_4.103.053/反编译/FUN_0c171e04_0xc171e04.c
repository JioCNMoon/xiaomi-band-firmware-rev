// FUN_0c171e04 @ 0xc171e04  (thumb)

void FUN_0c171e04(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) == 0) {
    FUN_0c175ce8(3,0x2cbe0250,0x6e,0x2cd865a0,0x2cbe02a4,0);
    return;
  }
  iVar1 = *(int *)(param_1 + 4) + -1;
  *(int *)(param_1 + 4) = iVar1;
  if (-1 < iVar1) {
    return;
  }
  FUN_0c175ce8(2,0x2cbe0250,0x40,0x2cd865bc,0x2cbe0290,iVar1);
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}



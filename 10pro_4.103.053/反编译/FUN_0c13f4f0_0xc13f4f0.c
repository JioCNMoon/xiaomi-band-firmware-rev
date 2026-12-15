// FUN_0c13f4f0 @ 0xc13f4f0  (thumb)

int FUN_0c13f4f0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = func_0x0c195d2c(param_1,0,0x30);
  iVar2 = func_0x0c195d2c(param_1,0,0x34);
  iVar3 = func_0x0c195d2c(param_1,0,0x12);
  if (iVar2 << 0x1d < 0) {
    iVar3 = iVar3 + iVar1;
  }
  iVar4 = func_0x0c195d2c(param_1,0,0x13);
  if (iVar2 << 0x1c < 0) {
    iVar4 = iVar4 + iVar1;
  }
  return (((*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x1c)) + 1) - iVar3) - iVar4;
}



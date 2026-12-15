// FUN_0c13f554 @ 0xc13f554  (thumb)

int FUN_0c13f554(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = func_0x0c195d2c(param_1,0,0x30);
  iVar2 = func_0x0c195d2c(param_1,0,0x34);
  iVar3 = func_0x0c195d2c(param_1,0,0x10);
  if (iVar2 << 0x1e < 0) {
    iVar3 = iVar3 + iVar1;
  }
  iVar4 = func_0x0c195d2c(param_1,0,0x11);
  if (iVar2 << 0x1f < 0) {
    iVar4 = iVar4 + iVar1;
  }
  return (((*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x20)) + 1) - iVar3) - iVar4;
}



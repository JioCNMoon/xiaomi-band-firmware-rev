// FUN_0c077c28 @ 0xc077c28  (thumb)

int FUN_0c077c28(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = func_0x0c0c7f18(param_1,0,0x10);
  iVar2 = func_0x0c0c7f18(param_1,0,0x30);
  iVar3 = func_0x0c0c7f18(param_1,0,0x34);
  if (iVar3 << 0x1e < 0) {
    iVar1 = iVar1 + iVar2;
  }
  iVar2 = func_0x0c0c7f18(param_1,0,0x11);
  iVar3 = func_0x0c0c7f18(param_1,0,0x30);
  iVar4 = func_0x0c0c7f18(param_1,0,0x34);
  if (iVar4 << 0x1f < 0) {
    iVar2 = iVar2 + iVar3;
  }
  return (((*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x20)) + 1) - iVar1) - iVar2;
}



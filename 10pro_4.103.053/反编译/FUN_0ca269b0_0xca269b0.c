// FUN_0ca269b0 @ 0xca269b0  (thumb)

int FUN_0ca269b0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x14);
  iVar1 = FUN_0ca42594(iVar2 + 8);
  if (-1 < iVar1) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    FUN_0ca42720(iVar2 + 8);
  }
  return iVar1;
}



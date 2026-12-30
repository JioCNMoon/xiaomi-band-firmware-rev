// FUN_0c0908f0 @ 0xc0908f0  (thumb)

void FUN_0c0908f0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if ((param_1 != 0) && (*(char *)(param_1 + 8) == '\0')) {
    iVar2 = *(int *)(param_1 + 0xc);
    iVar3 = *(int *)(param_1 + 0x10);
    iVar4 = 0;
    while ((iVar4 < iVar2 && (iVar3 != 0))) {
      iVar1 = iVar4 * 4;
      iVar4 = iVar4 + 1;
      **(undefined4 **)(iVar3 + iVar1) = 0;
    }
  }
  return;
}



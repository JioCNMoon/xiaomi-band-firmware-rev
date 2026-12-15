// FUN_0ca2e5dc @ 0xca2e5dc  (thumb)

void FUN_0ca2e5dc(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_1 + 8);
  iVar4 = *(int *)(iVar5 + 0xdc4);
  if (0 < iVar4) {
    iVar2 = 0;
    iVar1 = 0;
    iVar3 = *(int *)(iVar5 + 0xdc0);
    do {
      while (*(int *)(iVar3 + iVar2) == param_1) {
        *(undefined4 *)(iVar3 + iVar2) = 0;
        iVar4 = *(int *)(iVar5 + 0xdc4);
        iVar1 = iVar1 + 1;
        iVar2 = iVar2 + 0x1c;
        if (iVar4 <= iVar1) {
          return;
        }
        iVar3 = *(int *)(iVar5 + 0xdc0);
      }
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + 0x1c;
    } while (iVar1 < iVar4);
  }
  return;
}



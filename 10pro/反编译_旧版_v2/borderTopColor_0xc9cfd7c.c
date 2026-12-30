// borderTopColor @ 0xc9cfd7c  (FUN_0c3a2658)

void borderTopColor(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = (uint)*(byte *)(param_1 + 9);
  iVar2 = *(int *)(param_1 + 0x10);
  if (uVar1 != 0) {
    iVar3 = 0;
    do {
      while (*(int *)(iVar2 + iVar3 * 4) == 0) {
        iVar3 = iVar3 + 1;
        if ((int)uVar1 <= iVar3) {
          func_0x0c406210(iVar2);
          func_0x0c406210(param_1);
          return;
        }
      }
      func_0x0c404c74();
      uVar1 = (uint)*(byte *)(param_1 + 9);
      iVar3 = iVar3 + 1;
      iVar2 = *(int *)(param_1 + 0x10);
    } while (iVar3 < (int)uVar1);
  }
  func_0x0c406210(iVar2);
  func_0x0c406210(param_1);
  return;
}



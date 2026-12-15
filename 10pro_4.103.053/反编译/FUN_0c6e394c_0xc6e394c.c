// FUN_0c6e394c @ 0xc6e394c  (thumb)

void FUN_0c6e394c(ushort *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != (ushort *)0x0) {
    iVar1 = *(int *)(param_1 + 2);
    if (iVar1 != 0) {
      if (*param_1 != 0) {
        iVar2 = 0;
        do {
          iVar3 = iVar2 * 0xc;
          FUN_0ca57f88(*(undefined4 *)(iVar1 + iVar2 * 0xc));
          iVar2 = iVar2 + 1;
          FUN_0ca57f88(*(undefined4 *)(*(int *)(param_1 + 2) + iVar3 + 8));
          iVar1 = *(int *)(param_1 + 2);
        } while (iVar2 < (int)(uint)*param_1);
      }
      FUN_0ca57f88();
      param_1[2] = 0;
      param_1[3] = 0;
      *param_1 = 0;
    }
    return;
  }
  return;
}



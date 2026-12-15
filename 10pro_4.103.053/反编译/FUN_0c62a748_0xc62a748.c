// FUN_0c62a748 @ 0xc62a748  (thumb)

void FUN_0c62a748(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(param_2 + 0x18);
  if (iVar1 != 0) {
    *(undefined1 *)(iVar1 + 0x28) = 0;
    if (*(int *)(iVar1 + 4) != 0) {
      FUN_0c626360();
      *(undefined4 *)(iVar1 + 4) = 0;
    }
    piVar2 = *(int **)(iVar1 + 0x20);
    if (piVar2 != (int *)0x0) {
      if (*piVar2 != 0) {
        func_0x0c596b38();
        *piVar2 = 0;
      }
      if (piVar2[1] != 0) {
        func_0x0c596b38();
        piVar2[1] = 0;
      }
      if (piVar2[2] != 0) {
        func_0x0c596b38();
        piVar2[2] = 0;
      }
      func_0x0c596b38(piVar2);
    }
    FUN_0ca57f88(iVar1);
    *(undefined4 *)(param_2 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  return;
}



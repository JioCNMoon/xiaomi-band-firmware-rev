// FUN_0c03b690 @ 0xc03b690  (thumb)

void FUN_0c03b690(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  uVar1 = uRam200b11d0;
  if ((char)param_1[7] == '\x06') {
    *(undefined2 *)(param_1 + 0x1a) = 0x2ff;
    *(undefined1 *)((int)param_1 + 0x6a) = 0x6e;
    param_1[0x1b] = 0;
    param_1[0x1c] = 0;
    param_1[0x1d] = 0;
    iVar4 = *param_1;
    piVar3 = (int *)param_1[1];
    iVar2 = iVar4;
    if (piVar3 != (int *)0x0) {
      *piVar3 = iVar4;
      iVar2 = iRam200b2848;
    }
    iRam200b2848 = iVar2;
    if (iVar4 == 0) {
      iVar4 = 0x200b2848;
    }
    *(int **)(iVar4 + 4) = piVar3;
    *param_1 = 0;
    param_1[1] = 0;
    iVar2 = FUN_0c03b590(param_1);
    if (iVar2 != 0) {
      FUN_0c06ec7c(param_1,uVar1);
    }
  }
  return;
}



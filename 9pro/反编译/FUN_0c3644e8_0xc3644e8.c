// FUN_0c3644e8 @ 0xc3644e8  (thumb)

void FUN_0c3644e8(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar4 = *(int **)(param_1 + 0x1c4);
  piVar2 = *(int **)(param_1 + 0x1c0);
  while (piVar4 != piVar2) {
    piVar3 = piVar2 + 1;
    iVar1 = *piVar2;
    piVar2 = piVar3;
    if (*(char *)(iVar1 + 0x5c) == '\0') {
      FUN_0c36e0ac(iVar1,0x2c7117e1);
    }
  }
  *(undefined4 *)(param_1 + 0x1c4) = *(undefined4 *)(param_1 + 0x1c0);
  return;
}



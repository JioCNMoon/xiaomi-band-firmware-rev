// FUN_0c3f1474 @ 0xc3f1474  (thumb)

void FUN_0c3f1474(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar4;
  int *piVar3;
  
  piVar4 = *(int **)(param_1 + 0xd0);
  piVar3 = *(int **)(param_1 + 0xcc);
  do {
    if (piVar3 == piVar4) {
      return;
    }
    piVar2 = piVar3 + 1;
    iVar1 = *piVar3;
    piVar3 = piVar2;
  } while ((iVar1 == 0) || (piVar2 = *(int **)(param_1 + 0xcc), *(int *)(iVar1 + 0x14) != -1));
  do {
    piVar3 = piVar2 + 1;
    if (*piVar2 != 0) {
      func_0x0c5966b0(*piVar2,0);
    }
    piVar2 = piVar3;
  } while (piVar4 != piVar3);
  func_0x0c5966b0(param_1,0);
  *(undefined1 *)(param_1 + 0x134) = 1;
  return;
}



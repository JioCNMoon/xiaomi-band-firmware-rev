// FUN_0c8204e0 @ 0xc8204e0  (thumb)

void FUN_0c8204e0(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar5;
  int *piVar4;
  
  if (param_2 == 0) {
    return;
  }
  piVar5 = *(int **)(param_1 + 0x54);
  piVar3 = *(int **)(param_1 + 0x50);
  do {
    piVar2 = piVar3;
    if (piVar5 == piVar2) {
      return;
    }
    piVar3 = piVar2 + 1;
  } while (*piVar2 != param_2);
  if (piVar5 == piVar2) {
    return;
  }
  piVar1 = piVar2;
  if (piVar5 != piVar3) {
    do {
      piVar4 = piVar3 + 1;
      piVar2 = piVar1;
      if (*piVar3 != param_2) {
        piVar2 = piVar1 + 1;
        *piVar1 = *piVar3;
      }
      piVar1 = piVar2;
      piVar3 = piVar4;
    } while (piVar5 != piVar4);
    if (*(int **)(param_1 + 0x54) == piVar2) {
      return;
    }
  }
  *(int **)(param_1 + 0x54) = piVar2;
  return;
}



// FUN_0c70d114 @ 0xc70d114  (thumb)

void FUN_0c70d114(int param_1,int param_2)

{
  int *piVar1;
  
  FUN_0ca4ef40(6,0,0x2cc79dd8,0x2cc797a8,0x2cdd5b74);
  if ((param_1 == 0) || (piVar1 = *(int **)(param_1 + 0x48), piVar1 == (int *)0x0)) {
    if ((param_2 == 0) || (piVar1 = *(int **)(param_2 + 0x18), piVar1 == (int *)0x0)) {
      return;
    }
    if (*piVar1 != 0) {
      FUN_0c704bb4();
      *piVar1 = 0;
    }
    *(undefined4 *)(param_2 + 0x18) = 0;
    if (param_1 == 0) goto SUB_0c596b38;
  }
  else if (*piVar1 == 0) {
    if (param_2 != 0) {
      *(undefined4 *)(param_2 + 0x18) = 0;
    }
  }
  else {
    FUN_0c704bb4();
    *piVar1 = 0;
    if (param_2 != 0) {
      *(undefined4 *)(param_2 + 0x18) = 0;
    }
  }
  *(undefined4 *)(param_1 + 0x48) = 0;
SUB_0c596b38:
  (*(code *)0x1c066089)(piVar1);
  return;
}



// FUN_0c283770 @ 0xc283770  (thumb)

int FUN_0c283770(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  param_1[4] = 1;
  piVar1 = param_1 + 2;
  piVar2 = (int *)*piVar1;
  piVar4 = (int *)*piVar2;
  if (piVar2 != piVar1) {
    for (; FUN_0c27e7b8(piVar2 + -0x11), piVar1 != piVar4; piVar4 = (int *)*piVar4) {
      piVar2 = piVar4;
    }
    if (param_1[4] == 0) {
      return 0;
    }
    if (piVar1 != (int *)param_1[2]) {
      return 0;
    }
  }
  if (*param_1 == 0) {
    iVar3 = -0x16;
  }
  else {
    iVar3 = FUN_0c33ab50();
    if (iVar3 == 0) {
      FUN_0ca57f88(param_1);
    }
  }
  return iVar3;
}



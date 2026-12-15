// FUN_0ca54ef0 @ 0xca54ef0  (thumb)

int FUN_0ca54ef0(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  if (param_1 == (int *)0x0) {
    return 0;
  }
  if (param_2 == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    piVar5 = param_1 + 3;
    iVar1 = FUN_0ca42594(piVar5);
    if (-1 < iVar1) {
      piVar3 = (int *)*param_1;
      if (piVar3 != (int *)0x0) {
        iVar2 = *piVar3;
        if (param_2 == piVar3) {
          *param_1 = iVar2;
          if (iVar2 == 0) {
            param_1[1] = 0;
          }
        }
        else {
          do {
            piVar4 = piVar3;
            piVar3 = (int *)*piVar4;
            if (piVar3 == (int *)0x0) goto LAB_0ca54f44;
          } while (param_2 != piVar3);
          if (piVar3 == (int *)param_1[1]) {
            iVar2 = 0;
          }
          else {
            iVar2 = *piVar3;
          }
          if (piVar3 == (int *)param_1[1]) {
            param_1[1] = (int)piVar4;
          }
          *piVar4 = iVar2;
        }
        *piVar3 = 0;
        param_1[2] = param_1[2] + -1;
        FUN_0ca42720(piVar5);
        FUN_0ca57f88(piVar3);
        return iVar1;
      }
LAB_0ca54f44:
      FUN_0ca42720(piVar5);
      iVar1 = -2;
    }
  }
  return iVar1;
}



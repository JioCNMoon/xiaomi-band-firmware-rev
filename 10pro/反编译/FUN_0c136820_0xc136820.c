// FUN_0c136820 @ 0xc136820  (thumb)

int FUN_0c136820(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  if (param_1 == (int *)0x0) {
    return 0;
  }
  if (param_2 == (int *)0x0) {
    return 0;
  }
  piVar4 = param_1 + 3;
  iVar1 = FUN_0c126a80(piVar4);
  if (-1 < iVar1) {
    piVar2 = (int *)*param_1;
    if (piVar2 != (int *)0x0) {
      iVar1 = *piVar2;
      if (param_2 == piVar2) {
        *param_1 = iVar1;
        if (iVar1 == 0) {
          param_1[1] = 0;
        }
        *piVar2 = 0;
        param_1[2] = param_1[2] + -1;
        FUN_0c126ba0(piVar4);
      }
      else {
        do {
          piVar3 = piVar2;
          piVar2 = (int *)*piVar3;
          if (piVar2 == (int *)0x0) goto LAB_0c136856;
        } while (param_2 != piVar2);
        if (piVar2 == (int *)param_1[1]) {
          iVar1 = 0;
        }
        else {
          iVar1 = *piVar2;
        }
        if (piVar2 == (int *)param_1[1]) {
          param_1[1] = (int)piVar3;
        }
        *piVar3 = iVar1;
        *piVar2 = 0;
        param_1[2] = param_1[2] + -1;
        FUN_0c126ba0(piVar4);
      }
      aod_alarm_cb(piVar2);
      return 0;
    }
LAB_0c136856:
    FUN_0c126ba0(piVar4);
    iVar1 = -2;
  }
  return iVar1;
}



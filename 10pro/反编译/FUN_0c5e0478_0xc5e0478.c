// FUN_0c5e0478 @ 0xc5e0478  (thumb)

int * FUN_0c5e0478(int *param_1,int param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  if (param_1 != (int *)0x0) {
    if (param_2 == 0) {
      return (int *)0x0;
    }
    for (piVar3 = (int *)param_1[1]; param_1 != piVar3; piVar3 = (int *)piVar3[1]) {
      iVar1 = func_0x0c4c9518(piVar3 + 2,param_2);
      if (iVar1 == 0) {
        if (param_3 == (int *)0x0) {
          piVar2 = (int *)*param_1;
          if (piVar2 == param_1) {
            piVar2 = (int *)0x0;
          }
        }
        else {
          *param_3 = piVar3[0x22];
          piVar2 = (int *)*param_1;
          if (piVar2 == param_1) goto FUN_0c5e04cc;
        }
        if (piVar2 == piVar3) {
          return piVar3;
        }
FUN_0c5e04cc:
        iVar1 = *piVar3;
        *(int *)piVar3[1] = iVar1;
        *(int *)(iVar1 + 4) = piVar3[1];
        *piVar3 = 0;
        piVar3[1] = 0;
        *piVar3 = *param_1;
        piVar3[1] = (int)param_1;
        *(int **)(*param_1 + 4) = piVar3;
        *param_1 = (int)piVar3;
        iVar1 = FUN_0c135784(param_1[3]);
        if ((iVar1 != 0) && (iVar1 = FUN_0c9fe3bc(param_1[3]), iVar1 == 0)) {
          return piVar3;
        }
        iVar1 = aKz(param_1[3],0x2cb768f0);
        if (iVar1 == 0) {
          return piVar3;
        }
        for (piVar2 = (int *)param_1[1]; param_1 != piVar2; piVar2 = (int *)piVar2[1]) {
          FUN_0c12b54c(piVar2 + 2,0x84,1,iVar1);
        }
        FUN_0c12aea0(iVar1);
        return piVar3;
      }
    }
  }
  return (int *)0x0;
}



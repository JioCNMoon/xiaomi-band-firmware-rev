// FUN_0c145e90 @ 0xc145e90  (thumb)

int * FUN_0c145e90(int param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined1 auStack_30 [20];
  
  if (*(int *)(param_1 + 100) == 0) {
    if (param_2 == (undefined4 *)0x0) {
      return (int *)0x0;
    }
  }
  else {
    func_0x0c1960a4();
    iVar1 = FUN_0c144710();
    func_0x0c1960a4();
    iVar2 = FUN_0c144738();
    piVar5 = *(int **)(param_1 + 100);
    if ((((piVar5[0x1b] != 1) && (piVar5[2] < 1)) && (iVar1 + -1 <= piVar5[4])) &&
       ((piVar5[3] < 1 && (iVar2 + -1 <= piVar5[5])))) {
      return (int *)0x0;
    }
    if (param_2 == (undefined4 *)0x0) goto LAB_0c145ed4;
  }
  piVar5 = (int *)*param_2;
  if (piVar5 == (int *)0x0) {
    return (int *)0x0;
  }
LAB_0c145ed4:
  do {
    if ((piVar5[0x1b] == 1) &&
       ((*(byte *)((int)piVar5 + 0x75) == 0 || (*(byte *)((int)piVar5 + 0x75) == param_3)))) {
      piVar3 = *(int **)(param_1 + 100);
      piVar4 = piVar5;
      if ((piVar3 == (int *)0x0) || (piVar4 = piVar3, piVar5 == piVar3)) {
        return piVar4;
      }
      while ((piVar3[0x1b] == 3 ||
             (iVar1 = FUN_0c172e1c(auStack_30,piVar3 + 6,piVar5 + 6), iVar1 == 0))) {
        piVar3 = (int *)*piVar3;
        if (piVar3 == (int *)0x0) {
          return piVar5;
        }
        if (piVar5 == piVar3) {
          return piVar3;
        }
      }
    }
    piVar5 = (int *)*piVar5;
    if (piVar5 == (int *)0x0) {
      return (int *)0x0;
    }
  } while( true );
}



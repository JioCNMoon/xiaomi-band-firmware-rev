// FUN_0c38f720 @ 0xc38f720  (thumb)

void FUN_0c38f720(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 == 0) {
    return;
  }
  iVar4 = *(int *)(param_1 + 4);
  if (iVar4 != 0) {
    if (param_3 == 2) {
      iVar1 = func_0x0c597230(iVar4);
      if (iVar1 != 0) {
        iVar3 = 0;
        do {
          piVar2 = (int *)func_0x0c596d28(iVar4,iVar3);
          iVar3 = iVar3 + 1;
          if ((((piVar2 != (int *)0x0) && (*piVar2 == 0xc38f1a5)) && (param_2 == piVar2[1])) &&
             (piVar2[2] == 0x27)) {
            return;
          }
        } while (iVar1 != iVar3);
      }
      (*(code *)0x2c6c0d)(iVar4,0xc38f1a5,0x27,param_2);
      return;
    }
    if ((param_3 == 3) && (iVar1 = func_0x0c597230(iVar4), iVar1 != 0)) {
      iVar3 = 0;
      do {
        piVar2 = (int *)func_0x0c596d28(iVar4,iVar3);
        if (((piVar2 != (int *)0x0) && (*piVar2 == 0xc38f1a5)) &&
           ((param_2 == piVar2[1] && (piVar2[2] == 0x27)))) {
          (*(code *)0x2c6c6d)(iVar4,iVar3);
          return;
        }
        iVar3 = iVar3 + 1;
      } while (iVar1 != iVar3);
    }
  }
  return;
}



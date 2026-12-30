// FUN_0c070806 @ 0xc070806  (thumb)

int FUN_0c070806(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  if ((param_1 == (int *)0x0) || (param_2 == (int *)0x0)) {
LAB_0c07084c:
    iVar1 = 0;
  }
  else {
    piVar4 = param_1 + 2;
    iVar1 = FUN_0c069e40(piVar4);
    if (iVar1 < 0) {
      return iVar1;
    }
    piVar2 = (int *)*param_1;
    if (piVar2 == (int *)0x0) {
      FUN_0c069ed4(piVar4);
    }
    else {
      if (param_2 == piVar2) {
        FUN_0c064898(param_1);
      }
      else {
        do {
          piVar3 = piVar2;
          piVar2 = (int *)*piVar3;
          if (piVar2 == (int *)0x0) goto LAB_0c07083c;
        } while (param_2 != piVar2);
        FUN_0c478604(piVar3,param_1);
      }
LAB_0c07083c:
      FUN_0c069ed4(piVar4);
      if (piVar2 != (int *)0x0) {
        FUN_0c0707a4(piVar2);
        goto LAB_0c07084c;
      }
    }
    iVar1 = -2;
  }
  return iVar1;
}



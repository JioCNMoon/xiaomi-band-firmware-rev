// byteLength @ 0xc074dc8  (FUN_0c3a2658)

void byteLength(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = func_0x0c07622c();
  iVar2 = func_0x0c07622c(param_2);
  if ((iVar1 == iVar2) && (iVar1 != 0)) {
    piVar3 = (int *)func_0x0c0a9e18();
    while (piVar3 != (int *)0x0) {
      while (*piVar3 != param_1) {
        if (*piVar3 == param_2) {
          *piVar3 = param_1;
        }
        piVar3 = (int *)func_0x0c0a9e38(iVar1);
        if (piVar3 == (int *)0x0) goto LAB_0c074e14;
      }
      *piVar3 = param_2;
      piVar3 = (int *)func_0x0c0a9e38(iVar1);
    }
LAB_0c074e14:
    if (*(int **)(iVar1 + 0xc) == (int *)0x0) {
      if (param_1 != 0) {
        if (param_2 != 0) {
          return;
        }
        goto LAB_0c074e26;
      }
    }
    else {
      iVar1 = **(int **)(iVar1 + 0xc);
      if (param_1 != iVar1) {
        if (param_2 != iVar1) {
          return;
        }
        if (param_1 == 0) {
          return;
        }
LAB_0c074e26:
        func_0x0c074b08(param_1);
        return;
      }
    }
    if (param_2 != 0) {
      func_0x0c074b08(param_2);
      return;
    }
  }
  return;
}



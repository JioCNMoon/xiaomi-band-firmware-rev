// FUN_0c86a19c @ 0xc86a19c  (thumb)

void FUN_0c86a19c(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  
  if (param_2 == 0) {
    return;
  }
  if (param_1 == 0) {
    iVar2 = func_0x0c5967e8(0x2011687c);
    if (iVar2 == 0) {
      piVar1 = (int *)func_0x0c597308(0x2011687c);
      while (piVar1 != (int *)0x0) {
        if (param_2 == piVar1[1]) {
          param_1 = *piVar1;
          if (param_1 == 0) {
            return;
          }
          goto LAB_0c86a1b0;
        }
        piVar1 = (int *)func_0x0c597628(0x2011687c);
      }
    }
  }
  else {
LAB_0c86a1b0:
    iVar2 = *(int *)(param_1 + 0x28);
    if (param_3 == 0) {
      if (iVar2 != 0) {
        iVar2 = iVar2 + -1;
      }
      *(int *)(param_1 + 0x28) = iVar2;
      iVar2 = func_0x0c5967e8(0x2011687c);
      if (iVar2 == 0) {
        piVar1 = (int *)func_0x0c597308(0x2011687c);
        while (piVar1 != (int *)0x0) {
          if (param_2 == piVar1[1]) {
            if (*piVar1 == 0) {
              return;
            }
            if (*(int *)(*piVar1 + 0x28) != 0) {
              return;
            }
            func_0x0c597188(0x2011687c);
            (*(code *)0x1c066089)(piVar1);
            return;
          }
          piVar1 = (int *)func_0x0c597628(0x2011687c);
        }
      }
    }
    else {
      *(int *)(param_1 + 0x28) = iVar2 + 1;
      iVar2 = func_0x0c5967e8(0x2011687c);
      if (iVar2 == 0) {
        piVar1 = (int *)func_0x0c597308(0x2011687c);
        while (piVar1 != (int *)0x0) {
          if (param_2 == piVar1[1]) {
            if (*piVar1 != 0) {
              return;
            }
            break;
          }
          piVar1 = (int *)func_0x0c597628(0x2011687c);
        }
      }
      piVar1 = (int *)func_0x0c5971d0(0x2011687c);
      if (piVar1 != (int *)0x0) {
        *piVar1 = param_1;
        piVar1[1] = param_2;
      }
    }
  }
  return;
}



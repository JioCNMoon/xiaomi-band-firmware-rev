// FUN_0c88d840 @ 0xc88d840  (thumb)

void FUN_0c88d840(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (*(int *)(param_1 + 100) == param_2) {
    return;
  }
  iVar3 = *(int *)(param_1 + 0x6c);
  iVar2 = *(int *)(param_1 + 0x68);
  *(int *)(param_1 + 100) = param_2;
  iVar1 = *(int *)(param_1 + 0x70);
  if (iVar3 != 0) {
    iVar4 = param_2 - iVar2;
    if (iVar3 < 1) {
      if (iVar4 < iVar3) goto LAB_0c88d8c0;
      if (param_2 <= iVar2) goto LAB_0c88d868;
    }
    else if (iVar3 < iVar4) {
LAB_0c88d8c0:
      iVar1 = iVar1 + *(int *)(param_1 + 0x74);
    }
    else if (iVar2 <= param_2) {
LAB_0c88d868:
      iVar1 = (iVar4 * *(int *)(param_1 + 0x74)) / iVar3 + iVar1;
    }
    iVar3 = iVar1;
    if (iVar3 < 0xe10) {
      if (iVar3 < 0) {
        do {
          iVar3 = iVar3 + 0xe10;
        } while (iVar3 < 0);
        iVar1 = func_0x0c596750(param_1);
        if (iVar1 == iVar3) {
          return;
        }
        goto LAB_0c88d88c;
      }
    }
    else {
      do {
        iVar3 = iVar3 + -0xe10;
      } while (0xe0f < iVar3);
    }
  }
  iVar1 = func_0x0c596750(param_1);
  if (iVar1 == iVar3) {
    return;
  }
LAB_0c88d88c:
  (*(code *)0x1c0733f5)(param_1,iVar3);
  return;
}



// FUN_0c88d8c4 @ 0xc88d8c4  (thumb)

void FUN_0c88d8c4(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  
  *(int *)(param_1 + 0x6c) = param_3;
  iVar2 = *(int *)(param_1 + 100);
  *(int *)(param_1 + 0x74) = param_5;
  *(int *)(param_1 + 0x68) = param_2;
  *(int *)(param_1 + 0x70) = param_4;
  if (param_3 != 0) {
    iVar1 = iVar2 - param_2;
    if (param_3 < 1) {
      if (iVar1 < param_3) goto LAB_0c88d8e6;
      if (iVar2 <= param_2) goto LAB_0c88d936;
    }
    else if (param_3 < iVar1) {
LAB_0c88d8e6:
      param_4 = param_4 + param_5;
    }
    else if (param_2 <= iVar2) {
LAB_0c88d936:
      param_4 = (iVar1 * param_5) / param_3 + param_4;
    }
    param_3 = param_4;
    if (param_3 < 0xe10) {
      if (param_3 < 0) {
        do {
          param_3 = param_3 + 0xe10;
        } while (param_3 < 0);
        iVar2 = func_0x0c596750(param_1);
        if (iVar2 == param_3) {
          return;
        }
        goto LAB_0c88d902;
      }
    }
    else {
      do {
        param_3 = param_3 + -0xe10;
      } while (0xe0f < param_3);
    }
  }
  iVar2 = func_0x0c596750(param_1);
  if (iVar2 == param_3) {
    return;
  }
LAB_0c88d902:
  (*(code *)0x1c0733f5)(param_1,param_3);
  return;
}



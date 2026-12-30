// FUN_0c1b9610 @ 0xc1b9610  (thumb)

int * FUN_0c1b9610(int param_1,undefined4 param_2,int *param_3,uint param_4)

{
  int *piVar1;
  int iVar2;
  
  if (param_4 == 6) {
    return (int *)0xffffffff;
  }
  if (param_4 < 7) {
    if (param_4 == 0) {
      if (param_3 != (int *)0x0) {
        param_3 = (int *)0x1;
      }
      return param_3;
    }
    if (param_4 - 1 < 3) {
      return param_3;
    }
LAB_0c1b96c0:
    piVar1 = (int *)0x1;
  }
  else {
    if (param_4 == 0xfffffff9) {
      iVar2 = *param_3;
      piVar1 = (int *)(uint)((param_3[1] & 0x7fffffffU) != 0);
      *param_3 = iVar2 + -1;
      if (0 < iVar2 + -1) {
        return piVar1;
      }
    }
    else {
      if (param_4 != 0xffffffff) {
        if (0x11 < param_4 + 0xb) {
          iVar2 = FUN_0c67e3e0(param_3,param_4 + 0x7ff8000c);
          if (iVar2 != 0) {
            return (int *)0x0;
          }
          iVar2 = FUN_0c67e37c(param_3,param_4 + 0x7ff8000c,0,0);
          return (int *)(uint)(iVar2 == 0);
        }
        iVar2 = *param_3;
        *param_3 = iVar2 + -1;
        if (iVar2 + -1 < 1) {
          FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10));
        }
        goto LAB_0c1b96c0;
      }
      iVar2 = *param_3;
      *param_3 = iVar2 + -1;
      piVar1 = (int *)((uint)~(int)*(char *)((int)param_3 + 5) >> 0x1f);
      if (0 < iVar2 + -1) {
        return piVar1;
      }
    }
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10));
  }
  return piVar1;
}



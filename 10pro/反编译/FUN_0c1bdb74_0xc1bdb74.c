// FUN_0c1bdb74 @ 0xc1bdb74  (thumb)

int * FUN_0c1bdb74(int param_1,undefined4 param_2,int *param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  if (param_4 < 0xfffffff5) {
    if (param_4 == 6) {
      return (int *)0xffffffff;
    }
    if (6 < param_4) {
      iVar2 = param_4 + 0x7ff8000c;
      iVar1 = FUN_0c67e3e0(param_3,iVar2,param_3,iVar2,param_4);
      if (iVar1 != 0) {
        return (int *)0x0;
      }
      iVar1 = FUN_0c67e37c(param_3,iVar2,0,0);
      return (int *)(uint)(iVar1 == 0);
    }
    if (param_4 == 0) {
      if (param_3 != (int *)0x0) {
        param_3 = (int *)0x1;
      }
      return param_3;
    }
    if (param_4 - 1 < 3) {
      return param_3;
    }
LAB_0c1bdc20:
    piVar3 = (int *)0x1;
  }
  else {
    iVar1 = *param_3;
    *param_3 = iVar1 + 1;
    if (param_4 == 0xfffffff9) {
      *param_3 = iVar1;
      piVar3 = (int *)(uint)((param_3[1] & 0x7fffffffU) != 0);
      if (0 < iVar1) {
        return piVar3;
      }
    }
    else {
      if (param_4 != 0xffffffff) {
        *param_3 = iVar1;
        if (iVar1 < 1) {
          FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10));
        }
        goto LAB_0c1bdc20;
      }
      *param_3 = iVar1;
      piVar3 = (int *)((uint)~(int)*(char *)((int)param_3 + 5) >> 0x1f);
      if (0 < iVar1) {
        return piVar3;
      }
    }
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10));
  }
  return piVar3;
}



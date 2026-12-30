// FUN_0c1b9cbc @ 0xc1b9cbc  (thumb)

void FUN_0c1b9cbc(undefined4 param_1,uint *param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  
  param_3 = param_3 & 0x30;
  if (param_3 == 0) {
    if (0xfffffff4 < param_2[1]) {
      iVar1 = *(int *)*param_2 + -1;
      *(int *)*param_2 = iVar1;
      if (iVar1 < 1) {
        FUN_0c1b81e0();
        return;
      }
    }
  }
  else if (param_3 == 0x10) {
    piVar2 = (int *)*param_2;
    if ((piVar2 != (int *)0x0) && (iVar1 = *piVar2, *piVar2 = iVar1 + -1, iVar1 + -1 < 1)) {
      FUN_0c1b81e0();
    }
    piVar2 = (int *)param_2[1];
    if ((piVar2 != (int *)0x0) && (iVar1 = *piVar2, *piVar2 = iVar1 + -1, iVar1 + -1 < 1)) {
      FUN_0c1b81e0(param_1,param_2,piVar2,0xffffffff);
    }
  }
  else if (param_3 == 0x20) {
    FUN_0c1bacac(param_1,*param_2);
  }
  else if (param_3 == 0x30) {
    FUN_0c1ba97c(*param_2 & 0xfffffffc);
  }
  return;
}



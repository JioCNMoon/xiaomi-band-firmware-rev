// __dataset_getter @ 0xc077940  (FUN_0c3a2658)

void __dataset_getter(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int aiStack_1c [2];
  
  func_0x0c0c7938(param_1,param_2,0);
  iVar1 = func_0x0c0c7bf0(param_1,8,aiStack_1c,0);
  if (iVar1 == 1) {
    if (param_3 == aiStack_1c[0]) goto LAB_0c07796e;
  }
  else if (iVar1 != 0) goto LAB_0c07796e;
  func_0x0c0c7e88(param_1,param_3,0);
LAB_0c07796e:
  iVar1 = func_0x0c0c7bf0(param_1,9,aiStack_1c,0);
  if (iVar1 == 1) {
    if (param_4 == aiStack_1c[0]) {
      return;
    }
  }
  else if (iVar1 != 0) {
    return;
  }
  func_0x0c0c7fa8(param_1,param_4,0);
  return;
}



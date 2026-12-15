// FUN_0c13f288 @ 0xc13f288  (thumb)

void FUN_0c13f288(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int aiStack_1c [2];
  
  func_0x0c196224(param_1,param_2,0);
  iVar1 = func_0x0c195f4c(param_1,8,aiStack_1c,0);
  if (iVar1 == 1) {
    if (param_3 == aiStack_1c[0]) goto LAB_0c13f2b6;
  }
  else if (iVar1 != 0) goto LAB_0c13f2b6;
  func_0x0c195ac4(param_1,param_3,0);
LAB_0c13f2b6:
  iVar1 = func_0x0c195f4c(param_1,9,aiStack_1c,0);
  if (iVar1 == 1) {
    if (param_4 == aiStack_1c[0]) {
      return;
    }
  }
  else if (iVar1 != 0) {
    return;
  }
  func_0x0c195f64(param_1,param_4,0);
  return;
}



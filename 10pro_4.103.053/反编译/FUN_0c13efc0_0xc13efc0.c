// FUN_0c13efc0 @ 0xc13efc0  (thumb)

void FUN_0c13efc0(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int aiStack_1c [2];
  
  iVar1 = func_0x0c195f4c(param_1,1,aiStack_1c,0);
  if (iVar1 == 1) {
    if (param_2 == aiStack_1c[0]) goto LAB_0c13efe8;
  }
  else if (iVar1 != 0) goto LAB_0c13efe8;
  func_0x0c195e14(param_1,param_2,0);
LAB_0c13efe8:
  iVar1 = func_0x0c195f4c(param_1,2,aiStack_1c,0);
  if (iVar1 == 1) {
    if (param_3 == aiStack_1c[0]) {
      return;
    }
  }
  else if (iVar1 != 0) {
    return;
  }
  func_0x0c195f94(param_1,param_3,0);
  return;
}



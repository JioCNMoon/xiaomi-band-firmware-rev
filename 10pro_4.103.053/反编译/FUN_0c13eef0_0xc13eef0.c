// FUN_0c13eef0 @ 0xc13eef0  (thumb)

void FUN_0c13eef0(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int aiStack_1c [2];
  
  iVar1 = func_0x0c195f4c(param_1,8,aiStack_1c,0);
  if (iVar1 == 1) {
    if (param_2 == aiStack_1c[0]) goto LAB_0c13ef18;
  }
  else if (iVar1 != 0) goto LAB_0c13ef18;
  func_0x0c195ac4(param_1,param_2,0);
LAB_0c13ef18:
  iVar1 = func_0x0c195f4c(param_1,9,aiStack_1c,0);
  if (iVar1 == 1) {
    if (param_3 == aiStack_1c[0]) {
      return;
    }
  }
  else if (iVar1 != 0) {
    return;
  }
  func_0x0c195f64(param_1,param_3,0);
  return;
}



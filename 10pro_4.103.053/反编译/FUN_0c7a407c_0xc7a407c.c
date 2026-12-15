// FUN_0c7a407c @ 0xc7a407c  (thumb)

void FUN_0c7a407c(int param_1,undefined4 param_2,undefined1 *param_3,int param_4)

{
  int iVar1;
  int aiStack_20 [2];
  
  if (param_3 != (undefined1 *)0x0) {
    if (param_4 != 0) {
      *param_3 = 0;
      iVar1 = *(int *)(param_1 + 0x178);
      if (iVar1 != 0) {
        (**(code **)(iVar1 + 0x1c))(aiStack_20,iVar1,0x32,param_2);
        if (aiStack_20[0] != 0) {
          FUN_0ca4ee20(param_3,aiStack_20[0],param_4 + -1);
          param_3[param_4 + -1] = 0;
        }
      }
    }
    return;
  }
  return;
}



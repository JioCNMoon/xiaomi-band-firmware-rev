// FUN_0c9e1e6c @ 0xc9e1e6c  (thumb)

void FUN_0c9e1e6c(int param_1,uint param_2)

{
  int iVar1;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2ccb7a40,0x2ccb7488,0x2cdc0344);
    return;
  }
  if (*(int *)(param_1 + 0x40) != 0) {
    iVar1 = FUN_0c9e1370(param_1,*(int *)(param_1 + 0x40),0,*(undefined4 *)(param_1 + 0x10));
    if (iVar1 == -1) {
      iVar1 = FUN_0c9e11e0(param_1);
      FUN_0c130d20(4,0x2ccb7a80,0x2ccb7488,0x2cdc0344,iVar1,param_2);
      if (iVar1 == -1) {
        *(undefined4 *)(param_1 + 0x40) = 0;
        return;
      }
    }
    else {
      FUN_0c130d20(4,0x2ccb7a80,0x2ccb7488,0x2cdc0344,iVar1,param_2);
    }
    if (param_2 != 0) {
      param_2 = (uint)(iVar1 == 0);
    }
    FUN_0c9e12a8(param_1,param_2);
    return;
  }
  FUN_0c130d20(3,0x2ccb7a64,0x2ccb7488,0x2cdc0344);
  return;
}



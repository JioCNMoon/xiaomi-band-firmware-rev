// FUN_0c9e16d0 @ 0xc9e16d0  (thumb)

void FUN_0c9e16d0(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  if (param_3 == 0) {
    FUN_0c130d20(3,0x2ccb7a40,0x2ccb7488,0x2cdc0344);
  }
  else {
    if (*(int *)(param_3 + 0x40) == 0) {
      FUN_0c130d20(3,0x2ccb7a64,0x2ccb7488,0x2cdc0344);
      return;
    }
    iVar1 = FUN_0c9e1370(param_3,*(int *)(param_3 + 0x40),0,*(undefined4 *)(param_3 + 0x10));
    if (iVar1 == -1) {
      iVar1 = FUN_0c9e11e0(param_3);
      FUN_0c130d20(4,0x2ccb7a80,0x2ccb7488,0x2cdc0344,iVar1,0);
      if (iVar1 == -1) {
        *(undefined4 *)(param_3 + 0x40) = 0;
        return;
      }
    }
    else {
      FUN_0c130d20(4,0x2ccb7a80,0x2ccb7488,0x2cdc0344,iVar1,0);
    }
    FUN_0c9e12a8(param_3,0);
  }
  return;
}



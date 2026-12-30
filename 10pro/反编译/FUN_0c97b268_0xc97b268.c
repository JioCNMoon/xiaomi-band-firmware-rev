// FUN_0c97b268 @ 0xc97b268  (thumb)

int FUN_0c97b268(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  
  if (((param_1 == 0) || (*(int *)(param_1 + 0x10) < 1)) || (*(int *)(param_1 + 0x14) == 0)) {
    FUN_0c130d20(3,0x2cca8990,0x2cdb9248);
  }
  else {
    iVar1 = (**(code **)(param_1 + 0x5c))();
    if (iVar1 == 0) {
      FUN_0c130d20(4,0x2cca8e0c,param_2,param_3,param_4);
    }
    else {
      if (*(code **)(param_1 + 0x24) != (code *)0x0) {
        iVar1 = (**(code **)(param_1 + 0x24))(param_2,param_3,param_4,param_5,param_6);
        if (iVar1 == 0) {
          return 0;
        }
        FUN_0c130d20(3,0x2cca8e30,0x2cdb9248);
        return iVar1;
      }
      FUN_0c130d20(4,0x2cca8dd8);
    }
    FUN_0c130d20(3,0x2cca8e30,0x2cdb9248);
  }
  return -1;
}



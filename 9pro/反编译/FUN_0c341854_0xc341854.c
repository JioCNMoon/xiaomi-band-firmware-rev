// FUN_0c341854 @ 0xc341854  (thumb)

void FUN_0c341854(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 0x14);
    if ((iVar1 == 0) || (*(code **)(iVar1 + 0x1c) == (code *)0x0)) {
      iVar1 = FUN_0c3413d0(3,param_2,iVar1,param_3);
      if (iVar1 != 0) {
        FUN_0c06b0e8(3,0x2c6fde10,0x2c7052c5);
      }
    }
    else {
      (**(code **)(iVar1 + 0x1c))(param_1,param_1 + 0xc,param_2);
    }
  }
  return;
}



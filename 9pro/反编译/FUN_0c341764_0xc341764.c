// FUN_0c341764 @ 0xc341764  (thumb)

void FUN_0c341764(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    iVar1 = *(int *)(param_1 + 0x14);
    if ((iVar1 == 0) || (*(code **)(iVar1 + 0xc) == (code *)0x0)) {
      iVar1 = FUN_0c3413d0(3,param_2,iVar1,param_3);
      if (iVar1 != 0) {
        FUN_0c06b0e8(3,0x2c6fdd75,0x2c704f8a);
      }
    }
    else {
      (**(code **)(iVar1 + 0xc))(param_1,param_1 + 0xc,param_2);
    }
  }
  return;
}



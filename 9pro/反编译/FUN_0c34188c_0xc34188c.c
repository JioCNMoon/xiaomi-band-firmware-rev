// FUN_0c34188c @ 0xc34188c  (thumb)

void FUN_0c34188c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 0x14);
    if ((iVar1 == 0) || (*(code **)(iVar1 + 0x20) == (code *)0x0)) {
      iVar1 = FUN_0c3413d0(3,iVar1,param_2,param_4,param_4);
      if (iVar1 != 0) {
        FUN_0c06b0e8(3,0x2c6fde37,0x2c705348);
      }
    }
    else {
      (**(code **)(iVar1 + 0x20))(param_1,param_1 + 0xc);
    }
  }
  return;
}



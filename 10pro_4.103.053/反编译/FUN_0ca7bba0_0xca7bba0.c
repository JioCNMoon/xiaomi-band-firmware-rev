// FUN_0ca7bba0 @ 0xca7bba0  (thumb)

int FUN_0ca7bba0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0ca71cc8(param_2,1,param_3,param_4,param_4);
  if (iVar1 == 0) {
    while (iVar2 = FUN_0ca71e74(param_2,param_1 + 4), -1 < iVar2) {
      iVar2 = FUN_0ca720a4(param_2,param_2,param_1 + 4);
      if (iVar2 != 0) {
        return iVar2;
      }
    }
  }
  return iVar1;
}



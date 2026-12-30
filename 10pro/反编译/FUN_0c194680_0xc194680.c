// FUN_0c194680 @ 0xc194680  (thumb)

void FUN_0c194680(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c194908(param_1,param_2,1,param_4,param_4);
  if (iVar1 == 0) {
    uVar2 = FUN_0c194bfc(param_2);
    iVar1 = FUN_0c194d34(param_1,param_1 + 0xc,uVar2);
    if (iVar1 == 0) {
      uVar2 = FUN_0c194bfc(param_2);
      func_0x0c4c8980(param_1 + 0xc,1,uVar2);
      FUN_0c1944a0(param_1,param_3,param_4);
      return;
    }
  }
  return;
}



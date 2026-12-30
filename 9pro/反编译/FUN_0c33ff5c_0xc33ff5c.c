// FUN_0c33ff5c @ 0xc33ff5c  (thumb)

bool FUN_0c33ff5c(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_1 == 0) {
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 == 0) {
      return false;
    }
    FUN_0c06b0e8(3,0x2c6fbfee);
  }
  else {
    iVar1 = func_0x0c434888();
    iVar2 = func_0x0c434888(param_2);
    if (iVar1 == iVar2) {
      uVar3 = func_0x0c434888(param_2);
      iVar1 = FUN_0c066608(param_1,param_2,uVar3);
      return iVar1 == 0;
    }
  }
  return false;
}



// FUN_0c33ff60 @ 0xc33ff60  (thumb)

bool FUN_0c33ff60(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0) {
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 == 0) {
      return false;
    }
    FUN_0c06b0e8(3,0x2c6fbfee);
  }
  else {
    iVar1 = func_0x0c434888();
    iVar2 = func_0x0c434888();
    if (iVar1 == iVar2) {
      func_0x0c434888();
      iVar1 = FUN_0c066608(param_1);
      return iVar1 == 0;
    }
  }
  return false;
}



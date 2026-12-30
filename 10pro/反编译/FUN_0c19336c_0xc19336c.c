// FUN_0c19336c @ 0xc19336c  (thumb)

void FUN_0c19336c(uint param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  
  if (param_3 == 0) {
    return;
  }
  func_0x0c4c8980(param_2,0,param_3,param_4,param_4);
  if ((int)param_1 < 0) {
    param_1 = -param_1;
  }
  uVar2 = param_1 & 0xff80;
  if (uVar2 != 0) {
    iVar1 = FUN_0c1925c8(param_1);
    if (iVar1 == 0) {
      FUN_0c12a8bc(param_2,param_3,0x2cb31cec,uVar2);
    }
    else {
      FUN_0c12a8bc(param_2,param_3,0x2cb417c4,iVar1);
    }
    if (uVar2 == 0x7780) {
      return;
    }
  }
  if ((param_1 & 0xffff007f) != 0) {
    iVar1 = func_0x0c4c85b0(param_2);
    if (iVar1 != 0) {
      uVar2 = param_3 - iVar1;
      if (uVar2 < 5) {
        return;
      }
      FUN_0c12a8bc(iVar1 + param_2,uVar2,0x2cb34744);
      param_2 = param_2 + iVar1 + 3;
      param_3 = uVar2 - 3;
    }
    iVar1 = FUN_0c19300c(param_1);
    if (iVar1 == 0) {
      FUN_0c12a8bc(param_2,param_3,0x2cb31cec,param_1 & 0xffff007f);
    }
    else {
      FUN_0c12a8bc(param_2,param_3,0x2cb417c4,iVar1);
    }
  }
  return;
}



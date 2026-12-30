// FUN_0c543ee8 @ 0xc543ee8  (thumb)

int FUN_0c543ee8(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0) {
    FUN_0c130d20(4,0x2cbce4cc,0x2cbd229c,0x2cd35810);
    return 0;
  }
  iVar1 = FUN_0c543448();
  iVar2 = func_0x0c4c9518(iVar1 + 0x1c1b,param_1);
  if (iVar2 != 0) {
    iVar2 = func_0x0c4c9518(iVar1 + 0x245b,param_1);
    if (iVar2 == 0) {
      iVar2 = 0x840;
    }
    else {
      iVar2 = func_0x0c4c9518(iVar1 + 0x2c9b,param_1);
      if (iVar2 == 0) {
        iVar2 = 0x1080;
      }
      else {
        iVar2 = func_0x0c4c9518(iVar1 + 0x34db,param_1);
        if (iVar2 == 0) {
          iVar2 = 0x18c0;
        }
        else {
          iVar2 = func_0x0c4c9518(iVar1 + 0x3d1b,param_1);
          if (iVar2 != 0) {
            return 0;
          }
          iVar2 = 0x2100;
        }
      }
    }
  }
  return iVar2 + 0x1b78 + iVar1;
}



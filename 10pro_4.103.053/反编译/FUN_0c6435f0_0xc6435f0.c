// FUN_0c6435f0 @ 0xc6435f0  (thumb)

int FUN_0c6435f0(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    return 0;
  }
  if (param_1 != 0) {
    iVar1 = func_0x0c597140(param_1,0x2cc529dc);
    if (iVar1 == 0) {
      if ((iRam201068dc != 0) && (iVar1 = FUN_0c647540(), iVar1 != 0)) {
        __ci___3(0);
        return iVar1;
      }
      return 0;
    }
    iVar1 = func_0x0c597140(param_1,0x2cc686d4);
    if (iVar1 == 0) {
      FUN_0c1ff808(param_2,0x2cbe39ac);
      iVar1 = FUN_0c200298();
      if (iVar1 != 0) {
        return 0;
      }
    }
    else {
      iVar1 = func_0x0c597140(param_1,0x2cc529e8);
      if (iVar1 == 0) {
        FUN_0c646f0c();
        return 1;
      }
      iVar1 = func_0x0c597140(param_1,0x2cc529fc);
      if (iVar1 == 0) {
        return 1;
      }
    }
  }
  return 0;
}



// FUN_0c5333dc @ 0xc5333dc  (thumb)

int FUN_0c5333dc(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uStack_1c;
  int iStack_14;
  
  if (param_1 == 0) {
    return 0;
  }
  if (param_2 != 0) {
    if (param_3 == 0) {
      return 0;
    }
    FUN_0c4e8c30(&uStack_1c,param_1);
    iVar1 = iStack_14;
    if (-1 < (int)(uStack_1c << 0x1f)) {
      iVar1 = (int)&uStack_1c + 1;
    }
    FUN_0ca46938(param_2,param_3,0x2cbe8de4,iVar1);
    if ((int)(uStack_1c << 0x1f) < 0) {
      FUN_0c9c1eac(iStack_14,uStack_1c & 0xfffffffe);
    }
  }
  return param_2;
}



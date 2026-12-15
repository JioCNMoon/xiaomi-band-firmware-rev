// FUN_0c918288 @ 0xc918288  (thumb)

void FUN_0c918288(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined1 uStack_2d;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_2c = 0;
  iStack_28 = FUN_0c922f34(param_1,&uStack_2c);
  if (iStack_28 < 0) {
    FUN_0ca4ef40(3,0,0x2ccdb94c,0x2cbe45d0,0x2ce080dc);
  }
  else {
    uStack_24 = 0;
    uStack_20 = 0;
    if (param_4 != 3) {
      FUN_0ca4ef40(3,0,0x2ccdb968,0x2cbe45d0,0x2ce080dc,param_4);
      iStack_28 = -1;
      FUN_0c92304c(uStack_2c);
      goto joined_r0x0c91831a;
    }
    iVar1 = FUN_0c918440(uStack_2c,&uStack_20,&uStack_24,&iStack_28);
    if (iVar1 < 0) {
      FUN_0ca4ef40(3,0,0x2ccdb9a0,0x2cbe45d0,0x2ce080dc,iVar1);
    }
    else {
      uStack_2d = 0;
      uStack_1c = 0;
      FUN_0c922eb4(uStack_24,&uStack_2d,&uStack_1c);
      FUN_0c9184b8(uStack_20,iStack_28,uStack_2d,uStack_1c,param_2,param_3);
    }
  }
  FUN_0c92304c(uStack_2c);
joined_r0x0c91831a:
  if (-1 < iStack_28) {
    return;
  }
  FUN_0ca4ef40(6,0,0x2ccdba54,0x2cbe45d0,0x2ce080ac);
  return;
}



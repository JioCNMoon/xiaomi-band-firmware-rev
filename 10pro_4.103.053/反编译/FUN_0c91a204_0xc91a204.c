// FUN_0c91a204 @ 0xc91a204  (thumb)

void FUN_0c91a204(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined1 uStack_2d;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_2c = 0;
  iStack_28 = FUN_0c922f34(param_1,&uStack_2c);
  if (iStack_28 < 0) {
    FUN_0ca4ef40(3,0,0x2ccdbdd0,0x2cbe45d0,0x2ce0858c);
LAB_0c91a260:
    FUN_0c92304c(uStack_2c);
  }
  else {
    uStack_24 = 0;
    uStack_20 = 0;
    if (param_4 == 2) {
      param_4 = FUN_0c91a3b4(uStack_2c,&uStack_20,&uStack_24,&iStack_28);
      if (-1 < param_4) {
        uStack_2d = 0;
        uStack_1c = 0;
        FUN_0c922eb4(uStack_24,&uStack_2d,&uStack_1c);
        FUN_0c91a42c(uStack_20,iStack_28,uStack_2d,uStack_1c,param_2,param_3);
        goto LAB_0c91a260;
      }
      uVar1 = 0x2ccdc12c;
    }
    else {
      uVar1 = 0x2ccdc0fc;
    }
    FUN_0ca4ef40(6,0,uVar1,0x2cbe45d0,0x2ce0858c,param_4);
    iStack_28 = -1;
    FUN_0c92304c(uStack_2c);
  }
  if (-1 < iStack_28) {
    return;
  }
  FUN_0ca4ef40(6,0,0x2ccdc1d4,0x2cbe45d0,0x2ce08560);
  return;
}



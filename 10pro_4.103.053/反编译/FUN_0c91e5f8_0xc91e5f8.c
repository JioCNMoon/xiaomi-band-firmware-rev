// FUN_0c91e5f8 @ 0xc91e5f8  (thumb)

void FUN_0c91e5f8(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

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
  if (-1 < iStack_28) {
    uStack_24 = 0;
    uStack_20 = 0;
    if (param_4 == 6) {
      param_4 = FUN_0c91e778(uStack_2c,&uStack_20,&uStack_24,&iStack_28);
      if (-1 < param_4) {
        uStack_2d = 0;
        uStack_1c = 0;
        FUN_0c922eb4(uStack_24,&uStack_2d,&uStack_1c);
        FUN_0c91e7f4(uStack_20,iStack_28,uStack_2d,uStack_1c,param_2,param_3);
        FUN_0c92304c(uStack_2c);
        goto joined_r0x0c91e68a;
      }
      uVar1 = 0x2ccdc870;
    }
    else {
      uVar1 = 0x2ccdc83c;
    }
    FUN_0ca4ef40(6,0,uVar1,0x2cbe45d0,0x2ce08d50,param_4);
    iStack_28 = -1;
  }
  FUN_0c92304c(uStack_2c);
joined_r0x0c91e68a:
  if (-1 < iStack_28) {
    return;
  }
  FUN_0ca4ef40(6,0,0x2ccdc904,0x2cbe45d0,0x2ce08d24);
  return;
}



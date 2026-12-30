// FUN_0c6f2790 @ 0xc6f2790  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c6f2790(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined2 uStack_10;
  int iStack_c;
  
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  uStack_10 = 0;
  uStack_24 = 0x12;
  iStack_c = 0;
  iStack_c = alarm_cb(&uStack_20,&uStack_24);
  if (iStack_c == 0) {
    iVar1 = func_0x0c4c85b0(&uStack_20);
    if (iVar1 == 0x11) {
      *param_2 = 0x11;
      func_0x0c4c7f10(param_1,&uStack_20);
      iStack_c = 0;
    }
    else {
      FUN_0c6f2da4(0x2cd8b4b4,0x2cd8b440,_FUN_0c6f281c,0x2cd8b7f8,0xb0,&uStack_20);
      iStack_c = 99;
    }
  }
  else {
    FUN_0c6f2da4(0x2cd8b448,0x2cd8b440,_FUN_0c6f281c,0x2cd8b7f8,0xae,0x2cd8b470);
  }
  return iStack_c;
}



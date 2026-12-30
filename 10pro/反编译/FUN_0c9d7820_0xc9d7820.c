// FUN_0c9d7820 @ 0xc9d7820  (thumb)

void FUN_0c9d7820(undefined4 *param_1)

{
  int iVar1;
  undefined1 auStack_3c [4];
  undefined4 *puStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  FUN_0c130d20(6,0x2ccb4fc0,0x2cb96930,0x2cdbf624,*param_1);
  iVar1 = iRam20140128;
  *(byte *)(param_1 + 0x2c) = *(byte *)(param_1 + 0x2c) & 0xfb;
  if ((iVar1 == 0) || (iVar1 = func_0x0ca00838(), iVar1 != 1)) {
    if (param_1[0x22] != 0) {
      func_0x0ca00100();
    }
  }
  else {
    if (iRam20140128 != 0) {
      uStack_30 = 0;
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      func_0x0ca00dc0();
      func_0x0ca00148(iRam20140128,&uStack_30);
      auStack_3c[0] = 0;
      puStack_38 = &uStack_30;
      iStack_34 = iVar1;
      if (cRam20140168 != '\0') {
        cRam20140168 = '\0';
        FUN_0c984f9c(0x2cb96930,auStack_3c);
      }
    }
    func_0x0ca00100(iRam20140128);
    iRam20140128 = 0;
  }
  param_1[0x22] = 0;
  FUN_0c9d7770();
  if (cRam20140169 == '\0') {
    FUN_0c984e78(0x2cb96930);
    FUN_0c98504c(0x2cb96930);
    cRam20140169 = 1;
    return;
  }
  return;
}



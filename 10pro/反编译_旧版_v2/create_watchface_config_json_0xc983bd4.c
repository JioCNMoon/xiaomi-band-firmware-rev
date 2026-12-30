// create_watchface_config_json @ 0xc983bd4  (FUN_0c3a2658)

uint create_watchface_config_json(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  byte bStack_12;
  undefined1 auStack_11 [5];
  
  if (cRam2013e92e == '\0') {
    iVar1 = func_0x0c9d6e3c();
    if (iVar1 == 0) {
      iVar1 = func_0x0c9849c0();
      if (iVar1 != 0) {
        uVar2 = func_0x0c9851d8(param_1);
        return uVar2;
      }
    }
    else {
      uVar2 = func_0x0c9d6e50(param_1);
      if (uVar2 != 0) {
        return uVar2;
      }
    }
  }
  iVar1 = func_0x0c9849c0();
  if (iVar1 == 0) {
    return 0;
  }
  func_0x0c9850b4(param_1,&bStack_12,auStack_11);
  return bStack_12 ^ 1;
}



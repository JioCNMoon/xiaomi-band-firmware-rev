// FUN_0c243a80 @ 0xc243a80  (thumb)

void FUN_0c243a80(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c1debbc();
  if (iVar1 == 0) {
    uVar2 = 0x2c6aa1b9;
  }
  else {
    uVar2 = FUN_0c0645e0(0x2c6aa1c5);
    vibrate_custom_timer_cb(iVar1,uVar2);
    FUN_0c1b913a(iVar1,0x130);
    uVar2 = FUN_0c2f3b20(0x200c90a8);
    FUN_0c1c305a(iVar1,uVar2,0);
    FUN_0c1bafe2(iVar1,2,0,0xfb);
    FUN_0c1c308a(iVar1,2,0);
    iVar1 = FUN_0c1debbc(param_1);
    if (iVar1 == 0) {
      uVar2 = 0x2c6aa1d4;
    }
    else {
      uVar2 = FUN_0c0645e0(0x2c6aa1e5);
      vibrate_custom_timer_cb(iVar1,uVar2);
      FUN_0c1b913a(iVar1,0x130);
      uVar2 = FUN_0c2f3b20(0x200ba28c);
      FUN_0c1c305a(iVar1,uVar2,0);
      FUN_0c1bafe2(iVar1,2,0,0x12f);
      FUN_0c1c303a(iVar1,0xff999999,0);
      FUN_0c1c308a(iVar1,2,0);
      iVar1 = FUN_0c1deba0(param_1);
      if (iVar1 != 0) {
        ingore_call_or_msg(iVar1,0x2c6a2bf4);
        FUN_0c1bafe2(iVar1,2,0,0x87);
        return;
      }
      uVar2 = 0x2c6aa1f7;
    }
  }
  FUN_0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6ab6a2,uVar2);
  return;
}



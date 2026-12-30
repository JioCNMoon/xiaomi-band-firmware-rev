// isError @ 0xc2ca49c  (thumb)

void isError(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  ingore_call_or_msg();
  FUN_0c1bafe2();
  uVar1 = FUN_0c1debbc();
  FUN_0c1baf58(uVar1,0x130,0x54);
  FUN_0c42a2f4(uVar1);
  uVar2 = FUN_0c0645e0(0x2c6db3d1);
  vibrate_custom_timer_cb(uVar1,uVar2);
  FUN_0c1c308a(uVar1,2);
  get_connect_state(uVar1);
  FUN_0c1bafe2(uVar1,2);
  uRam200d0038 = FUN_0c3cbc10(0x2c6db4aa);
  FUN_0c3ccd94(uRam200d0038,0x80);
  FUN_0c3ccd04(uRam200d0038,2);
  FUN_0c3cc9fc(uRam200d0038,0);
  return;
}



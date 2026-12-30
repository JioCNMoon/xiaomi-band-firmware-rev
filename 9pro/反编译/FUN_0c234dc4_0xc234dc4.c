// FUN_0c234dc4 @ 0xc234dc4  (thumb)

void FUN_0c234dc4(undefined4 param_1)

{
  undefined4 uVar1;
  int unaff_r7;
  
  ingore_call_or_msg(param_1,*(undefined4 *)(unaff_r7 + 4));
  FUN_0c1bafe2();
  uVar1 = FUN_0c1debbc();
  FUN_0c1baf58(uVar1,0xe8,0x2a);
  FUN_0c2eee14(uVar1,0x200ba28c,0xff);
  get_connect_state(uVar1,1);
  vibrate_custom_timer_cb(uVar1);
  FUN_0c1bafe2(uVar1,1,0x4c,10);
  uVar1 = FUN_0c1debbc();
  FUN_0c1baf58(uVar1,0xe8,0x2a);
  FUN_0c2eee14(uVar1,0x200c90b8,0xff);
  FUN_0c1c303a(uVar1,0xff999999);
  get_connect_state(uVar1,1);
  vibrate_custom_timer_cb(uVar1);
  FUN_0c1bafe2(uVar1,1,0x4c,0x38);
  FUN_0c06b0e8(3,0x2c6a38e2,0x2c6b1b91,0x2c6a4ba3);
  return;
}



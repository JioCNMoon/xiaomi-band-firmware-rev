//  @ 0xc200400  (thumb)

void FUN_0c200400(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  func_0x0c1c305a();
  func_0x0c1c308a();
  func_0x0c1c304a();
  func_0x0c0645e0(0x2c691f06);
  vibrate_custom_timer_cb();
  func_0x0c1bafe2();
  uVar1 = FUN_0c1debbc();
  func_0x0c2eee14(uVar1,0x200ca520,0xff,0);
  func_0x0c1b913a(uVar1,0x140);
  uVar2 = func_0x0c0645e0(0x2c691f17);
  check_support_language(uVar1,0x2c64bb12,uVar2);
  func_0x0c1c308a(uVar1,2,0);
  func_0x0c1bc8b8(uVar1);
  get_connect_state(uVar1,3);
  uVar1 = FUN_0c1deba0();
  ingore_call_or_msg(uVar1,0x2c691f26);
  func_0x0c1bafe2(uVar1,2,0,0x92);
  return;
}



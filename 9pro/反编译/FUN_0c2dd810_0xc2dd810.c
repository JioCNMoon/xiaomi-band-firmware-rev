// FUN_0c2dd810 @ 0xc2dd810  (thumb)

void FUN_0c2dd810(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar2 = uRam200d0b60;
  uVar1 = FUN_0c0645e0(0x2c6e555a);
  uVar2 = miwear_dfx_file_manager_set_sync_buffer_to_file_space(uVar2,uVar1,0,0,0);
  FUN_0c1bafe2(uVar2,2,0);
  uVar2 = FUN_0c1deba0(uRam200d0b60);
  FUN_0c1baf58(uVar2,0x70,100);
  if (cRam200d0af8 == '\0') {
    uVar1 = 0x2c6e558d;
  }
  else {
    uVar1 = 0x2c6e556a;
  }
  ingore_call_or_msg(uVar2,uVar1);
  FUN_0c1bafe2(uVar2,2,0,0x90);
  uVar2 = FUN_0c1debbc(uRam200d0b60);
  FUN_0c1b913a(uVar2,0x130);
  if (cRam200d0af8 == '\0') {
    uVar1 = 0x2c6e55da;
  }
  else {
    uVar1 = 0x2c6e55b2;
  }
  uVar1 = FUN_0c0645e0(uVar1);
  vibrate_custom_timer_cb(uVar2,uVar1);
  uVar1 = FUN_0c2f3b20(0x200c90a8);
  FUN_0c1c305a(uVar2,uVar1,0);
  FUN_0c1bafe2(uVar2,2,0,0x104);
  FUN_0c1c308a(uVar2,2,0);
  get_connect_state(uVar2,0);
  uVar2 = lv_led(uRam200d0b60);
  FUN_0c1baf58(uVar2,0x144,0x50);
  if (cRam200d0af8 == '\0') {
    uVar1 = 0x2c6e55d4;
  }
  else {
    uVar1 = 0x2c6e55c1;
  }
  uVar1 = FUN_0c0645e0(uVar1);
  FUN_0c3bdb78(uVar2,uVar1);
  FUN_0c1bafe2(uVar2,2,0,0x18c);
  FUN_0c3bdaba(uVar2,0xff222222);
  FUN_0c1c309a(uVar2,0x28,0);
  FUN_0c3bdb30(uVar2,0xff0d84ff);
  uVar1 = FUN_0c2f3b20(0x200ba28c);
  FUN_0c1c305a(uVar2,uVar1,0);
  close_sync_timer(uVar2,&UNK_0c3630cd,7,0);
  return;
}



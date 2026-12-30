// FUN_0c2dd96c @ 0xc2dd96c  (thumb)

void FUN_0c2dd96c(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 in_r3;
  
  uVar1 = FUN_0c1deba0(uRam200d0b5c);
  FUN_0c1baf58(uVar1,0x70,100);
  if (cRam200d0af8 == '\0') {
    uVar2 = 0x2c6e556a;
  }
  else {
    uVar2 = 0x2c6e558d;
  }
  ingore_call_or_msg(uVar1,uVar2);
  FUN_0c1bafe2(uVar1,2,0,0x9e,in_r3);
  uVar1 = FUN_0c1debbc(uRam200d0b5c);
  FUN_0c1b913a(uVar1,0x130);
  get_connect_state(uVar1,0);
  uVar2 = FUN_0c2f3b20(0x200c90a8);
  FUN_0c1c305a(uVar1,uVar2,0);
  FUN_0c1c308a(uVar1,2,0);
  if (cRam200d0af8 == '\0') {
    uVar2 = 0x2c6e55e4;
  }
  else {
    uVar2 = 0x2c6e55f4;
  }
  uVar2 = FUN_0c0645e0(uVar2);
  vibrate_custom_timer_cb(uVar1,uVar2);
  FUN_0c1bafe2(uVar1,2,0,0x112);
  return;
}



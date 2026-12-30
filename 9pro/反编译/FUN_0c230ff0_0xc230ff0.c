// FUN_0c230ff0 @ 0xc230ff0  (thumb)

void FUN_0c230ff0(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  ingore_call_or_msg(param_1,0x2c6a26a1);
  FUN_0c1bafe2(param_1,2,0,0x76);
  uVar1 = FUN_0c1deba0();
  FUN_0c1baf58(uVar1,0x70);
  ingore_call_or_msg(uVar1,0x2c6a26c3);
  FUN_0c1bafe2(uVar1,5,0,0xfffffffc);
  FUN_0c1bba44(uVar1,2);
  close_sync_timer(uVar1,&UNK_0c2b2765,7,0);
  iVar2 = FUN_0c2e6b90();
  if (iVar2 == 1) {
    uVar1 = FUN_0c1deba0();
    FUN_0c1baf58(uVar1,0x60);
    ingore_call_or_msg(uVar1,0x2c6a26e4);
    FUN_0c1bafe2(uVar1,4,8,0xfffffff4);
    FUN_0c1bba44(uVar1,2);
    close_sync_timer(uVar1,&UNK_0c2b1891,7,0);
    uVar1 = FUN_0c1deba0();
    FUN_0c1baf58(uVar1,0x60);
    ingore_call_or_msg(uVar1,0x2c6a2708);
    FUN_0c1bafe2(uVar1,6,0xfffffff8,0xfffffff4);
    FUN_0c1bba44(uVar1,2);
    close_sync_timer(uVar1,&UNK_0c2b1969,7);
  }
  FUN_0c06b0e8(6,0x2c6a272e,0x2c6a2d1d,0x2c6a4a92);
  uVar1 = FUN_0c1debbc();
  FUN_0c2eee14(uVar1,0x200ba28c,0xff,0);
  FUN_0c1baf58(uVar1,0x130,0x2a);
  get_connect_state(uVar1,3);
  vibrate_custom_timer_cb(uVar1);
  FUN_0c1c308a(uVar1,2,0);
  FUN_0c1bafe2(uVar1,2,0,0xf4);
  return;
}



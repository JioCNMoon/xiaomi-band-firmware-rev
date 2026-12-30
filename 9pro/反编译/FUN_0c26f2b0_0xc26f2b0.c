// FUN_0c26f2b0 @ 0xc26f2b0  (thumb)

void FUN_0c26f2b0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 in_r3;
  
  uVar1 = FUN_0c258772();
  FUN_0c1baf58(uVar1,0x27d1);
  compass_test(uVar1,1);
  FUN_0c1c96dc(uVar1,0,2,2,in_r3);
  FUN_0c1c2f2a(uVar1,8,0);
  FUN_0c1efff6(uVar1);
  FUN_0c1f0478(uVar1);
  uVar1 = FUN_0c1debbc(uVar1);
  FUN_0c2eee14(uVar1,0x200c90a0,0xff,0);
  uVar2 = FUN_0c0645e0(0x2c6b8643);
  vibrate_custom_timer_cb(uVar1,uVar2);
  FUN_0c1c308a(uVar1,2,0);
  return;
}



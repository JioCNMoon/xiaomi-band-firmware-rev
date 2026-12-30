// FUN_0c20356c @ 0xc20356c  (thumb)

void FUN_0c20356c(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  FUN_0c1bafe2();
  uVar1 = FUN_0c1debbc();
  FUN_0c2eee14(uVar1,0x200ba28c,0xff,0);
  FUN_0c1bafe2(uVar1,2,0,0xdc);
  FUN_0c1c308a(uVar1,2,0);
  uVar2 = FUN_0c0645e0(0x2c69309a);
  vibrate_custom_timer_cb(uVar1,uVar2);
  FUN_0c0645e0(0x2c6930a8);
  uVar1 = FUN_0c20295c();
  close_sync_timer(uVar1,&UNK_0c285ea1,7,0);
  return;
}



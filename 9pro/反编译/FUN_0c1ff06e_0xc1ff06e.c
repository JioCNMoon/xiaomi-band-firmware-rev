// FUN_0c1ff06e @ 0xc1ff06e  (thumb)

void FUN_0c1ff06e(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 unaff_r4;
  undefined4 *unaff_r7;
  
  FUN_0c1c2f3a();
  FUN_0c1c2f4a();
  FUN_0c1c2faa();
  FUN_0c1baf58();
  FUN_0c1c309a();
  FUN_0c1bafe2();
  uVar1 = async_cb();
  FUN_0c1c13a8();
  uVar2 = FUN_0c1c9738();
  FUN_0c435086(uVar2,0xff);
  FUN_0c1bafe2(uVar2,9);
  FUN_0c1ca570(uVar2,unaff_r7 + 1,*unaff_r7);
  FUN_0c1c2f9a(uVar2,uVar1);
  FUN_0c1c2faa(uVar2);
  uVar1 = FUN_0c1debbc();
  uVar2 = async_cb();
  FUN_0c1c303a(uVar1,uVar2);
  FUN_0c2eee14(uVar1,0x200c9c9c,0xff);
  FUN_0c1c304a(uVar1,0xff);
  FUN_0c1bafe2(uVar1,9);
  get_connect_state(uVar1);
  FUN_0c1b913a(uVar1,0x140);
  FUN_0c1c308a(uVar1,2);
  uVar2 = FUN_0c0645e0(0x2c68f1f3);
  vibrate_custom_timer_cb(uVar1,uVar2);
  FUN_0c1bba44(uVar1,2);
  close_sync_timer(uVar1,&UNK_0c27bdb9,7);
  FUN_0c1bafe2(uVar1,2);
  close_sync_timer();
  uRam200c9a7c = unaff_r4;
  return;
}



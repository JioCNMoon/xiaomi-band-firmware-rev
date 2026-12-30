// FUN_0c202bac @ 0xc202bac  (thumb)

void FUN_0c202bac(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  FUN_0c1ff508();
  uVar1 = FUN_0c1ffbf8(uRam200ca774);
  FUN_0c2f3ac0();
  uVar2 = FUN_0c1debbc(uVar1);
  FUN_0c2eee14(uVar2,0x200c90b8,0xff,0);
  FUN_0c1bafe2(uVar2,9,0,0xffffffb3);
  FUN_0c1b913a(uVar2,0x130);
  FUN_0c1c308a(uVar2,2,0);
  uVar3 = FUN_0c0645e0(0x2c6930b3);
  vibrate_custom_timer_cb(uVar2,uVar3);
  uVar2 = FUN_0c0645e0(0x2c6930c8);
  uVar2 = FUN_0c20295c(uVar1,2,0xff07c160,uVar2);
  FUN_0c1bafe2(uVar2,2,0,0x134);
  close_sync_timer(uVar2,&UNK_0c282ae9,7,0);
  uVar2 = FUN_0c0645e0(0x2c6930d8);
  uVar1 = FUN_0c20295c(uVar1,2,0xff1a1a1a,uVar2);
  close_sync_timer(uVar1,&UNK_0c27f701,7,0);
  return;
}



// FUN_0c238efc @ 0xc238efc  (thumb)

void FUN_0c238efc(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r5;
  int unaff_r7;
  
  uRam200cbbd0 = 1;
  uVar1 = FUN_0c1deba0(*(undefined4 *)(unaff_r5 + 4));
  FUN_0c1c4020(0x2c6a5189,unaff_r7 + 4);
  FUN_0c1baf58(uVar1,(uint)(*(int *)(unaff_r7 + 4) << 0xb) >> 0x15,
               ((uint)*(ushort *)(unaff_r7 + 6) << 0x10) >> 0x15);
  ingore_call_or_msg(uVar1,0x2c6a5189);
  FUN_0c1bafe2(uVar1,2,0,0xa8);
  platformVersionCode();
  uRam200cbbd4 = FUN_0c1da288(&UNK_0c2b8ed9,3000,0);
  uVar2 = FUN_0c1debbc(*(undefined4 *)(unaff_r5 + 4));
  FUN_0c2eee14(uVar2,0x200c90a8,0xff,0);
  FUN_0c1bafe2(uVar2,2,0,0x112);
  uVar3 = FUN_0c0645e0(0x2c6a56d5);
  vibrate_custom_timer_cb(uVar2,uVar3);
  FUN_0c1baf58(uVar2,0x130,0x27d1);
  FUN_0c1c308a(uVar2,2,0);
  FUN_0c1bafe2(uVar2,9,0,0x3a);
  watch_sport_swim_outdoor(uVar1,uVar2,0xb,0);
  close_sync_timer(*(undefined4 *)(unaff_r5 + 4),&UNK_0c2b9521,0);
  return;
}



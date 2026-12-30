// FUN_0c2613d4 @ 0xc2613d4  (thumb)

void FUN_0c2613d4(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r5;
  int unaff_r6;
  char in_ZR;
  
  if (in_ZR == '\0') {
    FUN_0c06b0e8(6,0x2c6b5006,0x2c6bf31a,0x2c6b684e);
    if (unaff_r6 != 0) {
      *(int *)(unaff_r5 + 0x38) = unaff_r6;
    }
    uVar1 = FUN_0c1deba0();
    ingore_call_or_msg(uVar1,0x2c6b5027);
    FUN_0c1bafe2(uVar1,2,0,0x23);
    uVar1 = FUN_0c1debbc();
    FUN_0c1b913a(uVar1,0x172);
    uVar2 = FUN_0c0645e0(0x2c6b5056);
    vibrate_custom_timer_cb(uVar1,uVar2);
    uVar2 = FUN_0c2f3b20(0x200c90a8);
    FUN_0c1c305a(uVar1,uVar2,0);
    FUN_0c1bafe2(uVar1,2,0,0x8f);
    FUN_0c1c308a(uVar1,2,0);
    uVar1 = lv_led();
    FUN_0c1baf58(uVar1,0xf0,0x60);
    FUN_0c3bdaba(uVar1,0xff222222);
    uVar2 = FUN_0c0645e0(0x2c6bbf67);
    FUN_0c3bdb78(uVar1,uVar2);
    FUN_0c1bafe2(uVar1,2,0,0x152);
    FUN_0c1bbaba(uVar1,0x400);
    close_sync_timer(uVar1,&UNK_0c2e759d,7);
  }
  return;
}



// FUN_0c27e528 @ 0xc27e528  (thumb)

void FUN_0c27e528(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 unaff_r4;
  int unaff_r6;
  
  close_sync_timer();
  FUN_0c2795ec();
  uVar1 = FUN_0c1debbc();
  *(undefined4 *)(unaff_r6 + 0x10) = uVar1;
  FUN_0c1b913a(uVar1,0x130);
  FUN_0c2eee14(uVar1,0x200c9cac,0x99,0);
  FUN_0c1c308a(uVar1,2,0);
  uVar2 = FUN_0c0645e0(0x2c6be6b3);
  vibrate_custom_timer_cb(uVar1,uVar2);
  FUN_0c1bafe2(uVar1,2,0,0x1b0);
  if (iRam200cde08 != 0) {
    FUN_0c1dbae8();
    *(byte *)(iRam200cde08 + 0x14) = *(byte *)(iRam200cde08 + 0x14) & 0xfe;
    FUN_0c1d86bc();
  }
  FUN_0c27df04();
  uRam200cde18 = unaff_r4;
  return;
}



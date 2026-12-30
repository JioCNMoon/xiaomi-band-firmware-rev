// FUN_0c2d7004 @ 0xc2d7004  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2d7004(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r9;
  
  FUN_0c1bafe2();
  uVar2 = FUN_0c1debbc();
  FUN_0c42a2f4();
  FUN_0c1c303a(uVar2,0xffffffff);
  FUN_0c1bafe2(uVar2,1,10,8);
  FUN_0c1c308a(uVar2,1);
  iVar1 = _FUN_0c2d7110;
  vibrate_custom_timer_cb(uVar2,*(undefined4 *)(_FUN_0c2d7110 + iRam200d05d8 * 4));
  uVar2 = FUN_0c1deba0();
  ingore_call_or_msg(uVar2,0x2c6e26fb);
  FUN_0c1bafe2(uVar2,1,6,0x84);
  uVar2 = FUN_0c1debbc(uVar2);
  FUN_0c1c308a(uVar2,1);
  FUN_0c42a2f4(uVar2);
  FUN_0c1c303a(uVar2,0xffffffff);
  FUN_0c1bafe2(uVar2,1,10,8);
  vibrate_custom_timer_cb(uVar2,*(undefined4 *)(iVar1 + (iRam200d05d8 + 1) * 4));
  if (unaff_r9 == 0) {
    if (iRam200d05d8 == 0x14) {
      iRam200d05d8 = 0;
    }
    else {
      iRam200d05d8 = iRam200d05d8 + 2;
    }
  }
  uVar2 = FUN_0c1debbc();
  close_audio_opus();
  FUN_0c1c303a(uVar2,0xffffffff,0);
  FUN_0c1bafe2(uVar2,2,0,0x140);
  vibrate_custom_timer_cb(uVar2,0x2c6e2718);
  FUN_0c472454();
  return;
}



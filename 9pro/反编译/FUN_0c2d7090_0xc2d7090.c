// FUN_0c2d7090 @ 0xc2d7090  (thumb)

void FUN_0c2d7090(void)

{
  undefined4 uVar1;
  int *unaff_r8;
  int unaff_r9;
  
  FUN_0c1bafe2();
  vibrate_custom_timer_cb();
  if (unaff_r9 == 0) {
    if (*unaff_r8 == 0x14) {
      *unaff_r8 = 0;
    }
    else {
      *unaff_r8 = *unaff_r8 + 2;
    }
  }
  uVar1 = FUN_0c1debbc();
  close_audio_opus();
  FUN_0c1c303a(uVar1,0xffffffff,0);
  FUN_0c1bafe2(uVar1,2,0,0x140);
  vibrate_custom_timer_cb(uVar1,0x2c6e2718);
  FUN_0c472454();
  return;
}



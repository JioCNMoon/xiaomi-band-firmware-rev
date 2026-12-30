// FUN_0c2b66fc @ 0xc2b66fc  (thumb)

void FUN_0c2b66fc(int param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4)

{
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int *unaff_r9;
  int iVar1;
  int unaff_s16;
  
  *(undefined2 *)(param_1 + 0xc) = param_4;
  FUN_0c3be500();
  iVar1 = 0;
  do {
    if (*unaff_r9 != 0) {
      *(int *)(unaff_r7 + 0x1c) = (int)(short)iVar1;
      FUN_0c3c3d90();
      FUN_0c3c3d90();
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x30);
  if ((unaff_r6 != 0) && (unaff_r5 != 0)) {
    FUN_0c1c308a();
    FUN_0c1c308a();
    vibrate_custom_timer_cb();
    vibrate_custom_timer_cb();
  }
  if (unaff_s16 != 0) {
    vibrate_custom_timer_cb();
    watch_sport_swim_outdoor();
  }
  FUN_0c1f0008();
  return;
}



// FUN_0c801864 @ 0xc801864  (thumb)

undefined4 FUN_0c801864(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_r7;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  
  if ((param_1 == 0) && (iVar1 = FUN_0c7d63a0(), iVar1 != 0)) {
    FUN_0c7d57f0(unaff_r7 + 0xc);
    *unaff_r7 = unaff_r10;
    unaff_r7[1] = unaff_r9;
    while (iVar1 = FUN_0c7d5854(unaff_r7 + 0xc), iVar1 != 0) {
      if (unaff_r7[0x13] == 0) {
        uVar2 = app_mijia_start_timer
                          (unaff_r7[0xc],*(undefined4 *)(unaff_r7[0x10] + unaff_r7[0x12] * 8 + 4));
        unaff_r7[0x13] = uVar2;
      }
      app_flashlight_subscribe_task();
      _timer_delete();
      FUN_0c80553c();
      FUN_0c7d63f8();
    }
    unaff_r9 = unaff_r7[1];
    FUN_0c7d63f8();
    FUN_0c7d58c8(unaff_r7 + 0xc);
  }
  FUN_0c8056c8();
  FUN_0c7f2318(unaff_r9);
  FUN_0c7d58c8(unaff_r7 + 2);
  FUN_0c805ae8();
  return unaff_r9;
}



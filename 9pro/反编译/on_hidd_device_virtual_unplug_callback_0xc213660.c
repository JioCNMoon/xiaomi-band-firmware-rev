// on_hidd_device_virtual_unplug_callback @ 0xc213660  (thumb)

void on_hidd_device_virtual_unplug_callback(void)

{
  undefined4 uVar1;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  
  FUN_0c068350(unaff_r7 + 0xd0,0x40);
  vibrate_custom_timer_cb(*(undefined4 *)(unaff_r4 + 0x28),unaff_r7 + 0xd0);
  if (((((*(int *)(unaff_r7 + 0x84) == *(int *)(unaff_r7 + 0xb0)) &&
        (*(int *)(unaff_r7 + 0x88) == *(int *)(unaff_r7 + 0xb4))) &&
       (*(int *)(unaff_r7 + 0x8c) == *(int *)(unaff_r7 + 0xb8))) ||
      (((int)(uint)(*(uint *)(unaff_r6 + 0xc) < unaff_r5) <= -unaff_r9 ||
       (((*(int *)(unaff_r7 + 0xb0) == *(int *)(unaff_r7 + 0x54) &&
         (*(int *)(unaff_r7 + 0x58) == *(int *)(unaff_r7 + 0xb4))) &&
        (*(int *)(unaff_r7 + 0x5c) == *(int *)(unaff_r7 + 0xb8))))))) ||
     ((int)(uint)(unaff_r5 < *(uint *)(unaff_r6 + 0x10)) <= unaff_r9)) {
    if (unaff_r9 < (int)(uint)(unaff_r5 < *(uint *)(unaff_r6 + 0xc))) {
      uVar1 = 0xffffffff;
    }
    else if (-unaff_r9 < (int)(uint)(*(uint *)(unaff_r6 + 0x10) < unaff_r5)) {
      if (unaff_r8 != 0) {
LAB_0c213858:
        FUN_0c06b0e8(3,0x2c695621,0x2c69902c,0x2c6996d5);
        return;
      }
      uVar1 = 0xff4e4e4e;
    }
    else {
      if (unaff_r8 != 0) goto LAB_0c213858;
      uVar1 = 0xff277af7;
    }
  }
  else {
    uVar1 = 0xffaaaaaa;
  }
  FUN_0c1c303a(*(undefined4 *)(unaff_r4 + 0x28),uVar1);
  vibrate_custom_timer_cb(*(undefined4 *)(unaff_r4 + 0x28),unaff_r7 + 0xd0);
  return;
}



// FUN_0c53e7e8 @ 0xc53e7e8  (thumb)

void FUN_0c53e7e8(undefined4 param_1)

{
  undefined4 uVar1;
  int unaff_r4;
  undefined4 *puVar2;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  int unaff_r11;
  
  while( true ) {
    FUN_0c130d20(param_1,0x2cbcd678);
    FUN_0c130d20(6,0x2cbcd690);
    unaff_r4 = *(int *)(unaff_r4 + 0x30);
    if (unaff_r4 == 0) break;
    uVar1 = screen_init(10);
    unaff_r8 = unaff_r8 + 1;
    *unaff_r8 = uVar1;
    FUN_0c130ab8(uVar1,unaff_r4,10);
    param_1 = 6;
  }
  func_0x0c4c8980(unaff_r7 + 0x10,0,0x150);
  *(undefined2 *)(unaff_r7 + 0x18) = 0xb;
  *(undefined4 *)(unaff_r7 + 0x10) = 0x130a11;
  *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 4);
  *(short *)(unaff_r7 + 0x20) = (short)unaff_r11;
  FUN_0c9e5204(unaff_r7 + 0x10,0,0);
  if (unaff_r11 != 0) {
    puVar2 = unaff_r6 + unaff_r11;
    do {
      unaff_r6 = unaff_r6 + 1;
      aod_alarm_cb(*unaff_r6);
      *unaff_r6 = 0;
    } while (unaff_r6 != puVar2);
  }
  return;
}



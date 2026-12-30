// FUN_0c53e810 @ 0xc53e810  (thumb)

void FUN_0c53e810(void)

{
  undefined4 unaff_r4;
  undefined4 *puVar1;
  undefined4 *unaff_r6;
  int unaff_r7;
  int unaff_r11;
  
  func_0x0c4c8980();
  *(undefined2 *)(unaff_r7 + 0x18) = 0xb;
  *(undefined4 *)(unaff_r7 + 0x10) = 0x130a11;
  *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 4);
  *(short *)(unaff_r7 + 0x20) = (short)unaff_r11;
  FUN_0c9e5204(unaff_r7 + 0x10);
  if (unaff_r11 != 0) {
    puVar1 = unaff_r6 + unaff_r11;
    do {
      unaff_r6 = unaff_r6 + 1;
      aod_alarm_cb(*unaff_r6);
      *unaff_r6 = unaff_r4;
    } while (unaff_r6 != puVar1);
  }
  return;
}



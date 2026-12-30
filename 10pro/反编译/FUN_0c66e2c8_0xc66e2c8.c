// FUN_0c66e2c8 @ 0xc66e2c8  (thumb)

void FUN_0c66e2c8(void)

{
  undefined1 in_r3;
  undefined4 unaff_r5;
  int unaff_r6;
  char in_ZR;
  
  if (in_ZR != '\0') {
    battery_pre_bright_value(1);
    return;
  }
  *(undefined1 *)(unaff_r6 + 0x20) = in_r3;
  *(undefined1 *)(unaff_r6 + 0x22) = in_r3;
  FUN_0c66c7d8(3);
  *(undefined4 *)(unaff_r6 + 0x1d0) = unaff_r5;
  (**(code **)(*(int *)(unaff_r6 + 0x1d4) + 0x14))();
  return;
}



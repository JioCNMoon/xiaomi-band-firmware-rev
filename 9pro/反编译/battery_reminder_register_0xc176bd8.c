// battery_reminder_register @ 0xc176bd8  (thumb)

undefined4 battery_reminder_register(void)

{
  int in_r3;
  int unaff_r5;
  int unaff_r7;
  undefined4 unaff_r8;
  int unaff_r11;
  
  do {
    if (*(int *)(unaff_r5 + in_r3 * 8) == 0) {
      func_0x0c14d222();
      func_0x0c14bca0();
      func_0x0c14bca0();
      func_0x0c14c0d0();
      return 0xffffffff;
    }
    in_r3 = in_r3 + 1;
  } while (unaff_r11 != in_r3);
  func_0x0c14bca0();
  func_0x0c14c0d0();
  **(int **)(unaff_r7 + 8) = unaff_r5;
  **(int **)(unaff_r7 + 4) = unaff_r11;
  return unaff_r8;
}



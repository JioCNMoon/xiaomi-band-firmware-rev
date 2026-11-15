/* reminder_update_tray @ 0xc4204bc */

void reminder_update_tray(void)

{
  undefined2 unaff_r6;
  int unaff_r7;
  
  func_0x0c4c8444();
  *(undefined2 *)(unaff_r7 + 0xc) = unaff_r6;
  *(char *)(unaff_r7 + 0xe) = (char)unaff_r6;
  func_0x0c4c7b64();
  func_0x0c4c87c4();
  return;
}


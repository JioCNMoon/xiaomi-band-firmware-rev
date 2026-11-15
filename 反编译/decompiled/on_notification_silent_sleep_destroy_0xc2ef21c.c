/* on_notification_silent_sleep_destroy @ 0xc2ef21c */

undefined4 on_notification_silent_sleep_destroy(void)

{
  int iVar1;
  undefined4 unaff_r4;
  uint unaff_r7;
  
  if ((unaff_r7 & 0x1ff) == 0) {
    func_0x0c149440();
    iVar1 = func_0x0c2f17f8();
    if (iVar1 == 0) {
      return unaff_r4;
    }
    func_0x0c2ec590();
    func_0x0c13904c();
  }
  else {
    func_0x0c13904c();
  }
  return 0;
}


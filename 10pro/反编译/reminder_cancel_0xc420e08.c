// reminder_cancel @ 0xc420e08  (FUN_0c3a2658)

void reminder_cancel(void)

{
  undefined4 uVar1;
  
  if (iRam2010e9a0 == 0) {
    func_0x0c130d20(3,0x2cb88760,0x2cb8629c,0x2cd1d404,0x2cb921f0);
    return;
  }
  func_0x0c130d20(4,0x2cb92328,0x2cb91c34,0x2cd1d404);
  func_0x0c130d20(4,0x2cb921fc,0x2cb91c34,0x2cd1d504,0x2010e890);
  lvx_reminder_set_bell();
  uVar1 = 0x2010e890;
  func_0x0c130d20(4,0x2cb92218,0x2cb91c34,0x2cd1d504,0x2010e890);
  if (iRam2010e9a4 != 0) {
    reminder_click_tray();
    return;
  }
  if (iRam2010e99c != 0) {
    func_0x0c4205dc(iRam2010e9a0);
    return;
  }
  func_0x0c130d20(3,0x2cb92234,0x2cb91c34,0x2cd1d404,uVar1);
  return;
}



// reminder_life_timer_cb @ 0xc42093c  (FUN_0c3a2658)

void reminder_life_timer_cb(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (iRam2010e9a0 == 0) {
    func_0x0c130d20(3,0x2cb88760,0x2cb8629c,0x2cd1d520,0x2cb921f0);
    return;
  }
  func_0x0c130d20(4,0x2cb921fc,0x2cb91c34,0x2cd1d504,0x2010e890);
  lvx_reminder_set_bell();
  uVar3 = 0x2010e890;
  func_0x0c130d20(4,0x2cb92218,0x2cb91c34,0x2cd1d504,0x2010e890);
  iVar1 = iRam2010e9a4;
  if (iRam2010e9a4 != 0) {
    func_0x0c4c8de8(iRam2010e9a4);
    iRam2010e9a4 = 0;
    func_0x0c4205dc(iRam2010e9a0);
    uVar3 = uRam2010e998;
    uVar2 = func_0x0c125c38(0x2cb90abc);
    func_0x0c4c9490(uVar3,uVar2);
    uRam2010e994 = 1;
    return;
  }
  if (iRam2010e99c != 0) {
    func_0x0c4c8de8();
    iRam2010e99c = iVar1;
    reminder_update_tray(iRam2010e9a0);
    uVar3 = uRam2010e998;
    uVar2 = func_0x0c125c38(0x2cb905e4);
    func_0x0c4c9490(uVar3,uVar2);
    uRam2010e994 = 0;
    return;
  }
  func_0x0c130d20(3,0x2cb92234,0x2cb91c34,0x2cd1d520,uVar3);
  return;
}



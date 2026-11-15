/* reminder_auto_off_screen @ 0xc420d14 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void reminder_auto_off_screen(void)

{
  int *piVar1;
  undefined4 in_r3;
  
  piVar1 = _DAT_0c420d54;
  func_0x0c130d74(6,uRam0c420d60,uRam0c420d5c,_DAT_0c420d58,in_r3);
  if (*piVar1 != 0) {
    func_0x0c130d74(6,uRam0c420d64,uRam0c420d5c,_DAT_0c420d58,in_r3);
    func_0x0c9b2b20(*piVar1);
    *piVar1 = 0;
  }
  return;
}


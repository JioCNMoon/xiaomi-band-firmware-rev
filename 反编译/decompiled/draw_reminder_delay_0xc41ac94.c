/* draw_reminder_delay @ 0xc41ac94 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void draw_reminder_delay(void)

{
  char *pcVar1;
  int unaff_r4;
  int unaff_r5;
  char *unaff_r6;
  
  if (*unaff_r6 != '\0') {
    *unaff_r6 = '\0';
  }
  pcVar1 = _DAT_0c41acdc;
  if ((unaff_r5 != 0) && (*_DAT_0c41acdc != '\0')) {
    if (*piRam0c41ace0 != 0) {
      func_0x0c41aadc();
      *pcVar1 = '\0';
    }
  }
  if (unaff_r4 == 0) {
    func_0x0c130d74(3,uRam0c41ace4,uRam0c41acd4,uRam0c41acd0);
  }
  return;
}


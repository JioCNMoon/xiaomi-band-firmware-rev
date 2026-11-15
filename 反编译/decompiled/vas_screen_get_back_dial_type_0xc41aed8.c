/* vas_screen_get_back_dial_type @ 0xc41aed8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void vas_screen_get_back_dial_type(void)

{
  char *pcVar1;
  int unaff_r4;
  int unaff_r5;
  char *unaff_r6;
  
  if (*unaff_r6 != '\0') {
    *unaff_r6 = '\0';
  }
  pcVar1 = _DAT_0c41af20;
  if ((unaff_r5 != 0) && (*_DAT_0c41af20 != '\0')) {
    if (*piRam0c41af24 != 0) {
      func_0x0c41ad14();
      *pcVar1 = '\0';
    }
  }
  if (unaff_r4 == 0) {
    func_0x0c130d74(3,uRam0c41af28,uRam0c41af18,uRam0c41af14);
  }
  return;
}


/* stop_alarm_internal @ 0xc41b2cc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void stop_alarm_internal(void)

{
  int *piVar1;
  undefined1 in_r3;
  undefined1 *unaff_r4;
  
  *unaff_r4 = in_r3;
  piVar1 = piRam0c41b2e0;
  if (*piRam0c41b2e0 != 0) {
    func_0x0c4c8c5c();
    *piVar1 = 0;
  }
  piVar1 = piRam0c41b2e4;
  if (*piRam0c41b2e4 != 0) {
    func_0x0c9b3a34(_DAT_0c41b2e8);
    func_0x0c9b2ec8(*piVar1,2);
    func_0x0c9b2d10(*piVar1,1);
    func_0x0c9b2c50(*piVar1);
  }
  if (*piRam0c41b2ec != 0) {
    func_0x0c419b40();
  }
  return;
}


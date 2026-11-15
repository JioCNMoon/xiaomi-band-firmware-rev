/* watch_sleep_rule @ 0xc54a048 */

void watch_sleep_rule(void)

{
  int *piVar1;
  int iVar2;
  int unaff_r7;
  
  func_0x0c130d74(6,uRam0c54a094,uRam0c54a090,uRam0c54a08c,0xc54a128,unaff_r7 + 0x11);
  iVar2 = func_0x0c9b2f90();
  if (iVar2 == 2) {
    func_0x0c5495bc(1);
  }
  piVar1 = piRam0c54a098;
  if (*piRam0c54a098 != 0) {
    func_0x0c981570();
    *piVar1 = 0;
  }
  return;
}


/* reminder_on_offbody_mode @ 0xc422058 */

void reminder_on_offbody_mode(void)

{
  int *piVar1;
  int *unaff_r4;
  
  if (*unaff_r4 != 0) {
    func_0x0c9b2b20();
    *unaff_r4 = 0;
  }
  piVar1 = piRam0c4220a0;
  if (*piRam0c4220a0 != 0) {
    func_0x0c4c8c5c();
    *piVar1 = 0;
  }
  piVar1 = piRam0c4220a4;
  if (*piRam0c4220a4 != 0) {
    func_0x0c4c8c5c();
    *piVar1 = 0;
  }
  piVar1 = piRam0c4220a8;
  if (*piRam0c4220a8 != 0) {
    func_0x0c4c8a84();
    *piVar1 = 0;
  }
  return;
}


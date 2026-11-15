/* secondary_response_control @ 0xc5a3ba8 */

void secondary_response_control(void)

{
  int *piVar1;
  int *unaff_r4;
  
  func_0x0c130d74();
  if (*unaff_r4 != 0) {
    func_0x0c4c7afc();
    *unaff_r4 = 0;
  }
  piVar1 = piRam0c5a3bf0;
  if (*piRam0c5a3bf0 != 0) {
    func_0x0c4c7afc();
    *piVar1 = 0;
  }
  piVar1 = piRam0c5a3bf4;
  if (*piRam0c5a3bf4 != 0) {
    func_0x0c4c7afc();
    *piVar1 = 0;
  }
  *puRam0c5a3bf8 = 0;
  return;
}


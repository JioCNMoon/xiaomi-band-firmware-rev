/* unfocusable @ 0xc4758ec */

void unfocusable(void)

{
  int *piVar1;
  undefined4 in_r3;
  int unaff_r7;
  
  piVar1 = piRam0c47592c;
  func_0x0c130d74(6,uRam0c475938,uRam0c475934,uRam0c475930,in_r3,unaff_r7 + 2);
  if (*piVar1 != 0) {
    func_0x0c4c8c5c();
    *piVar1 = 0;
  }
  piVar1 = piRam0c47593c;
  if (*piRam0c47593c != 0) {
    func_0x0c40710c();
    func_0x0c40711c(*piVar1);
    *piVar1 = 0;
  }
  return;
}


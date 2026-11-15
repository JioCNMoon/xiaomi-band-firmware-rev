/* gap_pair_display_callback @ 0xc787150 */

undefined4 gap_pair_display_callback(int param_1)

{
  int *unaff_r4;
  int *piVar1;
  int *unaff_r5;
  int unaff_r6;
  
  while( true ) {
    if (param_1 != 0) {
      func_0x0c13904c();
    }
    piVar1 = unaff_r4 + 6;
    if (piVar1 == unaff_r5) break;
    if (*piVar1 != 0) {
      func_0x0c13904c();
    }
    if (unaff_r4[7] != 0) {
      func_0x0c13904c();
    }
    if (unaff_r4[9] != 0) {
      func_0x0c13904c();
    }
    param_1 = unaff_r4[0xb];
    unaff_r4 = piVar1;
  }
  if (unaff_r6 != 0) {
    func_0x0c13904c();
  }
  func_0x0c13904c();
  return 0;
}


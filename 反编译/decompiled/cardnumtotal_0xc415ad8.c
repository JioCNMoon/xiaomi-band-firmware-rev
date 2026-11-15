/* cardnumtotal @ 0xc415ad8 */

void cardnumtotal(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  uint unaff_r4;
  undefined4 unaff_r6;
  uint unaff_r8;
  int iVar2;
  
  *(undefined4 *)param_3 = param_3;
  iVar2 = (unaff_r4 - (unaff_r8 >> 10 | unaff_r8 << 0x16)) - (uint)(unaff_r4 < 0xd1);
  puVar1 = (undefined4 *)(iVar2 + -0x2e0);
  *puVar1 = param_3;
  *(undefined4 **)(iVar2 + -0x2dc) = puVar1;
  *param_4 = param_3;
  param_4[1] = unaff_r6;
  if (*piRam0c415b18 != 0) {
    if (*piRam0c415b1c != 0) {
      func_0x0c2f12b0();
      return;
    }
  }
  func_0x0c130d74(4,uRam0c415b28,uRam0c415b24,uRam0c415b20);
  return;
}


/* j2J3I @ 0xc174384 */

void j2J3I(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  char in_ZR;
  
  piVar1 = piRam0c1743d4;
  if (in_ZR == '\0') {
    if (5 < unaff_r6) {
      if (*piRam0c1743d4 != 0) {
        func_0x0c4c85ec();
        *piVar1 = unaff_r5;
      }
    }
    uVar3 = 7;
  }
  else {
    if (5 < unaff_r6) {
      iVar2 = func_0x0c160ab0();
      if (iVar2 != 0) goto code_r0x0c174390;
      func_0x0c4c85ec();
      *piRam0c1743d4 = unaff_r7;
    }
    uVar3 = 6;
  }
  func_0x0c4c817c(0x2a,uVar3);
code_r0x0c174390:
  func_0x0c4c8c04();
  return;
}


/* RJ @ 0xc164b8c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RJ(void)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 in_r3;
  undefined4 uVar8;
  undefined4 *unaff_r5;
  bool in_ZR;
  bool in_CY;
  int *piVar9;
  
  if (!in_CY || in_ZR) {
    *unaff_r5 = in_r3;
    func_0x0c4c7b44();
    return;
  }
  piVar5 = (int *)*_DAT_0c164b9c;
  if (piVar5 == (int *)0x0) {
    return;
  }
  uVar8 = 0xb;
  piVar9 = _DAT_0c164b9c;
  uVar1 = func_0x0c163200();
  func_0x0c162e4c(piVar5,0xb);
  piVar7 = piRam0000000b;
  if (-1 < (int)piRam0000000b << 0x1f) goto code_r0x0c16333a;
  func_0x0c4c8414(0x11,uRam0c1633ec,0xb,piRam0000000b,piVar9);
  uVar6 = 0x22e;
  while( true ) {
    while( true ) {
      while( true ) {
        func_0x0c1241d4(uRam0c1633f4,uVar6,uRam0c1633f0);
code_r0x0c16333a:
        if ((int *)0x3 < piVar7) break;
        func_0x0c4c8414(0x11,uRam0c1633ec,0xb);
        uVar6 = 0x22f;
      }
      piVar7 = piVar5 + 5;
      if (piVar7 != (int *)0xb) break;
      func_0x0c4c8414(0x11,uRam0c1633ec,0xb,0xb,piVar9);
      uVar6 = 0x230;
    }
    piVar2 = (int *)func_0x0c162e18(0xb);
    iVar3 = func_0x0c162ec8(piVar5,0xb);
    piVar7 = *(int **)(iVar3 + 4);
    if ((piVar7 == (int *)0x0) || ((int *)0xb < piVar7)) break;
    func_0x0c4c8414(0x11,uRam0c1633ec,iVar3 + 4);
    uVar6 = 0x237;
  }
  piRam0000000f = piVar7;
  *(undefined4 *)(iVar3 + 4) = 0xb;
  piRam0000000b = (int *)((uint)piRam0000000b | 1);
  iVar4 = func_0x0c162e08(0xb);
  piVar5[2] = piVar5[2] + iVar4;
  iVar4 = func_0x0c162e18(iVar3);
  if (iVar4 == 0xb) {
    uVar8 = func_0x0c163088(piVar5,iVar3,0xb);
  }
  if (*piVar2 << 0x1f < 0) {
    func_0x0c163088(piVar5,uVar8,piVar2);
  }
  if (*piVar5 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c4c8c04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0c4c8c08)(uVar1);
  return;
}


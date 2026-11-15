/* can_report_power_consume @ 0xc5ee708 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 can_report_power_consume(void)

{
  uint uVar1;
  uint unaff_r5;
  uint unaff_r6;
  uint unaff_r10;
  char in_CY;
  bool bVar2;
  undefined8 uVar3;
  
  while( true ) {
    if (in_CY != '\0') {
      func_0x0c12aef4();
      func_0x0c13904c();
      func_0x0c5ed2f0(_DAT_0c5ee310,_DAT_0c5ee308);
      return 1;
    }
    uVar1 = 0xa00000 - unaff_r5;
    if (-(uint)(0xa00000 < unaff_r5) != unaff_r6 ||
        -(uint)(0xa00000 < unaff_r5) - unaff_r6 < (uint)(unaff_r10 <= uVar1)) {
      uVar1 = 0x1000;
    }
    uVar3 = func_0x0c12b5a0();
    if (uVar1 != (uint)uVar3) break;
    bVar2 = CARRY4(uVar1,unaff_r5);
    unaff_r5 = uVar1 + unaff_r5;
    unaff_r6 = unaff_r6 + bVar2;
    in_CY = unaff_r6 != 0 || unaff_r6 < (0x9fffff < unaff_r5);
  }
  func_0x0c5ed2f0(uRam0c5ee30c,(int)((ulonglong)uVar3 >> 0x20),unaff_r5,unaff_r6);
  func_0x0c12aef4();
  func_0x0c13904c();
  return 0;
}


/* Value @ 0xc1463e6 */

void Value(void)

{
  bool bVar1;
  undefined4 unaff_r8;
  byte unaff_r10;
  undefined4 in_cr4;
  
  coprocessor_loadlong(6,in_cr4,unaff_r8);
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)unaff_r10);
  }
  return;
}


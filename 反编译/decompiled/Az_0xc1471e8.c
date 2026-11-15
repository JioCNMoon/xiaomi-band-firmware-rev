/* Az @ 0xc1471e8 */

undefined4 Az(void)

{
  bool bVar1;
  byte unaff_r4;
  
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)unaff_r4);
  }
  return 0xffffffb5;
}


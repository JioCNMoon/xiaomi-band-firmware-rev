/* NQh3h @ 0xc165360 */

/* WARNING: Removing unreachable block (ram,0x0c1652f2) */
/* WARNING: Removing unreachable block (ram,0x0c1652f6) */
/* WARNING: Removing unreachable block (ram,0x0c16531c) */

undefined4 NQh3h(void)

{
  bool bVar1;
  byte unaff_r11;
  
  func_0x0c4c8c04();
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)unaff_r11);
  }
  func_0x0c164e08();
  return 0;
}


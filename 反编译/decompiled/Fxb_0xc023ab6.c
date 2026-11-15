/* Fxb @ 0xc023ab6 */

uint Fxb(void)

{
  bool bVar1;
  byte unaff_r4;
  
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)unaff_r4);
  }
  return (uint)unaff_r4;
}


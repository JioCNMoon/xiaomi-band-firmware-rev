/* Accept @ 0xc0ed1f0 */

void Accept(void)

{
  bool bVar1;
  undefined4 unaff_r5;
  
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(unaff_r5);
  }
  return;
}


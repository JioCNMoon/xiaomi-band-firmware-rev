/* rL @ 0xc164e60 */

void rL(void)

{
  bool bVar1;
  undefined4 in_r3;
  
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(in_r3);
  }
  return;
}


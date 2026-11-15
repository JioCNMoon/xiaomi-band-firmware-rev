/* tC @ 0xc146932 */

void tC(void)

{
  bool bVar1;
  int iVar2;
  byte unaff_r6;
  
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  iVar2 = func_0x0c145964();
  if (iVar2 != 0) {
    func_0x0c0e0c1c();
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)unaff_r6);
  }
  return;
}


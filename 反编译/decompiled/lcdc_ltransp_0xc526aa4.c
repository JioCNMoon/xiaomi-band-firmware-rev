/* lcdc_ltransp @ 0xc526aa4 */

void lcdc_ltransp(void)

{
  int iVar1;
  undefined4 in_r3;
  int unaff_r4;
  uint uVar2;
  
  uVar2 = (uint)*(ushort *)(unaff_r4 + 0x36);
  iVar1 = func_0x0c472ce4(0x11);
  if (iVar1 == 0) {
    func_0x0c130d74(6,uRam0c526aec,uRam0c526ae8,uRam0c526ae4,in_r3,uVar2);
    *puRam0c526af0 = 0;
    func_0x0c5260fc(1);
    return;
  }
  func_0x0c130d74(6,uRam0c526af4,uRam0c526ae8,uRam0c526ae4,in_r3,uVar2);
  return;
}


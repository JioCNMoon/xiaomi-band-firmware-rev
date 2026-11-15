/* mobilecal @ 0xc229950 */

int mobilecal(void)

{
  int iVar1;
  int iVar2;
  int unaff_r7;
  
  func_0x0c12a910();
  iVar1 = func_0x0c110aec(unaff_r7 + 0x28,0);
  if (-1 < iVar1) {
    iVar2 = func_0x0c1101f8(iVar1,0xa80);
    func_0x0c0f9e9c(iVar1);
    if (-1 < iVar2) {
      return -(uint)(*(int *)(unaff_r7 + 0x14) == 0);
    }
  }
  return -1;
}


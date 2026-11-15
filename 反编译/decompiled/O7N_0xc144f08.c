/* O7N @ 0xc144f08 */

int O7N(int param_1)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  
  if (param_1 == 0) {
    func_0x0c1241d4(uRam0c144f58,0x4d,0);
  }
  else {
    iVar1 = func_0x0c126a9c(param_1 + 8);
    iVar2 = func_0x0c1453fc();
    if ((iVar2 == 0) || (iVar2 != 0xb)) {
      return iVar2;
    }
    if ((iVar1 < 1) || (iVar1 = func_0x0c145964(iVar1), iVar1 != 0)) {
      return 0x10;
    }
  }
  if ((*(byte *)(unaff_r4 + 4) & 2) != 0) {
    *(byte *)(unaff_r4 + 4) = *(byte *)(unaff_r4 + 4) | 2;
    return 0x82;
  }
  iVar1 = func_0x0c1241d4(uRam0c144f58,0x84);
  return iVar1;
}


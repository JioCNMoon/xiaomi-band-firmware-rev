/* AlgoPpgBp @ 0xc3261e6 */

undefined4 AlgoPpgBp(void)

{
  int iVar1;
  
  iVar1 = func_0x0c111ef0(uRam0c326224);
  if (iVar1 != 0) {
    iVar1 = func_0x0c11063c(uRam0c326224,0x1ff);
    if (iVar1 != 0) {
      func_0x0c130d74(3,uRam0c32622c,uRam0c326230,uRam0c326224);
      iVar1 = func_0x0c111ef0(uRam0c326228);
      goto joined_r0x0c3261aa;
    }
    func_0x0c130d74(6,uRam0c326234,uRam0c326230,uRam0c326224);
  }
  iVar1 = func_0x0c111ef0(uRam0c326228);
joined_r0x0c3261aa:
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = func_0x0c11063c(uRam0c326228,0x1ff);
  if (iVar1 == 0) {
    func_0x0c130d74(6,uRam0c326234,uRam0c326230,uRam0c326228);
    return 0;
  }
  func_0x0c130d74(3,uRam0c32622c,uRam0c326230,uRam0c326228);
  return 0;
}


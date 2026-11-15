/* xcE @ 0xc12ab90 */

int xcE(void)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_r4;
  int unaff_r5;
  int unaff_r7;
  
  *(undefined2 *)(unaff_r7 + 0x605) = unaff_r4;
  func_0x0c12bcbc();
  iVar1 = func_0x0c12b944();
  if (0 < iVar1) {
    *(undefined1 *)(unaff_r7 + 7) = 10;
    iVar2 = func_0x0c12b5d8(unaff_r7 + 7,1);
    if (0 < iVar2) {
      iVar1 = iVar1 + 1;
      if ((-1 < (int)((uint)*(byte *)(unaff_r5 + 0x7e) << 0x1d)) ||
         (iVar2 = func_0x0c12b764(), -1 < iVar2)) goto code_r0x0c12abc0;
    }
  }
  iVar1 = -1;
code_r0x0c12abc0:
  func_0x0c12bce0(1);
  func_0x0c12bcc8();
  return iVar1;
}


/* both @ 0xc12abb4 */

int both(void)

{
  int iVar1;
  int unaff_r4;
  int iVar2;
  int unaff_r5;
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  if (!in_ZR && in_NG == in_OV) {
    iVar2 = unaff_r4 + 1;
    if ((-1 < (int)((uint)*(byte *)(unaff_r5 + 0x7e) << 0x1d)) ||
       (iVar1 = func_0x0c12b764(), -1 < iVar1)) goto code_r0x0c12abc0;
  }
  iVar2 = -1;
code_r0x0c12abc0:
  func_0x0c12bce0(1);
  func_0x0c12bcc8();
  return iVar2;
}


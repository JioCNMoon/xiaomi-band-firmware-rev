/* LYCO @ 0xc1949e6 */

undefined4 LYCO(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  
  iVar1 = func_0x0c139020(1);
  *(int *)(unaff_r4 + 4) = iVar1;
  if (iVar1 == 0) {
    return uRam0c194a28;
  }
  func_0x0c19d9b4();
  if (unaff_r6 != 0) {
    iVar1 = func_0x0c139020(2,*(undefined1 *)(unaff_r5 + 6));
    *(int *)(unaff_r4 + 8) = iVar1;
    if (iVar1 == 0) {
      func_0x0c19485c();
      return uRam0c194a28;
    }
  }
  return 0;
}


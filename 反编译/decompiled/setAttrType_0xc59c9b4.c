/* setAttrType @ 0xc59c9b4 */

void setAttrType(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r8;
  int unaff_r9;
  
  iVar1 = func_0x0c67e460();
  if ((iVar1 < *(int *)(unaff_r4 + 0x50) * -5 + unaff_r8) && (unaff_r9 < iVar1)) {
    func_0x0c4c7ff4(*(undefined4 *)(unaff_r4 + 0x30),uRam0c59ca04);
    func_0x0c4c820c(*(undefined4 *)(unaff_r4 + 0x30),0x100);
    *(undefined1 *)(unaff_r4 + 0xec) = 0;
    *(int *)(unaff_r4 + 0x50) = (*(int *)(unaff_r4 + 0x50) + 1) * 4;
  }
  return;
}


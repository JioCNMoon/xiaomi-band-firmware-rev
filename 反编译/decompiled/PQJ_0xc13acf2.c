/* PQJ @ 0xc13acf2 */

void PQJ(void)

{
  int iVar1;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  
  *unaff_r7 = unaff_r6;
  iVar1 = func_0x0c10ffdc();
  *unaff_r7 = iVar1;
  if (iVar1 < 0) {
    func_0x0c10eca8();
    iVar1 = *unaff_r7;
    *(int *)(unaff_r5 + 0x60) = unaff_r6;
    if (iVar1 != 0) {
      return;
    }
  }
  iVar1 = func_0x0c10ffdc();
  if (iVar1 != 0) {
    return;
  }
  func_0x0c10ffdc();
  return;
}


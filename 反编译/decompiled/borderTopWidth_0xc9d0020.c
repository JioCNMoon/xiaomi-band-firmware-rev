/* borderTopWidth @ 0xc9d0020 */

void borderTopWidth(void)

{
  int iVar1;
  int in_r3;
  int iVar2;
  int *unaff_r6;
  int iVar3;
  
  iVar1 = *unaff_r6;
  if (0 < iVar1) {
    iVar2 = 0;
    do {
      while (iVar3 = iVar2 * 8, *(int *)(in_r3 + iVar2 * 8 + 4) != 0) {
        func_0x0c13904c();
        iVar2 = iVar2 + 1;
        *(undefined4 *)(unaff_r6[1] + iVar3 + 4) = 0;
        iVar1 = *unaff_r6;
        in_r3 = unaff_r6[1];
        if (iVar1 <= iVar2) goto code_r0x0c9d004c;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
code_r0x0c9d004c:
    if (in_r3 == 0) goto code_r0x0c9cffe4;
  }
  func_0x0c13904c(in_r3);
code_r0x0c9cffe4:
  func_0x0c13904c();
  func_0x0c13904c();
  return;
}


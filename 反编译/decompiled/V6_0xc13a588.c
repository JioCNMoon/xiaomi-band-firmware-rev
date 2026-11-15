/* V6 @ 0xc13a588 */

void V6(void)

{
  int iVar1;
  undefined1 uVar2;
  int unaff_r4;
  int unaff_r6;
  undefined1 unaff_r8;
  
  func_0x0c141ba4();
  *(undefined4 *)(unaff_r6 + 0xdc) = 0xffffffff;
  if (*(char *)(unaff_r4 + 2) == '\0') {
    iVar1 = 3;
    uVar2 = 2;
  }
  else {
    iVar1 = 2;
    uVar2 = 1;
  }
  *(undefined1 *)(unaff_r6 + 0x2a) = uVar2;
  func_0x0c130b0c(unaff_r6 + 0x70,iVar1 + unaff_r4,0x6c);
  *(undefined1 *)(unaff_r6 + 0x2b) = unaff_r8;
  return;
}


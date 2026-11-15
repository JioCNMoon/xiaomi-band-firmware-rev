/* textOffset @ 0xc9cc8f8 */

undefined4 textOffset(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r8;
  
  iVar1 = func_0x0c7a0404(*(undefined4 *)(unaff_r8 + 0x10));
  *(int *)(unaff_r4 + 0x48) = iVar1;
  if (iVar1 != 0) {
    if (iVar1 != iRam0c9cc93c) {
      return 1;
    }
    func_0x0c7a04cc();
    *(undefined4 *)(unaff_r4 + 0x48) = 0;
  }
  if (*(int *)(unaff_r4 + 0x44) != 0) {
    func_0x0c7a03ec();
    *(undefined4 *)(unaff_r4 + 0x44) = 0;
  }
  return 0;
}


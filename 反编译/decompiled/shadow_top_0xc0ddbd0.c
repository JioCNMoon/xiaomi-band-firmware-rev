/* shadow_top @ 0xc0ddbd0 */

int shadow_top(void)

{
  int iVar1;
  int unaff_r4;
  
  func_0x0c0de194();
  func_0x0c0de194(*(undefined4 *)(*(int *)(unaff_r4 + 4) + 4));
  func_0x0c1610c8(*(undefined1 *)(unaff_r4 + 0x1c));
  iVar1 = func_0x0c1610fa(*(undefined1 *)(unaff_r4 + 0x1c),
                          *(undefined4 *)(*(int *)(unaff_r4 + 4) + 8));
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  return -iVar1;
}


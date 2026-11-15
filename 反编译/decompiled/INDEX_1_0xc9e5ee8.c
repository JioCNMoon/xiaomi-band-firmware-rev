/* INDEX_1 @ 0xc9e5ee8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void INDEX_1(void)

{
  undefined4 uVar1;
  int unaff_r4;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  
  uStack00000000 = *(undefined4 *)(unaff_r4 + 0xc);
  uStack00000004 = _DAT_0c9e5f30;
  uVar1 = func_0x0c9fdc38(*_DAT_0c9e5f34,10,*(undefined4 *)(unaff_r4 + 8),
                          *(undefined4 *)(unaff_r4 + 0x10));
  *(undefined4 *)(unaff_r4 + 0x18) = uVar1;
  func_0x0c13904c(*(undefined4 *)(unaff_r4 + 8));
  return;
}


/* quotedblleft @ 0xc7b09c4 */

undefined4 quotedblleft(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  undefined4 uVar3;
  uint unaff_r6;
  int *unaff_r8;
  
  uVar1 = func_0x0c7afb08();
  uVar3 = *(undefined4 *)(unaff_r4 + 8);
  if (0xfffffff4 < unaff_r6) {
    func_0x0c21484c(uVar3);
    iVar2 = *unaff_r8;
    *unaff_r8 = iVar2 + -1;
    if (iVar2 + -1 < 1) {
      func_0x0c1bade8(uVar3);
    }
  }
  if (*(char *)(unaff_r4 + 4) == '\x01') {
    if (*(int *)(unaff_r4 + 0x24) != 3) {
      func_0x0c7afb08(*(undefined4 *)(unaff_r4 + 8),0,*(undefined4 *)(unaff_r4 + 0x20));
      return uVar1;
    }
  }
  return uVar1;
}


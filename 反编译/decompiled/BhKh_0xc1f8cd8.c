/* BhKh @ 0xc1f8cd8 */

longlong BhKh(void)

{
  int *piVar1;
  int iVar2;
  int *unaff_r5;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  undefined4 unaff_r10;
  
  *(undefined4 *)(unaff_r7 + 8) = 3;
  func_0x0c1b8bc8();
  *(undefined4 *)(unaff_r7 + 0xc) = unaff_r10;
  if (0xd3 < unaff_r9) {
    piVar1 = *(int **)(*(int *)(*(int *)(unaff_r8 + 0x10) + 0x38) + unaff_r9 * 4);
    iVar2 = *piVar1 + -1;
    *piVar1 = iVar2;
    if (iVar2 < 1) {
      func_0x0c1b3b04();
    }
  }
  if ((0xfffffff4 < *(uint *)(unaff_r7 + 0xc)) &&
     (iVar2 = *unaff_r5, *unaff_r5 = iVar2 + -1, iVar2 + -1 < 1)) {
    func_0x0c1b8234(*(undefined4 *)(unaff_r8 + 0x10));
  }
  return (ulonglong)*(uint *)(unaff_r7 + 8) << 0x20;
}


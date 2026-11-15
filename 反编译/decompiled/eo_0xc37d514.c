/* eo @ 0xc37d514 */

undefined4 eo(void)

{
  int iVar1;
  int unaff_r7;
  
  iVar1 = func_0x0bb80224();
  *(int *)(unaff_r7 + 0x18) = iVar1;
  func_0x0c130d74(6,uRam0c37d45c,uRam0c37d458,*(undefined4 *)(unaff_r7 + 0x1c));
  func_0x0c13904c(*(undefined4 *)(unaff_r7 + 0x20));
  if (iVar1 != 0) {
    func_0x0c6888b8(iVar1,*(int *)(unaff_r7 + 0x18) - iVar1);
  }
  return 0;
}


/* PageInit @ 0xc5945e0 */

void PageInit(void)

{
  int iVar1;
  undefined4 unaff_r4;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 0x14) = unaff_r4;
  *(undefined2 *)(unaff_r7 + 0x10) = 4;
  iVar1 = func_0x0c9e5258();
  if (iVar1 < 0) {
    func_0x0c130d74(3,uRam0c594630,uRam0c594618,uRam0c594614);
  }
  func_0x0c13904c();
  return;
}


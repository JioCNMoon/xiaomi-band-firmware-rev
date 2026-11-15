/* a4F @ 0xc0b9a24 */

void a4F(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r6;
  int unaff_r8;
  undefined4 uVar2;
  
  func_0x0c07ccfc();
  iVar1 = func_0x0c07cd80();
  if (iVar1 <= unaff_r6) {
    uVar2 = *(undefined4 *)(unaff_r4 + 0x34);
    func_0x0c07ccfc();
    iVar1 = func_0x0c07cd80();
    func_0x0c07772c(uVar2,(unaff_r8 - (unaff_r6 - iVar1)) + -1);
  }
  iVar1 = func_0x0c0c7d3c();
  if ((iVar1 != 2) && (iVar1 != 3)) {
    func_0x0c077994();
    return;
  }
  func_0x0c077994();
  return;
}


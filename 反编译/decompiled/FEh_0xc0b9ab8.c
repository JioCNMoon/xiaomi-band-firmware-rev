/* FEh @ 0xc0b9ab8 */

void FEh(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r7;
  
  func_0x0c07606c(*(undefined4 *)(unaff_r4 + 0x34));
  func_0x0c0c7e24();
  iVar2 = *(int *)(unaff_r4 + 0x48);
  if (*(int *)(unaff_r4 + 0x4c) != iVar2) {
    *(int *)(unaff_r4 + 0x4c) = iVar2;
    *(int *)(unaff_r7 + 4) = iVar2;
    iVar2 = func_0x0c0c7e24();
    if (iVar2 != 1) {
      return;
    }
    func_0x0c078798();
  }
  iVar2 = func_0x0c09dc64();
  if (iVar2 == 4) {
    uVar1 = func_0x0c076280();
    func_0x0c07512c(uVar1,0);
  }
  return;
}


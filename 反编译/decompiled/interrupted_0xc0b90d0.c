/* interrupted @ 0xc0b90d0 */

void interrupted(void)

{
  int iVar1;
  int in_r3;
  uint uVar2;
  int unaff_r4;
  int iVar3;
  int unaff_r6;
  int *unaff_r7;
  
  iVar3 = *(int *)(in_r3 + 0xc);
  iVar1 = func_0x0c0c7f6c();
  uVar2 = (unaff_r6 + iVar1 / 2) / (iVar3 + iVar1);
  *unaff_r7 = iVar1;
  if (*(uint *)(unaff_r4 + 0x44) <= uVar2) {
    uVar2 = *(uint *)(unaff_r4 + 0x44) - 1;
  }
  *(uint *)(unaff_r4 + 0x48) = uVar2;
  *(uint *)(unaff_r4 + 0x4c) = uVar2;
  func_0x0c0761cc();
  *(undefined4 *)(unaff_r4 + 0x50) = 0xffff;
  func_0x0c07606c(*(undefined4 *)(unaff_r4 + 0x34),1);
  func_0x0c0c7e24();
  if (*(int *)(unaff_r4 + 0x38) == 0) {
    func_0x0c078798();
  }
  unaff_r7[4] = *(int *)(unaff_r4 + 0x48);
  func_0x0c0c7e24();
  return;
}


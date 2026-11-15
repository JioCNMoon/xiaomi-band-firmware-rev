/* visibility @ 0xc9d6186 */

void visibility(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int unaff_r7;
  
  piVar1 = piRam0c9d61ac;
  func_0x0c9bc59c();
  iVar3 = *piVar1;
  if (iVar3 != 0) {
    iVar2 = func_0x0ca00a9c(iVar3,*(undefined4 *)(unaff_r7 + 4));
    if (iVar2 == 0) {
      func_0x0c9c1354(*(undefined4 *)(iVar3 + 0x50));
      func_0x0c9c13b0(*(undefined4 *)(iVar3 + 0x50));
      func_0x0c9b9244();
      func_0x0c130d74(6,uRam0c9d61c8,uRam0c9d61b4,uRam0c9d61bc);
      return;
    }
    func_0x0c130d74(6,uRam0c9d61b8,uRam0c9d61b4,uRam0c9d61b0);
    func_0x0c9c1354(*(undefined4 *)(iVar3 + 0x50));
    if (*piVar1 != 0) {
      func_0x0c9d5a10();
    }
    *piVar1 = 0;
  }
  iVar3 = func_0x0c9d58d8();
  *piVar1 = iVar3;
  if (iVar3 != 0) {
    func_0x0c9c13b0(*(undefined4 *)(iVar3 + 0x50));
    func_0x0c9b9244();
    func_0x0c130d74(6,uRam0c9d61c0,uRam0c9d61b4,uRam0c9d61bc);
    return;
  }
  func_0x0c9b9244();
  func_0x0c130d74(6,uRam0c9d61cc,uRam0c9d61b4,uRam0c9d61bc);
  return;
}


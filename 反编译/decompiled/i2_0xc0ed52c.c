/* i2 @ 0xc0ed52c */

void i2(void)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 in_r3;
  uint uVar4;
  byte unaff_r6;
  int unaff_r7;
  
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(in_r3);
  }
  func_0x0c145f08();
  uVar2 = uRam0c0ed57c;
  uVar4 = 0x200;
  while( true ) {
    func_0x0c126728(uVar2,unaff_r7 + 4);
    uVar3 = *(uint *)(unaff_r7 + 4);
    if (uVar3 == 0) break;
    if (uVar4 <= uVar3) {
      uVar3 = uVar4;
    }
    *(uint *)(unaff_r7 + 4) = uVar3;
    func_0x0c0ed28c();
    func_0x0c126784(uVar2,*(undefined4 *)(unaff_r7 + 4));
    uVar4 = uVar4 - *(int *)(unaff_r7 + 4);
    if ((*(int *)(unaff_r7 + 4) == 0) || (uVar4 == 0)) break;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)unaff_r6);
  }
  func_0x0c145f3c();
  return;
}


/* iCD @ 0xc0eba48 */

undefined4 iCD(void)

{
  bool bVar1;
  int iVar2;
  byte bVar3;
  int unaff_r5;
  byte unaff_r6;
  int *unaff_r7;
  undefined4 uVar4;
  
  *(undefined2 *)(unaff_r5 + 0x56) = *(undefined2 *)(unaff_r5 + 0x54);
  bVar3 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar4 = getBasePriority();
    bVar3 = (byte)uVar4;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  func_0x0c145f08();
  func_0x0c110b98(unaff_r5 + 0xb0,4);
  func_0x0c145f3c();
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar3);
  }
  iVar2 = func_0x0c12a33c(unaff_r5 + 0x1c);
  if (iVar2 == 0) {
    while (iVar2 = *unaff_r7, *unaff_r7 = iVar2 + 1, iVar2 < 1) {
      func_0x0c147124(unaff_r5 + 0x1c);
    }
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)unaff_r6);
  }
  return 0;
}


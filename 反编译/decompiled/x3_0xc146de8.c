/* x3 @ 0xc146de8 */

int x3(void)

{
  bool bVar1;
  int iVar2;
  byte bVar3;
  uint unaff_r4;
  uint uVar5;
  int *unaff_r7;
  int *unaff_r9;
  uint unaff_r10;
  uint uVar6;
  int unaff_r11;
  undefined4 uVar4;
  
  while( true ) {
    uVar6 = unaff_r10 & ~((int)unaff_r10 >> 0x1f);
    uVar5 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar5 = getCurrentExceptionNumber();
      uVar5 = uVar5 & 0x1f;
    }
    if (uVar5 != 0) break;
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
    iVar2 = func_0x0c146c50();
    unaff_r4 = (uint)bVar3;
    if (iVar2 == 0) {
      bVar1 = (bool)isCurrentModePrivileged();
      if (!bVar1) {
        return 0;
      }
      setBasePriority(unaff_r4);
      return 0;
    }
    if (uVar6 == 0) goto code_r0x0c146e24;
    func_0x0c14a1e0(unaff_r11 + 0x48,uRam0c146e30,uVar6,0);
    iVar2 = func_0x0c146998();
    unaff_r7[1] = iVar2;
    func_0x0c14a408(unaff_r11 + 0x48);
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(unaff_r4);
    }
    if (unaff_r7[1] != -4) {
      return unaff_r7[1];
    }
    iVar2 = func_0x0c1421c8();
    unaff_r11 = *unaff_r9;
    unaff_r10 = *unaff_r7 - iVar2;
  }
  func_0x0c1241d4(uRam0c146e34,0x4b,0);
code_r0x0c146e24:
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(unaff_r4);
  }
  return -0x6e;
}


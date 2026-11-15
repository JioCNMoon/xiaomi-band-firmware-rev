/* X5 @ 0xc0dc000 */

longlong X5(undefined4 param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  undefined1 uVar5;
  uint extraout_r1;
  undefined4 extraout_r1_00;
  uint extraout_r1_01;
  uint uVar6;
  undefined1 uVar7;
  int unaff_r4;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar8;
  
  uVar9 = *(undefined4 *)(unaff_r4 + 0xb8);
  if (param_3 != 0) {
    do {
      bVar3 = (bool)isCurrentModePrivileged();
      if (bVar3) {
        setBasePriority(0);
      }
      enableIRQinterrupts();
      (**(code **)(unaff_r4 + 0xc0))();
      bVar3 = (bool)isCurrentModePrivileged();
      if (bVar3) {
        getBasePriority();
      }
      bVar3 = (bool)isCurrentModePrivileged();
      if (bVar3) {
        setBasePriority(0x80);
      }
    } while ((*(int *)(unaff_r4 + 0x80) != 0) && (-1 < *(int *)(unaff_r4 + 0x40) << 0x19));
    *(undefined4 *)(unaff_r4 + 0xc0) = 0;
    software_interrupt(0);
    return CONCAT44(uVar9,1);
  }
  func_0x0c1241d4(uRam0c0dc050,0x48);
  if (*(int *)(extraout_r1 + 0x74) == 1) {
    if (*(int *)(extraout_r1 + 0x78) != 0) {
      *(int *)(*piRam0c0dc090 + 0xbc) = *(int *)(extraout_r1 + 0x78);
      return (ulonglong)extraout_r1 << 0x20;
    }
  }
  else {
    if ((*(int *)(extraout_r1 + 0x74) != 2) ||
       ((*(int *)(extraout_r1 + 0x78) != 0 && (*(int *)(extraout_r1 + 0x7c) != 0)))) {
      return (ulonglong)extraout_r1 << 0x20;
    }
    func_0x0c1241d4(uRam0c0dc094,0xcc,0);
  }
  func_0x0c1241d4(uRam0c0dc094,0xb3);
  iVar4 = iRame000ed28;
  uVar9 = 0xd4;
  func_0x0c130d74(1,uRam0c0dc1b4,uRam0c0dc1b0);
  func_0x0c130d74(1,uRam0c0dc1b8,uRam0c0dc1b0,0xb,extraout_r1_00);
  uVar7 = 0;
  bVar3 = (bool)isCurrentModePrivileged();
  if (bVar3) {
    uVar8 = getBasePriority();
    uVar7 = (undefined1)uVar8;
  }
  uVar5 = 0;
  bVar3 = (bool)isCurrentModePrivileged();
  if (bVar3) {
    uVar8 = isIRQinterruptsEnabled();
    uVar5 = (undefined1)uVar8;
  }
  uVar6 = 0;
  bVar3 = (bool)isCurrentModePrivileged();
  if (bVar3) {
    uVar6 = getCurrentExceptionNumber();
    uVar6 = uVar6 & 0x1f;
  }
  cVar1 = isThreadModePrivileged();
  cVar2 = isUsingMainStack();
  func_0x0c130d74(1,uRam0c0dc1bc,uRam0c0dc1b0,uVar7,uVar5,uVar6,
                  (cVar2 != '\x01') << 1 | cVar1 != '\x01');
  uVar8 = uRame000ed2c;
  uVar10 = uRame000ed30;
  uVar11 = uRame000ed38;
  uVar12 = uRame000ed3c;
  func_0x0c130d74(1,uRam0c0dc1c0,uRam0c0dc1b0,iVar4,uRame000ed2c,uRame000ed30,uRame000ed38,
                  uRame000ed3c,uVar9);
  func_0x0c130d74(1,uRam0c0dc1c4,uRam0c0dc1b0);
  if (iVar4 << 0xf < 0) {
    func_0x0c130d74(1,uRam0c0dc1d0,uRam0c0dc1b0);
  }
  if (iVar4 << 0xe < 0) {
    func_0x0c130d74(1,uRam0c0dc1d4,uRam0c0dc1b0,iVar4 << 0xe,uVar8,uVar10,uVar11,uVar12);
  }
  if (iVar4 << 0xd < 0) {
    func_0x0c130d74(1,uRam0c0dc1d8,uRam0c0dc1b0);
  }
  if (iVar4 << 0xc < 0) {
    func_0x0c130d74(1,uRam0c0dc1dc,uRam0c0dc1b0);
  }
  if (iVar4 << 0xb < 0) {
    func_0x0c130d74(1,uRam0c0dc1e0,uRam0c0dc1b0);
  }
  if (iVar4 << 7 < 0) {
    func_0x0c130d74(1,uRam0c0dc1e4,uRam0c0dc1b0);
  }
  if (iVar4 << 6 < 0) {
    func_0x0c130d74(1,uRam0c0dc1e8,uRam0c0dc1b0);
  }
  bVar3 = (bool)isCurrentModePrivileged();
  if (bVar3) {
    getBasePriority();
  }
  bVar3 = (bool)isCurrentModePrivileged();
  if (bVar3) {
    setBasePriority(0x80);
  }
  func_0x0c1434d0(uRam0c0dc1cc,0x72,uRam0c0dc1c8,extraout_r1_00);
  return (ulonglong)extraout_r1_01 << 0x20;
}


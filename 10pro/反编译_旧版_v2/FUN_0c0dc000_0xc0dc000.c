// FUN_0c0dc000 @ 0xc0dc000  (FUN_0c3a2658)

undefined4 FUN_0c0dc000(undefined4 param_1,int param_2)

{
  bool bVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  undefined1 uVar5;
  undefined4 extraout_r1;
  uint uVar6;
  undefined1 uVar7;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar8;
  
  if (*(int *)(param_2 + 0x74) == 1) {
    if (*(int *)(param_2 + 0x78) != 0) {
      *(int *)(iRam200b24d4 + 0xbc) = *(int *)(param_2 + 0x78);
      return 0;
    }
  }
  else {
    if ((*(int *)(param_2 + 0x74) != 2) ||
       ((*(int *)(param_2 + 0x78) != 0 && (*(int *)(param_2 + 0x7c) != 0)))) {
      return 0;
    }
    func_0x0c124180(0x2cb22fd8,0xcc,0);
  }
  func_0x0c124180(0x2cb22fd8,0xb3);
  iVar4 = iRame000ed28;
  uVar12 = 0xd4;
  func_0x0c130d20(1,0x2cb23008,0x2ccbdbe8);
  func_0x0c130d20(1,0x2cb22a3c,0x2ccbdbe8,0xb,extraout_r1);
  uVar7 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar8 = getBasePriority();
    uVar7 = (undefined1)uVar8;
  }
  uVar5 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar8 = isIRQinterruptsEnabled();
    uVar5 = (undefined1)uVar8;
  }
  uVar6 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar6 = getCurrentExceptionNumber();
    uVar6 = uVar6 & 0x1f;
  }
  cVar2 = isThreadModePrivileged();
  cVar3 = isUsingMainStack();
  func_0x0c130d20(1,0x2cb22a54,0x2ccbdbe8,uVar7,uVar5,uVar6,(cVar3 != '\x01') << 1 | cVar2 != '\x01'
                 );
  uVar8 = uRame000ed2c;
  uVar9 = uRame000ed30;
  uVar10 = uRame000ed38;
  uVar11 = uRame000ed3c;
  func_0x0c130d20(1,0x2cb22a94,0x2ccbdbe8,iVar4,uRame000ed2c,uRame000ed30,uRame000ed38,uRame000ed3c,
                  uVar12);
  func_0x0c130d20(1,0x2cb23024,0x2ccbdbe8);
  if (iVar4 << 0xf < 0) {
    func_0x0c130d20(1,0x2cb23040,0x2ccbdbe8);
  }
  if (iVar4 << 0xe < 0) {
    func_0x0c130d20(1,0x2cb2305c,0x2ccbdbe8,iVar4 << 0xe,uVar8,uVar9,uVar10,uVar11);
  }
  if (iVar4 << 0xd < 0) {
    func_0x0c130d20(1,0x2cb23070,0x2ccbdbe8);
  }
  if (iVar4 << 0xc < 0) {
    func_0x0c130d20(1,0x2cb230b4,0x2ccbdbe8);
  }
  if (iVar4 << 0xb < 0) {
    func_0x0c130d20(1,0x2cb230cc,0x2ccbdbe8);
  }
  if (iVar4 << 7 < 0) {
    func_0x0c130d20(1,0x2cb230e4,0x2ccbdbe8);
  }
  if (iVar4 << 6 < 0) {
    func_0x0c130d20(1,0x2cb230fc,0x2ccbdbe8);
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    getBasePriority();
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  func_0x0c14347c(0x2cb23114,0x72,0x2cb22bec,extraout_r1);
  return 0;
}



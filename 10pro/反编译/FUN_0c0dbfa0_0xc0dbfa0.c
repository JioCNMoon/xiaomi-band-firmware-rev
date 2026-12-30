// FUN_0c0dbfa0 @ 0xc0dbfa0  (thumb)

longlong FUN_0c0dbfa0(void)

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
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar8;
  
  iVar4 = iRam200b24d4;
  uVar9 = *(undefined4 *)(iRam200b24d4 + 0xb8);
  if (*(int *)(iRam200b24d4 + 0xc0) != 0) {
    do {
      bVar3 = (bool)isCurrentModePrivileged();
      if (bVar3) {
        setBasePriority(0);
      }
      enableIRQinterrupts();
      (**(code **)(iVar4 + 0xc0))(iVar4);
      bVar3 = (bool)isCurrentModePrivileged();
      if (bVar3) {
        getBasePriority();
      }
      bVar3 = (bool)isCurrentModePrivileged();
      if (bVar3) {
        setBasePriority(0x80);
      }
    } while ((*(int *)(iVar4 + 0x80) != 0) && (-1 < *(int *)(iVar4 + 0x40) << 0x19));
    *(undefined4 *)(iVar4 + 0xc0) = 0;
    software_interrupt(0);
    return CONCAT44(uVar9,1);
  }
  FUN_0c124180(0x2cb22fa4,0x48);
  if (*(int *)(extraout_r1 + 0x74) == 1) {
    if (*(int *)(extraout_r1 + 0x78) != 0) {
      *(int *)(iRam200b24d4 + 0xbc) = *(int *)(extraout_r1 + 0x78);
      return (ulonglong)extraout_r1 << 0x20;
    }
  }
  else {
    if ((*(int *)(extraout_r1 + 0x74) != 2) ||
       ((*(int *)(extraout_r1 + 0x78) != 0 && (*(int *)(extraout_r1 + 0x7c) != 0)))) {
      return (ulonglong)extraout_r1 << 0x20;
    }
    FUN_0c124180(0x2cb22fd8,0xcc,0);
  }
  FUN_0c124180(0x2cb22fd8,0xb3);
  iVar4 = iRame000ed28;
  uVar9 = 0xd4;
  FUN_0c130d20(1,0x2cb23008,0x2ccbdbe8);
  FUN_0c130d20(1,0x2cb22a3c,0x2ccbdbe8,0xb,extraout_r1_00);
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
  FUN_0c130d20(1,0x2cb22a54,0x2ccbdbe8,uVar7,uVar5,uVar6,(cVar2 != '\x01') << 1 | cVar1 != '\x01');
  uVar8 = uRame000ed2c;
  uVar10 = uRame000ed30;
  uVar11 = uRame000ed38;
  uVar12 = uRame000ed3c;
  FUN_0c130d20(1,0x2cb22a94,0x2ccbdbe8,iVar4,uRame000ed2c,uRame000ed30,uRame000ed38,uRame000ed3c,
               uVar9);
  FUN_0c130d20(1,0x2cb23024,0x2ccbdbe8);
  if (iVar4 << 0xf < 0) {
    FUN_0c130d20(1,0x2cb23040,0x2ccbdbe8);
  }
  if (iVar4 << 0xe < 0) {
    FUN_0c130d20(1,0x2cb2305c,0x2ccbdbe8,iVar4 << 0xe,uVar8,uVar10,uVar11,uVar12);
  }
  if (iVar4 << 0xd < 0) {
    FUN_0c130d20(1,0x2cb23070,0x2ccbdbe8);
  }
  if (iVar4 << 0xc < 0) {
    FUN_0c130d20(1,0x2cb230b4,0x2ccbdbe8);
  }
  if (iVar4 << 0xb < 0) {
    FUN_0c130d20(1,0x2cb230cc,0x2ccbdbe8);
  }
  if (iVar4 << 7 < 0) {
    FUN_0c130d20(1,0x2cb230e4,0x2ccbdbe8);
  }
  if (iVar4 << 6 < 0) {
    FUN_0c130d20(1,0x2cb230fc,0x2ccbdbe8);
  }
  bVar3 = (bool)isCurrentModePrivileged();
  if (bVar3) {
    getBasePriority();
  }
  bVar3 = (bool)isCurrentModePrivileged();
  if (bVar3) {
    setBasePriority(0x80);
  }
  FUN_0c14347c(0x2cb23114,0x72,0x2cb22bec,extraout_r1_00);
  return (ulonglong)extraout_r1_01 << 0x20;
}



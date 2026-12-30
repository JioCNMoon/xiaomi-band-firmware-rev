// FUN_0c0db8d0 @ 0xc0db8d0  (thumb)

undefined4 FUN_0c0db8d0(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  undefined1 uVar5;
  uint uVar6;
  undefined1 uVar7;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar8;
  
  iVar4 = iRame000ed28;
  FUN_0c130d20(1,0x2cb22a20,0x2ccbda90);
  FUN_0c130d20(1,0x2cb22a3c,0x2ccbda90,param_1,param_2);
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
  FUN_0c130d20(1,0x2cb22a54,0x2ccbda90,uVar7,uVar5,uVar6,(cVar3 != '\x01') << 1 | cVar2 != '\x01');
  uVar8 = uRame000ed2c;
  uVar9 = uRame000ed30;
  uVar10 = uRame000ed38;
  uVar11 = uRame000ed3c;
  FUN_0c130d20(1,0x2cb22a94,0x2ccbda90,iVar4,uRame000ed2c,uRame000ed30,uRame000ed38,uRame000ed3c);
  FUN_0c130d20(1,0x2cb22ad8,0x2ccbda90);
  if (iVar4 << 0x17 < 0) {
    FUN_0c130d20(1,0x2cb22af0,0x2ccbda90,iVar4 << 0x17,uVar8,uVar9,uVar10,uVar11);
  }
  if (iVar4 << 0x16 < 0) {
    FUN_0c130d20(1,0x2cb22b0c,0x2ccbda90);
  }
  if (iVar4 << 0x15 < 0) {
    FUN_0c130d20(1,0x2cb22b2c,0x2ccbda90);
  }
  if (iVar4 << 0x14 < 0) {
    FUN_0c130d20(1,0x2cb22b4c,0x2ccbda90);
  }
  if (iVar4 << 0x13 < 0) {
    FUN_0c130d20(1,0x2cb22b88,0x2ccbda90);
  }
  if (iVar4 << 0x12 < 0) {
    FUN_0c130d20(1,0x2cb22bb8,0x2ccbda90);
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    getBasePriority();
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  FUN_0c14347c(0x2cb22bf4,0x71,0x2cb22bec,param_2);
  return 0;
}



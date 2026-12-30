// FUN_0c0dbbf4 @ 0xc0dbbf4  (thumb)

undefined4 FUN_0c0dbbf4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  undefined1 uVar6;
  uint uVar7;
  undefined1 uVar8;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar9;
  
  iVar5 = iRame000ed2c;
  uVar4 = uRame000ed28;
  if (iRame000ed2c << 1 < 0) {
    FUN_0c130d20(1,0x2cb22d60,0x2ccbdaa0);
    if ((uVar4 & 0xff) != 0) {
      uVar9 = FUN_0c0dbe20(param_1,param_2,param_3);
      return uVar9;
    }
    if ((uVar4 & 0xff00) != 0) {
      uVar9 = FUN_0c0db8d0(param_1,param_2,param_3);
      return uVar9;
    }
    if (0xffff < uVar4) {
      uVar9 = FUN_0c0dc044(param_1,param_2,param_3);
      return uVar9;
    }
  }
  FUN_0c130d20(1,0x2cb22d7c,0x2ccbdaa0);
  FUN_0c130d20(1,0x2cb22a3c,0x2ccbdaa0,param_1,param_2);
  uVar8 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar9 = getBasePriority();
    uVar8 = (undefined1)uVar9;
  }
  uVar6 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar9 = isIRQinterruptsEnabled();
    uVar6 = (undefined1)uVar9;
  }
  uVar7 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar7 = getCurrentExceptionNumber();
    uVar7 = uVar7 & 0x1f;
  }
  cVar2 = isThreadModePrivileged();
  cVar3 = isUsingMainStack();
  FUN_0c130d20(1,0x2cb22a54,0x2ccbdaa0,uVar8,uVar6,uVar7,(cVar3 != '\x01') << 1 | cVar2 != '\x01');
  iVar11 = iVar5;
  uVar9 = uRame000ed30;
  uVar12 = uRame000ed38;
  uVar13 = uRame000ed3c;
  FUN_0c130d20(1,0x2cb22a94,0x2ccbdaa0,uVar4,iVar5,uRame000ed30,uRame000ed38,uRame000ed3c);
  FUN_0c130d20(1,0x2cb22d98,0x2ccbdaa0);
  iVar10 = iVar5 << 0x1e;
  if (iVar10 < 0) {
    FUN_0c130d20(1,0x2cb22db0,0x2ccbdaa0,iVar10,iVar11,uVar9,uVar12,uVar13);
  }
  else if (iVar5 < 0) {
    FUN_0c130d20(1,0x2cb22dd8,0x2ccbdaa0,iVar10,iVar11,uVar9,uVar12,uVar13);
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    getBasePriority();
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  FUN_0c14347c(0x2cb22dec,0xc0,0x2cb22bec,param_2);
  return 0;
}



// FUN_0c0dbe20 @ 0xc0dbe20  (thumb)

undefined4 FUN_0c0dbe20(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  uint uVar8;
  undefined4 uVar7;
  
  iVar4 = iRame000ed28;
  FUN_0c130d20(1,0x2cb22e20,0x2ccbdab0);
  FUN_0c130d20(1,0x2cb22e48,0x2ccbdab0,param_1,param_2);
  FUN_0c130d20(1,0x2cb22e64,0x2ccbdab0,iRame000ed28,uRame000ed34);
  uVar6 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar7 = getBasePriority();
    uVar6 = (undefined1)uVar7;
  }
  uVar5 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar7 = isIRQinterruptsEnabled();
    uVar5 = (undefined1)uVar7;
  }
  uVar8 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar8 = getCurrentExceptionNumber();
    uVar8 = uVar8 & 0x1f;
  }
  cVar2 = isThreadModePrivileged();
  cVar3 = isUsingMainStack();
  FUN_0c130d20(1,0x2cb22e84,0x2ccbdab0,uVar6,uVar5,uVar8,(cVar3 != '\x01') << 1 | cVar2 != '\x01');
  FUN_0c130d20(1,0x2cb22ec4,0x2ccbdab0);
  if (iVar4 << 0x1f < 0) {
    FUN_0c130d20(1,0x2cb22eec,0x2ccbdab0);
  }
  if (iVar4 << 0x1e < 0) {
    FUN_0c130d20(1,0x2cb22f10,0x2ccbdab0);
  }
  if (iVar4 << 0x1c < 0) {
    FUN_0c130d20(1,0x2cb22f2c,0x2ccbdab0);
  }
  if (iVar4 << 0x1b < 0) {
    FUN_0c130d20(1,0x2cb22f50,0x2ccbdab0);
  }
  if (iVar4 << 0x1a < 0) {
    FUN_0c130d20(1,0x2cb22bb8,0x2ccbdab0);
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    getBasePriority();
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  FUN_0c14347c(0x2cb22f74,0x66,0x2cb22bec,param_2);
  return 0;
}



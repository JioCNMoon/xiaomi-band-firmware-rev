// FUN_0c071ba0 @ 0xc071ba0  (thumb)

undefined4 FUN_0c071ba0(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined4 uVar8;
  
  iVar4 = iRame000ed28;
  FUN_0c06b0e8(0,0x2c5e61a0,0x2c5e6e89);
  FUN_0c06b0e8(0,0x2c5e61c7,0x2c5e6e89,param_1,param_2);
  FUN_0c06b0e8(0,0x2c5e61e1,0x2c5e6e89,iRame000ed28,uRame000ed34);
  uVar7 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar8 = getBasePriority();
    uVar7 = (undefined1)uVar8;
  }
  uVar6 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar8 = isIRQinterruptsEnabled();
    uVar6 = (undefined1)uVar8;
  }
  uVar5 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar5 = getCurrentExceptionNumber();
    uVar5 = uVar5 & 0x1f;
  }
  cVar2 = isThreadModePrivileged();
  cVar3 = isUsingMainStack();
  FUN_0c06b0e8(0,0x2c5e6000,0x2c5e6e89,uVar7,uVar6,uVar5,(cVar3 != '\x01') << 1 | cVar2 != '\x01');
  FUN_0c06b0e8(0,0x2c5e61fe,0x2c5e6e89);
  if (iVar4 << 0x1f < 0) {
    FUN_0c06b0e8(0,0x2c5e6223,0x2c5e6e89);
  }
  if (iVar4 << 0x1e < 0) {
    FUN_0c06b0e8(0,0x2c5e6246,0x2c5e6e89);
  }
  if (iVar4 << 0x1c < 0) {
    FUN_0c06b0e8(0,0x2c5e6262,0x2c5e6e89);
  }
  if (iVar4 << 0x1b < 0) {
    FUN_0c06b0e8(0,0x2c5e6286,0x2c5e6e89);
  }
  if (iVar4 << 0x1a < 0) {
    FUN_0c06b0e8(0,0x2c5e6156,0x2c5e6e89);
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    getBasePriority();
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  func_0x0c03e694(0x2c5e62a8,0x66,0x2c5d8d27,param_2);
  return 0;
}



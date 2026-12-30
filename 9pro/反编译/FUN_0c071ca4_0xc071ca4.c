// FUN_0c071ca4 @ 0xc071ca4  (thumb)

undefined4 FUN_0c071ca4(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar8;
  
  iVar4 = iRame000ed28;
  FUN_0c06b0e8(0,0x2c5e62bf,0x2c5e6e96);
  FUN_0c06b0e8(0,0x2c5e5fe9,0x2c5e6e96,param_1,param_2);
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
  FUN_0c06b0e8(0,0x2c5e6000,0x2c5e6e96,uVar7,uVar6,uVar5,(cVar3 != '\x01') << 1 | cVar2 != '\x01');
  uVar8 = uRame000ed2c;
  uVar9 = uRame000ed30;
  uVar10 = uRame000ed38;
  uVar11 = uRame000ed3c;
  FUN_0c06b0e8(0,0x2c5e603d,0x2c5e6e96,iVar4,uRame000ed2c,uRame000ed30,uRame000ed38,uRame000ed3c);
  FUN_0c06b0e8(0,0x2c5e62da,0x2c5e6e96);
  if (iVar4 << 0xf < 0) {
    FUN_0c06b0e8(0,0x2c5e62f3,0x2c5e6e96);
  }
  if (iVar4 << 0xe < 0) {
    FUN_0c06b0e8(0,0x2c5e630f,0x2c5e6e96,iVar4 << 0xe,uVar8,uVar9,uVar10,uVar11);
  }
  if (iVar4 << 0xd < 0) {
    FUN_0c06b0e8(0,0x2c5e6323,0x2c5e6e96);
  }
  if (iVar4 << 0xc < 0) {
    FUN_0c06b0e8(0,0x2c5e6365,0x2c5e6e96);
  }
  if (iVar4 << 0xb < 0) {
    FUN_0c06b0e8(0,0x2c5e637a,0x2c5e6e96);
  }
  if (iVar4 << 7 < 0) {
    FUN_0c06b0e8(0,0x2c5e638f,0x2c5e6e96);
  }
  if (iVar4 << 6 < 0) {
    FUN_0c06b0e8(0,0x2c5e63a6,0x2c5e6e96);
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    getBasePriority();
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  FUN_0c03e694(0x2c5e63bb,0x72,0x2c5d8d27,param_2);
  return 0;
}



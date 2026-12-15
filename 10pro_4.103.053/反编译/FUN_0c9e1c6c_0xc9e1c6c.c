// FUN_0c9e1c6c @ 0xc9e1c6c  (thumb)

undefined4 FUN_0c9e1c6c(undefined4 param_1,int param_2,int param_3)

{
  bool bVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  uint uVar7;
  byte bVar8;
  uint uVar10;
  ushort *puVar11;
  uint uVar12;
  undefined4 uVar9;
  
  iVar4 = iRame000ed28;
  FUN_0ca4ef40(1,0,0x2ccf5870,0x2ce24964);
  FUN_0ca4ef40(1,0,0x2ccf5898,0x2ce24964,param_1,param_2);
  FUN_0ca4ef40(1,0,0x2ccf58b4,0x2ce24964,iRame000ed28,uRame000ed34);
  bVar8 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar9 = getBasePriority();
    bVar8 = (byte)uVar9;
  }
  bVar6 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar9 = isIRQinterruptsEnabled();
    bVar6 = (byte)uVar9;
  }
  uVar12 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar12 = getCurrentExceptionNumber();
    uVar12 = uVar12 & 0x1f;
  }
  cVar2 = isThreadModePrivileged();
  cVar3 = isUsingMainStack();
  uVar5 = (uint)(byte)((cVar3 != '\x01') << 1 | cVar2 != '\x01');
  uVar7 = (uint)bVar6;
  uVar10 = (uint)bVar8;
  FUN_0ca4ef40(1,0,0x2ccf58d4,0x2ce24964,uVar10,uVar7,uVar12,uVar5);
  FUN_0ca4ef40(1,0,0x2ccf5914,0x2ce24964);
  if (iVar4 << 0x1f < 0) {
    FUN_0ca4ef40(1,0,0x2ccf593c,0x2ce24964,uVar10,uVar7,uVar12,uVar5);
  }
  if (iVar4 << 0x1e < 0) {
    FUN_0ca4ef40(1,0,0x2ccf5960,0x2ce24964,uVar10,uVar7,uVar12,uVar5);
  }
  if (iVar4 << 0x1c < 0) {
    FUN_0ca4ef40(1,0,0x2ccf597c,0x2ce24964,uVar10,uVar7,uVar12,uVar5);
  }
  if (iVar4 << 0x1b < 0) {
    FUN_0ca4ef40(1,0,0x2ccf59a0,0x2ce24964);
  }
  if (iVar4 << 0x1a < 0) {
    FUN_0ca4ef40(1,0,0x2ccf54a0,0x2ce24964);
  }
  if (param_3 != -1) {
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      getBasePriority();
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    FUN_0ca631e4(0x2ccf59f8,0x88,0x2cbbc434,param_2,1);
    return 0;
  }
  FUN_0ca4ef40(1,0,0x2ccf59c4,0x2ce24964);
  puVar11 = *(ushort **)(param_2 + 0x90);
  if ((((uint)*puVar11 << 0x10) >> 0x1b) - 0x1d < 3) {
    puVar11 = puVar11 + 2;
  }
  else {
    puVar11 = puVar11 + 1;
  }
  *(ushort **)(param_2 + 0x90) = puVar11;
  iRame000ed28 = 0xff;
  uRame000ed34 = 0;
  return 0;
}



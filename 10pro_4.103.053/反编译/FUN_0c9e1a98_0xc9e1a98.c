// FUN_0c9e1a98 @ 0xc9e1a98  (thumb)

int FUN_0c9e1a98(int param_1)

{
  char cVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  uint uVar7;
  int unaff_r4;
  byte bVar9;
  undefined4 in_cr14;
  undefined8 uVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar8;
  undefined4 uVar10;
  
  if (0x5b < param_1 - 2U) {
    uVar11 = FUN_0ca3dfe4(0x2ccf5700,0x36,0);
    iVar4 = iRame000ed28;
    uVar10 = (undefined4)((ulonglong)uVar11 >> 0x20);
    coprocessor_store(0,in_cr14,unaff_r4);
    cVar1 = *(char *)((int)uVar11 + unaff_r4);
    FUN_0ca4ef40(1,0,0x2ccf5734,0x2ce24954);
    FUN_0ca4ef40(1,0,0x2ccf5324,0x2ce24954,(int)cVar1,uVar10);
    uVar6 = 0;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      uVar8 = getBasePriority();
      uVar6 = (undefined1)uVar8;
    }
    uVar5 = 0;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      uVar8 = isIRQinterruptsEnabled();
      uVar5 = (undefined1)uVar8;
    }
    uVar7 = 0;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      uVar7 = getCurrentExceptionNumber();
      uVar7 = uVar7 & 0x1f;
    }
    cVar1 = isThreadModePrivileged();
    cVar3 = isUsingMainStack();
    FUN_0ca4ef40(1,0,0x2ccf533c,0x2ce24954,uVar6,uVar5,uVar7,
                 (cVar3 != '\x01') << 1 | cVar1 != '\x01');
    iVar12 = iVar4;
    uVar8 = uRame000ed2c;
    uVar13 = uRame000ed30;
    uVar14 = uRame000ed38;
    uVar15 = uRame000ed3c;
    FUN_0ca4ef40(1,0,0x2ccf537c,0x2ce24954,iVar4,uRame000ed2c,uRame000ed30,uRame000ed38,uRame000ed3c
                );
    FUN_0ca4ef40(1,0,0x2ccf5750,0x2ce24954);
    if (iVar4 << 0xf < 0) {
      FUN_0ca4ef40(1,0,0x2ccf576c,0x2ce24954,iVar12,uVar8,uVar13,uVar14,uVar15);
    }
    if (iVar4 << 0xe < 0) {
      FUN_0ca4ef40(1,0,0x2ccf5788,0x2ce24954,iVar12,uVar8,uVar13,uVar14,uVar15);
    }
    if (iVar4 << 0xd < 0) {
      FUN_0ca4ef40(1,0,0x2ccf579c,0x2ce24954,iVar12,uVar8,uVar13,uVar14,uVar15);
    }
    if (iVar4 << 0xc < 0) {
      FUN_0ca4ef40(1,0,0x2ccf57e0,0x2ce24954);
    }
    if (iVar4 << 0xb < 0) {
      FUN_0ca4ef40(1,0,0x2ccf57f8,0x2ce24954);
    }
    if (iVar4 << 7 < 0) {
      FUN_0ca4ef40(1,0,0x2ccf5810,0x2ce24954);
    }
    if (iVar4 << 6 < 0) {
      FUN_0ca4ef40(1,0,0x2ccf5828,0x2ce24954);
    }
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      getBasePriority();
    }
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(0x80);
    }
    FUN_0ca631e4(0x2ccf5840,0x72,0x2cbbc434,uVar10,1);
    return 0;
  }
  if (param_1 < 0x10) {
    if (param_1 == 0xe) {
      uVar7 = 0x10000000;
    }
    else if (param_1 == 0xf) {
      uVar7 = 0x4000000;
    }
    else {
      if (param_1 != 2) {
        return param_1;
      }
      uVar7 = 0x80000000;
    }
    bVar9 = 0;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      uVar10 = getBasePriority();
      bVar9 = (byte)uVar10;
    }
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(0x80);
    }
    uRame000ed04 = uVar7 | uRame000ed04;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority((uint)bVar9);
    }
    return -0x1fff12fc;
  }
  iRame000ef00 = param_1 + -0x10;
  return param_1 + -0x10;
}



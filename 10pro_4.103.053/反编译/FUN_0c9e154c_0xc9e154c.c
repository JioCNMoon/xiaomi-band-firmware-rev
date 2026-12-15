// FUN_0c9e154c @ 0xc9e154c  (thumb)

undefined4 FUN_0c9e154c(undefined4 param_1,int param_2,int param_3)

{
  bool bVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  undefined1 uVar5;
  byte bVar6;
  uint uVar7;
  undefined1 uVar8;
  byte bVar9;
  undefined4 uVar10;
  uint uVar11;
  ushort *puVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  
  iVar16 = iRame000ed2c;
  uVar14 = uRame000ed28;
  if (iRame000ed2c << 1 < 0) {
    FUN_0ca4ef40(1,0,0x2ccf5504,0x2ce24944);
    uVar13 = uRame000ed28;
    if ((uVar14 & 0xff) != 0) {
      FUN_0ca4ef40(1,0,0x2ccf5870,0x2ce24964);
      FUN_0ca4ef40(1,0,0x2ccf5898,0x2ce24964,param_1,param_2);
      FUN_0ca4ef40(1,0,0x2ccf58b4,0x2ce24964,uRame000ed28,uRame000ed34);
      bVar9 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar10 = getBasePriority();
        bVar9 = (byte)uVar10;
      }
      bVar6 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar10 = isIRQinterruptsEnabled();
        bVar6 = (byte)uVar10;
      }
      uVar14 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar14 = getCurrentExceptionNumber();
        uVar14 = uVar14 & 0x1f;
      }
      cVar2 = isThreadModePrivileged();
      cVar3 = isUsingMainStack();
      uVar4 = (uint)(byte)((cVar3 != '\x01') << 1 | cVar2 != '\x01');
      uVar7 = (uint)bVar6;
      uVar11 = (uint)bVar9;
      FUN_0ca4ef40(1,0,0x2ccf58d4,0x2ce24964,uVar11,uVar7,uVar14,uVar4);
      FUN_0ca4ef40(1,0,0x2ccf5914,0x2ce24964);
      if ((int)(uVar13 << 0x1f) < 0) {
        FUN_0ca4ef40(1,0,0x2ccf593c,0x2ce24964,uVar11,uVar7,uVar14,uVar4);
      }
      if ((int)(uVar13 << 0x1e) < 0) {
        FUN_0ca4ef40(1,0,0x2ccf5960,0x2ce24964,uVar11,uVar7,uVar14,uVar4);
      }
      if ((int)(uVar13 << 0x1c) < 0) {
        FUN_0ca4ef40(1,0,0x2ccf597c,0x2ce24964,uVar11,uVar7,uVar14,uVar4);
      }
      if ((int)(uVar13 << 0x1b) < 0) {
        FUN_0ca4ef40(1,0,0x2ccf59a0,0x2ce24964);
      }
      if ((int)(uVar13 << 0x1a) < 0) {
        FUN_0ca4ef40(1,0,0x2ccf54a0,0x2ce24964);
      }
      if (param_3 == -1) {
        FUN_0ca4ef40(1,0,0x2ccf59c4,0x2ce24964);
        puVar12 = *(ushort **)(param_2 + 0x90);
        if ((((uint)*puVar12 << 0x10) >> 0x1b) - 0x1d < 3) {
          puVar12 = puVar12 + 2;
        }
        else {
          puVar12 = puVar12 + 1;
        }
        *(ushort **)(param_2 + 0x90) = puVar12;
        uRame000ed28 = 0xff;
        uRame000ed34 = 0;
        return 0;
      }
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
    if ((uVar14 & 0xff00) != 0) {
      FUN_0ca4ef40(1,0,0x2ccf5308,0x2ce24934);
      FUN_0ca4ef40(1,0,0x2ccf5324,0x2ce24934,param_1,param_2);
      uVar8 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar10 = getBasePriority();
        uVar8 = (undefined1)uVar10;
      }
      uVar5 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar10 = isIRQinterruptsEnabled();
        uVar5 = (undefined1)uVar10;
      }
      uVar14 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar14 = getCurrentExceptionNumber();
        uVar14 = uVar14 & 0x1f;
      }
      cVar2 = isThreadModePrivileged();
      cVar3 = isUsingMainStack();
      FUN_0ca4ef40(1,0,0x2ccf533c,0x2ce24934,uVar8,uVar5,uVar14,
                   (cVar3 != '\x01') << 1 | cVar2 != '\x01');
      uVar14 = uVar13;
      iVar16 = iRame000ed2c;
      uVar10 = uRame000ed30;
      uVar17 = uRame000ed38;
      uVar18 = uRame000ed3c;
      FUN_0ca4ef40(1,0,0x2ccf537c,0x2ce24934,uVar13,iRame000ed2c,uRame000ed30,uRame000ed38,
                   uRame000ed3c);
      FUN_0ca4ef40(1,0,0x2ccf53c0,0x2ce24934);
      if ((int)(uVar13 << 0x17) < 0) {
        FUN_0ca4ef40(1,0,0x2ccf53d8,0x2ce24934,uVar14,iVar16,uVar10,uVar17,uVar18);
      }
      if ((int)(uVar13 << 0x16) < 0) {
        FUN_0ca4ef40(1,0,0x2ccf53f4,0x2ce24934,uVar14,iVar16,uVar10,uVar17,uVar18);
      }
      if ((int)(uVar13 << 0x15) < 0) {
        FUN_0ca4ef40(1,0,0x2ccf5414,0x2ce24934,uVar14,iVar16,uVar10,uVar17,uVar18);
      }
      if ((int)(uVar13 << 0x14) < 0) {
        FUN_0ca4ef40(1,0,0x2ccf5434,0x2ce24934);
      }
      if ((int)(uVar13 << 0x13) < 0) {
        FUN_0ca4ef40(1,0,0x2ccf5470,0x2ce24934);
      }
      if ((int)(uVar13 << 0x12) < 0) {
        FUN_0ca4ef40(1,0,0x2ccf54a0,0x2ce24934);
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        getBasePriority();
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      FUN_0ca631e4(0x2ccf54d4,0x71,0x2cbbc434,param_2,1);
      return 0;
    }
    if (0xffff < uVar14) {
      FUN_0ca4ef40(1,0,0x2ccf5734,0x2ce24954);
      FUN_0ca4ef40(1,0,0x2ccf5324,0x2ce24954,param_1,param_2);
      uVar8 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar10 = getBasePriority();
        uVar8 = (undefined1)uVar10;
      }
      uVar5 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar10 = isIRQinterruptsEnabled();
        uVar5 = (undefined1)uVar10;
      }
      uVar14 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar14 = getCurrentExceptionNumber();
        uVar14 = uVar14 & 0x1f;
      }
      cVar2 = isThreadModePrivileged();
      cVar3 = isUsingMainStack();
      FUN_0ca4ef40(1,0,0x2ccf533c,0x2ce24954,uVar8,uVar5,uVar14,
                   (cVar3 != '\x01') << 1 | cVar2 != '\x01');
      uVar14 = uVar13;
      iVar16 = iRame000ed2c;
      uVar10 = uRame000ed30;
      uVar17 = uRame000ed38;
      uVar18 = uRame000ed3c;
      FUN_0ca4ef40(1,0,0x2ccf537c,0x2ce24954,uVar13,iRame000ed2c,uRame000ed30,uRame000ed38,
                   uRame000ed3c);
      FUN_0ca4ef40(1,0,0x2ccf5750,0x2ce24954);
      if ((int)(uVar13 << 0xf) < 0) {
        FUN_0ca4ef40(1,0,0x2ccf576c,0x2ce24954,uVar14,iVar16,uVar10,uVar17,uVar18);
      }
      if ((int)(uVar13 << 0xe) < 0) {
        FUN_0ca4ef40(1,0,0x2ccf5788,0x2ce24954,uVar14,iVar16,uVar10,uVar17,uVar18);
      }
      if ((int)(uVar13 << 0xd) < 0) {
        FUN_0ca4ef40(1,0,0x2ccf579c,0x2ce24954,uVar14,iVar16,uVar10,uVar17,uVar18);
      }
      if ((int)(uVar13 << 0xc) < 0) {
        FUN_0ca4ef40(1,0,0x2ccf57e0,0x2ce24954);
      }
      if ((int)(uVar13 << 0xb) < 0) {
        FUN_0ca4ef40(1,0,0x2ccf57f8,0x2ce24954);
      }
      if ((int)(uVar13 << 7) < 0) {
        FUN_0ca4ef40(1,0,0x2ccf5810,0x2ce24954);
      }
      if ((int)(uVar13 << 6) < 0) {
        FUN_0ca4ef40(1,0,0x2ccf5828,0x2ce24954);
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        getBasePriority();
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      FUN_0ca631e4(0x2ccf5840,0x72,0x2cbbc434,param_2,1);
      return 0;
    }
  }
  FUN_0ca4ef40(1,0,0x2ccf5520,0x2ce24944);
  FUN_0ca4ef40(1,0,0x2ccf5324,0x2ce24944,param_1,param_2);
  uVar8 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar10 = getBasePriority();
    uVar8 = (undefined1)uVar10;
  }
  uVar5 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar10 = isIRQinterruptsEnabled();
    uVar5 = (undefined1)uVar10;
  }
  uVar13 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar13 = getCurrentExceptionNumber();
    uVar13 = uVar13 & 0x1f;
  }
  cVar2 = isThreadModePrivileged();
  cVar3 = isUsingMainStack();
  FUN_0ca4ef40(1,0,0x2ccf533c,0x2ce24944,uVar8,uVar5,uVar13,(cVar3 != '\x01') << 1 | cVar2 != '\x01'
              );
  iVar15 = iVar16;
  uVar10 = uRame000ed30;
  uVar17 = uRame000ed38;
  uVar18 = uRame000ed3c;
  FUN_0ca4ef40(1,0,0x2ccf537c,0x2ce24944,uVar14,iVar16,uRame000ed30,uRame000ed38,uRame000ed3c);
  FUN_0ca4ef40(1,0,0x2ccf553c,0x2ce24944);
  if (iVar16 << 0x1e < 0) {
    FUN_0ca4ef40(1,0,0x2ccf5554,0x2ce24944,uVar14,iVar15,uVar10,uVar17,uVar18);
  }
  else if (iVar16 < 0) {
    FUN_0ca4ef40(1,0,0x2ccf557c,0x2ce24944,uVar14,iVar15,uVar10,uVar17,uVar18);
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    getBasePriority();
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  FUN_0ca631e4(0x2ccf5590,0xba,0x2cbbc434,param_2,1);
  return 0;
}



// FUN_0c3cab28 @ 0xc3cab28  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3cab28(undefined4 param_1,int param_2,int param_3,uint param_4)

{
  undefined8 uVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  uint *puVar8;
  char *pcVar9;
  char cVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  undefined8 uVar15;
  longlong lVar16;
  longlong lVar17;
  uint uVar18;
  uint uVar19;
  uint uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  
  uVar15 = uRam200bd398;
  uVar1 = uRam200bd3a0;
  lVar16 = lRam200bd388;
  if ((param_2 == 0) && (param_3 != 0)) {
    for (iVar13 = 0; uVar15 = uRam200bd398, uVar1 = uRam200bd3a0, lVar16 = lRam200bd388,
        iVar13 < (int)(param_4 >> 5); iVar13 = iVar13 + 1) {
      iVar4 = FUN_0c3c87cc();
      uVar3 = uRam200bd310;
      uVar14 = (uint)bRam200bd30c;
      if (*(int *)(param_3 + 8) == 1) {
        iVar11 = 0x2c74f031;
      }
      else {
        iVar11 = 0x2c74f02d;
        if (*(int *)(param_3 + 8) != 0) {
          iVar11 = 0x2c74f039;
        }
      }
      uVar7 = *(undefined4 *)(param_3 + 0x14);
      puVar8 = *(uint **)(param_3 + 0x10);
      FUN_0c06b0e8(6,0x2c74f041,0x2c68549b,0x2c750a41,iVar11,puVar8,uVar7);
      uVar15 = uRam200bd3a0;
      if (((bRam200bd30c == 0) && (*(int *)(param_3 + 8) == 0)) && (1 < *(int *)(param_3 + 0x10))) {
        iVar5 = FUN_0c44f5e8();
        if (iVar5 == 0) {
          FUN_0c4601d8();
        }
        if (bRam200bd421 == 0) {
          FUN_0c3c777c(*(undefined1 *)(param_3 + 0x10));
        }
        cVar10 = '\0';
        pcVar9 = (char *)0x200acd94;
        do {
          if (*(char *)(param_3 + 0x10) == *pcVar9) {
            iVar5 = FUN_0c3ca970();
            uVar15 = uRam200bd3a0;
            if (iVar5 != 0) {
              FUN_0c3c77fc(*(undefined1 *)(param_3 + 0x10));
              FUN_0c3c878c(86400000,0);
              FUN_0c3c777c(*(undefined1 *)(param_3 + 0x10));
              uVar15 = uRam200bd3a0;
            }
            break;
          }
          cVar10 = cVar10 + '\x01';
          pcVar9 = pcVar9 + 1;
          uVar15 = uRam200bd3a0;
        } while (cVar10 != '\n');
      }
      uVar6 = uRam200bd310;
      bVar2 = bRam200bd30c;
      lVar16 = lRam200bd388;
      if ((bRam200bd30c == 0) && (*(int *)(param_3 + 8) == 1)) {
        uRam200bd3a0 = uVar15;
        FUN_0c06b0e8(6,0x2c74f067,0x2c68549b,0x2c7509e0,iVar11,puVar8,uVar7);
        if (1 < (int)*(uint *)(param_3 + 0x10)) {
          iVar5 = FUN_0c3ca970(*(uint *)(param_3 + 0x10) & 0xff);
          if (iVar5 != 0) {
            FUN_0c3c77fc(*(undefined1 *)(param_3 + 0x10));
            FUN_0c3c878c(86400000,0);
          }
          bRam200bd421 = bVar2;
        }
        cRam200bd3a9 = '\x01';
        uRam200bd390 = uRam200bd390 + 1;
        uVar15 = num_connects(0);
        uRam200bd398 = uVar15;
        uVar15 = FUN_0c3e1a9c();
        lVar16 = lRam200bd388;
        if (uVar6 == 0) {
          if (*(uint *)(param_3 + 0x10) < 0x65) {
            bRam200bd3a8 = (byte)*(uint *)(param_3 + 0x10);
          }
        }
        else {
          bRam200bd3a8 = (byte)uVar6;
        }
      }
      uRam200bd3a0 = uVar15;
      if ((cRam200bd3a9 == '\0') || (bVar2 == 0)) {
LAB_0c3cad18:
        if (*(uint *)(param_3 + 8) < 2) goto LAB_0c3cac3a;
      }
      else {
        if (*(int *)(param_3 + 8) == 0) {
LAB_0c3cac82:
          lRam200bd388 = lVar16;
          FUN_0c06b0e8(6,0x2c74f080,0x2c68549b,0x2c7509e0,iVar11,puVar8,uVar7);
          if (1 < *(int *)(param_3 + 0x10)) {
            FUN_0c4601d8();
            FUN_0c3c777c(*(undefined1 *)(param_3 + 0x10));
          }
          lVar16 = FUN_0c3e1a9c();
          lVar17 = 0;
          iVar11 = (int)lVar16 - (int)uRam200bd3a0;
          cRam200bd3a9 = '\0';
          if (1 < uRam200bd390) {
            lVar17 = lVar16 - lRam200bd388;
          }
          uVar6 = (uint)((ulonglong)lVar17 >> 0x20);
          uStack_3c = (uint)bRam200bd3a8;
          uStack_30 = uRam200bd390;
          iStack_34 = *(int *)(param_3 + 0x10);
          if (iStack_34 == 100) {
            uStack_38 = 2;
          }
          else {
            uStack_38 = 1;
          }
          if ((int)uVar6 < (int)(uint)((uint)lVar17 < 0xe11)) {
            lVar17 = (ulonglong)uVar6 << 0x20;
            uVar15 = uRam200bd398;
          }
          else {
            lVar17 = FUN_0c486984((uint)lVar17,uVar6,0xe10,0);
            uVar15 = uRam200bd398;
          }
          uRam200bd398._4_4_ = (undefined4)((ulonglong)uVar15 >> 0x20);
          uRam200bd398._0_4_ = (undefined4)uVar15;
          uStack_2c = (undefined4)lVar17;
          uVar7 = 5;
          puVar8 = &uStack_3c;
          loadBinaryValue(3,(int)((ulonglong)lVar17 >> 0x20),(undefined4)uRam200bd398,
                          uRam200bd398._4_4_,iVar11,puVar8,5);
          uRam200bd398 = uVar15;
          goto LAB_0c3cad18;
        }
        if (*(int *)(param_3 + 8) != 1) goto LAB_0c3cad18;
        if (*(int *)(param_3 + 0x10) == 100) goto LAB_0c3cac82;
LAB_0c3cac3a:
        if (cRam200bd308 == '\0') {
          cRam200bd308 = '\x01';
          lRam200bd388 = lVar16;
          FUN_0c06b0e8(6,0x2c74f09d,0x2c68549b,0x2c750990,iVar11,puVar8,uVar7);
          lVar16 = lRam200bd388;
        }
        bRam200bd30c = *(int *)(param_3 + 8) == 1;
      }
      if (*(uint *)(param_3 + 0x10) < 0x65) {
        if (cRam200bd309 == '\0') {
          cRam200bd309 = '\x01';
          lRam200bd388 = lVar16;
          FUN_0c06b0e8(6,0x2c74f0c7,0x2c68549b,0x2c750990);
          lVar16 = lRam200bd388;
        }
        uRam200bd310 = *(uint *)(param_3 + 0x10);
      }
      lRam200bd388 = lVar16;
      iVar11 = FUN_0c3c87cc();
      if ((iVar11 == 0) || (iVar4 != 0)) {
        if (bRam200bd30c != uVar14) {
          FUN_0c417f4c();
        }
        uVar12 = (uint)bRam200bd30c;
        uVar6 = uVar14;
        uVar18 = uVar3;
        uVar19 = uRam200bd310;
        FUN_0c06b0e8(6,0x2c74f13f,0x2c68549b,0x2c750a41,uVar14,uVar3,uVar12,uRam200bd310);
        if ((bRam200bd30c != uVar14) || (uVar3 != uRam200bd310)) {
          FUN_0c06b0e8(6,0x2c74f198,0x2c68549b,0x2c750a41,uVar6,uVar18,uVar12,uVar19);
          if (cRam200d29c8 != '\0') {
            FUN_0c3e21e8(bRam200bd30c,uRam200bd310 & 0xff);
          }
          bg_img_opa(8,0x200bd30c,0);
        }
        if ((iVar4 != 0) && (((int)uRam200bd310 < (int)uVar3 || (bRam200bd30c != uVar14)))) {
          FUN_0c06b0e8(6,0x2c74f1c6,0x2c68549b,0x2c750945,uVar6,uVar18,uVar12,uVar19);
          FUN_0c06b0e8(6,0x2c74f1f4,0x2c68549b,0x2c750945,0x200ca6d0);
          FUN_0c06b0e8(6,0x2c74f215,0x2c68549b,0x2c750945);
        }
      }
      else {
        FUN_0c417f4c();
        FUN_0c06b0e8(6,0x2c74f0e8,0x2c68549b,0x2c750a41,bRam200bd30c,uRam200bd310);
        if (*_FUN_0c3caddc != '\0') {
          FUN_0c3e21e8(bRam200bd30c,uRam200bd310 & 0xff);
        }
        bg_img_opa(8,0x200bd30c,0);
      }
      param_3 = param_3 + 0x20;
    }
  }
  lRam200bd388._4_4_ = (undefined4)((ulonglong)lVar16 >> 0x20);
  lRam200bd388._0_4_ = (undefined4)lVar16;
  uRam200bd3a0._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
  uRam200bd3a0._0_4_ = (int)uVar1;
  uRam200bd398._4_4_ = (undefined4)((ulonglong)uVar15 >> 0x20);
  uRam200bd398._0_4_ = (undefined4)uVar15;
  return;
}



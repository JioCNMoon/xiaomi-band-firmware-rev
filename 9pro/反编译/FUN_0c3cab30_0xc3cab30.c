// FUN_0c3cab30 @ 0xc3cab30  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3cab30(undefined4 param_1,int param_2,int param_3,uint param_4)

{
  undefined8 uVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  uint uVar8;
  char cVar9;
  int iVar10;
  int unaff_r7;
  undefined8 uVar11;
  longlong lVar12;
  longlong lVar13;
  
  uVar11 = uRam200bd398;
  uVar1 = uRam200bd3a0;
  lVar12 = lRam200bd388;
  if ((param_2 == 0) && (param_3 != 0)) {
    *(uint *)(unaff_r7 + 8) = param_4 >> 5;
    for (iVar10 = 0; uVar11 = uRam200bd398, uVar1 = uRam200bd3a0, lVar12 = lRam200bd388,
        iVar10 < *(int *)(unaff_r7 + 8); iVar10 = iVar10 + 1) {
      uVar4 = FUN_0c3c87cc();
      uVar3 = uRam200bd310;
      cVar2 = cRam200bd30c;
      *(undefined4 *)(unaff_r7 + 0xc) = uVar4;
      FUN_0c06b0e8(6,0x2c74f041,0x2c68549b,0x2c750a41);
      uVar11 = uRam200bd3a0;
      if (((cRam200bd30c == '\0') && (*(int *)(param_3 + 8) == 0)) && (1 < *(int *)(param_3 + 0x10))
         ) {
        iVar5 = FUN_0c44f5e8();
        if (iVar5 == 0) {
          FUN_0c4601d8();
        }
        if (cRam200bd421 == '\0') {
          FUN_0c3c777c(*(undefined1 *)(param_3 + 0x10));
        }
        cVar9 = '\0';
        pcVar7 = (char *)0x200acd94;
        do {
          if (*(char *)(param_3 + 0x10) == *pcVar7) {
            iVar5 = FUN_0c3ca970();
            uVar11 = uRam200bd3a0;
            if (iVar5 != 0) {
              FUN_0c3c77fc(*(undefined1 *)(param_3 + 0x10));
              FUN_0c3c878c(86400000,0);
              FUN_0c3c777c(*(undefined1 *)(param_3 + 0x10));
              uVar11 = uRam200bd3a0;
            }
            break;
          }
          cVar9 = cVar9 + '\x01';
          pcVar7 = pcVar7 + 1;
          uVar11 = uRam200bd3a0;
        } while (cVar9 != '\n');
      }
      uVar6 = uRam200bd310;
      cVar9 = cRam200bd30c;
      lVar12 = lRam200bd388;
      if ((cRam200bd30c == '\0') && (*(int *)(param_3 + 8) == 1)) {
        uRam200bd3a0 = uVar11;
        FUN_0c06b0e8(6,0x2c74f067,0x2c68549b,0x2c7509e0);
        if (1 < (int)*(uint *)(param_3 + 0x10)) {
          iVar5 = FUN_0c3ca970(*(uint *)(param_3 + 0x10) & 0xff);
          if (iVar5 != 0) {
            FUN_0c3c77fc(*(undefined1 *)(param_3 + 0x10));
            FUN_0c3c878c(86400000,0);
          }
          cRam200bd421 = cVar9;
        }
        cRam200bd3a9 = '\x01';
        uRam200bd390 = uRam200bd390 + 1;
        uVar11 = num_connects(0);
        uRam200bd398 = uVar11;
        uVar11 = FUN_0c3e1a9c();
        lVar12 = lRam200bd388;
        if (uVar6 == 0) {
          if (*(uint *)(param_3 + 0x10) < 0x65) {
            bRam200bd3a8 = (byte)*(uint *)(param_3 + 0x10);
          }
        }
        else {
          bRam200bd3a8 = (byte)uVar6;
        }
      }
      uRam200bd3a0 = uVar11;
      if ((cRam200bd3a9 == '\0') || (cVar9 == '\0')) {
LAB_0c3cad18:
        if (*(uint *)(param_3 + 8) < 2) goto LAB_0c3cac3a;
      }
      else {
        if (*(int *)(param_3 + 8) == 0) {
LAB_0c3cac82:
          lRam200bd388 = lVar12;
          FUN_0c06b0e8(6,0x2c74f080,0x2c68549b,0x2c7509e0);
          if (1 < *(int *)(param_3 + 0x10)) {
            FUN_0c4601d8();
            FUN_0c3c777c(*(undefined1 *)(param_3 + 0x10));
          }
          lVar12 = FUN_0c3e1a9c();
          lVar13 = 0;
          *(int *)(unaff_r7 + 4) = (int)lVar12 - (int)uRam200bd3a0;
          cRam200bd3a9 = '\0';
          if (1 < uRam200bd390) {
            lVar13 = lVar12 - lRam200bd388;
          }
          uVar6 = (uint)((ulonglong)lVar13 >> 0x20);
          uVar8 = (uint)bRam200bd3a8;
          *(uint *)(unaff_r7 + 0x20) = uRam200bd390;
          *(uint *)(unaff_r7 + 0x14) = uVar8;
          iVar5 = *(int *)(param_3 + 0x10);
          if (iVar5 == 100) {
            uVar4 = 2;
          }
          else {
            uVar4 = 1;
          }
          *(undefined4 *)(unaff_r7 + 0x18) = uVar4;
          *(int *)(unaff_r7 + 0x1c) = iVar5;
          if ((int)uVar6 < (int)(uint)((uint)lVar13 < 0xe11)) {
            lVar13 = (ulonglong)uVar6 << 0x20;
          }
          else {
            lVar13 = FUN_0c486984((uint)lVar13,uVar6,0xe10,0);
          }
          *(int *)(unaff_r7 + 0x24) = (int)lVar13;
          loadBinaryValue(3,(int)((ulonglong)lVar13 >> 0x20),(undefined4)uRam200bd398,
                          uRam200bd398._4_4_);
          goto LAB_0c3cad18;
        }
        if (*(int *)(param_3 + 8) != 1) goto LAB_0c3cad18;
        if (*(int *)(param_3 + 0x10) == 100) goto LAB_0c3cac82;
LAB_0c3cac3a:
        if (cRam200bd308 == '\0') {
          cRam200bd308 = '\x01';
          lRam200bd388 = lVar12;
          FUN_0c06b0e8(6,0x2c74f09d,0x2c68549b,0x2c750990);
          lVar12 = lRam200bd388;
        }
        cRam200bd30c = *(int *)(param_3 + 8) == 1;
      }
      if (*(uint *)(param_3 + 0x10) < 0x65) {
        if (cRam200bd309 == '\0') {
          cRam200bd309 = '\x01';
          lRam200bd388 = lVar12;
          FUN_0c06b0e8(6,0x2c74f0c7,0x2c68549b,0x2c750990);
          lVar12 = lRam200bd388;
        }
        uRam200bd310 = *(uint *)(param_3 + 0x10);
      }
      lRam200bd388 = lVar12;
      iVar5 = FUN_0c3c87cc();
      if ((iVar5 == 0) || (*(int *)(unaff_r7 + 0xc) != 0)) {
        if (cRam200bd30c != cVar2) {
          FUN_0c417f4c();
        }
        FUN_0c06b0e8(6,0x2c74f13f,0x2c68549b,0x2c750a41);
        if ((cRam200bd30c != cVar2) || (uVar3 != uRam200bd310)) {
          FUN_0c06b0e8(6,0x2c74f198,0x2c68549b,0x2c750a41);
          if (cRam200d29c8 != '\0') {
            FUN_0c3e21e8(cRam200bd30c,uRam200bd310 & 0xff);
          }
          bg_img_opa(8,0x200bd30c,0);
        }
        if ((*(int *)(unaff_r7 + 0xc) != 0) &&
           (((int)uRam200bd310 < (int)uVar3 || (cRam200bd30c != cVar2)))) {
          FUN_0c06b0e8(6,0x2c74f1c6,0x2c68549b,0x2c750945);
          FUN_0c06b0e8(6,0x2c74f1f4,0x2c68549b,0x2c750945);
          FUN_0c06b0e8(6,0x2c74f215,0x2c68549b,0x2c750945);
        }
      }
      else {
        FUN_0c417f4c();
        FUN_0c06b0e8(6,0x2c74f0e8,0x2c68549b,0x2c750a41);
        if (*_FUN_0c3caddc != '\0') {
          FUN_0c3e21e8(cRam200bd30c,uRam200bd310 & 0xff);
        }
        bg_img_opa(8,0x200bd30c,0);
      }
      param_3 = param_3 + 0x20;
    }
  }
  lRam200bd388._4_4_ = (undefined4)((ulonglong)lVar12 >> 0x20);
  lRam200bd388._0_4_ = (undefined4)lVar12;
  uRam200bd3a0._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
  uRam200bd3a0._0_4_ = (int)uVar1;
  uRam200bd398._4_4_ = (undefined4)((ulonglong)uVar11 >> 0x20);
  uRam200bd398._0_4_ = (undefined4)uVar11;
  return;
}



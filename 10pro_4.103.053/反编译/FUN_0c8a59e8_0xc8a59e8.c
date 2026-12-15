// FUN_0c8a59e8 @ 0xc8a59e8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c8a59e8(undefined4 param_1,int param_2,int param_3,uint param_4)

{
  byte bVar1;
  undefined1 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  uint uVar13;
  int iVar14;
  byte bVar15;
  uint uVar16;
  undefined4 uVar17;
  char cVar18;
  char cVar19;
  uint uVar20;
  longlong lVar21;
  longlong lVar22;
  undefined8 uVar23;
  uint uVar24;
  undefined4 uStack_50;
  int iStack_48;
  uint uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  
  if (((param_2 != 0) || (param_3 == 0)) || (param_4 >> 5 == 0)) {
    return;
  }
  uVar20 = 0;
  uVar23 = uRam20116e20;
  uVar3 = uRam20116e28;
  uVar4 = uRam20116ea0;
  uVar5 = uRam20116ea8;
  lVar21 = lRam20116e10;
  lVar22 = lRam20116eb0;
  do {
    uVar6 = uRam20116d88;
    bVar15 = bRam20116d84;
    uVar16 = (uint)bRam20116d84;
    if (cRam20116d80 == '\0') {
      iVar14 = *(int *)(param_3 + 8);
      cVar18 = '\0';
      cVar19 = '\0';
      if (iVar14 == 1) goto LAB_0c8a5c0e;
LAB_0c8a5a20:
      puVar9 = (uint *)0x2cbd021c;
      if (iVar14 == 0) {
        puVar9 = (uint *)0x2ccc3c80;
      }
    }
    else {
      iVar14 = *(int *)(param_3 + 8);
      cVar18 = cRam20116d81;
      cVar19 = cRam20116d81;
      if (iVar14 != 1) goto LAB_0c8a5a20;
LAB_0c8a5c0e:
      puVar9 = (uint *)0x2ccc3c84;
      cVar18 = cVar19;
    }
    uVar10 = *(undefined4 *)(param_3 + 0xc);
    uVar11 = *(undefined4 *)(param_3 + 0x14);
    uVar12 = *(undefined4 *)(param_3 + 0x10);
    uRam20116e20 = uVar23;
    uRam20116e28 = uVar3;
    uRam20116ea0 = uVar4;
    uRam20116ea8 = uVar5;
    lRam20116e10 = lVar21;
    lRam20116eb0 = lVar22;
    FUN_0ca4ef40(6,0,0x2ccc3c8c,0x2ccc3704,0x2cdfb65c,puVar9,uVar12,uVar11,uVar10);
    uVar23 = uRam20116ea8;
    lVar21 = lRam20116e10;
    if ((bRam20116d84 == 0) && (*(int *)(param_3 + 8) == 0)) {
      if (1 < *(int *)(param_3 + 0x10)) {
        iVar14 = FUN_0c8faae0(5,1);
        uVar23 = uRam20116ea8;
        if (iVar14 == 0) {
          FUN_0c8faacc(5,1);
          uVar23 = uRam20116ea8;
        }
        if (bRam20116eb9 == 0) {
          uVar17 = *(undefined4 *)(param_3 + 0x10);
          bRam20116eb9 = 1;
          uRam20116ea8 = uVar23;
          uVar23 = FUN_0ca4fa14();
          uRam20116ea0 = uVar23;
          uVar23 = FUN_0c8fadf4();
          uRam20116eb8 = (undefined1)uVar17;
        }
        cVar19 = *(char *)(param_3 + 0x10);
        if (((((cRam200eb24c == cVar19) || (cRam200eb24d == cVar19)) ||
             ((cRam200eb24e == cVar19 ||
              ((((cRam200eb24f == cVar19 || (cRam200eb250 == cVar19)) || (cRam200eb251 == cVar19))
               || ((cRam200eb252 == cVar19 || (cRam200eb253 == cVar19)))))))) ||
            (cRam200eb254 == cVar19)) || (lVar21 = lRam20116e10, cRam200eb255 == cVar19)) {
          uRam20116ea8 = uVar23;
          iVar14 = FUN_0c8a4fe8();
          uVar23 = uRam20116ea8;
          lVar21 = lRam20116e10;
          if (iVar14 != 0) {
            FUN_0c8a522c(*(undefined1 *)(param_3 + 0x10));
            FUN_0c280a18(0x20116e38);
            FUN_0c2789f0(uRam20116d00);
            puVar9 = (uint *)0x0;
            FUN_0c280bc0(0x20116e38,0xc8a58d1,86400000,0,0,0);
            uVar2 = *(undefined1 *)(param_3 + 0x10);
            bRam20116eb9 = 1;
            uVar23 = FUN_0ca4fa14(0);
            uRam20116ea0 = uVar23;
            uVar23 = FUN_0c8fadf4();
            uRam20116eb8 = uVar2;
            lVar21 = lRam20116e10;
          }
        }
        goto LAB_0c8a5ad4;
      }
    }
    else {
LAB_0c8a5ad4:
      uVar13 = uRam20116d88;
      bVar1 = bRam20116d84;
      uRam20116ea8 = uVar23;
      lRam20116e10 = lVar21;
      if (bRam20116d84 == 0) {
        if (*(int *)(param_3 + 8) == 1) {
          FUN_0ca4ef40(6,0,0x2ccc3cbc,0x2ccc3704,0x2cdfb614,puVar9,uVar12,uVar11,uVar10);
          if (1 < (int)*(uint *)(param_3 + 0x10)) {
            iVar14 = FUN_0c8a4fe8(*(uint *)(param_3 + 0x10) & 0xff);
            if (iVar14 == 0) {
              bRam20116eb9 = 0;
            }
            else {
              FUN_0c8a522c(*(undefined1 *)(param_3 + 0x10));
              FUN_0c280a18(0x20116e38);
              FUN_0c2789f0(uRam20116d00);
              puVar9 = (uint *)0x0;
              FUN_0c280bc0(0x20116e38,0xc8a58d1,86400000,0,0,0);
              bRam20116eb9 = bVar1;
            }
          }
          cRam20116e31 = '\x01';
          uRam20116e18 = uRam20116e18 + 1;
          uVar23 = FUN_0ca4fa14(0);
          uRam20116e20 = uVar23;
          uVar23 = FUN_0c8fadf4();
          uRam20116e28 = uVar23;
          lVar21 = lRam20116e10;
          if ((uVar13 != 0) || (uVar13 = *(uint *)(param_3 + 0x10), uVar13 < 0x65)) {
            bRam20116e30 = (byte)uVar13;
          }
        }
      }
      else if ((cRam20116e31 != '\0') &&
              ((*(int *)(param_3 + 8) == 0 ||
               ((*(int *)(param_3 + 8) == 1 && (*(int *)(param_3 + 0x10) == 100)))))) {
        FUN_0ca4ef40(6,0,0x2ccc3cd8,0x2ccc3704,0x2cdfb614,puVar9,uVar12,uVar11,uVar10);
        uVar23 = uRam20116ea8;
        if (1 < *(int *)(param_3 + 0x10)) {
          FUN_0c8faacc(5,1);
          uVar2 = *(undefined1 *)(param_3 + 0x10);
          bRam20116eb9 = 1;
          uVar23 = FUN_0ca4fa14(0);
          uRam20116ea0 = uVar23;
          uVar23 = FUN_0c8fadf4();
          uRam20116eb8 = uVar2;
        }
        uRam20116ea8 = uVar23;
        lVar21 = FUN_0c8fadf4();
        uVar13 = uRam20116e18;
        uVar7 = (uint)((ulonglong)lVar21 >> 0x20);
        lVar22 = (ulonglong)uVar7 << 0x20;
        iVar14 = (int)lVar21 - (int)uRam20116e28;
        cRam20116e31 = '\0';
        uVar23 = uRam20116e20;
        if (uRam20116e18 < 2) {
          iStack_48 = *(int *)(param_3 + 0x10);
          uStack_3c = (uint)bRam20116e30;
          if (iStack_48 == 100) {
            uStack_50 = 2;
            lVar22 = (ulonglong)uVar7 << 0x20;
          }
          else {
            uStack_50 = 1;
          }
        }
        else {
          iStack_48 = *(int *)(param_3 + 0x10);
          uVar7 = (uint)(lVar21 - lRam20116e10);
          uVar8 = (uint)((ulonglong)(lVar21 - lRam20116e10) >> 0x20);
          if (iStack_48 == 100) {
            uStack_50 = 2;
          }
          else {
            uStack_50 = 1;
          }
          uStack_3c = (uint)bRam20116e30;
          lVar22 = (ulonglong)uVar8 << 0x20;
          if ((int)(uint)(uVar7 < 0xe11) <= (int)uVar8) {
            lVar22 = FUN_0ca9dcb8(uVar7,uVar8,0xe10,0);
            uVar23 = uRam20116e20;
          }
        }
        uRam20116e20._4_4_ = (undefined4)((ulonglong)uVar23 >> 0x20);
        uRam20116e20._0_4_ = (undefined4)uVar23;
        uStack_2c = (undefined4)lVar22;
        uStack_38 = uStack_50;
        iStack_34 = iStack_48;
        uStack_30 = uVar13;
        uVar12 = 5;
        puVar9 = &uStack_3c;
        FUN_0c8fa7bc(3,(int)((ulonglong)lVar22 >> 0x20),(undefined4)uRam20116e20,uRam20116e20._4_4_,
                     iVar14,puVar9,5);
        uRam20116e20 = uVar23;
        lRam20116eb0 = lVar21;
      }
    }
    uRam20116d90 = *(int *)(param_3 + 0xc) == 1;
    uVar13 = *(uint *)(param_3 + 8);
    if (uVar13 < 2) {
      if (cRam20116d80 == '\0') {
        cRam20116d80 = '\x01';
        lRam20116e10 = lVar21;
        FUN_0ca4ef40(6,0,0x2ccc3cf8,0x2ccc3704,_FUN_0c8a5f18,puVar9,uVar12,uVar11,uVar10);
        uVar13 = *(uint *)(param_3 + 8);
        lVar21 = lRam20116e10;
      }
      bRam20116d84 = uVar13 == 1;
    }
    uVar13 = uRam20116d88;
    lRam20116e10 = lVar21;
    if ((*(uint *)(param_3 + 0x10) < 0x65) &&
       (uVar13 = *(uint *)(param_3 + 0x10), cRam20116d81 == '\0')) {
      cRam20116d81 = '\x01';
      FUN_0ca4ef40(6,0,0x2ccc3d24,0x2ccc3704,_FUN_0c8a5f18,puVar9,uVar12,uVar11,uVar10);
      uVar13 = *(uint *)(param_3 + 0x10);
    }
    uRam20116d88 = uVar13;
    uRam20116d8c = *(undefined4 *)(param_3 + 0x14);
    uVar13 = (uint)bRam20116d84;
    if (((cRam20116d80 == '\0') || (cRam20116d81 == '\0')) || (cVar18 != '\0')) {
      if (uVar16 != uVar13) {
        FUN_0c8daa2c();
        uVar13 = (uint)bRam20116d84;
      }
      uVar7 = uVar16;
      uVar8 = uVar6;
      uVar24 = uRam20116d88;
      FUN_0ca4ef40(6,0,0x2ccc3da0,0x2ccc3704,0x2cdfb65c,uVar16,uVar6,uVar13,uRam20116d88);
      if ((bRam20116d84 != uVar16) ||
         (uVar23 = uRam20116e20, uVar3 = uRam20116e28, uVar4 = uRam20116ea0, uVar5 = uRam20116ea8,
         lVar21 = lRam20116e10, lVar22 = lRam20116eb0, uVar6 != uRam20116d88)) {
        FUN_0ca4ef40(6,0,0x2ccc3dfc,0x2ccc3704,0x2cdfb65c,uVar7,uVar8,uVar13,uVar24);
        FUN_0c8f1344(bRam20116d84,uRam20116d88 & 0xff);
        FUN_0c8f7474(10,0x20116d84,0);
        uVar13 = uRam20116d88;
        uVar23 = uRam20116e20;
        uVar3 = uRam20116e28;
        uVar4 = uRam20116ea0;
        uVar5 = uRam20116ea8;
        lVar21 = lRam20116e10;
        lVar22 = lRam20116eb0;
        if ((cVar18 != '\0') && (((int)uRam20116d88 < (int)uVar6 || (bRam20116d84 != uVar16)))) {
          iVar14 = FUN_0ca57fd4(0x60);
          uVar10 = uRam20116d00;
          uVar23 = uRam20116e20;
          uVar3 = uRam20116e28;
          uVar4 = uRam20116ea0;
          uVar5 = uRam20116ea8;
          lVar21 = lRam20116e10;
          lVar22 = lRam20116eb0;
          if (iVar14 != 0) {
            if (bRam20116d84 == 0) {
              bVar15 = bVar15 ^ 1;
            }
            else {
              bVar15 = 0;
            }
            *(byte *)(iVar14 + 0x40) = bVar15;
            *(uint *)(iVar14 + 0x44) = uVar13;
            *(int *)iVar14 = iVar14;
            FUN_0c27e734(uVar10,iVar14,0xc8a518d,0xc8a509d);
            uVar23 = uRam20116e20;
            uVar3 = uRam20116e28;
            uVar4 = uRam20116ea0;
            uVar5 = uRam20116ea8;
            lVar21 = lRam20116e10;
            lVar22 = lRam20116eb0;
          }
        }
      }
    }
    else {
      FUN_0c8daa2c();
      FUN_0ca4ef40(6,0,0x2ccc3d48,0x2ccc3704,0x2cdfb65c,bRam20116d84,uRam20116d88);
      FUN_0c8f1344(bRam20116d84,uRam20116d88 & 0xff);
      FUN_0c8f7474(10,0x20116d84,0);
      uVar23 = uRam20116e20;
      uVar3 = uRam20116e28;
      uVar4 = uRam20116ea0;
      uVar5 = uRam20116ea8;
      lVar21 = lRam20116e10;
      lVar22 = lRam20116eb0;
    }
    lRam20116eb0._4_4_ = (undefined4)((ulonglong)lVar22 >> 0x20);
    lRam20116eb0._0_4_ = (undefined4)lVar22;
    lRam20116e10._4_4_ = (undefined4)((ulonglong)lVar21 >> 0x20);
    lRam20116e10._0_4_ = (undefined4)lVar21;
    uRam20116ea8._4_4_ = (undefined4)((ulonglong)uVar5 >> 0x20);
    uRam20116ea8._0_4_ = (undefined4)uVar5;
    uRam20116ea0._4_4_ = (undefined4)((ulonglong)uVar4 >> 0x20);
    uRam20116ea0._0_4_ = (undefined4)uVar4;
    uRam20116e28._4_4_ = (undefined4)((ulonglong)uVar3 >> 0x20);
    uRam20116e28._0_4_ = (int)uVar3;
    uRam20116e20._4_4_ = (undefined4)((ulonglong)uVar23 >> 0x20);
    uRam20116e20._0_4_ = (undefined4)uVar23;
    uVar20 = uVar20 + 1;
    param_3 = param_3 + 0x20;
    if (param_4 >> 5 == uVar20) {
      return;
    }
  } while( true );
}



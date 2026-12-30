// FUN_0c9adcf2 @ 0xc9adcf2  (thumb)

void FUN_0c9adcf2(undefined4 param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  undefined1 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  undefined4 uVar14;
  char cVar15;
  char cVar16;
  longlong lVar17;
  longlong lVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  uint uVar21;
  undefined4 uStack_50;
  int iStack_4c;
  uint uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  
  uVar19 = uRam2013f080;
  uVar20 = uRam2013f088;
  uVar3 = uRam2013f128;
  uVar4 = uRam2013f130;
  lVar17 = lRam2013f070;
  do {
    uVar5 = uRam2013efc0;
    uVar13 = (uint)bRam2013efbc;
    if (cRam2013efb8 == '\0') {
      iVar11 = *(int *)(param_3 + 8);
      cVar15 = '\0';
      cVar16 = '\0';
      if (iVar11 == 1) goto LAB_0c9adee0;
LAB_0c9add14:
      iVar6 = 0x2cb51cfc;
      if (iVar11 == 0) {
        iVar6 = 0x2ccac950;
      }
    }
    else {
      iVar11 = *(int *)(param_3 + 8);
      cVar15 = cRam2013efb9;
      cVar16 = cRam2013efb9;
      if (iVar11 != 1) goto LAB_0c9add14;
LAB_0c9adee0:
      iVar6 = 0x2ccac954;
      cVar15 = cVar16;
    }
    uVar9 = *(undefined4 *)(param_3 + 0x14);
    puVar8 = *(uint **)(param_3 + 0x10);
    uRam2013f080 = uVar19;
    uRam2013f088 = uVar20;
    uRam2013f128 = uVar3;
    uRam2013f130 = uVar4;
    lRam2013f070 = lVar17;
    FUN_0c130d20(6,0x2ccac95c,0x2cb88b28,0x2cdbb670,iVar6,puVar8,uVar9);
    uVar19 = uRam2013f130;
    if (bRam2013efbc == 0) {
      uVar10 = *(uint *)(param_3 + 8);
      lVar17 = lRam2013f070;
      if (uVar10 != 0) goto LAB_0c9addc4;
      uVar20 = uRam2013f088;
      if (1 < *(int *)(param_3 + 0x10)) {
        iVar11 = FUN_0c9e4864(5,1);
        uVar19 = uRam2013f130;
        if (iVar11 == 0) {
          FUN_0c9e476c(5,1);
          uVar19 = uRam2013f130;
        }
        if (bRam2013f139 == 0) {
          uVar14 = *(undefined4 *)(param_3 + 0x10);
          bRam2013f139 = 1;
          uRam2013f130 = uVar19;
          uVar19 = FUN_0c131664();
          uRam2013f128 = uVar19;
          uVar19 = FUN_0c9e4aec();
          uRam2013f138 = (undefined1)uVar14;
        }
        cVar16 = *(char *)(param_3 + 0x10);
        if (((((((cRam200eb77c == cVar16) || (cRam200eb77d == cVar16)) || (cRam200eb77e == cVar16))
              || ((cRam200eb77f == cVar16 || (cRam200eb780 == cVar16)))) ||
             ((cRam200eb781 == cVar16 || ((cRam200eb782 == cVar16 || (cRam200eb783 == cVar16))))))
            || (cRam200eb784 == cVar16)) || (cRam200eb785 == cVar16)) {
          uRam2013f130 = uVar19;
          iVar11 = FUN_0c9ad864();
          uVar19 = uRam2013f130;
          if (iVar11 != 0) {
            FUN_0c9ad910(*(undefined1 *)(param_3 + 0x10));
            FUN_0c2239dc(0x2013f098);
            FUN_0c21bd0c(uRam2013ef10);
            iVar6 = 0;
            puVar8 = (uint *)0x0;
            FUN_0c223b84(0x2013f098,&UNK_0ca6dbc9,86400000,0,0,0);
            uVar2 = *(undefined1 *)(param_3 + 0x10);
            bRam2013f139 = 1;
            uVar19 = FUN_0c131664(0);
            uRam2013f128 = uVar19;
            uVar19 = FUN_0c9e4aec();
            uRam2013f138 = uVar2;
          }
        }
        goto LAB_0c9addc0;
      }
LAB_0c9adefe:
      uRam2013f088 = uVar20;
      uVar19 = uRam2013f130;
      lVar17 = lRam2013f070;
      if (cRam2013efb8 == '\0') {
        cRam2013efb8 = '\x01';
        FUN_0c130d20(6,0x2ccac9c0,0x2cb88b28,0x2cdbb61c,iVar6,puVar8,uVar9);
        uVar10 = *(uint *)(param_3 + 8);
        uVar19 = uRam2013f130;
        lVar17 = lRam2013f070;
      }
      bRam2013efbc = uVar10 == 1;
LAB_0c9adde0:
      uVar12 = uRam2013efc0;
      uRam2013f130 = uVar19;
      lRam2013f070 = lVar17;
      if ((*(uint *)(param_3 + 0x10) < 0x65) &&
         (uVar12 = *(uint *)(param_3 + 0x10), cRam2013efb9 == '\0')) {
        cRam2013efb9 = '\x01';
        FUN_0c130d20(6,0x2ccac9ec,0x2cb88b28,0x2cdbb61c,iVar6,puVar8,uVar9);
        uVar12 = *(uint *)(param_3 + 0x10);
      }
    }
    else {
LAB_0c9addc0:
      uVar10 = *(uint *)(param_3 + 8);
      lVar17 = lRam2013f070;
LAB_0c9addc4:
      uVar12 = uRam2013efc0;
      bVar1 = bRam2013efbc;
      uRam2013f130 = uVar19;
      lRam2013f070 = lVar17;
      if (bRam2013efbc != 0) {
        if (cRam2013f091 == '\0') goto LAB_0c9addda;
        if (uVar10 == 0) {
LAB_0c9adf18:
          FUN_0c130d20(6,0x2ccac9a0,0x2cb88b28,0x2cdbb640,iVar6,puVar8,uVar9);
          uVar19 = uRam2013f130;
          if (1 < *(int *)(param_3 + 0x10)) {
            FUN_0c9e476c(5,1);
            uVar2 = *(undefined1 *)(param_3 + 0x10);
            bRam2013f139 = 1;
            uVar19 = FUN_0c131664(0);
            uRam2013f128 = uVar19;
            uVar19 = FUN_0c9e4aec();
            uRam2013f138 = uVar2;
          }
          uRam2013f130 = uVar19;
          lVar17 = FUN_0c9e4aec();
          uVar10 = uRam2013f078;
          uVar12 = (uint)((ulonglong)lVar17 >> 0x20);
          lVar18 = (ulonglong)uVar12 << 0x20;
          iVar6 = (int)lVar17 - (int)uRam2013f088;
          cRam2013f091 = '\0';
          uVar19 = uRam2013f080;
          if (uRam2013f078 < 2) {
            iStack_4c = *(int *)(param_3 + 0x10);
            uStack_3c = (uint)bRam2013f090;
            if (iStack_4c == 100) {
              uStack_50 = 2;
              lVar18 = (ulonglong)uVar12 << 0x20;
            }
            else {
              uStack_50 = 1;
            }
          }
          else {
            iStack_4c = *(int *)(param_3 + 0x10);
            uVar12 = (uint)(lVar17 - lRam2013f070);
            uVar7 = (uint)((ulonglong)(lVar17 - lRam2013f070) >> 0x20);
            if (iStack_4c == 100) {
              uStack_50 = 2;
            }
            else {
              uStack_50 = 1;
            }
            uStack_3c = (uint)bRam2013f090;
            lVar18 = (ulonglong)uVar7 << 0x20;
            if ((int)(uint)(uVar12 < 0xe11) <= (int)uVar7) {
              lVar18 = FUN_0c67e758(uVar12,uVar7,0xe10,0);
              uVar19 = uRam2013f080;
            }
          }
          uRam2013f080._4_4_ = (undefined4)((ulonglong)uVar19 >> 0x20);
          uRam2013f080._0_4_ = (undefined4)uVar19;
          uStack_2c = (undefined4)lVar18;
          uStack_38 = uStack_50;
          iStack_34 = iStack_4c;
          uStack_30 = uVar10;
          uVar9 = 5;
          puVar8 = &uStack_3c;
          FUN_0c9e447c(3,(int)((ulonglong)lVar18 >> 0x20),(undefined4)uRam2013f080,
                       uRam2013f080._4_4_,iVar6,puVar8,5);
          uRam2013f080 = uVar19;
          uVar10 = *(uint *)(param_3 + 8);
          goto LAB_0c9addda;
        }
        if (uVar10 == 1) {
          uVar20 = uRam2013f088;
          if (*(int *)(param_3 + 0x10) != 100) goto LAB_0c9adefe;
          goto LAB_0c9adf18;
        }
        goto LAB_0c9adde0;
      }
      if (uVar10 != 1) {
LAB_0c9addda:
        uVar19 = uRam2013f130;
        uVar20 = uRam2013f088;
        lRam2013f070 = lVar17;
        if (uVar10 < 2) goto LAB_0c9adefe;
        goto LAB_0c9adde0;
      }
      FUN_0c130d20(6,0x2ccac984,0x2cb88b28,0x2cdbb640,iVar6,puVar8,uVar9);
      if (1 < (int)*(uint *)(param_3 + 0x10)) {
        iVar11 = FUN_0c9ad864(*(uint *)(param_3 + 0x10) & 0xff);
        if (iVar11 == 0) {
          bRam2013f139 = 0;
        }
        else {
          FUN_0c9ad910(*(undefined1 *)(param_3 + 0x10));
          FUN_0c2239dc(0x2013f098);
          FUN_0c21bd0c(uRam2013ef10);
          iVar6 = 0;
          puVar8 = (uint *)0x0;
          FUN_0c223b84(0x2013f098,&UNK_0ca6dbc9,86400000,0,0,0);
          bRam2013f139 = bVar1;
        }
      }
      cRam2013f091 = '\x01';
      uRam2013f078 = uRam2013f078 + 1;
      uVar19 = FUN_0c131664(0);
      uRam2013f080 = uVar19;
      uVar20 = FUN_0c9e4aec();
      uRam2013f088 = uVar20;
      if ((uVar12 != 0) || (uVar12 = *(uint *)(param_3 + 0x10), uVar12 < 0x65)) {
        bRam2013f090 = (byte)uVar12;
        uVar10 = *(uint *)(param_3 + 8);
        lVar17 = lRam2013f070;
        goto LAB_0c9addda;
      }
      uVar10 = *(uint *)(param_3 + 8);
      uVar12 = uRam2013efc0;
      if (uVar10 < 2) goto LAB_0c9adefe;
    }
    uRam2013efc0 = uVar12;
    uRam2013efc4 = *(undefined4 *)(param_3 + 0x14);
    uVar10 = (uint)bRam2013efbc;
    if (((cRam2013efb8 == '\0') || (cRam2013efb9 == '\0')) || (cVar15 != '\0')) {
      if (uVar13 != uVar10) {
        exponentialOut();
        uVar10 = (uint)bRam2013efbc;
      }
      uVar12 = uVar13;
      uVar7 = uVar5;
      uVar21 = uRam2013efc0;
      FUN_0c130d20(6,0x2ccaca68,0x2cb88b28,0x2cdbb670,uVar13,uVar5,uVar10,uRam2013efc0);
      if ((bRam2013efbc != uVar13) ||
         (uVar19 = uRam2013f080, uVar20 = uRam2013f088, uVar3 = uRam2013f128, uVar4 = uRam2013f130,
         lVar17 = lRam2013f070, uVar5 != uRam2013efc0)) {
        FUN_0c130d20(6,0x2ccacac4,0x2cb88b28,0x2cdbb670,uVar12,uVar7,uVar10,uVar21);
        FUN_0c9e2134(bRam2013efbc,uRam2013efc0 & 0xff);
        FUN_0c981584(10,0x2013efbc,0);
        uVar19 = uRam2013f080;
        uVar20 = uRam2013f088;
        uVar3 = uRam2013f128;
        uVar4 = uRam2013f130;
        lVar17 = lRam2013f070;
        if ((cVar15 != '\0') && (((int)uRam2013efc0 < (int)uVar5 || (bRam2013efbc != uVar13)))) {
          FUN_0c130d20(6,0x2ccacaf4,0x2cb88b28,0x2cdbb604,uVar12,uVar7,uVar10,uVar21);
          uVar9 = Math();
          FUN_0c130d20(6,0x2ccacb24,0x2cb88b28,0x2cdbb604,uVar9);
          FUN_0c405380();
          FUN_0c130d20(6,0x2ccacb48,0x2cb88b28,0x2cdbb604);
          uVar19 = uRam2013f080;
          uVar20 = uRam2013f088;
          uVar3 = uRam2013f128;
          uVar4 = uRam2013f130;
          lVar17 = lRam2013f070;
        }
      }
    }
    else {
      exponentialOut();
      FUN_0c130d20(6,0x2ccaca10,0x2cb88b28,0x2cdbb670,bRam2013efbc,uRam2013efc0);
      FUN_0c9e2134(bRam2013efbc,uRam2013efc0 & 0xff);
      FUN_0c981584(10,0x2013efbc,0);
      uVar19 = uRam2013f080;
      uVar20 = uRam2013f088;
      uVar3 = uRam2013f128;
      uVar4 = uRam2013f130;
      lVar17 = lRam2013f070;
    }
    lRam2013f070._4_4_ = (undefined4)((ulonglong)lVar17 >> 0x20);
    lRam2013f070._0_4_ = (undefined4)lVar17;
    uRam2013f130._4_4_ = (undefined4)((ulonglong)uVar4 >> 0x20);
    uRam2013f130._0_4_ = (undefined4)uVar4;
    uRam2013f128._4_4_ = (undefined4)((ulonglong)uVar3 >> 0x20);
    uRam2013f128._0_4_ = (undefined4)uVar3;
    uRam2013f088._4_4_ = (undefined4)((ulonglong)uVar20 >> 0x20);
    uRam2013f088._0_4_ = (int)uVar20;
    uRam2013f080._4_4_ = (undefined4)((ulonglong)uVar19 >> 0x20);
    uRam2013f080._0_4_ = (undefined4)uVar19;
    param_2 = param_2 + 1;
    param_3 = param_3 + 0x20;
    if (param_4 == param_2) {
      return;
    }
  } while( true );
}



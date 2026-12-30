// on_pause @ 0xc1755e8  (thumb)

undefined8
on_pause(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
        undefined4 *param_6)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  uint uVar14;
  undefined4 uVar15;
  uint uVar16;
  undefined4 *puVar17;
  int iVar18;
  uint uVar19;
  undefined4 uVar20;
  int iVar21;
  bool bVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  longlong lVar28;
  undefined8 uVar29;
  longlong lVar30;
  undefined4 *puVar31;
  undefined4 uStack_7c;
  undefined4 *puStack_74;
  undefined4 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  uint uStack_60;
  undefined4 uStack_5c;
  int iStack_54;
  uint uStack_50;
  int iStack_4c;
  uint uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined8 uStack_38;
  
  if (param_4 != -1) {
    uVar23 = func_0x0c14d2cc();
    return uVar23;
  }
  uVar23 = func_0x0c156764(param_1,0,*param_6,param_6[1]);
  puVar7 = (undefined4 *)((ulonglong)uVar23 >> 0x20);
  iVar4 = (int)uVar23;
  if (puVar7 == (undefined4 *)0x6) {
    iVar18 = 3;
    uVar27 = 0x300000000;
    uVar25 = 0x300000000;
    uVar26 = 0x300000000;
    uVar24 = 0x300000000;
    lVar30 = 0x600000000;
    goto LAB_0c1757ee;
  }
  uVar15 = *(undefined4 *)(param_1 + 0x54);
  uVar24 = func_0x0c16ca1c(param_1,puVar7,param_3,0xffffffff,*(undefined4 *)(param_1 + 0x50),uVar15)
  ;
  iVar18 = (int)((ulonglong)uVar24 >> 0x20);
  if (iVar18 == 6) {
    uVar25 = 0x300000000;
    uVar19 = 6;
LAB_0c1759a4:
    lVar30 = (ulonglong)uVar19 << 0x20;
    iVar18 = 3;
    uVar27 = 0x300000000;
    uVar26 = 0x300000000;
  }
  else {
    uVar25 = func_0x0c14ec14(param_1,iVar18,param_3,0xffffffff,0x6f,uVar15,param_3,0xffffffff,0);
    uVar15 = (undefined4)((ulonglong)uVar25 >> 0x20);
    uVar25 = func_0x0c156776(param_1,uVar15,(int)uVar25,uVar15);
    uVar8 = (uint)((ulonglong)uVar25 >> 0x20);
    uVar15 = (undefined4)uVar25;
    uVar19 = uVar8;
    if (uVar8 == 6) goto LAB_0c1759a4;
    uVar5 = on_reminder_create(uVar15,0x75,0);
    uVar26 = on_reminder_create(uVar15,0x79,0);
    uVar19 = (uint)((ulonglong)uVar26 >> 0x20);
    if ((int)uVar26 < 0) {
      uVar25 = func_0x0c150206(param_1,0x2c62996e,uVar15,uVar8,0x2c65c370);
      uVar19 = (uint)((ulonglong)uVar25 >> 0x20);
      if (uVar19 == 6) goto LAB_0c1759a4;
    }
    puVar31 = &uStack_40;
    uStack_40 = param_3;
    iStack_3c = param_4;
    uStack_38 = uVar25;
    uVar26 = func_0x0c15e66c(param_1,uVar19,(int)uVar24,iVar18,2,puVar31);
    iVar9 = (int)((ulonglong)uVar26 >> 0x20);
    uVar15 = (undefined4)uVar26;
    if (iVar9 == 6) {
      iVar18 = 3;
      uVar27 = 0x300000000;
      lVar30 = 0x600000000;
      goto LAB_0c1757ee;
    }
    uVar27 = func_0x0c14dd98(param_1);
    uVar8 = (uint)((ulonglong)uVar27 >> 0x20);
    uVar6 = (undefined4)uVar27;
    uVar19 = uVar8;
    if (uVar8 == 6) {
LAB_0c1759be:
      lVar30 = (ulonglong)uVar19 << 0x20;
      iVar18 = 3;
    }
    else {
      if (param_6[3] == 3) {
        iStack_54 = -1;
      }
      else {
        uVar29 = func_0x0c15285e(param_1,&iStack_54,param_6[2]);
        uVar19 = (uint)((ulonglong)uVar29 >> 0x20);
        if ((int)uVar29 < 0) goto LAB_0c1759be;
        if (iStack_54 == 0) {
          iVar18 = 3;
          lVar2 = (ulonglong)uVar19 << 0x20;
          goto LAB_0c17594a;
        }
      }
      uVar16 = *(uint *)(iVar4 + 4) & 0x7fffffff;
      if (uVar16 == 0) {
        lVar28 = FUN_0c172960(param_1,uVar19,uVar15,iVar9,uVar23);
        iVar18 = (int)((ulonglong)lVar28 >> 0x20);
        lVar30 = lVar28;
        if (iVar18 == 6) goto LAB_0c1757ee;
        lVar2 = lVar28;
        if (iVar18 != 2) goto LAB_0c17594a;
        puStack_74 = (undefined4 *)0x0;
        uStack_60 = 0;
        uVar14 = uVar16;
      }
      else {
        lVar28 = 0x300000000;
        lVar30 = (ulonglong)uVar19 << 0x20;
        uStack_60 = 0;
        puStack_74 = (undefined4 *)0x0;
        uVar19 = 0;
        do {
          uVar20 = (undefined4)lVar30;
          iVar18 = (int)((ulonglong)lVar28 >> 0x20);
          uVar23 = func_0x0c14ac8a(param_1,(int)((ulonglong)lVar30 >> 0x20),uVar15,iVar9,0x57,
                                   puVar31,uVar20,0);
          uVar10 = (undefined4)((ulonglong)uVar23 >> 0x20);
          lVar30 = CONCAT44(uVar10,(int)lVar28);
          if ((int)uVar23 < 0) goto LAB_0c1757ee;
          func_0x0c14c0d0(param_1,uVar10,(int)lVar28,iVar18);
          puVar31 = puVar7;
          lVar28 = FUN_0c172960(param_1,extraout_r1,uVar15,iVar9,iVar4);
          iVar18 = (int)((ulonglong)lVar28 >> 0x20);
          uVar10 = (undefined4)lVar28;
          lVar30 = lVar28;
          if (iVar18 == 6) goto LAB_0c1757ee;
          if (iVar18 == 2) {
            uVar11 = 2;
LAB_0c1757aa:
            lVar30 = on_low_battery_reminder_destroy(iVar4,uVar11,uVar20,0,~uVar5 >> 0x1f);
            uVar14 = uVar19;
            puVar17 = puStack_74;
            uVar3 = uStack_60;
          }
          else {
            uVar23 = func_0x0c14ec14(param_1,iVar18,uVar15,iVar9,0x57,puVar31,uVar26,0);
            uVar23 = func_0x0c152a20(param_1,&uStack_50,(int)uVar23,(int)((ulonglong)uVar23 >> 0x20)
                                    );
            lVar30 = CONCAT44((int)((ulonglong)uVar23 >> 0x20),uVar10);
            if ((int)uVar23 != 0) goto LAB_0c1757ee;
            uVar11 = 0;
            if (-iStack_4c < (int)(uint)(uVar16 < uStack_50)) {
              iStack_4c = 0;
              uStack_50 = uVar16;
            }
            uVar14 = uStack_50;
            if (iStack_4c == 0 && uVar19 == uStack_50) goto LAB_0c1757aa;
            uVar23 = func_0x0c14ef0c(param_1,iVar4,uVar19,uVar20);
            iVar12 = (int)((ulonglong)uVar23 >> 0x20);
            lVar30 = CONCAT44(iVar12,uVar10);
            if (iVar12 == 6) goto LAB_0c1757ee;
            puVar31 = puStack_74;
            uVar23 = func_0x0c441bc0(param_1,iVar12,uVar6,uVar8,uStack_60,puStack_74,uVar23);
            iVar12 = iStack_54;
            lVar1 = CONCAT44(iStack_54,uVar10);
            uVar20 = (undefined4)((ulonglong)uVar23 >> 0x20);
            lVar30 = CONCAT44(uVar20,uVar10);
            if ((int)uVar23 < 0) goto LAB_0c1757ee;
            lVar2 = CONCAT44(uVar20,uVar10);
            if ((int)puStack_74 + (uint)(0xfffffffe < uStack_60) == 0 && uStack_60 + 1 == iStack_54)
            goto LAB_0c17594a;
            uVar23 = func_0x0c16cb1c(param_1,&uStack_48,uVar10,iVar18);
            iVar13 = (int)((ulonglong)uVar23 >> 0x20);
            lVar30 = CONCAT44(iVar13,uVar10);
            if ((int)uVar23 != 0) goto LAB_0c1757ee;
            uVar19 = 1;
            iVar21 = 0;
            while( true ) {
              lVar30 = CONCAT44(iVar13,uVar14);
              puVar17 = (undefined4 *)((int)puStack_74 + iVar21 + (uint)CARRY4(uVar19,uStack_60));
              uVar3 = uVar19 + uStack_60;
              if ((int)((iVar21 - iStack_44) - (uint)(uVar19 < uStack_48)) < 0 ==
                  (SBORROW4(iVar21,iStack_44) !=
                  SBORROW4(iVar21 - iStack_44,(uint)(uVar19 < uStack_48)))) break;
              uVar23 = func_0x0c1550e8(param_1,iVar13,uVar10,iVar18,uVar19,iVar21);
              uVar20 = (undefined4)((ulonglong)uVar23 >> 0x20);
              uVar23 = func_0x0c156776(param_1,uVar20,(int)uVar23,uVar20);
              iVar13 = (int)((ulonglong)uVar23 >> 0x20);
              lVar30 = CONCAT44(iVar13,uVar10);
              if (iVar13 == 6) goto LAB_0c1757ee;
              uVar23 = func_0x0c441bc0(param_1,iVar13,uVar6,uVar8,uVar19 + uStack_60,puVar17,uVar23)
              ;
              lVar30 = CONCAT44((int)((ulonglong)uVar23 >> 0x20),uVar10);
              if ((int)uVar23 < 0) goto LAB_0c1757ee;
              bVar22 = 0xfffffffe < uVar19;
              uVar19 = uVar19 + 1;
              iVar21 = iVar21 + (uint)bVar22;
              iVar13 = iVar12;
              puVar31 = puVar17;
              lVar2 = lVar1;
              if ((int)puStack_74 + iVar21 + (uint)CARRY4(uVar19,uStack_60) == 0 &&
                  iVar12 == uVar19 + uStack_60) goto LAB_0c17594a;
            }
          }
          uStack_60 = uVar3;
          puStack_74 = puVar17;
          uVar19 = uVar14;
        } while ((uint)lVar30 < uVar16);
      }
      iVar18 = (int)((ulonglong)lVar28 >> 0x20);
      uVar15 = (undefined4)lVar28;
      if (uVar16 <= uVar14) {
        uVar14 = uVar16;
      }
      uVar23 = func_0x0c14ef0c(param_1,iVar4,uVar14);
      iVar9 = (int)((ulonglong)uVar23 >> 0x20);
      lVar30 = CONCAT44(iVar9,uVar15);
      if (iVar9 != 6) {
        uVar23 = func_0x0c441bc0(param_1,iVar9,uVar6,uVar8,uStack_60,puStack_74,uVar23);
        uVar6 = (undefined4)((ulonglong)uVar23 >> 0x20);
        lVar30 = CONCAT44(uVar6,uVar15);
        lVar2 = CONCAT44(uVar6,uVar15);
        if (-1 < (int)uVar23) goto LAB_0c17594a;
      }
    }
  }
LAB_0c1757ee:
  func_0x0c14c0d0(param_1,(int)((ulonglong)lVar30 >> 0x20),(int)uVar27,
                  (int)((ulonglong)uVar27 >> 0x20));
  uVar27 = 0x600000000;
  lVar2 = CONCAT44(extraout_r1_00,(int)lVar30);
LAB_0c17594a:
  uStack_5c = (undefined4)((ulonglong)uVar26 >> 0x20);
  uStack_64 = (undefined4)uVar26;
  uStack_68 = (undefined4)((ulonglong)uVar25 >> 0x20);
  uStack_70 = (undefined4)uVar25;
  uStack_7c = (undefined4)((ulonglong)uVar24 >> 0x20);
  func_0x0c14c0d0(param_1,(int)((ulonglong)lVar2 >> 0x20),iVar4,puVar7);
  func_0x0c14c0d0(param_1,extraout_r1_01,(int)uVar24,uStack_7c);
  func_0x0c14c0d0(param_1,extraout_r1_02,uStack_64,uStack_5c);
  func_0x0c14c0d0(param_1,extraout_r1_03,uStack_70,uStack_68);
  func_0x0c14c0d0(param_1,extraout_r1_04,(int)lVar2,iVar18);
  return uVar27;
}



// FUN_0c04bca0 @ 0xc04bca0  (thumb)

void FUN_0c04bca0(uint param_1,float *param_2,float *param_3,float *param_4,float *param_5,
                 char param_6)

{
  undefined8 uVar1;
  uint uVar2;
  float *pfVar3;
  float fVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint uVar12;
  float *pfVar13;
  int iVar14;
  uint uVar15;
  float *pfVar16;
  float *pfVar17;
  uint uVar18;
  float *pfVar19;
  float *pfVar20;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uStack_b8;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined4 uStack_88;
  undefined4 uStack_84;
  int iStack_7c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  float *pfStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (((param_2 == (float *)0x0) || (param_4 == (float *)0x0)) || (param_5 == (float *)0x0)) {
    func_0x0c04cce4(3,0x2cc00fe8);
  }
  else {
    if ((param_1 == 0) || ((param_1 - 1 & param_1) != 0)) {
      func_0x0c04cce4(3,0x2cc01004);
      return;
    }
    if (param_6 == '\0') {
      uStack_a0 = 0xbca1a62633145c07;
      uStack_98 = 0x3cb1a62633145c07;
      uStack_b8 = 0x401921fb54442d18;
    }
    else {
      uStack_a0 = 0x3ca1a62633145c07;
      uStack_98 = 0xbcb1a62633145c07;
      uStack_b8 = 0xc01921fb54442d18;
    }
    if ((param_1 & 1) == 0) {
      uVar15 = 0;
      do {
        uVar15 = uVar15 + 1;
      } while ((1 << (uVar15 & 0xff) & param_1) == 0);
    }
    else {
      uVar15 = 0;
    }
    uVar18 = 0;
    pfVar20 = param_3;
    do {
      while( true ) {
        pfVar3 = param_5;
        pfVar13 = param_4;
        if (uVar15 != 0) {
          uVar12 = 0;
          uVar2 = 0;
          uVar6 = uVar18;
          do {
            uVar12 = uVar12 + 1;
            uVar2 = uVar6 & 1 | uVar2 << 1;
            uVar6 = uVar6 >> 1;
          } while (uVar12 != uVar15);
          pfVar3 = param_5 + uVar2;
          pfVar13 = param_4 + uVar2;
        }
        *pfVar13 = *param_2;
        if (param_3 != (float *)0x0) break;
        uVar18 = uVar18 + 1;
        *pfVar3 = 0.0;
        pfVar20 = pfVar20 + 1;
        param_2 = param_2 + 1;
        if (param_1 == uVar18) goto LAB_0c04bd5a;
      }
      uVar18 = uVar18 + 1;
      *pfVar3 = *pfVar20;
      param_2 = param_2 + 1;
      pfVar20 = pfVar20 + 1;
    } while (param_1 != uVar18);
LAB_0c04bd5a:
    if (param_1 != 1) {
      uStack_88 = 0;
      uStack_84 = 0xbff00000;
      uStack_a8 = 0x3ff0000000000000;
      iStack_7c = 2;
      iVar14 = 1;
      while( true ) {
        uVar21 = func_0x0c04ceac(uStack_88,uStack_84,uStack_88,uStack_84);
        uVar7 = (undefined4)((ulonglong)uVar21 >> 0x20);
        if (iVar14 != 0) {
          uVar15 = 0;
          pfVar20 = param_5 + iVar14;
          pfVar3 = param_4 + iVar14 * 2;
          do {
            uStack_50 = uStack_a0;
            uStack_38 = (undefined4)uStack_98;
            uStack_34 = (undefined4)((ulonglong)uStack_98 >> 0x20);
            pfVar13 = param_4 + uVar15;
            pfVar16 = pfVar3 + -iVar14;
            pfVar19 = pfVar20 + -iVar14;
            pfStack_3c = pfVar20;
            uVar22 = CONCAT44(uStack_84,uStack_88);
            uVar23 = uStack_a8;
            do {
              uVar1 = uVar22;
              uStack_54 = (undefined4)((ulonglong)uVar1 >> 0x20);
              uStack_58 = (undefined4)uVar1;
              uVar22 = func_0x0c04d084((int)uVar21,uVar7,uStack_58,uStack_54);
              uVar22 = func_0x0c04cd2c((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uVar23,
                                       (int)((ulonglong)uVar23 >> 0x20));
              uVar5 = (undefined4)((ulonglong)uVar22 >> 0x20);
              uVar23 = func_0x0c04d084((int)uVar21,uVar7,(undefined4)uStack_50,uStack_50._4_4_);
              uVar23 = func_0x0c04cd2c((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),uStack_38,
                                       uStack_34);
              uVar8 = (undefined4)((ulonglong)uVar23 >> 0x20);
              uVar24 = func_0x0c04d07c(*pfVar16);
              uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
              uVar25 = func_0x0c04d07c(*pfStack_3c);
              uVar10 = (undefined4)((ulonglong)uVar25 >> 0x20);
              uVar26 = func_0x0c04d084((int)uVar22,uVar5,(int)uVar24,uVar9);
              uVar27 = func_0x0c04d084((int)uVar23,uVar8,(int)uVar25,uVar10);
              uVar26 = func_0x0c04cd2c((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),(int)uVar27,
                                       (int)((ulonglong)uVar27 >> 0x20));
              uVar11 = (undefined4)((ulonglong)uVar26 >> 0x20);
              uVar25 = func_0x0c04d084((int)uVar22,uVar5,(int)uVar25,uVar10);
              uVar24 = func_0x0c04d084((int)uVar23,uVar8,(int)uVar24,uVar9);
              uVar24 = func_0x0c04ceac((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),(int)uVar24,
                                       (int)((ulonglong)uVar24 >> 0x20));
              uVar5 = (undefined4)((ulonglong)uVar24 >> 0x20);
              uVar25 = func_0x0c04d07c(*pfVar13);
              func_0x0c04cd2c((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),(int)uVar26,uVar11);
              fVar4 = (float)func_0x0c04cd4c();
              pfVar17 = pfVar16 + 1;
              *pfVar16 = fVar4;
              uVar25 = func_0x0c04d07c(*pfVar19);
              func_0x0c04cd2c((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),(int)uVar24,uVar5);
              fVar4 = (float)func_0x0c04cd4c();
              *pfStack_3c = fVar4;
              fVar4 = (float)func_0x0c04cd4c((int)uVar26,uVar11);
              *pfVar13 = *pfVar13 + fVar4;
              fVar4 = (float)func_0x0c04cd4c((int)uVar24,uVar5);
              *pfVar19 = *pfVar19 + fVar4;
              pfVar13 = pfVar13 + 1;
              pfVar16 = pfVar17;
              pfVar19 = pfVar19 + 1;
              uStack_38 = (undefined4)uStack_50;
              uStack_34 = uStack_50._4_4_;
              uStack_50 = uVar23;
              pfStack_3c = pfStack_3c + 1;
              uVar23 = uVar1;
            } while (pfVar3 != pfVar17);
            pfVar20 = pfVar20 + iStack_7c;
            uVar15 = uVar15 + iStack_7c;
            pfVar3 = pfVar3 + iStack_7c;
          } while (uVar15 < param_1);
        }
        if (param_1 < (uint)(iStack_7c << 1)) break;
        uVar21 = func_0x0c04cdd4(iStack_7c << 1);
        uVar21 = func_0x0c04d034((undefined4)uStack_b8,uStack_b8._4_4_,(int)uVar21,
                                 (int)((ulonglong)uVar21 >> 0x20));
        uVar7 = (undefined4)uVar21;
        uVar5 = func_0x0c04d084(uVar7,(int)((ulonglong)uVar21 >> 0x20),0,0xc0000000);
        uStack_98 = func_0x0c04d054(uVar5);
        uStack_a0 = func_0x0c04d054(uVar7);
        uStack_a8 = func_0x0c04cbc4(uVar5);
        func_0x0c04cbc4(uVar7);
        iVar14 = iStack_7c;
        iStack_7c = iStack_7c << 1;
        uStack_88 = extraout_s0;
        uStack_84 = extraout_s1;
      }
    }
    if (param_6 != '\0') {
      pfVar20 = param_4 + param_1;
      do {
        *param_4 = *param_4 / (float)(longlong)(int)param_1;
        param_4 = param_4 + 1;
        *param_5 = *param_5 / (float)(longlong)(int)param_1;
        param_5 = param_5 + 1;
      } while (pfVar20 != param_4);
      return;
    }
  }
  return;
}



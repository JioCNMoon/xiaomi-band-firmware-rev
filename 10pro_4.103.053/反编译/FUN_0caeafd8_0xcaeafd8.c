// FUN_0caeafd8 @ 0xcaeafd8  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0caeb182 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

int FUN_0caeafd8(int param_1,int param_2,float *param_3,int param_4,undefined2 *param_5,
                undefined4 *param_6,undefined4 *param_7)

{
  char cVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  undefined4 uVar5;
  float fVar6;
  undefined1 uVar7;
  undefined4 uVar8;
  float *pfVar9;
  float *pfVar10;
  undefined1 uVar11;
  uint uVar12;
  int iVar13;
  float *pfVar14;
  float *pfVar15;
  char cVar16;
  undefined4 uVar17;
  undefined4 *puVar18;
  undefined8 *puVar19;
  byte bVar20;
  bool bVar21;
  byte bVar22;
  uint in_fpscr;
  uint uVar23;
  uint uVar24;
  float extraout_s0;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined4 in_s8;
  undefined4 in_s9;
  undefined4 in_s10;
  undefined4 in_s11;
  float fVar27;
  float fVar28;
  undefined4 extraout_s13;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float extraout_s15;
  float fVar33;
  float fVar34;
  undefined4 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  uint uStack_468;
  float *pfStack_464;
  float *pfStack_460;
  undefined4 uStack_45c;
  undefined4 uStack_458;
  undefined4 uStack_454;
  undefined4 uStack_450;
  undefined4 uStack_44c;
  float *pfStack_118;
  undefined8 uStack_110;
  uint uStack_108;
  int iStack_104;
  int iStack_100;
  int iStack_fc;
  int iStack_f8;
  int iStack_f4;
  undefined8 uStack_f0;
  float *pfStack_e8;
  undefined8 *puStack_e4;
  int iStack_e0;
  undefined4 uStack_dc;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  undefined4 uStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  undefined4 uStack_ac;
  float fStack_a8;
  undefined4 uStack_a4;
  float fStack_a0;
  undefined4 uStack_9c;
  float fStack_98;
  undefined4 uStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  int iStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  
  iVar3 = iRam2013f26c;
  fVar34 = (float)in_d3;
  uStack_dc = (undefined4)((ulonglong)in_d3 >> 0x20);
  iStack_fc = param_1;
  iStack_f8 = param_2;
  iStack_f4 = param_4;
  pfStack_e8 = param_3;
  if (param_1 == 0) {
    uVar8 = 0x659;
LAB_0caeb01a:
    FUN_0caed17c(2,0xffffffff,uVar8);
    return -1;
  }
  if (param_2 == 0) {
    uVar8 = 0x65a;
    goto LAB_0caeb01a;
  }
  if (param_3 == (float *)0x0) {
    uVar8 = 0x65b;
    goto LAB_0caeb01a;
  }
  if (param_4 == 0) {
    uVar8 = 0x65c;
    goto LAB_0caeb01a;
  }
  if (param_5 == (undefined2 *)0x0) {
    uVar8 = 0x65d;
    goto LAB_0caeb01a;
  }
  if (param_6 == (undefined4 *)0x0) {
    uVar8 = 0x65e;
    goto LAB_0caeb01a;
  }
  if (param_7 == (undefined4 *)0x0) {
    uVar8 = 0x65f;
    goto LAB_0caeb01a;
  }
  iVar2 = FUN_0ca9d8f0(*(undefined4 *)(iRam2013f26c + 0xe0),*(undefined4 *)(iRam2013f26c + 0xe4),0,
                       0xc0568000);
  if (iVar2 != 0) {
    *(undefined8 *)(iVar3 + 0xd8) = in_d1;
    *(undefined8 *)(iVar3 + 0xe0) = in_d2;
  }
  *(ulonglong *)(iVar3 + 0xe8) = CONCAT44(in_s9,in_s8);
  *(ulonglong *)(iVar3 + 0xf0) = CONCAT44(in_s11,in_s10);
  uVar25 = FUN_0c561550((int)*(undefined8 *)(iVar3 + 0x38));
  iVar3 = FUN_0ca9d8f0((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),0xa0000000,0x3eb0c6f7);
  if (iVar3 == 0) {
LAB_0caeb0b4:
    uVar8 = FUN_0ca9d0a0(*(undefined4 *)(iRam2013f26c + 0x30),*(undefined4 *)(iRam2013f26c + 0x34),0
                         ,0x40590000);
    uVar25 = FUN_0c561550(uVar8);
    iVar3 = FUN_0ca9d8f0((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),0xa0000000,0x3eb0c6f7);
    if (iVar3 != 0) goto LAB_0caeb1ae;
LAB_0caeb0dc:
    uVar25 = FUN_0c561550((int)*(undefined8 *)(iRam2013f26c + 0x100));
    iVar3 = FUN_0ca9d8f0((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),0xa0000000,0x3eb0c6f7);
    if (iVar3 == 0) {
LAB_0caeb0f8:
      uVar8 = FUN_0ca9d0a0(*(undefined4 *)(iRam2013f26c + 0xf8),*(undefined4 *)(iRam2013f26c + 0xfc)
                           ,0,0x40590000);
      uVar25 = FUN_0c561550(uVar8);
      iVar3 = FUN_0ca9d8f0((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),0xa0000000,0x3eb0c6f7);
      if (iVar3 != 0) goto LAB_0caeb212;
    }
    else {
      uVar25 = FUN_0c561550((int)*(undefined8 *)(iRam2013f26c + 0xf8));
      iVar3 = FUN_0ca9d8f0((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),0xa0000000,0x3eb0c6f7);
      if (iVar3 == 0) goto LAB_0caeb0f8;
LAB_0caeb212:
      iVar3 = iRam2013f26c;
      *(undefined1 *)(iRam2013f26c + 0x5fd) = 1;
      *(undefined8 *)(iVar3 + 0x100) = in_d1;
      *(undefined8 *)(iVar3 + 0xf8) = in_d2;
      *(undefined1 *)(iVar3 + 0x464) = 0;
    }
    uVar25 = FUN_0c561550((int)*(undefined8 *)(iRam2013f26c + 0x110));
    iVar3 = FUN_0ca9d8f0((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),0xa0000000,0x3eb0c6f7);
    if (iVar3 == 0) {
LAB_0caeb13c:
      uVar8 = FUN_0ca9d0a0(*(undefined4 *)(iRam2013f26c + 0x108),
                           *(undefined4 *)(iRam2013f26c + 0x10c),0,0x40590000);
      uVar25 = FUN_0c561550(uVar8);
      iVar3 = FUN_0ca9d8f0((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),0xa0000000,0x3eb0c6f7);
      if (iVar3 != 0) goto LAB_0caeb248;
    }
    else {
      uVar25 = FUN_0c561550((int)*(undefined8 *)(iRam2013f26c + 0x108));
      iVar3 = FUN_0ca9d8f0((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),0xa0000000,0x3eb0c6f7);
      if (iVar3 == 0) goto LAB_0caeb13c;
LAB_0caeb248:
      iVar3 = iRam2013f26c;
      *(undefined8 *)(iRam2013f26c + 0x110) = in_d1;
      *(undefined8 *)(iVar3 + 0x108) = in_d2;
    }
    iVar3 = FUN_0caed6d0((int)*(undefined8 *)(iRam2013f26c + 0x110),
                         (int)((ulonglong)*(undefined8 *)(iRam2013f26c + 0x110) >> 0x20),
                         (int)*(undefined8 *)(iRam2013f26c + 0x108),&fStack_b0,&fStack_a8);
    uVar8 = uStack_ac;
    fVar4 = fStack_b0;
    iVar2 = iRam2013f26c;
    if (iVar3 == 0) {
      iVar3 = FUN_0ca9d92c(fStack_b0,uStack_ac,0,0x40490000);
      if (((iVar3 != 0) && (iVar2 != 0)) && (*(char *)(iVar2 + 0x618) == '\0')) {
        *(undefined4 *)(iVar2 + 0x38) = 0;
        *(undefined4 *)(iVar2 + 0x3c) = 0;
        *(undefined4 *)(iVar2 + 0x30) = 0;
        *(undefined4 *)(iVar2 + 0x34) = 0;
        *(undefined4 *)(iVar2 + 0x110) = 0;
        *(undefined4 *)(iVar2 + 0x114) = 0;
        *(undefined4 *)(iVar2 + 0x108) = 0;
        *(undefined4 *)(iVar2 + 0x10c) = 0;
        *(undefined2 *)(iVar2 + 0x464) = 0;
      }
      if ((*(char *)(iVar2 + 0x28) != '\0') && (*(char *)(iVar2 + 0x618) != '\0')) {
        *(undefined1 *)(iVar2 + 0x618) = 5;
      }
      fVar30 = *(float *)(iVar2 + 0x614);
      uVar12 = in_fpscr & 0xfffffff | (uint)(fVar30 < 1.5) << 0x1f | (uint)(fVar30 == 1.5) << 0x1e;
      uVar23 = uVar12 | (uint)NAN(fVar30) << 0x1c;
      bVar22 = (byte)(uVar12 >> 0x18);
      uVar25 = in_d2;
      if (!(bool)(bVar22 >> 6 & 1) && bVar22 >> 7 == ((byte)(uVar23 >> 0x1c) & 1)) {
        uVar36 = FUN_0ca9d35c(*(float *)(iVar2 + 0x24) / 30.0);
        iVar3 = FUN_0ca9d92c(fVar4,uVar8,(int)uVar36,(int)((ulonglong)uVar36 >> 0x20));
        if ((((iVar3 != 0) ||
             ((iVar3 = FUN_0ca9d92c(fVar4,uVar8,0,0x40240000), iVar3 != 0 &&
              (*(char *)(iVar2 + 0x464) < '\0')))) && (*(char *)(iVar2 + 0x5fd) != '\0')) &&
           (*(byte *)(iVar2 + 0x618) < 5)) {
          uVar36 = *(undefined8 *)(iVar2 + 0xf8);
          if (*(char *)(iVar2 + 0x464) < '\x1e') {
            *(char *)(iVar2 + 0x464) = *(char *)(iVar2 + 0x464) + '\x01';
          }
          uVar26 = *(undefined8 *)(iVar2 + 0x100);
          FUN_0caed990((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),(int)uVar36,&fStack_c8,
                       &fStack_c4);
          iVar2 = iRam2013f26c;
          uVar12 = (uint)*(byte *)(iRam2013f26c + 0x464);
          while (uVar12 = (uint)(char)((char)uVar12 + -1), uVar12 != 0) {
            iVar3 = iVar2 + uVar12 * 4;
            *(undefined4 *)(iVar3 + 0x118) = *(undefined4 *)(iVar3 + 0x114);
            *(undefined4 *)(iVar3 + 400) = *(undefined4 *)(iVar3 + 0x18c);
            *(undefined4 *)(iVar3 + 0x208) = *(undefined4 *)(iVar3 + 0x204);
            *(undefined4 *)(iVar3 + 0x280) = *(undefined4 *)(iVar3 + 0x27c);
            *(undefined4 *)(iVar3 + 0x2f8) = *(undefined4 *)(iVar3 + 0x2f4);
          }
          fVar4 = (float)FUN_0ca9d9fc(fStack_b0,uStack_ac);
          pfVar9 = (float *)(iVar2 + 0x460);
          fVar30 = fVar4 + *pfVar9;
          uVar23 = uVar23 & 0xfffffff | (uint)(fVar30 < 50.0) << 0x1f |
                   (uint)(fVar30 == 50.0) << 0x1e;
          uVar12 = uVar23 | (uint)NAN(fVar30) << 0x1c;
          bVar22 = (byte)(uVar23 >> 0x18);
          *pfVar9 = fVar30;
          if (!(bool)(bVar22 >> 6 & 1) && bVar22 >> 7 == ((byte)(uVar12 >> 0x1c) & 1)) {
            if (*(char *)(iVar2 + 0x465) < '\x14') {
              *(char *)(iVar2 + 0x465) = *(char *)(iVar2 + 0x465) + '\x01';
            }
            *pfVar9 = 0.0;
            uVar23 = (uint)*(byte *)(iVar2 + 0x465);
            while (uVar23 = (uint)(char)((char)uVar23 + -1), uVar23 != 0) {
              iVar3 = iVar2 + uVar23 * 4;
              *(undefined4 *)(iVar3 + 0x370) = *(undefined4 *)(iVar3 + 0x36c);
              *(undefined4 *)(iVar3 + 0x3c0) = *(undefined4 *)(iVar3 + 0x3bc);
              *(undefined4 *)(iVar3 + 0x410) = *(undefined4 *)(iVar3 + 0x40c);
            }
            *(float *)(iVar2 + 0x370) = fStack_c8;
            *(float *)(iVar2 + 0x3c0) = fStack_c4;
            *(float *)(iVar2 + 0x410) = fVar34;
          }
          *(float *)(iVar2 + 0x118) = fStack_c8;
          *(float *)(iVar2 + 0x208) = fVar4;
          *(float *)(iVar2 + 400) = fStack_c4;
          uVar8 = FUN_0ca9d9fc(fStack_a8,uStack_a4);
          *(float *)(iVar2 + 0x2f8) = fVar34;
          *(undefined4 *)(iVar2 + 0x280) = uVar8;
          fVar4 = fVar4 + *(float *)(iVar2 + 0x5f8);
          iVar3 = (uint)(0.0 < fVar4 / 100.0) * (int)(fVar4 / 100.0);
          *(float *)(iVar2 + 0x5f8) = fVar4;
          uStack_110 = CONCAT44(uStack_110._4_4_,iVar3);
          uVar37 = uStack_110;
          uStack_110._0_1_ = (byte)iVar3;
          if (((*(byte *)(iVar2 + 0x660) < (byte)uStack_110) && (*(char *)(iVar2 + 0x659) == '\0'))
             && (uVar23 = uVar12 & 0xfffffff | (uint)(fVar4 < 200.0) << 0x1f |
                          (uint)(fVar4 == 200.0) << 0x1e, uVar12 = uVar23 | (uint)NAN(fVar4) << 0x1c
                , bVar22 = (byte)(uVar23 >> 0x18),
                !(bool)(bVar22 >> 6 & 1) && bVar22 >> 7 == ((byte)(uVar12 >> 0x1c) & 1))) {
            *(byte *)(iVar2 + 0x660) = (byte)uStack_110;
            uStack_110 = uVar37;
            iVar3 = FUN_0caea758();
            uVar37 = uStack_110;
            if (iVar3 != 0) {
              uVar8 = 0x562;
              goto LAB_0caeb1de;
            }
          }
          uStack_110 = uVar37;
          iVar3 = iRam2013f26c;
          if (*(char *)(iRam2013f26c + 0x464) < '\x1e') {
            if ('\x18' < *(char *)(iRam2013f26c + 0x464)) {
              fVar4 = *(float *)(iRam2013f26c + 0x5f8);
              uVar23 = uVar12 & 0xfffffff | (uint)(fVar4 < 400.0) << 0x1f |
                       (uint)(fVar4 == 400.0) << 0x1e;
              uVar12 = uVar23 | (uint)NAN(fVar4) << 0x1c;
              bVar22 = (byte)(uVar23 >> 0x18);
              if (!(bool)(bVar22 >> 6 & 1) && bVar22 >> 7 == ((byte)(uVar12 >> 0x1c) & 1))
              goto LAB_0caeb4a8;
            }
          }
          else {
LAB_0caeb4a8:
            if (*(byte *)(iRam2013f26c + 0x618) < 5) {
              uVar37 = 0x40f86a0000000000;
              iStack_e0 = iVar2 + 0x508;
              *(undefined4 *)(iRam2013f26c + 0x578) = 0;
              *(undefined4 *)(iVar3 + 0x57c) = 0;
              fVar4 = 0.0;
              cVar16 = '\0';
              *(undefined1 *)(iVar2 + 0x544) = 0;
              *(undefined1 *)(iVar3 + 0x4a4) = 0;
              *(undefined1 *)(iVar3 + 0x4f4) = 0;
              iStack_104 = 0;
              iStack_100 = 0;
              uStack_108 = *(byte *)(iVar3 + 0x464) - 1 & 0xff;
              pfVar9 = (float *)(iVar2 + (uStack_108 + 0x82) * 4);
              while( true ) {
                iVar13 = iRam2013f26c;
                if (uStack_108 == 0) break;
                fVar30 = pfVar9[0x1d] - pfVar9[0x1e];
                uVar23 = uVar12 & 0xfffffff | (uint)(fVar30 < 180.0) << 0x1f |
                         (uint)(fVar30 == 180.0) << 0x1e;
                uVar24 = uVar23 | (uint)NAN(fVar30) << 0x1c;
                bVar22 = (byte)(uVar23 >> 0x18);
                if ((bool)(bVar22 >> 6 & 1) || bVar22 >> 7 != ((byte)(uVar24 >> 0x1c) & 1)) {
                  uVar24 = uVar12 & 0xfffffff | (uint)(fVar30 < -180.0) << 0x1f |
                           (uint)(fVar30 == -180.0) << 0x1e | (uint)(-180.0 <= fVar30) << 0x1d;
                  if ((int)uVar24 < 0) {
                    fVar30 = fVar30 + 360.0;
                  }
                }
                else {
                  fVar30 = fVar30 - 360.0;
                }
                FUN_0c56156c(fVar30 / pfVar9[-1]);
                extraout_s0 = (float)uVar26;
                fVar6 = *(float *)(iVar2 + 0x530) - pfVar9[0x1d];
                uVar12 = uVar24 & 0xfffffff | (uint)(fVar6 < 180.0) << 0x1f |
                         (uint)(fVar6 == 180.0) << 0x1e;
                uVar23 = uVar12 | (uint)NAN(fVar6) << 0x1c;
                bVar22 = (byte)(uVar12 >> 0x18);
                if ((bool)(bVar22 >> 6 & 1) || bVar22 >> 7 != ((byte)(uVar23 >> 0x1c) & 1)) {
                  uVar23 = uVar24 & 0xfffffff;
                }
                FUN_0c56156c(extraout_s0);
                iVar13 = iRam2013f26c;
                fVar4 = fVar4 + fVar30;
                fVar30 = 80.96 / *(float *)(iRam2013f26c + 0x20);
                uVar23 = uVar23 & 0xfffffff;
                if (extraout_s0 == fVar30 ||
                    extraout_s0 < fVar30 != (NAN(extraout_s0) || NAN(fVar30))) {
                  cVar16 = cVar16 + '\x01';
                  if (cVar16 < '\x02') goto LAB_0caeb648;
                  iStack_104 = 0;
                }
                else {
                  cVar16 = '\0';
                  iStack_104 = (int)(char)((char)iStack_104 + '\x01');
LAB_0caeb648:
                  if (2 < iStack_104) {
                    iStack_100 = 1;
                  }
                }
                uVar12 = uVar23 | (uint)(extraout_s0 < 0.75) << 0x1f |
                         (uint)(extraout_s0 == 0.75) << 0x1e | (uint)(0.75 <= extraout_s0) << 0x1d;
                if (((int)uVar12 < 0) ||
                   ((uVar12 = uVar23 | (uint)(extraout_s0 < 1.0) << 0x1f |
                              (uint)(extraout_s0 == 1.0) << 0x1e |
                              (uint)(1.0 <= extraout_s0) << 0x1d, (int)uVar12 < 0 &&
                    (uVar12 = uVar23 | (uint)(extraout_s0 < 10.0) << 0x1f |
                              (uint)(extraout_s0 == 10.0) << 0x1e |
                              (uint)(10.0 <= extraout_s0) << 0x1d, (int)uVar12 < 0)))) {
                  cVar1 = *(char *)(iVar2 + 0x544);
                  if (4 < cVar1) goto LAB_0caeb6fa;
                  *(char *)(iVar2 + 0x544) = cVar1 + '\x01';
                  iVar3 = iVar2 + cVar1 * 4;
                  iVar13 = iVar13 + uStack_108 * 4;
                  *(undefined4 *)(iVar3 + 0x508) = *(undefined4 *)(iVar13 + 0x118);
                  *(undefined4 *)(iVar3 + 0x51c) = *(undefined4 *)(iVar13 + 400);
                  *(undefined4 *)(iVar3 + 0x530) = *(undefined4 *)(iVar13 + 0x280);
                }
                else {
                  if ('\x02' < *(char *)(iVar2 + 0x544)) {
LAB_0caeb6fa:
                    if (*(char *)(iRam2013f26c + 0x4a4) == '\0') {
                      func_0x0cbbb388(iRam2013f26c + 0x468,iVar2 + 0x508,0x50);
                      iStack_100 = 0;
                    }
                    else if ((*(char *)(iRam2013f26c + 0x4f4) == '\0') && (iStack_100 != 0)) {
                      iVar3 = FUN_0cae99c8(iRam2013f26c + 0x468);
                      if (iVar3 != 0) {
                        uVar8 = 0x596;
                        goto LAB_0caeb1de;
                      }
                      iVar3 = FUN_0cae99c8(iStack_e0);
                      if (iVar3 != 0) {
                        uVar8 = 0x598;
                        goto LAB_0caeb1de;
                      }
                      uVar36 = *(undefined8 *)(iVar2 + 0x548);
                      uVar26 = *(undefined8 *)(iVar13 + 0x4a8);
                      uStack_110 = FUN_0caea0a8((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),
                                                (int)uVar36);
                      uVar26 = FUN_0c561550();
                      iVar3 = FUN_0ca9d8f0((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),0x80000000,
                                           0x3ee4f8b5);
                      if (iVar3 == 0) {
                        FUN_0ca9d09c(*(undefined4 *)(iRam2013f26c + 0x4b0),
                                     *(undefined4 *)(iRam2013f26c + 0x4b4),
                                     *(undefined4 *)(iVar2 + 0x550),*(undefined4 *)(iVar2 + 0x554));
                        uVar8 = FUN_0ca9d9fc();
                        FUN_0c56156c(uVar8);
                        uStack_f0 = FUN_0ca9d35c((int)uVar26);
                        uVar26 = FUN_0ca9d40c((undefined4)uStack_110,uStack_110._4_4_);
                        uVar8 = FUN_0ca9d0a0((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),0,
                                             0x3ff00000);
                        uVar26 = FUN_0c561530(uVar8);
                        norflash_calib_magic_word_valid_4
                                  ((undefined4)uStack_f0,uStack_f0._4_4_,(int)uVar26,
                                   (int)((ulonglong)uVar26 >> 0x20));
                        FUN_0ca9d9fc();
                      }
                      else {
                        FUN_0ca9d09c(*(undefined4 *)(iRam2013f26c + 0x4b0),
                                     *(undefined4 *)(iRam2013f26c + 0x4b4),
                                     *(undefined4 *)(iVar2 + 0x550),*(undefined4 *)(iVar2 + 0x554));
                        uVar8 = FUN_0ca9d9fc();
                        FUN_0c56156c(uVar8);
                      }
                      iVar3 = iRam2013f26c;
                      fVar30 = (float)uVar26;
                      fVar6 = *(float *)(iRam2013f26c + 0x20) * 0.5;
                      uVar23 = uVar12 & 0xfffffff | (uint)(fVar6 < fVar30) << 0x1f |
                               (uint)(fVar6 == fVar30) << 0x1e | (uint)(fVar30 <= fVar6) << 0x1d;
                      if ((int)uVar23 < 0) {
                        func_0x0cbbb388(iRam2013f26c + 0x4b8,iVar2 + 0x508,0x50);
                        uVar26 = *(undefined8 *)(iVar3 + 0x4a8);
                        uVar37 = *(undefined8 *)(iVar3 + 0x4f8);
                        fVar30 = (float)uVar26;
                        FUN_0caea018(fVar30);
                        FUN_0caea018((int)uVar37);
                        FUN_0c56156c(fVar30 - fVar30);
                        iVar3 = iRam2013f26c;
                        if (fVar30 != 90.0 && fVar30 < 90.0 == NAN(fVar30)) {
                          fVar30 = 180.0 - fVar30;
                        }
                        uVar12 = uVar23 & 0xfffffff | (uint)(fVar30 < 30.0) << 0x1f |
                                 (uint)(fVar30 == 30.0) << 0x1e | (uint)(30.0 <= fVar30) << 0x1d;
                        if ((int)uVar12 < 0) {
                          uVar36 = *(undefined8 *)(iRam2013f26c + 0x4f8);
                          uVar26 = FUN_0caea0a8((int)*(undefined8 *)(iRam2013f26c + 0x4a8),
                                                (int)((ulonglong)
                                                      *(undefined8 *)(iRam2013f26c + 0x4a8) >> 0x20)
                                                ,(int)uVar36);
                          *(undefined8 *)(iVar3 + 0x568) = uVar26;
                          iVar3 = iRam2013f26c;
                          puStack_e4 = (undefined8 *)(iRam2013f26c + 0x570);
                          uVar8 = FUN_0ca9d9fc(*(undefined4 *)(iRam2013f26c + 0x568),
                                               *(undefined4 *)(iRam2013f26c + 0x56c));
                          uStack_468 = *(uint *)(iVar3 + 0x498);
                          pfStack_464 = *(float **)(iVar3 + 0x49c);
                          pfStack_460 = *(float **)(iVar3 + 0x4a0);
                          uStack_45c = *(undefined4 *)(iVar3 + 0x4a4);
                          uStack_458 = *(undefined4 *)(iVar3 + 0x4a8);
                          uStack_454 = *(undefined4 *)(iVar3 + 0x4ac);
                          uStack_450 = *(undefined4 *)(iVar3 + 0x4b0);
                          uStack_44c = *(undefined4 *)(iVar3 + 0x4b4);
                          uStack_f0 = FUN_0caeaf28(uVar8,*(undefined4 *)(iVar3 + 0x468),
                                                   *(undefined4 *)(iVar3 + 0x46c),
                                                   *(undefined4 *)(iVar3 + 0x470),
                                                   *(undefined4 *)(iVar3 + 0x474));
                          uStack_468 = *(uint *)(iVar3 + 0x4e8);
                          pfStack_464 = *(float **)(iVar3 + 0x4ec);
                          pfStack_460 = *(float **)(iVar3 + 0x4f0);
                          uStack_45c = *(undefined4 *)(iVar3 + 0x4f4);
                          uStack_458 = *(undefined4 *)(iVar3 + 0x4f8);
                          uStack_454 = *(undefined4 *)(iVar3 + 0x4fc);
                          uStack_450 = *(undefined4 *)(iVar3 + 0x500);
                          uStack_44c = *(undefined4 *)(iVar3 + 0x504);
                          uVar26 = FUN_0caeaf28(uVar8,*(undefined4 *)(iVar3 + 0x4b8),
                                                *(undefined4 *)(iVar3 + 0x4bc),
                                                *(undefined4 *)(iVar3 + 0x4c0),
                                                *(undefined4 *)(iVar3 + 0x4c4));
                          uVar8 = (undefined4)((ulonglong)uVar26 >> 0x20);
                          uVar37 = FUN_0ca9d0a0((undefined4)uStack_f0,uStack_f0._4_4_,(int)uVar26,
                                                uVar8);
                          uVar37 = FUN_0ca9d40c((int)uVar37,(int)((ulonglong)uVar37 >> 0x20),0,
                                                0x3fe00000);
                          *puStack_e4 = uVar37;
                          uVar8 = FUN_0ca9d09c((undefined4)uStack_f0,uStack_f0._4_4_,(int)uVar26,
                                               uVar8);
                          uStack_f0 = FUN_0c561550(uVar8);
                          uVar26 = FUN_0ca9d40c((undefined4)uStack_110,uStack_110._4_4_);
                          uVar8 = FUN_0ca9d0a0((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),0,
                                               0x3ff00000);
                          uVar26 = FUN_0c561530(uVar8);
                          uVar8 = (undefined4)((ulonglong)uVar26 >> 0x20);
                          uVar26 = norflash_calib_magic_word_valid_4
                                             ((undefined4)uStack_f0,uStack_f0._4_4_,(int)uVar26,
                                              uVar8);
                          iVar3 = iRam2013f26c;
                          pfVar15 = (float *)(iRam2013f26c + 0x560);
                          *(undefined8 *)(iRam2013f26c + 0x578) = uVar26;
                          *pfVar15 = fVar30;
                          uVar17 = (undefined4)uStack_110;
                          uVar26 = CONCAT44(uVar8,uVar17);
                          FUN_0caea018(uVar17);
                          *(undefined4 *)(iVar3 + 0x564) = uVar17;
                          iVar3 = iRam2013f26c;
                          FUN_0c56158c(-*(float *)(iRam2013f26c + 0x564) / 57.29578);
                          *(undefined4 *)(iVar3 + 0x558) = uVar17;
                          iVar3 = iRam2013f26c;
                          FUN_0c56157c(-*(float *)(iRam2013f26c + 0x564) / 57.29578);
                          *(undefined4 *)(iVar3 + 0x55c) = uVar17;
                        }
                        else {
                          *(undefined1 *)(iRam2013f26c + 0x4a4) = 0;
                          *(undefined1 *)(iVar3 + 0x4f4) = 0;
                          *(undefined1 *)(iVar3 + 0x544) = 0;
                        }
                        uVar37 = FUN_0ca9d35c(fVar30);
                      }
                      else {
                        uVar12 = uVar12 & 0xfffffff | (uint)(fVar30 < 10.0) << 0x1f |
                                 (uint)(fVar30 == 10.0) << 0x1e | (uint)(10.0 <= fVar30) << 0x1d;
                        if ((-1 < (int)uVar12) ||
                           (iVar13 = FUN_0ca9d8f0((int)uVar37,(int)((ulonglong)uVar37 >> 0x20),0,
                                                  0x403e0000), iVar13 == 0)) {
                          *(undefined1 *)(iVar3 + 0x4a4) = 0;
                        }
                        *(undefined1 *)(iVar3 + 0x4f4) = 0;
                        *(undefined1 *)(iVar3 + 0x544) = 0;
                      }
                    }
                  }
                  *(undefined1 *)(iVar2 + 0x544) = 0;
                }
                uStack_108 = uStack_108 - 1;
                pfVar9 = pfVar9 + -1;
              }
              uVar12 = uVar12 & 0xfffffff | (uint)(fVar4 < 0.0) << 0x1f |
                       (uint)(fVar4 == 0.0) << 0x1e | (uint)(0.0 <= fVar4) << 0x1d;
              uVar11 = 0;
              if ((int)uVar12 < 0) {
                uVar11 = 2;
              }
              fVar4 = *(float *)(iRam2013f26c + 0x20);
              if (-1 < (int)uVar12) {
                uVar11 = 1;
              }
              *(undefined1 *)(iRam2013f26c + 0x5fc) = uVar11;
              uVar8 = *(undefined4 *)(iVar13 + 0x578);
              uVar17 = *(undefined4 *)(iVar13 + 0x57c);
              uVar37 = FUN_0ca9d35c(fVar4 - 30.0);
              iVar3 = FUN_0ca9d92c(uVar8,uVar17,(int)uVar37,(int)((ulonglong)uVar37 >> 0x20));
              if (iVar3 != 0) {
                uVar37 = FUN_0ca9d35c(fVar4 + 30.0);
                iVar3 = FUN_0ca9d8f0(uVar8,uVar17,(int)uVar37,(int)((ulonglong)uVar37 >> 0x20));
                if (iVar3 != 0) {
                  uVar8 = (undefined4)((ulonglong)uVar26 >> 0x20);
                  iVar3 = FUN_0cae9ed8((int)*(undefined8 *)(iVar13 + 0x558),iVar13 + 0x118,
                                       iVar13 + 400,*(undefined1 *)(iVar13 + 0x464));
                  if (iVar3 == 0) {
                    uStack_c0 = 0;
                    fStack_bc = (float)FUN_0ca9d9fc(*(undefined4 *)(iVar13 + 0x570),
                                                    *(undefined4 *)(iVar13 + 0x574));
                    fVar4 = (float)*(undefined8 *)(iVar13 + 0x558);
                    iVar3 = FUN_0cae9ed8(fVar4,&uStack_c0,&fStack_bc,1);
                    if (iVar3 == 0) {
                      fVar6 = -1e+06;
                      iVar3 = (int)*(char *)(iVar13 + 0x464);
                      pfVar9 = (float *)(iVar13 + (iVar3 + 0x46) * 4);
                      fVar30 = 1e+06;
                      while (iVar3 = iVar3 + -1, 0 < iVar3) {
                        pfVar9 = pfVar9 + -1;
                        fVar27 = *pfVar9;
                        uVar12 = uVar12 & 0xfffffff | (uint)(fVar27 < fVar30) << 0x1f |
                                 (uint)(fVar27 == fVar30) << 0x1e | (uint)(fVar30 <= fVar27) << 0x1d
                        ;
                        bVar21 = fVar27 < fVar6 == (NAN(fVar27) || NAN(fVar6));
                        fVar6 = (float)((uint)(fVar27 != fVar6 && bVar21) * (int)fVar27 +
                                       (uint)(fVar27 == fVar6 || !bVar21) * (int)fVar6);
                        if ((int)uVar12 < 0) {
                          fVar30 = fVar27;
                        }
                      }
                      fVar31 = fVar6 - fVar30;
                      *(float *)(iVar13 + 0x580) = fVar31;
                      fVar32 = *(float *)(iVar13 + 0x20) + 84.39;
                      fVar27 = fVar32 - 35.0;
                      uVar23 = uVar12 & 0xfffffff;
                      uVar24 = uVar23 | (uint)(fVar31 < fVar27) << 0x1f |
                               (uint)(fVar31 == fVar27) << 0x1e;
                      uVar12 = uVar24 | (uint)(NAN(fVar31) || NAN(fVar27)) << 0x1c;
                      bVar22 = (byte)(uVar24 >> 0x18);
                      uVar26 = *(undefined8 *)(iVar13 + 0x558);
                      if (!(bool)(bVar22 >> 6 & 1) && bVar22 >> 7 == ((byte)(uVar12 >> 0x1c) & 1)) {
                        fVar32 = fVar32 + 35.0;
                        uVar12 = uVar23 | (uint)(fVar31 < fVar32) << 0x1f |
                                 (uint)(fVar31 == fVar32) << 0x1e | (uint)(fVar32 <= fVar31) << 0x1d
                        ;
                        if ((int)uVar12 < 0) {
                          uVar37 = FUN_0ca9d35c(fVar31);
                          uVar38 = FUN_0ca9d0a0(*(undefined4 *)(iVar13 + 0x578),
                                                *(undefined4 *)(iVar13 + 0x57c),0,0x403e0000);
                          iVar3 = FUN_0ca9d92c((int)uVar37,(int)((ulonglong)uVar37 >> 0x20),
                                               (int)uVar38,(int)((ulonglong)uVar38 >> 0x20));
                          if (iVar3 != 0) {
                            fStack_b8 = (fVar6 + fVar30) * 0.5;
                            fStack_b4 = fStack_bc;
                            iVar3 = FUN_0cae9fe8((int)uVar26,&fStack_b8,&fStack_b4,1);
                            fVar6 = fStack_b4;
                            fVar30 = fStack_b8;
                            if (iVar3 == 0) {
                              if (*(char *)(iVar13 + 0x618) == '\0') {
                                *(float *)(iVar13 + 0x584) = fStack_b8;
                                *(float *)(iVar13 + 0x588) = fStack_b4;
                                cVar16 = '\x01';
                                *(undefined4 *)(iVar13 + 0x590) = *(undefined4 *)(iVar13 + 0x568);
                                *(undefined4 *)(iVar13 + 0x594) = *(undefined4 *)(iVar13 + 0x56c);
                              }
                              else {
                                fVar27 = *(float *)(iVar13 + 0x604) - fStack_b4;
                                fVar31 = *(float *)(iVar13 + 0x600) - fStack_b8;
                                FUN_0c5614a8(fVar27 * fVar27 + fVar31 * fVar31);
                                iVar3 = iRam2013f26c;
                                uVar23 = uVar12 & 0xfffffff | (uint)(fVar4 < 20.0) << 0x1f |
                                         (uint)(fVar4 == 20.0) << 0x1e |
                                         (uint)(20.0 <= fVar4) << 0x1d;
                                cVar16 = (int)uVar23 < 0;
                                if ((bool)cVar16) {
                                  fVar27 = (float)(uint)*(byte *)(iRam2013f26c + 0x618);
                                  fVar31 = (float)(longlong)
                                                  (int)(*(byte *)(iRam2013f26c + 0x618) + 1);
                                  *(float *)(iRam2013f26c + 0x584) =
                                       (fVar30 + *(float *)(iRam2013f26c + 0x600) * fVar27) / fVar31
                                  ;
                                  *(float *)(iVar3 + 0x588) =
                                       (fVar6 + fVar27 * *(float *)(iVar3 + 0x604)) / fVar31;
                                }
                                uVar26 = *(undefined8 *)(iRam2013f26c + 0x568);
                                uVar8 = FUN_0ca9d35c(*(undefined4 *)(iRam2013f26c + 0x608));
                                FUN_0caea018(uVar8);
                                FUN_0caea018((int)uVar26);
                                FUN_0c56156c(fVar4 - fVar4);
                                iVar3 = iRam2013f26c;
                                uVar12 = uVar23 & 0xfffffff | (uint)(fVar4 < 30.0) << 0x1f |
                                         (uint)(fVar4 == 30.0) << 0x1e |
                                         (uint)(30.0 <= fVar4) << 0x1d;
                                if ((int)uVar12 < 0) {
                                  fVar4 = *(float *)(iRam2013f26c + 0x560);
                                  fVar30 = *(float *)(iRam2013f26c + 0x60c);
                                  uVar12 = uVar23 & 0xfffffff | (uint)(fVar4 < fVar30) << 0x1f |
                                           (uint)(fVar4 == fVar30) << 0x1e |
                                           (uint)(fVar30 <= fVar4) << 0x1d;
                                  if ((int)uVar12 < 0) {
                                    puVar18 = (undefined4 *)(iRam2013f26c + 0x56c);
                                    cVar16 = '\x02';
                                    *(undefined4 *)(iRam2013f26c + 0x590) =
                                         *(undefined4 *)(iRam2013f26c + 0x568);
                                    *(undefined4 *)(iVar3 + 0x594) = *puVar18;
                                  }
                                }
                              }
                              uVar8 = (undefined4)
                                      ((ulonglong)*(undefined8 *)(iRam2013f26c + 0x590) >> 0x20);
                              uVar17 = (undefined4)*(undefined8 *)(iRam2013f26c + 0x590);
                              FUN_0caea018(uVar17);
                              iVar3 = FUN_0cae9f08((int)*(undefined8 *)(iRam2013f26c + 0x584),uVar8,
                                                   uVar17,iRam2013f26c + 0x5c8);
                              iVar2 = iRam2013f26c;
                              if (iVar3 == 0) {
                                pfStack_118 = &fStack_90;
                                iStack_84 = iVar3;
                                func_0x0cbbb388(&uStack_468,iRam2013f26c + 0x118,0x350);
                                iVar3 = FUN_0caea5d8(*(undefined4 *)(iVar2 + 0x5c8),
                                                     *(undefined4 *)(iVar2 + 0x5cc),
                                                     *(undefined4 *)(iVar2 + 0x5d0),
                                                     *(undefined4 *)(iVar2 + 0x5d4));
                                fVar4 = fStack_88;
                                if (iVar3 == 0) {
                                  fVar30 = *(float *)(iRam2013f26c + 0x614) + 0.5;
                                  uVar23 = uVar12 & 0xfffffff;
                                  uVar12 = uVar23 | (uint)(fStack_88 < fVar30) << 0x1f |
                                           (uint)(fStack_88 == fVar30) << 0x1e |
                                           (uint)(fVar30 <= fStack_88) << 0x1d;
                                  if ((-1 < (int)uVar12) || (cVar16 != '\x01')) {
                                    fVar30 = *(float *)(iRam2013f26c + 0x614) + 2.0;
                                    uVar12 = uVar23 | (uint)(fStack_88 < fVar30) << 0x1f |
                                             (uint)(fStack_88 == fVar30) << 0x1e |
                                             (uint)(fVar30 <= fStack_88) << 0x1d;
                                    if ((-1 < (int)uVar12) || (cVar16 != '\x02')) goto LAB_0caebf00;
                                  }
                                  uVar23 = uVar12 & 0xfffffff;
                                  uVar12 = uVar23 | (uint)(fStack_88 < 9.0) << 0x1f |
                                           (uint)(fStack_88 == 9.0) << 0x1e |
                                           (uint)(9.0 <= fStack_88) << 0x1d;
                                  if ((((-1 < (int)uVar12) ||
                                       (uVar12 = uVar23 | (uint)(fStack_8c < 9.0) << 0x1f |
                                                 (uint)(fStack_8c == 9.0) << 0x1e |
                                                 (uint)(9.0 <= fStack_8c) << 0x1d, -1 < (int)uVar12)
                                       ) || (uVar12 = uVar23 | (uint)(fStack_90 < 9.0) << 0x1f |
                                                      (uint)(fStack_90 == 9.0) << 0x1e |
                                                      (uint)(9.0 <= fStack_90) << 0x1d,
                                            -1 < (int)uVar12)) || ('\x02' < (char)iStack_84))
                                  goto LAB_0caebf00;
                                  if (*(char *)(iRam2013f26c + 0x618) == '\0') {
                                    FUN_0ca9d9fc();
                                    iVar3 = FUN_0cae9d28();
                                    if (iVar3 != 0) {
                                      uVar8 = 0x608;
                                      goto LAB_0caeb1de;
                                    }
                                  }
                                  if ((*(char *)(iRam2013f26c + 0x659) != '\0') ||
                                     (iVar3 = FUN_0caea758(*(undefined4 *)(iRam2013f26c + 0x5f8)),
                                     iVar3 == 0)) {
                                    iVar3 = iRam2013f26c;
                                    if (*(char *)(iRam2013f26c + 0x659) == '\0') {
                                      uVar35 = *(undefined4 *)(iRam2013f26c + 0x584);
                                      *(undefined4 *)(iRam2013f26c + 0x600) = uVar35;
                                      *(undefined4 *)(iVar3 + 0x604) =
                                           *(undefined4 *)(iVar3 + 0x588);
                                      uVar5 = FUN_0ca9d9fc(*(undefined4 *)(iVar3 + 0x590),
                                                           *(undefined4 *)(iVar3 + 0x594));
                                      *(undefined4 *)(iVar3 + 0x608) = uVar5;
                                      *(undefined4 *)(iVar3 + 0x60c) =
                                           *(undefined4 *)(iVar3 + 0x560);
                                      *(undefined4 *)(iVar3 + 0x610) = uVar17;
                                      *(float *)(iVar3 + 0x614) = fVar4;
                                      *(char *)(iVar3 + 0x618) = *(char *)(iVar3 + 0x618) + '\x01';
                                      iVar3 = FUN_0cae9f08(uVar35,uVar8,uVar17,iVar3 + 0x598);
                                      iVar2 = iRam2013f26c;
                                      if (iVar3 != 0) {
                                        uVar8 = 0x619;
                                        goto LAB_0caeb1de;
                                      }
                                      *(undefined1 *)(iRam2013f26c + 0x29) = 1;
                                      *(char *)(iVar2 + 0x2a) = *(char *)(iVar2 + 0x2a) + '\x01';
                                      uVar17 = FUN_0ca9d35c(*(undefined4 *)(iVar2 + 0x604));
                                      uVar5 = FUN_0ca9d35c(*(undefined4 *)(iVar2 + 0x600));
                                      uVar25 = *(undefined8 *)(iVar2 + 0x100);
                                      FUN_0caedb90(uVar5,uVar8,uVar17,
                                                   (int)((ulonglong)uVar36 >> 0x20),(int)uVar25,
                                                   (int)((ulonglong)uVar25 >> 0x20),
                                                   (int)*(undefined8 *)(iVar2 + 0xf8),&fStack_a0,
                                                   &fStack_98);
                                      uVar26 = FUN_0ca9d35c(*(undefined4 *)(iRam2013f26c + 0x610));
                                      FUN_0ca9d40c((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),
                                                   0x20000000,0x4166c16c);
                                      uRam2013f278 = FUN_0ca9d96c();
                                      FUN_0ca9d40c(fStack_a0,uStack_9c,0x20000000,0x4166c16c);
                                      uRam2013f270 = FUN_0ca9d96c();
                                      FUN_0ca9d40c(fStack_98,uStack_94,0x20000000,0x4166c16c);
                                      uRam2013f274 = FUN_0ca9d96c();
                                    }
                                    goto LAB_0caebf00;
                                  }
                                  uVar8 = 0x60c;
                                }
                                else {
                                  uVar8 = 0x5fd;
                                }
                              }
                              else {
                                uVar8 = 0x5fa;
                              }
                            }
                            else {
                              uVar8 = 0x5de;
                            }
                            goto LAB_0caeb1de;
                          }
                        }
                      }
LAB_0caebf00:
                      uVar17 = (undefined4)*(undefined8 *)(iRam2013f26c + 0x558);
                      uVar26 = CONCAT44(uVar8,uVar17);
                      iVar2 = iRam2013f26c;
                      iVar3 = FUN_0cae9fe8(uVar17,iRam2013f26c + 0x118,iRam2013f26c + 400,
                                           *(undefined1 *)(iRam2013f26c + 0x464));
                      if (iVar3 == 0) {
                        *(undefined1 *)(iVar2 + 0x4a4) = 0;
                        *(char *)(iVar2 + 0x464) = *(char *)(iVar2 + 0x464) >> 1;
                        *(undefined1 *)(iVar2 + 0x4f4) = 0;
                        *(undefined1 *)(iVar2 + 0x544) = 0;
                        goto LAB_0caebf46;
                      }
                      uVar8 = 0x633;
                    }
                    else {
                      uVar8 = 0x5d2;
                    }
                  }
                  else {
                    uVar8 = 0x5ce;
                  }
                  goto LAB_0caeb1de;
                }
              }
            }
          }
LAB_0caebf46:
          iVar3 = iRam2013f26c;
          fVar4 = *(float *)(iRam2013f26c + 0x410) - *(float *)(iRam2013f26c + 0x5c);
          uVar12 = uVar12 & 0xfffffff | (uint)(fVar4 < 1000.0) << 0x1f |
                   (uint)(fVar4 == 1000.0) << 0x1e;
          uVar23 = uVar12 | (uint)NAN(fVar4) << 0x1c;
          bVar22 = (byte)(uVar12 >> 0x18);
          if ((!(bool)(bVar22 >> 6 & 1) && bVar22 >> 7 == ((byte)(uVar23 >> 0x1c) & 1)) &&
             (*(char *)(iRam2013f26c + 0x618) == '\0')) {
            iVar2 = (int)*(char *)(iRam2013f26c + 0x464);
            if (iVar2 < 1) {
              iVar2 = 1;
            }
            if (0x1d < iVar2) {
              iVar2 = 0x1e;
            }
            iVar2 = iRam2013f26c + iVar2 * 4;
            fVar4 = *(float *)(iVar2 + 0x2f4);
            *(float *)(iRam2013f26c + 0x5c) = fVar4;
            uVar8 = FUN_0ca9d35c(*(undefined4 *)(iVar2 + 0x114));
            uVar17 = FUN_0ca9d35c(*(undefined4 *)(iVar2 + 0x18c));
            iVar2 = (int)(char)(*(char *)(iVar3 + 0x465) + -1);
            pfVar9 = (float *)(iVar3 + (iVar2 + 0x105) * 4);
            bVar21 = false;
            for (; -1 < iVar2; iVar2 = (int)(char)((char)iVar2 + -1)) {
              pfVar9 = pfVar9 + -1;
              fVar30 = *pfVar9;
              uVar23 = uVar23 & 0xfffffff | (uint)(fVar4 < fVar30) << 0x1f |
                       (uint)(fVar4 == fVar30) << 0x1e | (uint)(fVar30 <= fVar4) << 0x1d;
              if ((int)uVar23 < 0) {
                if (!bVar21) {
                  *(char *)(iVar3 + 0x465) = (char)iVar2 + '\x01';
                }
                bVar21 = true;
              }
            }
            uVar25 = *(undefined8 *)(iVar3 + 0x100);
            iVar3 = FUN_0caedb90(uVar8,(int)((ulonglong)uVar26 >> 0x20),uVar17,
                                 (int)((ulonglong)uVar36 >> 0x20),(int)uVar25,
                                 (int)((ulonglong)uVar25 >> 0x20),(int)*(undefined8 *)(iVar3 + 0xf8)
                                 ,iVar3 + 0x38,iVar3 + 0x30);
            if (iVar3 != 0) {
              uVar8 = 0x64d;
              goto LAB_0caeb1de;
            }
          }
          iVar3 = iRam2013f26c;
          *(undefined8 *)(iRam2013f26c + 0x110) = in_d1;
          *(undefined8 *)(iVar3 + 0x108) = in_d2;
        }
      }
      iVar3 = iRam2013f26c;
      fStack_c4 = 0.0;
      uStack_c0 = 0;
      fStack_bc = 0.0;
      fStack_d4 = 0.0;
      fStack_d0 = 0.0;
      fStack_b8 = 0.0;
      fVar4 = fVar34 - *(float *)(iRam2013f26c + 0x44);
      if (*(char *)(iRam2013f26c + 0x72) == '\0') {
        *(undefined1 *)(iRam2013f26c + 0x72) = *(undefined1 *)(iRam2013f26c + 0x5fc);
      }
      fVar30 = fVar4;
      if (*(char *)(iVar3 + 0x618) == '\0') {
        *(float *)(iVar3 + 0x48) = *(float *)(iVar3 + 0x48) + fVar4;
        *(float *)(iVar3 + 0x50) = *(float *)(iVar3 + 0x50) + fVar4;
LAB_0caec05c:
        uVar8 = (undefined4)((ulonglong)uVar25 >> 0x20);
LAB_0caec060:
        uVar25 = FUN_0ca9d35c(uStack_dc);
        uVar17 = (undefined4)((ulonglong)uVar25 >> 0x20);
        fStack_a8 = 0.0;
        if (*(char *)(iRam2013f26c + 0x618) == '\0') goto LAB_0caecbda;
        iVar3 = FUN_0caed990((int)*(undefined8 *)(iRam2013f26c + 0x100),
                             (int)((ulonglong)*(undefined8 *)(iRam2013f26c + 0x100) >> 0x20),
                             (int)*(undefined8 *)(iRam2013f26c + 0xf8),
                             (int)((ulonglong)*(undefined8 *)(iRam2013f26c + 0xf8) >> 0x20),
                             (int)*(undefined8 *)(iRam2013f26c + 0xe8),uVar8,
                             (int)*(undefined8 *)(iRam2013f26c + 0xf0),&fStack_a0,&fStack_98);
        iVar2 = iRam2013f26c;
        if (iVar3 == 0) {
          puVar19 = (undefined8 *)(iRam2013f26c + 0x598);
          fVar6 = (float)*puVar19;
          iVar3 = FUN_0cae9ed8(fVar6,&fStack_a0,&fStack_98,1);
          if (iVar3 == 0) {
            pfVar9 = (float *)FUN_0caea55c(fStack_a0,*(undefined4 *)puVar19,
                                           *(undefined4 *)(iVar2 + 0x59c),
                                           *(undefined4 *)(iVar2 + 0x5a0),
                                           *(undefined4 *)(iVar2 + 0x5a4));
            pfStack_460 = &fStack_a8;
            uStack_468 = 1;
            pfStack_464 = pfVar9;
            FUN_0caea980(*(undefined4 *)puVar19,*(undefined4 *)(iVar2 + 0x59c),
                         *(undefined4 *)(iVar2 + 0x5a0),*(undefined4 *)(iVar2 + 0x5a4));
            fVar27 = *(float *)(iRam2013f26c + 0x58);
            uVar12 = uVar23 & 0xfffffff;
            uVar23 = uVar12 | (uint)(fVar27 < 0.0) << 0x1f | (uint)(fVar27 == 0.0) << 0x1e |
                     (uint)(0.0 <= fVar27) << 0x1d;
            if ((int)uVar23 < 0) goto LAB_0caecbda;
            if (((*(short *)(iRam2013f26c + 0x6c) == 0x101) && (*(byte *)(iRam2013f26c + 0x6e) == 1)
                ) && (pfVar9 == (float *)0x3)) {
              fVar27 = *(float *)(iRam2013f26c + 0x5c4) - 10.0;
              uVar23 = uVar12 | (uint)(fVar27 < fStack_98) << 0x1f |
                       (uint)(fVar27 == fStack_98) << 0x1e | (uint)(fStack_98 <= fVar27) << 0x1d;
              if ((int)uVar23 < 0) {
                fStack_90 = *(float *)(iRam2013f26c + 0x598);
                fStack_8c = *(float *)(iRam2013f26c + 0x59c);
                fStack_88 = *(float *)(iRam2013f26c + 0x5a0);
                iStack_84 = *(int *)(iRam2013f26c + 0x5a4);
                uStack_80 = *(undefined4 *)(iRam2013f26c + 0x5a8);
                uStack_7c = *(undefined4 *)(iRam2013f26c + 0x5ac);
                uStack_78 = *(undefined4 *)(iRam2013f26c + 0x5b0);
                uStack_74 = *(undefined4 *)(iRam2013f26c + 0x5b4);
                uStack_70 = *(undefined4 *)(iRam2013f26c + 0x5b8);
                uStack_6c = *(undefined4 *)(iRam2013f26c + 0x5bc);
                uStack_68 = *(undefined4 *)(iRam2013f26c + 0x5c0);
                uStack_64 = *(undefined4 *)(iRam2013f26c + 0x5c4);
                pfStack_464 = &fStack_a8;
                uStack_468 = (uint)*(byte *)(iRam2013f26c + 0x6e);
                FUN_0cae9b78(fStack_a0,fStack_90,fStack_8c,fStack_88,iStack_84);
                pfVar9 = (float *)0x1;
              }
            }
            if (((*(short *)(iRam2013f26c + 0x6c) == 0x303) && (*(byte *)(iRam2013f26c + 0x6e) == 3)
                ) && (pfVar9 == (float *)0x1)) {
              fVar27 = *(float *)(iRam2013f26c + 0x5c4) + 10.0;
              uVar12 = uVar23 & 0xfffffff | (uint)(fVar27 < fStack_98) << 0x1f |
                       (uint)(fVar27 == fStack_98) << 0x1e;
              uVar23 = uVar12 | (uint)(NAN(fVar27) || NAN(fStack_98)) << 0x1c;
              bVar22 = (byte)(uVar12 >> 0x18);
              if (!(bool)(bVar22 >> 6 & 1) && bVar22 >> 7 == ((byte)(uVar23 >> 0x1c) & 1)) {
                fStack_90 = *(float *)(iRam2013f26c + 0x598);
                fStack_8c = *(float *)(iRam2013f26c + 0x59c);
                fStack_88 = *(float *)(iRam2013f26c + 0x5a0);
                iStack_84 = *(int *)(iRam2013f26c + 0x5a4);
                uStack_80 = *(undefined4 *)(iRam2013f26c + 0x5a8);
                uStack_7c = *(undefined4 *)(iRam2013f26c + 0x5ac);
                uStack_78 = *(undefined4 *)(iRam2013f26c + 0x5b0);
                uStack_74 = *(undefined4 *)(iRam2013f26c + 0x5b4);
                uStack_70 = *(undefined4 *)(iRam2013f26c + 0x5b8);
                uStack_6c = *(undefined4 *)(iRam2013f26c + 0x5bc);
                uStack_68 = *(undefined4 *)(iRam2013f26c + 0x5c0);
                uStack_64 = *(undefined4 *)(iRam2013f26c + 0x5c4);
                pfStack_464 = &fStack_a8;
                uStack_468 = (uint)*(byte *)(iRam2013f26c + 0x6e);
                FUN_0cae9b78(fStack_a0,fStack_90,fStack_8c,fStack_88,iStack_84);
                pfVar9 = (float *)0x3;
              }
            }
            pfVar15 = (float *)(uint)*(byte *)(iRam2013f26c + 0x6c);
            if (pfVar9 == pfVar15) {
              FUN_0c56156c(fVar6 - *(float *)(iRam2013f26c + 0x40));
LAB_0caecb74:
              uVar36 = FUN_0ca9d35c(fVar6);
            }
            else {
              if ((pfVar9 == (float *)((int)pfVar15 + 1U)) ||
                 (pfVar15 == (float *)((int)pfVar9 + 3U))) {
                pfStack_464 = (float *)(int)(char)*(byte *)(iRam2013f26c + 0x6c);
                pfStack_460 = &fStack_90;
                uStack_468 = 2;
                fVar27 = (float)*(undefined8 *)(iRam2013f26c + 0x18);
                FUN_0caea980(fVar27,*(undefined4 *)(iRam2013f26c + 0x598),
                             *(undefined4 *)(iRam2013f26c + 0x59c),
                             *(undefined4 *)(iRam2013f26c + 0x5a0),
                             *(undefined4 *)(iRam2013f26c + 0x5a4));
LAB_0caecd22:
                fVar6 = fVar6 + fVar27;
                goto LAB_0caecb74;
              }
              if ((pfVar15 == (float *)((int)pfVar9 + 1U)) ||
                 (uVar36 = uVar25, pfVar9 == (float *)((int)pfVar15 + 3U))) {
                pfStack_460 = &fStack_90;
                uStack_468 = 2;
                pfStack_464 = pfVar9;
                FUN_0caea980(fStack_a0,*(undefined4 *)(iRam2013f26c + 0x598),
                             *(undefined4 *)(iRam2013f26c + 0x59c),
                             *(undefined4 *)(iRam2013f26c + 0x5a0),
                             *(undefined4 *)(iRam2013f26c + 0x5a4));
                fVar27 = *(float *)(iRam2013f26c + 0x40);
                goto LAB_0caecd22;
              }
            }
            uVar5 = (undefined4)((ulonglong)uVar36 >> 0x20);
            uVar8 = (undefined4)uVar36;
            iVar3 = FUN_0ca9d8f0(uVar8,uVar5,0xa0000000,0x3eb0c6f7);
            if (iVar3 == 0) {
              uVar26 = FUN_0ca9d40c(uVar8,uVar5,0,0x40080000);
              iVar3 = FUN_0ca9d92c((int)uVar25,uVar17,(int)uVar26,(int)((ulonglong)uVar26 >> 0x20));
              if (iVar3 != 0) goto LAB_0caecbda;
              uVar26 = FUN_0ca9d40c((int)uVar25,uVar17,0,0x40080000);
              iVar3 = FUN_0ca9d8f0((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),uVar8,uVar5);
              if (((iVar3 != 0) ||
                  (uVar12 = uVar23 & 0xfffffff | (uint)(fStack_a8 < 20.0) << 0x1f |
                            (uint)(fStack_a8 == 20.0) << 0x1e,
                  uVar23 = uVar12 | (uint)NAN(fStack_a8) << 0x1c, bVar22 = (byte)(uVar12 >> 0x18),
                  !(bool)(bVar22 >> 6 & 1) && bVar22 >> 7 == ((byte)(uVar23 >> 0x1c) & 1))) ||
                 (*(char *)(iRam2013f26c + 0x8c) == '\x02')) goto LAB_0caecbda;
            }
            else {
LAB_0caecbda:
              uVar36 = uVar25;
            }
            iVar3 = iRam2013f26c;
            uVar8 = (undefined4)((ulonglong)uVar36 >> 0x20);
            fVar27 = *(float *)(iRam2013f26c + 0x50);
            uVar25 = FUN_0ca9d35c(fVar27 - *(float *)(iRam2013f26c + 0x54));
            uVar25 = FUN_0ca9d0a0((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),(int)uVar36,uVar8);
            uVar26 = FUN_0ca9d35c(*(undefined4 *)(iVar3 + 0x60));
            uVar25 = FUN_0ca9d09c((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),(int)uVar26,
                                  (int)((ulonglong)uVar26 >> 0x20));
            uVar26 = FUN_0ca9d35c(*(undefined4 *)(iVar3 + 100));
            FUN_0ca9d0a0((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),(int)uVar26,
                         (int)((ulonglong)uVar26 >> 0x20));
            fVar6 = (float)FUN_0ca9d9fc();
            uVar23 = uVar23 & 0xfffffff;
            uVar12 = uVar23 | (uint)(fVar6 < 0.0) << 0x1f | (uint)(fVar6 == 0.0) << 0x1e;
            uVar24 = uVar12 | (uint)NAN(fVar6) << 0x1c;
            bVar22 = (byte)(uVar12 >> 0x18);
            *(float *)(iVar3 + 100) = fVar6;
            if (!(bool)(bVar22 >> 6 & 1) && bVar22 >> 7 == ((byte)(uVar24 >> 0x1c) & 1)) {
              fVar29 = *(float *)(iVar3 + 0x68);
              fVar31 = (fVar29 - 10.0) / *(float *)(iVar3 + 0x24);
              fVar31 = (float)((uint)(0.0 < fVar31) * (int)fVar31 + 1) * *(float *)(iVar3 + 0x24);
              fVar32 = (fVar29 - 10.0) / 1000.0;
              fVar28 = fVar6 + fVar29;
              fVar33 = (float)((uint)(0.0 < fVar32) * (int)fVar32 + 1) * 1000.0;
              fVar32 = fVar31 + 4.0;
              uVar12 = uVar23 | (uint)(fVar28 < fVar32) << 0x1f | (uint)(fVar28 == fVar32) << 0x1e |
                       (uint)(fVar32 <= fVar28) << 0x1d;
              if ((int)uVar12 < 0) {
                fVar32 = fVar31 - 4.0;
                uVar23 = uVar23 | (uint)(fVar28 < fVar32) << 0x1f | (uint)(fVar28 == fVar32) << 0x1e
                ;
                uVar12 = uVar23 | (uint)(NAN(fVar28) || NAN(fVar32)) << 0x1c;
                bVar22 = (byte)(uVar23 >> 0x18);
                if ((bool)(bVar22 >> 6 & 1) || bVar22 >> 7 != ((byte)(uVar12 >> 0x1c) & 1)) {
                  bVar21 = false;
                }
                else {
                  bVar21 = true;
                }
              }
              else {
                bVar21 = false;
              }
              fVar32 = fVar33 + 2.0;
              uVar24 = uVar12 & 0xfffffff | (uint)(fVar28 < fVar32) << 0x1f |
                       (uint)(fVar28 == fVar32) << 0x1e | (uint)(fVar32 <= fVar28) << 0x1d;
              if ((int)uVar24 < 0) {
                if (!bVar21) {
                  fVar31 = fVar33 - 2.0;
                  uVar23 = uVar12 & 0xfffffff | (uint)(fVar28 < fVar31) << 0x1f |
                           (uint)(fVar28 == fVar31) << 0x1e;
                  uVar24 = uVar23 | (uint)(NAN(fVar28) || NAN(fVar31)) << 0x1c;
                  bVar22 = (byte)(uVar23 >> 0x18);
                  fVar31 = fVar33;
                  if ((bool)(bVar22 >> 6 & 1) || bVar22 >> 7 != ((byte)(uVar24 >> 0x1c) & 1))
                  goto LAB_0caeccd8;
                }
              }
              else if (!bVar21) {
LAB_0caeccd8:
                *(float *)(iVar3 + 0x68) = fVar28;
                *(undefined4 *)(iVar3 + 100) = 0;
                goto LAB_0caecee4;
              }
              fVar31 = fVar31 - fVar29;
              uVar23 = uVar24 & 0xfffffff | (uint)(fVar31 < 0.0) << 0x1f |
                       (uint)(fVar31 == 0.0) << 0x1e;
              uVar24 = uVar23 | (uint)NAN(fVar31) << 0x1c;
              bVar22 = (byte)(uVar23 >> 0x18);
              if (!(bool)(bVar22 >> 6 & 1) && bVar22 >> 7 == ((byte)(uVar24 >> 0x1c) & 1)) {
                *(float *)(iVar3 + 0x68) = fVar29 + fVar31;
                *(float *)(iVar3 + 100) = fVar6 - fVar31;
              }
            }
LAB_0caecee4:
            uVar8 = FUN_0ca9d9fc((int)uVar36,uVar8);
            *(float *)(iVar3 + 0x54) = fVar27;
            *(undefined4 *)(iVar3 + 0x60) = uVar8;
            if ((*(char *)(iVar3 + 0x618) == '\0') || (*(char *)(iVar3 + 0x8c) != '\x01')) {
              fVar30 = 1.0;
            }
            else {
              uVar23 = uVar24 & 0xfffffff;
              uVar12 = uVar23 | (uint)(fVar4 < 0.0001) << 0x1f | (uint)(fVar4 == 0.0001) << 0x1e;
              uVar24 = uVar12 | (uint)NAN(fVar4) << 0x1c;
              bVar22 = (byte)(uVar12 >> 0x18);
              if (((bool)(bVar22 >> 6 & 1) || bVar22 >> 7 != ((byte)(uVar24 >> 0x1c) & 1)) ||
                 (uVar23 = uVar23 | (uint)(fVar30 < 0.0001) << 0x1f |
                           (uint)(fVar30 == 0.0001) << 0x1e,
                 uVar24 = uVar23 | (uint)NAN(fVar30) << 0x1c, bVar22 = (byte)(uVar23 >> 0x18),
                 (bool)(bVar22 >> 6 & 1) || bVar22 >> 7 != ((byte)(uVar24 >> 0x1c) & 1))) {
                fVar30 = 0.0;
              }
              else {
                fVar30 = fVar30 / fVar4;
              }
            }
            *pfStack_e8 = fVar30;
            *(float *)(iVar3 + 0x44) = fVar34;
            *(undefined4 *)(iVar3 + 0x4c) = *(undefined4 *)(iVar3 + 0x48);
            if (*(char *)(iVar3 + 0x29) == '\0') {
              iVar3 = FUN_0caeaa2c(iStack_fc,iStack_f8,0,iStack_f4);
              if (iVar3 != 0) {
                uVar8 = 0x676;
                goto LAB_0caeb1ea;
              }
            }
            else {
              *(undefined1 *)(iVar3 + 0x29) = 0;
              iVar3 = FUN_0caeaa2c((int)*(undefined8 *)(iVar3 + 0xd8),
                                   (int)((ulonglong)*(undefined8 *)(iVar3 + 0xd8) >> 0x20),
                                   (int)*(undefined8 *)(iVar3 + 0xe0),iStack_fc,iStack_f8,0,
                                   iStack_f4);
              if (iVar3 != 0) {
                uVar8 = 0x672;
                goto LAB_0caeb1ea;
              }
            }
            fVar34 = *(float *)(iRam2013f26c + 0x5c);
            uVar23 = uVar24 & 0xfffffff | (uint)(fVar34 < 5.0) << 0x1f |
                     (uint)(fVar34 == 5.0) << 0x1e | (uint)(5.0 <= fVar34) << 0x1d;
            bVar22 = (byte)(uVar23 >> 0x18);
            if ((int)uVar23 < 0) {
              fVar34 = 0.0;
            }
            iVar3 = FUN_0caed6d0((int)*(undefined8 *)(iRam2013f26c + 0x38),
                                 (int)((ulonglong)*(undefined8 *)(iRam2013f26c + 0x38) >> 0x20),
                                 (int)*(undefined8 *)(iRam2013f26c + 0x30),
                                 (int)((ulonglong)*(undefined8 *)(iRam2013f26c + 0x30) >> 0x20),
                                 (int)*(undefined8 *)(iRam2013f26c + 0xe8),
                                 (int)((ulonglong)*(undefined8 *)(iRam2013f26c + 0xe8) >> 0x20),
                                 (int)*(undefined8 *)(iRam2013f26c + 0xf0),&fStack_98,&fStack_90);
            iVar2 = iRam2013f26c;
            if (iVar3 == 0) {
              fVar4 = *(float *)(iRam2013f26c + 0x68);
              fVar30 = *(float *)(iRam2013f26c + 0x24);
              iVar3 = FUN_0ca9d8f0(fStack_98,uStack_94,0,0x40390000);
              if (iVar3 != 0) {
                fVar6 = ((fVar4 - 10.0) - fVar34) / fVar30;
                uVar23 = (uint)(0.0 < fVar6) * (int)fVar6 + 1;
                fVar34 = (fVar4 + -fVar30 * (float)uVar23) - fVar34;
                if (((fVar34 != -4.0 && fVar34 < -4.0 == NAN(fVar34)) &&
                    ((char)(bVar22 & 0xf | (byte)(((uint)(fVar34 < 4.0) << 0x1f) >> 0x18) |
                            (byte)(((uint)(fVar34 == 4.0) << 0x1e) >> 0x18) |
                           (byte)(((uint)(4.0 <= fVar34) << 0x1d) >> 0x18)) < '\0')) &&
                   (uVar23 != *(ushort *)(iVar2 + 0xac))) {
                  *(short *)(iVar2 + 0xac) = (short)uVar23;
                  uVar8 = *(undefined4 *)(iVar2 + 0xec);
                  *param_6 = *(undefined4 *)(iVar2 + 0xe8);
                  param_6[1] = uVar8;
                  uVar8 = *(undefined4 *)(iVar2 + 0xf0);
                  uVar17 = *(undefined4 *)(iVar2 + 0xf4);
                  goto LAB_0caece94;
                }
              }
              uVar8 = 0;
              uVar17 = 0xc0590000;
              *param_6 = 0;
              param_6[1] = 0xc0590000;
LAB_0caece94:
              *param_7 = uVar8;
              param_7[1] = uVar17;
              *param_5 = *(undefined2 *)(iVar2 + 0xac);
              *(undefined8 *)(iVar2 + 0xd8) = in_d1;
              *(undefined8 *)(iVar2 + 0xe0) = in_d2;
              return 0;
            }
            FUN_0caed17c(2,iVar3,0x407);
            uVar8 = 0x679;
            goto LAB_0caeb1ea;
          }
          uVar8 = 0x226;
        }
        else {
          uVar8 = 0x224;
        }
        FUN_0caed17c(2,iVar3,uVar8);
        FUN_0caed17c(2,iVar3,0x255);
        uVar8 = 0x359;
      }
      else {
        iVar3 = FUN_0caed990((int)*(undefined8 *)(iVar3 + 0x100),
                             (int)((ulonglong)*(undefined8 *)(iVar3 + 0x100) >> 0x20),
                             (int)*(undefined8 *)(iVar3 + 0xf8),&fStack_d4,&fStack_d0);
        iVar2 = iRam2013f26c;
        if (iVar3 == 0) {
          puVar19 = (undefined8 *)(iRam2013f26c + 0x598);
          fVar6 = (float)*puVar19;
          iVar3 = FUN_0cae9ed8(fVar6,&fStack_d4,&fStack_d0,1);
          if (iVar3 == 0) {
            pfVar9 = (float *)FUN_0caea55c(fStack_d4,*(undefined4 *)puVar19,
                                           *(undefined4 *)(iVar2 + 0x59c),
                                           *(undefined4 *)(iVar2 + 0x5a0),
                                           *(undefined4 *)(iVar2 + 0x5a4));
            pfStack_460 = &fStack_c4;
            uStack_468 = 1;
            pfStack_464 = pfVar9;
            FUN_0caea980(*(undefined4 *)puVar19,*(undefined4 *)(iVar2 + 0x59c),
                         *(undefined4 *)(iVar2 + 0x5a0),*(undefined4 *)(iVar2 + 0x5a4));
            fVar27 = fStack_c4;
            FUN_0caea318(fStack_c4,iRam2013f26c + 0x74,&fStack_b8);
            iVar3 = iRam2013f26c;
            fVar31 = *(float *)(iRam2013f26c + 0x58);
            uVar12 = uVar23 & 0xfffffff | (uint)(fVar31 < 0.0) << 0x1f |
                     (uint)(fVar31 == 0.0) << 0x1e | (uint)(0.0 <= fVar31) << 0x1d;
            uVar11 = SUB41(pfVar9,0);
            if ((int)uVar12 < 0) {
              uVar25 = *(undefined8 *)(iRam2013f26c + 0x38);
              iVar3 = FUN_0caed990((int)*(undefined8 *)(iRam2013f26c + 0x100),
                                   (int)((ulonglong)*(undefined8 *)(iRam2013f26c + 0x100) >> 0x20),
                                   (int)*(undefined8 *)(iRam2013f26c + 0xf8),
                                   (int)((ulonglong)*(undefined8 *)(iRam2013f26c + 0xf8) >> 0x20),
                                   (int)uVar25,(int)((ulonglong)uVar25 >> 0x20),
                                   (int)*(undefined8 *)(iRam2013f26c + 0x30),&fStack_cc,&fStack_c8);
              if (iVar3 == 0) {
                fVar31 = (float)*(undefined8 *)(iRam2013f26c + 0x598);
                iVar2 = iRam2013f26c;
                iVar3 = FUN_0cae9ed8(fVar31,&fStack_cc,&fStack_c8,1);
                if (iVar3 == 0) {
                  fVar32 = 0.0;
                  for (iVar3 = (int)*(char *)(iVar2 + 0x465); iVar2 = iRam2013f26c,
                      cVar16 = (char)iVar3, -1 < cVar16; iVar3 = iVar3 + -1) {
                    if (*(char *)(iRam2013f26c + 0x465) == cVar16) {
                      pfVar9 = &fStack_a0;
                      fStack_b4 = fStack_cc;
                      pfVar15 = &fStack_a8;
                      fStack_b0 = fStack_c8;
                      iVar13 = iRam2013f26c + (iVar3 + -1) * 4;
                      fStack_a8 = *(float *)(iVar13 + 0x370);
                      fStack_a0 = *(float *)(iVar13 + 0x3c0);
                    }
                    else if (cVar16 == '\0') {
                      fStack_b4 = *(float *)(iRam2013f26c + 0x370);
                      fStack_b0 = *(float *)(iRam2013f26c + 0x3c0);
                      pfVar9 = &fStack_b0;
                      pfVar15 = &fStack_b4;
                      fStack_a8 = fStack_d4;
                      fStack_a0 = fStack_d0;
                    }
                    else {
                      iVar13 = iRam2013f26c + iVar3 * 4;
                      fStack_b4 = *(float *)(iVar13 + 0x370);
                      fStack_b0 = *(float *)(iVar13 + 0x3c0);
                      iVar13 = iRam2013f26c + (iVar3 + -1) * 4;
                      fStack_a8 = *(float *)(iVar13 + 0x370);
                      fStack_a0 = *(float *)(iVar13 + 0x3c0);
                      FUN_0cae9ed8((int)*(undefined8 *)(iRam2013f26c + 0x598),&fStack_b4,&fStack_b0,
                                   1);
                      pfVar9 = &fStack_a0;
                      pfVar15 = &fStack_a8;
                    }
                    FUN_0cae9ed8(fVar31,pfVar15,pfVar9,1);
                    fVar28 = fStack_a8;
                    puVar18 = (undefined4 *)(iVar2 + 0x598);
                    pfVar9 = (float *)FUN_0caea55c(fStack_b4,*puVar18,*(undefined4 *)(iVar2 + 0x59c)
                                                   ,*(undefined4 *)(iVar2 + 0x5a0),
                                                   *(undefined4 *)(iVar2 + 0x5a4));
                    pfVar15 = (float *)FUN_0caea55c(fVar28,*puVar18,*(undefined4 *)(iVar2 + 0x59c),
                                                    *(undefined4 *)(iVar2 + 0x5a0),
                                                    *(undefined4 *)(iVar2 + 0x5a4));
                    if (pfVar9 == pfVar15) {
                      pfStack_460 = &fStack_98;
                      uStack_468 = 1;
                      pfStack_464 = pfVar9;
                      FUN_0caea980(extraout_s13,*puVar18,*(undefined4 *)(iVar2 + 0x59c),
                                   *(undefined4 *)(iVar2 + 0x5a0),*(undefined4 *)(iVar2 + 0x5a4));
                      pfStack_460 = &fStack_90;
                      uStack_468 = 1;
                      pfStack_464 = pfVar9;
                      FUN_0caea980(fVar28,*(undefined4 *)(iRam2013f26c + 0x598),
                                   *(undefined4 *)(iRam2013f26c + 0x59c),
                                   *(undefined4 *)(iRam2013f26c + 0x5a0),
                                   *(undefined4 *)(iRam2013f26c + 0x5a4));
                      FUN_0c56156c(fVar31 - fVar31);
                      fVar29 = fVar31;
                    }
                    else {
                      pfVar14 = (float *)((int)pfVar15 + 1);
                      pfVar10 = (float *)((uint)pfVar14 & 3);
                      if ((int)pfVar14 < 1) {
                        pfVar10 = (float *)-(-(int)pfVar14 & 3U);
                      }
                      if ((pfVar10 == pfVar9) || (pfVar14 == pfVar9)) {
                        pfStack_460 = &fStack_98;
                        uStack_468 = 1;
                        pfStack_464 = pfVar9;
                        FUN_0caea980(extraout_s13,*(undefined4 *)(iVar2 + 0x598),
                                     *(undefined4 *)(iVar2 + 0x59c),*(undefined4 *)(iVar2 + 0x5a0),
                                     *(undefined4 *)(iVar2 + 0x5a4));
                        uStack_468 = 2;
                      }
                      else {
                        pfVar14 = (float *)((int)pfVar9 + 1);
                        pfVar10 = (float *)((uint)pfVar14 & 3);
                        if ((int)pfVar14 < 1) {
                          pfVar10 = (float *)-(-(int)pfVar14 & 3U);
                        }
                        if ((pfVar15 != pfVar10) && (fVar29 = -100000.0, pfVar15 != pfVar14))
                        goto LAB_0caec400;
                        pfStack_460 = &fStack_98;
                        uStack_468 = 2;
                        pfStack_464 = pfVar9;
                        FUN_0caea980(extraout_s13,*(undefined4 *)(iVar2 + 0x598),
                                     *(undefined4 *)(iVar2 + 0x59c),*(undefined4 *)(iVar2 + 0x5a0),
                                     *(undefined4 *)(iVar2 + 0x5a4));
                        uStack_468 = 1;
                      }
                      pfStack_460 = &fStack_90;
                      pfStack_464 = pfVar15;
                      FUN_0caea980(fVar28,*(undefined4 *)(iRam2013f26c + 0x598),
                                   *(undefined4 *)(iRam2013f26c + 0x59c),
                                   *(undefined4 *)(iRam2013f26c + 0x5a0),
                                   *(undefined4 *)(iRam2013f26c + 0x5a4));
                      fVar29 = fVar31 + fVar31;
                    }
LAB_0caec400:
                    fVar32 = fVar32 + fVar29;
                  }
                  uVar8 = FUN_0ca9d35c(fVar32 - (*(float *)(iRam2013f26c + 0x48) -
                                                *(float *)(iRam2013f26c + 0x5c)));
                  uVar36 = FUN_0c561550(uVar8);
                  uVar8 = 0;
                  iVar3 = FUN_0ca9d8f0((int)uVar36,(int)((ulonglong)uVar36 >> 0x20),0,0x4062c000);
                  if (iVar3 == 0) {
                    uVar8 = FUN_0ca9d35c(fVar32 - (*(float *)(iRam2013f26c + 0x48) -
                                                  *(float *)(iRam2013f26c + 0x5c)));
                    FUN_0c561550(uVar8);
                    uVar8 = *(undefined4 *)(iRam2013f26c + 0x48);
                    *(undefined4 *)(iRam2013f26c + 0x58) = uVar8;
                  }
                  else {
                    *(float *)(iRam2013f26c + 0x58) = *(float *)(iRam2013f26c + 0x5c) + fVar32;
                  }
                  iVar3 = iRam2013f26c;
                  uVar7 = (undefined1)uVar8;
                  uVar12 = uVar12 & 0xfffffff | (uint)(fVar27 < 60.0) << 0x1f |
                           (uint)(fVar27 == 60.0) << 0x1e;
                  uVar23 = uVar12 | (uint)NAN(fVar27) << 0x1c;
                  bVar22 = (byte)(uVar12 >> 0x18);
                  bVar20 = bVar22 >> 7;
                  bVar21 = (bool)(bVar22 >> 6 & 1);
                  bVar22 = (byte)(uVar23 >> 0x1c) & 1;
                  if (!bVar21 && bVar20 == bVar22) {
                    uVar7 = 2;
                  }
                  *(float *)(iRam2013f26c + 0x50) = *(float *)(iRam2013f26c + 0x50) + fVar4;
                  if (!bVar21 && bVar20 == bVar22) {
                    *(undefined1 *)(iVar3 + 0x8c) = uVar7;
                    uVar7 = 5;
                  }
                  if (!bVar21 && bVar20 == bVar22) {
                    *(undefined1 *)(iVar3 + 0x618) = uVar7;
                  }
                  *(float *)(iVar3 + 0x18) = fStack_d4;
                  *(float *)(iVar3 + 0x48) = *(float *)(iVar3 + 0x48) + fVar4;
                  *(float *)(iVar3 + 0x1c) = fStack_d0;
                  *(float *)(iVar3 + 0x40) = fVar6;
                  *(undefined8 *)(iVar3 + 8) = in_d1;
                  *(undefined8 *)(iVar3 + 0x10) = in_d2;
                  *(undefined1 *)(iVar3 + 0x6c) = uVar11;
                  *(undefined1 *)(iVar3 + 0x6d) = uVar11;
                  *(undefined1 *)(iVar3 + 0x6e) = uVar11;
                  *(undefined1 *)(iVar3 + 1) = *(undefined1 *)(iVar3 + 0x72);
                  goto LAB_0caec05c;
                }
                uVar8 = 0x2c2;
              }
              else {
                uVar8 = 0x2c0;
              }
            }
            else {
              if (*(char *)(iRam2013f26c + 0x6c) == '\0') {
                *(float *)(iRam2013f26c + 0x40) = fVar6;
                *(undefined8 *)(iVar3 + 8) = in_d1;
                *(undefined8 *)(iVar3 + 0x10) = in_d2;
                *(undefined1 *)(iVar3 + 1) = 0;
                *(undefined1 *)(iVar3 + 0x6c) = uVar11;
                *(undefined1 *)(iVar3 + 0x6d) = uVar11;
                *(undefined1 *)(iVar3 + 0x6e) = uVar11;
                *(float *)(iVar3 + 0x18) = fStack_d4;
                *(float *)(iVar3 + 0x1c) = fStack_d0;
              }
              fVar27 = fVar6;
              if (((ushort)*(byte *)(iVar3 + 0x2a) == *(ushort *)(iVar3 + 0x70)) ||
                 (*(ushort *)(iVar3 + 0x70) == 0)) {
LAB_0caec656:
                uVar8 = (undefined4)((ulonglong)uVar25 >> 0x20);
                if (((*(short *)(iRam2013f26c + 0x6c) == 0x101) &&
                    (*(byte *)(iRam2013f26c + 0x6e) == 1)) && (pfVar9 == (float *)0x3)) {
                  fVar31 = *(float *)(iRam2013f26c + 0x5c4) - 10.0;
                  uVar12 = uVar12 & 0xfffffff | (uint)(fVar31 < fStack_d0) << 0x1f |
                           (uint)(fVar31 == fStack_d0) << 0x1e | (uint)(fStack_d0 <= fVar31) << 0x1d
                  ;
                  if ((int)uVar12 < 0) {
                    fStack_90 = *(float *)(iRam2013f26c + 0x598);
                    fStack_8c = *(float *)(iRam2013f26c + 0x59c);
                    fStack_88 = *(float *)(iRam2013f26c + 0x5a0);
                    iStack_84 = *(int *)(iRam2013f26c + 0x5a4);
                    uStack_80 = *(undefined4 *)(iRam2013f26c + 0x5a8);
                    uStack_7c = *(undefined4 *)(iRam2013f26c + 0x5ac);
                    uStack_78 = *(undefined4 *)(iRam2013f26c + 0x5b0);
                    uStack_74 = *(undefined4 *)(iRam2013f26c + 0x5b4);
                    uStack_70 = *(undefined4 *)(iRam2013f26c + 0x5b8);
                    uStack_6c = *(undefined4 *)(iRam2013f26c + 0x5bc);
                    uStack_68 = *(undefined4 *)(iRam2013f26c + 0x5c0);
                    uStack_64 = *(undefined4 *)(iRam2013f26c + 0x5c4);
                    pfStack_464 = &fStack_c4;
                    uStack_468 = (uint)*(byte *)(iRam2013f26c + 0x6e);
                    FUN_0cae9b78(fStack_d4,fStack_90,fStack_8c,fStack_88,iStack_84);
                    pfVar9 = (float *)0x1;
                    fVar6 = fVar27;
                  }
                }
                if (((*(short *)(iRam2013f26c + 0x6c) == 0x303) &&
                    (*(byte *)(iRam2013f26c + 0x6e) == 3)) && (pfVar9 == (float *)0x1)) {
                  fVar31 = *(float *)(iRam2013f26c + 0x5c4) + 10.0;
                  uVar23 = uVar12 & 0xfffffff | (uint)(fVar31 < fStack_d0) << 0x1f |
                           (uint)(fVar31 == fStack_d0) << 0x1e;
                  uVar12 = uVar23 | (uint)(NAN(fVar31) || NAN(fStack_d0)) << 0x1c;
                  bVar22 = (byte)(uVar23 >> 0x18);
                  if (!(bool)(bVar22 >> 6 & 1) && bVar22 >> 7 == ((byte)(uVar12 >> 0x1c) & 1)) {
                    fStack_90 = *(float *)(iRam2013f26c + 0x598);
                    fStack_8c = *(float *)(iRam2013f26c + 0x59c);
                    fStack_88 = *(float *)(iRam2013f26c + 0x5a0);
                    iStack_84 = *(int *)(iRam2013f26c + 0x5a4);
                    uStack_80 = *(undefined4 *)(iRam2013f26c + 0x5a8);
                    uStack_7c = *(undefined4 *)(iRam2013f26c + 0x5ac);
                    uStack_78 = *(undefined4 *)(iRam2013f26c + 0x5b0);
                    uStack_74 = *(undefined4 *)(iRam2013f26c + 0x5b4);
                    uStack_70 = *(undefined4 *)(iRam2013f26c + 0x5b8);
                    uStack_6c = *(undefined4 *)(iRam2013f26c + 0x5bc);
                    uStack_68 = *(undefined4 *)(iRam2013f26c + 0x5c0);
                    uStack_64 = *(undefined4 *)(iRam2013f26c + 0x5c4);
                    pfStack_464 = &fStack_c4;
                    uStack_468 = (uint)*(byte *)(iRam2013f26c + 0x6e);
                    FUN_0cae9b78(fStack_d4,fStack_90,fStack_8c,fStack_88,iStack_84);
                    pfVar9 = (float *)0x3;
                    fVar6 = fVar27;
                  }
                }
                fVar32 = fStack_d4 - *(float *)(iRam2013f26c + 0x18);
                fVar31 = fStack_d0 - *(float *)(iRam2013f26c + 0x1c);
                FUN_0c5614a8(fVar31 * fVar31 + fVar32 * fVar32);
                pfVar15 = (float *)(uint)*(byte *)(iRam2013f26c + 0x6c);
                fVar31 = fVar27;
                if (pfVar9 == pfVar15) {
                  FUN_0c56156c(fVar6 - *(float *)(iRam2013f26c + 0x40));
                  fVar30 = fVar27;
                }
                else if ((pfVar9 == (float *)((int)pfVar15 + 1U)) ||
                        (pfVar15 == (float *)((int)pfVar9 + 3U))) {
                  pfStack_464 = (float *)(int)(char)*(byte *)(iRam2013f26c + 0x6c);
                  pfStack_460 = &fStack_b4;
                  uStack_468 = 2;
                  fVar31 = (float)*(undefined8 *)(iRam2013f26c + 0x18);
                  FUN_0caea980(fVar31,*(undefined4 *)(iRam2013f26c + 0x598),
                               *(undefined4 *)(iRam2013f26c + 0x59c),
                               *(undefined4 *)(iRam2013f26c + 0x5a0),
                               *(undefined4 *)(iRam2013f26c + 0x5a4));
                  fVar30 = fVar6 + fVar31;
                }
                else if ((pfVar15 == (float *)((int)pfVar9 + 1U)) ||
                        (pfVar9 == (float *)((int)pfVar15 + 3U))) {
                  pfStack_460 = &fStack_b4;
                  uStack_468 = 2;
                  pfStack_464 = pfVar9;
                  FUN_0caea980(fStack_d4,*(undefined4 *)(iRam2013f26c + 0x598),
                               *(undefined4 *)(iRam2013f26c + 0x59c),
                               *(undefined4 *)(iRam2013f26c + 0x5a0),
                               *(undefined4 *)(iRam2013f26c + 0x5a4));
                  fVar30 = fVar27 + *(float *)(iRam2013f26c + 0x40);
                }
                iVar3 = iRam2013f26c;
                if (*(char *)(iRam2013f26c + 0x8c) == '\x02') {
                  *(float *)(iRam2013f26c + 0x48) = *(float *)(iRam2013f26c + 0x48) + fStack_b8;
                  *(float *)(iVar3 + 0x58) = *(float *)(iVar3 + 0x58) + fStack_b8;
                  *(undefined1 *)(iVar3 + 0x618) = 5;
                  *(float *)(iVar3 + 0x50) = *(float *)(iVar3 + 0x50) + fStack_b8;
                  *(undefined1 *)(iVar3 + 1) = 0;
                  fVar30 = fVar4;
                }
                fVar32 = -((fStack_d4 - *(float *)(iVar3 + 0x5b0)) *
                          (*(float *)(iVar3 + 0x1c) - *(float *)(iVar3 + 0x5c4))) +
                         (*(float *)(iVar3 + 0x18) - *(float *)(iVar3 + 0x5b0)) *
                         (fStack_d0 - *(float *)(iVar3 + 0x5c4));
                uVar12 = uVar12 & 0xfffffff;
                uVar24 = uVar12 | (uint)(fVar27 < 1.0) << 0x1f | (uint)(fVar27 == 1.0) << 0x1e;
                uVar23 = uVar24 | (uint)NAN(fVar27) << 0x1c;
                if (fVar32 == 0.0 || fVar32 < 0.0 != NAN(fVar32)) {
                  cVar16 = '\x02';
                }
                else {
                  cVar16 = '\x01';
                }
                bVar22 = (byte)(uVar24 >> 0x18);
                if (!(bool)(bVar22 >> 6 & 1) && bVar22 >> 7 == ((byte)(uVar23 >> 0x1c) & 1)) {
                  if ((*(char *)(iVar3 + 1) == cVar16) || (*(char *)(iVar3 + 1) == '\0')) {
                    uVar12 = uVar12 | (uint)(fVar30 < 0.0001) << 0x1f |
                             (uint)(fVar30 == 0.0001) << 0x1e;
                    uVar23 = uVar12 | (uint)NAN(fVar30) << 0x1c;
                    bVar22 = (byte)(uVar12 >> 0x18);
                    if (!(bool)(bVar22 >> 6 & 1) && bVar22 >> 7 == ((byte)(uVar23 >> 0x1c) & 1))
                    goto LAB_0caec8fa;
                  }
                  else {
                    uVar12 = uVar12 | (uint)(fVar30 < 8.0) << 0x1f | (uint)(fVar30 == 8.0) << 0x1e;
                    uVar23 = uVar12 | (uint)NAN(fVar30) << 0x1c;
                    bVar22 = (byte)(uVar12 >> 0x18);
                    if ((bool)(bVar22 >> 6 & 1) || bVar22 >> 7 != ((byte)(uVar23 >> 0x1c) & 1))
                    goto LAB_0caec83e;
LAB_0caec8fa:
                    fVar27 = *(float *)(iVar3 + 0x58) - *(float *)(iVar3 + 0x50);
                    FUN_0c56156c(fVar27);
                    uVar12 = uVar23 & 0xfffffff | (uint)(fVar31 < 0.0001) << 0x1f |
                             (uint)(fVar31 == 0.0001) << 0x1e;
                    uVar23 = uVar12 | (uint)NAN(fVar31) << 0x1c;
                    bVar22 = (byte)(uVar12 >> 0x18);
                    if ((bool)(bVar22 >> 6 & 1) || bVar22 >> 7 != ((byte)(uVar23 >> 0x1c) & 1)) {
LAB_0caec9ce:
                      fVar27 = *(float *)(iRam2013f26c + 0x50) + fVar30;
                    }
                    else {
                      FUN_0c56156c(fVar27);
                      uVar12 = uVar23 & 0xfffffff;
                      uVar23 = uVar12 | (uint)(fVar31 < 150.0) << 0x1f |
                               (uint)(fVar31 == 150.0) << 0x1e | (uint)(150.0 <= fVar31) << 0x1d;
                      if (-1 < (int)uVar23) goto LAB_0caec9ce;
                      uVar23 = uVar12 | (uint)(fVar27 < 0.0) << 0x1f | (uint)(fVar27 == 0.0) << 0x1e
                      ;
                      uVar12 = uVar23 | (uint)NAN(fVar27) << 0x1c;
                      bVar22 = (byte)(uVar23 >> 0x18);
                      fVar32 = fVar30;
                      if ((bool)(bVar22 >> 6 & 1) || bVar22 >> 7 != ((byte)(uVar12 >> 0x1c) & 1)) {
                        fVar32 = fVar30 * -0.5;
                      }
                      FUN_0c56156c(fVar27);
                      FUN_0c56156c(fVar32);
                      uVar12 = uVar12 & 0xfffffff | 0x40000000;
                      uVar23 = uVar12 | (uint)NAN(fVar31) << 0x1c;
                      bVar21 = SUB41(uVar12 >> 0x1e,0);
                      bVar22 = (byte)(uVar23 >> 0x1c) & 1;
                      if (!bVar21 && bVar22 == 0) {
                        fVar32 = fVar30 + fVar32;
                      }
                      fVar27 = extraout_s15;
                      if (!bVar21 && bVar22 == 0) {
                        fVar27 = *(float *)(iRam2013f26c + 0x50);
                      }
                      if (bVar21 || bVar22 != 0) {
                        fVar27 = *(float *)(iRam2013f26c + 0x50) + fVar31;
                      }
                      else {
                        fVar27 = fVar27 + fVar32;
                      }
                    }
                    *(float *)(iRam2013f26c + 0x50) = fVar27;
                  }
                  iVar3 = iRam2013f26c;
                  *(float *)(iRam2013f26c + 0x48) = *(float *)(iRam2013f26c + 0x48) + fVar30;
                  *(char *)(iVar3 + 1) = cVar16;
                  *(undefined1 *)(iVar3 + 0x6e) = *(undefined1 *)(iVar3 + 0x6d);
                  *(float *)(iVar3 + 0x40) = fVar6;
                  *(undefined1 *)(iVar3 + 0x6d) = *(undefined1 *)(iVar3 + 0x6c);
                  *(undefined8 *)(iVar3 + 8) = in_d1;
                  *(float *)(iVar3 + 0x18) = fStack_d4;
                  *(undefined8 *)(iVar3 + 0x10) = in_d2;
                  *(float *)(iVar3 + 0x58) = *(float *)(iVar3 + 0x58) + fVar30;
                  *(char *)(iVar3 + 0x6c) = (char)pfVar9;
                  *(float *)(iVar3 + 0x1c) = fStack_d0;
                }
LAB_0caec83e:
                *(ushort *)(iRam2013f26c + 0x70) = (ushort)*(byte *)(iRam2013f26c + 0x2a);
                goto LAB_0caec060;
              }
              uVar25 = *(undefined8 *)(iVar3 + 8);
              iVar3 = FUN_0caed990((int)*(undefined8 *)(iVar3 + 0x100),
                                   (int)((ulonglong)*(undefined8 *)(iVar3 + 0x100) >> 0x20),
                                   (int)*(undefined8 *)(iVar3 + 0xf8),
                                   (int)((ulonglong)*(undefined8 *)(iVar3 + 0xf8) >> 0x20),
                                   (int)uVar25,(int)((ulonglong)uVar25 >> 0x20),
                                   (int)*(undefined8 *)(iVar3 + 0x10),&uStack_c0,&fStack_bc);
              iVar2 = iRam2013f26c;
              if (iVar3 == 0) {
                puVar19 = (undefined8 *)(iRam2013f26c + 0x598);
                fVar27 = (float)*puVar19;
                iVar3 = FUN_0cae9ed8(fVar27,&uStack_c0,&fStack_bc,1);
                if (iVar3 == 0) {
                  pfVar15 = (float *)FUN_0caea55c(uStack_c0,*(undefined4 *)puVar19,
                                                  *(undefined4 *)(iVar2 + 0x59c),
                                                  *(undefined4 *)(iVar2 + 0x5a0),
                                                  *(undefined4 *)(iVar2 + 0x5a4));
                  pfStack_460 = &fStack_b0;
                  uStack_468 = 1;
                  pfStack_464 = pfVar15;
                  FUN_0caea980(*(undefined4 *)puVar19,*(undefined4 *)(iVar2 + 0x59c),
                               *(undefined4 *)(iVar2 + 0x5a0),*(undefined4 *)(iVar2 + 0x5a4));
                  iVar3 = iRam2013f26c;
                  *(float *)(iRam2013f26c + 0x40) = fVar27;
                  *(char *)(iVar3 + 0x6c) = (char)pfVar15;
                  *(undefined4 *)(iVar3 + 0x18) = uStack_c0;
                  *(float *)(iVar3 + 0x1c) = fStack_bc;
                  goto LAB_0caec656;
                }
                uVar8 = 0x30c;
              }
              else {
                uVar8 = 0x30a;
              }
            }
          }
          else {
            uVar8 = 0x2ba;
          }
        }
        else {
          uVar8 = 0x2b8;
        }
      }
      FUN_0caed17c(2,iVar3,uVar8);
      uVar8 = 0x66e;
      goto LAB_0caeb1ea;
    }
    uVar8 = 0x52f;
  }
  else {
    uVar25 = FUN_0c561550((int)*(undefined8 *)(iRam2013f26c + 0x30));
    iVar3 = FUN_0ca9d8f0((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),0xa0000000,0x3eb0c6f7);
    if (iVar3 == 0) goto LAB_0caeb0b4;
LAB_0caeb1ae:
    iVar3 = iRam2013f26c;
    *(undefined8 *)(iRam2013f26c + 0x38) = in_d1;
    *(undefined8 *)(iVar3 + 0x30) = in_d2;
    *(float *)(iVar3 + 0x5c) = fVar34;
    FUN_0ca9d9fc();
    iVar3 = FUN_0cae9d28();
    if (iVar3 == 0) goto LAB_0caeb0dc;
    uVar8 = 0x520;
  }
LAB_0caeb1de:
  FUN_0caed17c(2,iVar3,uVar8);
  uVar8 = 0x66c;
LAB_0caeb1ea:
  FUN_0caed17c(2,iVar3,uVar8);
  return iVar3;
}



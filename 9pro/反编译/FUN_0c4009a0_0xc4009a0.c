// FUN_0c4009a0 @ 0xc4009a0  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c400d12 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4
FUN_0c4009a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,ushort *param_5,
            undefined4 param_6,uint param_7,uint param_8,int param_9,undefined4 param_10,
            uint param_11,uint param_12)

{
  char *pcVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  char cVar5;
  char cVar6;
  ushort uVar7;
  char *pcVar8;
  undefined1 *puVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  char *pcVar16;
  undefined4 uVar17;
  bool bVar18;
  undefined4 in_fpscr;
  byte bVar19;
  float fVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  char *pcStack_60;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  if (param_5 == (ushort *)0x0) {
    return 1;
  }
  if (*(int *)(param_5 + 0x1a) == 0 && *(int *)(param_5 + 0x18) == 0) {
    bVar18 = (param_7 | param_8) != 0;
    uVar2 = param_7 | param_8;
    if (bVar18) {
      uVar2 = param_7;
    }
    if (bVar18) {
      *(uint *)(param_5 + 0x18) = uVar2;
      uVar2 = param_8;
    }
    if (bVar18) {
      *(uint *)(param_5 + 0x1a) = uVar2;
    }
  }
  uVar2 = *(uint *)(param_5 + 4);
  if (uVar2 == 0 && *(int *)(param_5 + 6) == 0) {
    *(uint *)(param_5 + 4) = param_7;
    *(uint *)(param_5 + 6) = param_8;
    return 2;
  }
  if ((int)(uint)(param_7 - uVar2 < 0x2711) <=
      (int)((param_8 - *(int *)(param_5 + 6)) - (uint)(param_7 < uVar2))) {
    puVar9 = *(undefined1 **)(param_5 + 10);
    if (puVar9 != (undefined1 *)0x0) {
      FUN_0c3ff9a2(puVar9);
      *puVar9 = 1;
    }
    bVar19 = (byte)param_5[8];
    uVar7 = (ushort)bVar19;
    if (bVar19 != 2) {
      uVar7 = 0x201;
    }
    if (bVar19 != 2) {
      *param_5 = uVar7;
    }
    param_5[4] = 0;
    param_5[5] = 0;
    param_5[6] = 0;
    param_5[7] = 0;
    param_5[1] = 0;
    FUN_0c3ff9a2(*(undefined4 *)(param_5 + 10));
    *(uint *)(param_5 + 4) = param_7;
    param_5[0x18] = 0;
    param_5[0x19] = 0;
    param_5[0x1a] = 0;
    param_5[0x1b] = 0;
    *(char *)(param_5 + 0x1c) = '\0';
    *(uint *)(param_5 + 6) = param_8;
    return 3;
  }
  cVar6 = (char)param_5[8];
  if (cVar6 == '\x02') {
    if (param_11 == 0 && param_12 == 0) {
      bVar18 = false;
    }
    else {
      if (*(int *)(param_5 + 0x18) == 0 && *(int *)(param_5 + 0x1a) == 0) {
        bVar18 = (param_7 | param_8) != 0;
        uVar2 = param_7 | param_8;
        if (bVar18) {
          uVar2 = param_7;
        }
        if (bVar18) {
          *(uint *)(param_5 + 0x18) = uVar2;
          uVar2 = param_8;
        }
        if (bVar18) {
          *(uint *)(param_5 + 0x1a) = uVar2;
        }
      }
      cVar6 = (char)param_5[0x1c] + '\x01';
      *(char *)(param_5 + 0x1c) = cVar6;
      if (cVar6 < '\x19') {
        bVar18 = false;
      }
      else {
        uVar2 = *(uint *)(param_5 + 0x18);
        if ((((uVar2 != 0 || *(int *)(param_5 + 0x1a) != 0) && (param_9 == 0)) &&
            ((byte)param_5[0x14] - 1 < 2)) &&
           (uVar3 = *(int *)(param_5 + 0x1a) + (uint)(0xffffd8ef < uVar2),
           uVar3 < param_8 || param_8 - uVar3 < (uint)(uVar2 + 10000 <= param_7))) {
          *(char *)(param_5 + 0x14) = '\0';
        }
        *(char *)(param_5 + 0x1c) = '\0';
        bVar18 = true;
      }
      uVar3 = *(uint *)(param_5 + 0x10);
      uVar2 = *(uint *)(param_5 + 0x12);
      if ((param_9 == 0) || (*(int *)(param_5 + 0xc) != 0)) {
        if (uVar3 != 0 || uVar2 != 0) goto LAB_0c400af0;
      }
      else if (uVar3 == 0 && uVar2 == 0) {
LAB_0c400ade:
        bVar18 = true;
        *(char *)(param_5 + 0x14) = '\x01';
LAB_0c400b6a:
        *(uint *)(param_5 + 0x10) = param_11;
        *(uint *)(param_5 + 0x12) = param_12;
        *(int *)(param_5 + 0xc) = param_9;
      }
      else {
LAB_0c400af0:
        if (param_12 <= uVar2 && (uint)(uVar3 <= param_11) <= param_12 - uVar2) {
          *(uint *)(param_5 + 0x10) = param_11;
          *(uint *)(param_5 + 0x12) = param_12;
        }
        if ((*(int *)(param_5 + 0xc) == 0) ||
           (fVar20 = (float)(uint)(param_9 - *(int *)(param_5 + 0xc)), fVar20 == 0.0)) {
          if (((byte)param_5[0x14] == 1) &&
             (uVar2 = (uint)(param_11 < *(uint *)(param_5 + 0x10)),
             param_12 - *(int *)(param_5 + 0x12) != uVar2 ||
             (param_12 - *(int *)(param_5 + 0x12)) - uVar2 <
             (uint)(9999 < param_11 - *(uint *)(param_5 + 0x10)))) {
            *(char *)(param_5 + 0x14) = '\0';
            *(uint *)(param_5 + 0x10) = param_11;
            *(uint *)(param_5 + 0x12) = param_12;
            *(int *)(param_5 + 0xc) = param_9;
            bVar18 = true;
          }
        }
        else if (fVar20 != 0.0 && fVar20 < 0.0 == NAN(fVar20)) {
          if (((byte)param_5[0x14] & 0xfd) == 0) goto LAB_0c400ade;
          goto LAB_0c400b6a;
        }
      }
    }
    if (1 < (byte)param_5[0x14]) {
      *(char *)(param_5 + 0x14) = '\x02';
    }
    if (!bVar18) goto LAB_0c401486;
LAB_0c401418:
    *(char *)((int)param_5 + 1) = (char)*param_5;
    *(char *)param_5 = (char)param_5[0x14];
  }
  else {
    uVar21 = FUN_0c48606c(param_7,param_8);
    uVar22 = FUN_0c486028();
    uVar23 = FUN_0c486028();
    uVar24 = FUN_0c486028(param_3);
    uVar7 = *param_5;
    pcVar10 = *(char **)(param_5 + 10);
    fVar20 = (float)((uint)(cVar6 == '\0') * param_4 + (uint)(cVar6 != '\0') * -0x40800000);
    if (pcVar10 == (char *)0x0) goto LAB_0c401486;
    cVar6 = *pcVar10;
    if (cVar6 < '\x19') {
      if (cVar6 == '\0') {
        pcVar12 = pcVar10 + 0x450;
        do {
          pcVar11 = pcVar12 + 0x20;
          pcVar8 = pcVar12;
          do {
            pcVar8[0] = '\0';
            pcVar8[1] = '\0';
            pcVar8[2] = '\0';
            pcVar8[3] = '\0';
            pcVar8[4] = '\0';
            pcVar8[5] = '\0';
            pcVar8[6] = '\0';
            pcVar8[7] = '\0';
            pcVar12 = pcVar8 + 8;
            pcVar8[800] = '\0';
            pcVar8[0x321] = '\0';
            pcVar8[0x322] = '\0';
            pcVar8[0x323] = '\0';
            pcVar8[0x324] = '\0';
            pcVar8[0x325] = '\0';
            pcVar8[0x326] = '\0';
            pcVar8[0x327] = '\0';
            pcVar8 = pcVar12;
          } while (pcVar12 != pcVar11);
        } while (pcVar12 != pcVar10 + 0x770);
        *pcVar10 = '\x01';
      }
      cVar6 = *pcVar10;
      iVar4 = cVar6 + -1;
      *(undefined8 *)(pcVar10 + iVar4 * 0x20 + 0x18) = uVar22;
      *(undefined8 *)(pcVar10 + iVar4 * 0x20 + 0x10) = uVar21;
      *(undefined8 *)(pcVar10 + cVar6 * 0x20) = uVar23;
      *(undefined8 *)(pcVar10 + iVar4 * 0x20 + 0x28) = uVar24;
      *pcVar10 = cVar6 + '\x01';
      goto LAB_0c401486;
    }
    cVar6 = cVar6 + -1;
    *(undefined8 *)(pcVar10 + cVar6 * 0x20 + 0x10) = uVar21;
    *(undefined8 *)(pcVar10 + cVar6 * 0x20 + 0x18) = uVar22;
    *(undefined8 *)(pcVar10 + cVar6 * 0x20 + 0x20) = uVar23;
    *(undefined8 *)(pcVar10 + cVar6 * 0x20 + 0x28) = uVar24;
    pcVar8 = pcVar10 + 800;
    uVar21 = *(undefined8 *)(pcVar10 + 8);
    pcVar12 = pcVar10;
    do {
      uVar21 = FUN_0c485d6c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),
                            *(undefined4 *)(pcVar12 + 0x28),*(undefined4 *)(pcVar12 + 0x2c));
      pcVar12 = pcVar12 + 0x20;
    } while (pcVar12 != pcVar8);
    iVar4 = FUN_0c4865f8((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0,0x40490000);
    if (iVar4 != 0) {
      uVar21 = 0x3ff0000000000000;
    }
    *(undefined8 *)(pcVar10 + 8) = uVar21;
    pcVar11 = pcVar10 + 0x388;
    pcVar12 = pcVar10;
    do {
      uVar13 = *(undefined4 *)(pcVar12 + 0x18);
      uVar14 = *(undefined4 *)(pcVar12 + 0x1c);
      pcVar16 = pcVar12 + 0x28;
      pcVar1 = pcVar12 + 0x2c;
      pcVar12 = pcVar12 + 0x20;
      uVar21 = *(undefined8 *)pcVar12;
      uVar22 = FUN_0c4860d8(*(undefined4 *)pcVar16,*(undefined4 *)pcVar1);
      uVar23 = FUN_0c4860d8(uVar13,uVar14,uVar13,uVar14);
      uVar22 = FUN_0c485d6c((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uVar23,
                            (int)((ulonglong)uVar23 >> 0x20));
      uVar13 = (undefined4)uVar21;
      uVar21 = FUN_0c4860d8(uVar13,(int)((ulonglong)uVar21 >> 0x20),uVar13);
      uVar13 = FUN_0c485d6c((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uVar21,
                            (int)((ulonglong)uVar21 >> 0x20));
      uVar21 = FUN_0c489214(uVar13);
      *(undefined8 *)pcVar11 = uVar21;
      pcVar11 = pcVar11 + 8;
    } while (pcVar12 != pcVar8);
    FUN_0c3fc1c4(pcVar10,1);
    FUN_0c3fc1c4(pcVar10,2);
    FUN_0c3fc1c4(pcVar10,3);
    FUN_0c3fc1c4(pcVar10,4);
    FUN_0c3fc224(pcVar10,1);
    FUN_0c3fc224(pcVar10,2);
    FUN_0c3fc224(pcVar10,3);
    FUN_0c3fc224(pcVar10,4);
    uVar22 = 0;
    pcVar12 = pcVar10 + 0x468;
    do {
      pcVar11 = pcVar12 + 0x20;
      uVar22 = FUN_0c485d6c((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),*(undefined4 *)pcVar12,
                            *(undefined4 *)(pcVar12 + 4));
      pcVar12 = pcVar11;
    } while (pcVar11 != pcVar10 + 0x788);
    uVar23 = FUN_0c48632c((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0,0x40390000);
    uVar22 = 0;
    pcVar12 = pcVar10 + 0x468;
    do {
      pcVar11 = pcVar12 + 0x20;
      uVar13 = hal_codec_set_adc_hbf_bypass_cnt
                         (*(undefined4 *)pcVar12,*(undefined4 *)(pcVar12 + 4),(int)uVar23,
                          (int)((ulonglong)uVar23 >> 0x20));
      uVar21 = FUN_0c48f2f8(uVar13,(int)((ulonglong)uVar21 >> 0x20),0,0x40000000);
      uVar22 = FUN_0c485d6c((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uVar21,
                            (int)((ulonglong)uVar21 >> 0x20));
      pcVar12 = pcVar11;
    } while (pcVar11 != pcVar10 + 0x788);
    uVar13 = FUN_0c48632c((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0,0x40390000);
    uVar21 = FUN_0c489214(uVar13);
    uVar15 = *(undefined4 *)(pcVar10 + 0x150);
    uVar17 = *(undefined4 *)(pcVar10 + 0x154);
    *(undefined8 *)(pcVar10 + 0x330) = uVar21;
    uVar13 = *(undefined4 *)(pcVar10 + 0x8b0);
    uVar14 = *(undefined4 *)(pcVar10 + 0x8b4);
    pcVar12 = pcVar10 + 0x770;
    uVar21 = FUN_0c485d6c(uVar13,uVar14,*(undefined4 *)pcVar12,*(undefined4 *)(pcVar10 + 0x774));
    uVar22 = hal_codec_set_adc_hbf_bypass_cnt
                       (uVar15,uVar17,*(undefined4 *)(pcVar10 + 0x10),
                        *(undefined4 *)(pcVar10 + 0x14));
    uVar21 = FUN_0c4860d8((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),(int)uVar22,
                          (int)((ulonglong)uVar22 >> 0x20));
    uVar21 = FUN_0c4860d8((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0,0x3fe00000);
    uVar21 = FUN_0c48632c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0,0x412e8480);
    uVar22 = FUN_0c485d6c(uVar13,uVar14,*(undefined4 *)(pcVar10 + 0x9f0),
                          *(undefined4 *)(pcVar10 + 0x9f4));
    uVar23 = hal_codec_set_adc_hbf_bypass_cnt
                       (*(undefined4 *)(pcVar10 + 0x290),*(undefined4 *)(pcVar10 + 0x294),uVar15,
                        uVar17);
    uVar22 = FUN_0c4860d8((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uVar23,
                          (int)((ulonglong)uVar23 >> 0x20));
    uVar22 = FUN_0c4860d8((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0,0x3fe00000);
    uVar22 = FUN_0c48632c((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0,0x412e8480);
    uVar13 = (undefined4)((ulonglong)uVar22 >> 0x20);
    uVar21 = FUN_0c4860d8((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),(int)uVar21);
    uVar21 = FUN_0c485d6c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0,0);
    uVar22 = FUN_0c4860d8((int)uVar22,uVar13,(int)uVar22,uVar13);
    uVar21 = FUN_0c485d6c((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uVar21,
                          (int)((ulonglong)uVar21 >> 0x20));
    uVar13 = FUN_0c4860d8((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0,0x3fe00000);
    uVar21 = FUN_0c489214(uVar13);
    uVar15 = *(undefined4 *)(pcVar10 + 0x150);
    uVar17 = *(undefined4 *)(pcVar10 + 0x154);
    *(undefined8 *)(pcVar10 + 0x338) = uVar21;
    uVar13 = *(undefined4 *)(pcVar10 + 0x8b8);
    uVar14 = *(undefined4 *)(pcVar10 + 0x8bc);
    uVar21 = FUN_0c485d6c(uVar13,uVar14,*(undefined4 *)(pcVar10 + 0x778),
                          *(undefined4 *)(pcVar10 + 0x77c));
    uVar22 = hal_codec_set_adc_hbf_bypass_cnt
                       (uVar15,uVar17,*(undefined4 *)(pcVar10 + 0x10),
                        *(undefined4 *)(pcVar10 + 0x14));
    uVar21 = FUN_0c4860d8((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),(int)uVar22,
                          (int)((ulonglong)uVar22 >> 0x20));
    uVar21 = FUN_0c4860d8((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0,0x3fe00000);
    uVar21 = FUN_0c48632c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0,0x412e8480);
    uVar22 = FUN_0c485d6c(uVar13,uVar14,*(undefined4 *)(pcVar10 + 0x9f8),
                          *(undefined4 *)(pcVar10 + 0x9fc));
    uVar23 = hal_codec_set_adc_hbf_bypass_cnt
                       (*(undefined4 *)(pcVar10 + 0x290),*(undefined4 *)(pcVar10 + 0x294),uVar15,
                        uVar17);
    uVar22 = FUN_0c4860d8((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uVar23,
                          (int)((ulonglong)uVar23 >> 0x20));
    uVar22 = FUN_0c4860d8((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0,0x3fe00000);
    uVar22 = FUN_0c48632c((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0,0x412e8480);
    uVar13 = (undefined4)((ulonglong)uVar22 >> 0x20);
    uVar21 = FUN_0c4860d8((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),(int)uVar21);
    uVar21 = FUN_0c485d6c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0,0);
    uVar22 = FUN_0c4860d8((int)uVar22,uVar13,(int)uVar22,uVar13);
    uVar21 = FUN_0c485d6c((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uVar21,
                          (int)((ulonglong)uVar21 >> 0x20));
    uVar13 = FUN_0c4860d8((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0,0x3fe00000);
    uVar21 = FUN_0c489214(uVar13);
    uVar13 = *(undefined4 *)(pcVar10 + 0x150);
    uVar14 = *(undefined4 *)(pcVar10 + 0x154);
    *(undefined8 *)(pcVar10 + 0x340) = uVar21;
    uVar15 = *(undefined4 *)(pcVar10 + 0x8c0);
    uVar17 = *(undefined4 *)(pcVar10 + 0x8c4);
    uVar21 = hal_codec_set_adc_hbf_bypass_cnt
                       (uVar13,uVar14,*(undefined4 *)(pcVar10 + 0x10),
                        *(undefined4 *)(pcVar10 + 0x14));
    uVar22 = FUN_0c485d6c(uVar15,uVar17,*(undefined4 *)(pcVar10 + 0x780),
                          *(undefined4 *)(pcVar10 + 0x784));
    uVar21 = FUN_0c4860d8((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),(int)uVar22,
                          (int)((ulonglong)uVar22 >> 0x20));
    uVar21 = FUN_0c4860d8((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0,0x3fe00000);
    uVar21 = FUN_0c48632c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0,0x412e8480);
    uVar22 = hal_codec_set_adc_hbf_bypass_cnt
                       (*(undefined4 *)(pcVar10 + 0x290),*(undefined4 *)(pcVar10 + 0x294),uVar13,
                        uVar14);
    uVar23 = FUN_0c485d6c(uVar15,uVar17,*(undefined4 *)(pcVar10 + 0xa00),
                          *(undefined4 *)(pcVar10 + 0xa04));
    uVar22 = FUN_0c4860d8((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uVar23,
                          (int)((ulonglong)uVar23 >> 0x20));
    uVar22 = FUN_0c4860d8((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0,0x3fe00000);
    uVar22 = FUN_0c48632c((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0,0x412e8480);
    uVar13 = (undefined4)((ulonglong)uVar22 >> 0x20);
    uVar21 = FUN_0c4860d8((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),(int)uVar21);
    uVar21 = FUN_0c485d6c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0,0);
    uVar22 = FUN_0c4860d8((int)uVar22,uVar13,(int)uVar22,uVar13);
    uVar21 = FUN_0c485d6c((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uVar21,
                          (int)((ulonglong)uVar21 >> 0x20));
    uVar13 = FUN_0c4860d8((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0,0x3fe00000);
    uVar21 = FUN_0c489214(uVar13);
    uVar15 = *(undefined4 *)(pcVar10 + 0x150);
    uVar17 = *(undefined4 *)(pcVar10 + 0x154);
    *(undefined8 *)(pcVar10 + 0x348) = uVar21;
    uVar13 = *(undefined4 *)(pcVar10 + 0x8c8);
    uVar14 = *(undefined4 *)(pcVar10 + 0x8cc);
    uVar21 = FUN_0c485d6c(uVar13,uVar14,*(undefined4 *)(pcVar10 + 0x788),
                          *(undefined4 *)(pcVar10 + 0x78c));
    uVar22 = hal_codec_set_adc_hbf_bypass_cnt
                       (uVar15,uVar17,*(undefined4 *)(pcVar10 + 0x10),
                        *(undefined4 *)(pcVar10 + 0x14));
    uVar21 = FUN_0c4860d8((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),(int)uVar22,
                          (int)((ulonglong)uVar22 >> 0x20));
    uVar21 = FUN_0c4860d8((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0,0x3fe00000);
    uVar21 = FUN_0c48632c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0,0x412e8480);
    uVar22 = FUN_0c485d6c(uVar13,uVar14,*(undefined4 *)(pcVar10 + 0xa08),
                          *(undefined4 *)(pcVar10 + 0xa0c));
    uVar23 = hal_codec_set_adc_hbf_bypass_cnt
                       (*(undefined4 *)(pcVar10 + 0x290),*(undefined4 *)(pcVar10 + 0x294),uVar15,
                        uVar17);
    uVar22 = FUN_0c4860d8((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uVar23,
                          (int)((ulonglong)uVar23 >> 0x20));
    uVar22 = FUN_0c4860d8((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0,0x3fe00000);
    uVar22 = FUN_0c48632c((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0,0x412e8480);
    uVar13 = (undefined4)((ulonglong)uVar22 >> 0x20);
    uVar21 = FUN_0c4860d8((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),(int)uVar21);
    uVar21 = FUN_0c485d6c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0,0);
    uVar22 = FUN_0c4860d8((int)uVar22,uVar13,(int)uVar22,uVar13);
    uVar21 = FUN_0c485d6c((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uVar21,
                          (int)((ulonglong)uVar21 >> 0x20));
    uVar13 = FUN_0c4860d8((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0,0x3fe00000);
    uVar22 = FUN_0c489214(uVar13);
    *(undefined8 *)(pcVar10 + 0x350) = uVar22;
    uVar21 = 0;
    pcVar11 = pcVar12;
    do {
      pcVar16 = pcVar11 + 0x20;
      uVar21 = FUN_0c485d6c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),*(undefined4 *)pcVar11,
                            *(undefined4 *)(pcVar11 + 4));
      pcVar11 = pcVar16;
    } while (pcVar16 != pcVar10 + 0xa90);
    uVar23 = FUN_0c48632c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0,0x40390000);
    uVar21 = 0;
    do {
      pcVar11 = pcVar12 + 0x20;
      uVar13 = hal_codec_set_adc_hbf_bypass_cnt
                         (*(undefined4 *)pcVar12,*(undefined4 *)(pcVar12 + 4),(int)uVar23,
                          (int)((ulonglong)uVar23 >> 0x20));
      uVar22 = FUN_0c48f2f8(uVar13,(int)((ulonglong)uVar22 >> 0x20),0,0x40000000);
      uVar21 = FUN_0c485d6c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),(int)uVar22,
                            (int)((ulonglong)uVar22 >> 0x20));
      pcVar12 = pcVar11;
    } while (pcVar11 != pcVar10 + 0xa90);
    uVar13 = FUN_0c48632c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0,0x40390000);
    uVar22 = FUN_0c489214(uVar13);
    *(undefined8 *)(pcVar10 + 0x358) = uVar22;
    uVar21 = 0;
    pcVar12 = pcVar10 + 0x778;
    do {
      pcVar11 = pcVar12 + 0x20;
      uVar21 = FUN_0c485d6c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),*(undefined4 *)pcVar12,
                            *(undefined4 *)(pcVar12 + 4));
      pcVar12 = pcVar11;
    } while (pcVar10 + 0xa98 != pcVar11);
    uVar23 = FUN_0c48632c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0,0x40390000);
    uVar21 = 0;
    pcVar12 = pcVar10 + 0x778;
    do {
      pcVar11 = pcVar12 + 0x20;
      uVar13 = hal_codec_set_adc_hbf_bypass_cnt
                         (*(undefined4 *)pcVar12,*(undefined4 *)(pcVar12 + 4),(int)uVar23,
                          (int)((ulonglong)uVar23 >> 0x20));
      uVar22 = FUN_0c48f2f8(uVar13,(int)((ulonglong)uVar22 >> 0x20),0,0x40000000);
      uVar21 = FUN_0c485d6c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),(int)uVar22,
                            (int)((ulonglong)uVar22 >> 0x20));
      pcVar12 = pcVar11;
    } while (pcVar10 + 0xa98 != pcVar11);
    uVar13 = FUN_0c48632c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0,0x40390000);
    uVar22 = FUN_0c489214(uVar13);
    *(undefined8 *)(pcVar10 + 0x360) = uVar22;
    uVar21 = 0;
    pcVar12 = pcVar10 + 0x780;
    do {
      pcVar11 = pcVar12 + 0x20;
      uVar21 = FUN_0c485d6c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),*(undefined4 *)pcVar12,
                            *(undefined4 *)(pcVar12 + 4));
      pcVar12 = pcVar11;
    } while (pcVar10 + 0xaa0 != pcVar11);
    uVar23 = FUN_0c48632c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0,0x40390000);
    uVar21 = 0;
    pcVar12 = pcVar10 + 0x780;
    do {
      pcVar11 = pcVar12 + 0x20;
      uVar13 = hal_codec_set_adc_hbf_bypass_cnt
                         (*(undefined4 *)pcVar12,*(undefined4 *)(pcVar12 + 4),(int)uVar23,
                          (int)((ulonglong)uVar23 >> 0x20));
      uVar22 = FUN_0c48f2f8(uVar13,(int)((ulonglong)uVar22 >> 0x20),0,0x40000000);
      uVar21 = FUN_0c485d6c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),(int)uVar22,
                            (int)((ulonglong)uVar22 >> 0x20));
      pcVar12 = pcVar11;
    } while (pcVar11 != pcVar10 + 0xaa0);
    uVar13 = FUN_0c48632c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0,0x40390000);
    uVar22 = FUN_0c489214(uVar13);
    *(undefined8 *)(pcVar10 + 0x368) = uVar22;
    uVar21 = 0;
    pcVar12 = pcVar10;
    do {
      uVar21 = FUN_0c485d6c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),
                            *(undefined4 *)(pcVar12 + 0x18),*(undefined4 *)(pcVar12 + 0x1c));
      pcVar12 = pcVar12 + 0x20;
    } while (pcVar12 != pcVar8);
    uVar23 = FUN_0c48632c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0,0x40390000);
    uVar21 = 0;
    pcVar12 = pcVar10;
    do {
      uVar13 = hal_codec_set_adc_hbf_bypass_cnt
                         (*(undefined4 *)(pcVar12 + 0x18),*(undefined4 *)(pcVar12 + 0x1c),
                          (int)uVar23,(int)((ulonglong)uVar23 >> 0x20));
      uVar22 = FUN_0c48f2f8(uVar13,(int)((ulonglong)uVar22 >> 0x20),0,0x40000000);
      uVar21 = FUN_0c485d6c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),(int)uVar22,
                            (int)((ulonglong)uVar22 >> 0x20));
      pcVar12 = pcVar12 + 0x20;
    } while (pcVar12 != pcVar8);
    uVar13 = FUN_0c48632c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0,0x40390000);
    uVar22 = FUN_0c489214(uVar13);
    *(undefined8 *)(pcVar10 + 0x370) = uVar22;
    uVar21 = 0;
    pcVar12 = pcVar10;
    do {
      pcVar11 = pcVar12 + 0x20;
      uVar21 = FUN_0c485d6c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),*(undefined4 *)pcVar11,
                            *(undefined4 *)(pcVar12 + 0x24));
      pcVar12 = pcVar11;
    } while (pcVar11 != pcVar8);
    uVar23 = FUN_0c48632c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0,0x40390000);
    uVar21 = 0;
    pcVar12 = pcVar10;
    do {
      pcVar11 = pcVar12 + 0x20;
      uVar13 = hal_codec_set_adc_hbf_bypass_cnt
                         (*(undefined4 *)pcVar11,*(undefined4 *)(pcVar12 + 0x24),(int)uVar23,
                          (int)((ulonglong)uVar23 >> 0x20));
      uVar22 = FUN_0c48f2f8(uVar13,(int)((ulonglong)uVar22 >> 0x20),0,0x40000000);
      uVar21 = FUN_0c485d6c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),(int)uVar22,
                            (int)((ulonglong)uVar22 >> 0x20));
      pcVar12 = pcVar11;
    } while (pcVar8 != pcVar11);
    uVar13 = FUN_0c48632c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0,0x40390000);
    uVar22 = FUN_0c489214(uVar13);
    *(undefined8 *)(pcVar10 + 0x378) = uVar22;
    uVar21 = 0;
    pcVar12 = pcVar10;
    do {
      uVar21 = FUN_0c485d6c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),
                            *(undefined4 *)(pcVar12 + 0x28),*(undefined4 *)(pcVar12 + 0x2c));
      pcVar12 = pcVar12 + 0x20;
    } while (pcVar12 != pcVar8);
    uVar23 = FUN_0c48632c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0,0x40390000);
    uVar21 = 0;
    pcStack_60 = pcVar10;
    do {
      uVar13 = hal_codec_set_adc_hbf_bypass_cnt
                         (*(undefined4 *)(pcStack_60 + 0x28),*(undefined4 *)(pcStack_60 + 0x2c),
                          (int)uVar23,(int)((ulonglong)uVar23 >> 0x20));
      uVar22 = FUN_0c48f2f8(uVar13,(int)((ulonglong)uVar22 >> 0x20),0,0x40000000);
      uVar21 = FUN_0c485d6c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),(int)uVar22,
                            (int)((ulonglong)uVar22 >> 0x20));
      bVar19 = (byte)((uint)in_fpscr >> 0x18);
      pcStack_60 = pcStack_60 + 0x20;
    } while (pcStack_60 != pcVar8);
    uVar13 = FUN_0c48632c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0,0x40390000);
    uVar21 = FUN_0c489214(uVar13);
    *(undefined8 *)(pcVar10 + 0x380) = uVar21;
    func_0x0c4349c0(&uStack_48,0,0x10);
    FUN_0c3fc4a8(pcVar10 + 0x330,&uStack_48);
    iVar4 = FUN_0c4865bc(uStack_48,uStack_44,uStack_40,uStack_3c);
    if (iVar4 != 0) {
      iVar4 = 1;
    }
    pcVar10[1] = (char)iVar4;
    *pcVar10 = '\x01';
    if (fVar20 < 0.0 == NAN(fVar20)) {
      if ((char)uVar7 == '\0') {
        if (fVar20 != 2.0 && fVar20 < 2.0 == NAN(fVar20)) goto LAB_0c40143a;
LAB_0c40140c:
        cVar6 = '\0';
      }
      else {
        if ((char)(bVar19 & 0xf | (byte)(((uint)(fVar20 < 0.5) << 0x1f) >> 0x18) |
                   (byte)(((uint)(fVar20 == 0.5) << 0x1e) >> 0x18) |
                  (byte)(((uint)(0.5 <= fVar20) << 0x1d) >> 0x18)) < '\0') goto LAB_0c40140c;
LAB_0c40143a:
        cVar6 = '\x01';
      }
      pcVar10[1] = cVar6;
    }
    if ((char)param_5[8] == '\x02') goto LAB_0c401418;
    if (pcVar10[1] == '\0') {
      cVar5 = *(char *)((int)param_5 + 3) + '\x01';
      *(char *)(param_5 + 1) = '\0';
      *(char *)((int)param_5 + 3) = cVar5;
      cVar6 = '\0';
      if (cVar5 < (char)param_5[9]) {
LAB_0c4014a8:
        cVar6 = *(char *)((int)param_5 + 1);
        if (cVar6 == '\x02') goto LAB_0c4014ae;
      }
    }
    else {
      *(char *)((int)param_5 + 3) = '\0';
      cVar6 = (char)param_5[1] + '\x01';
      *(char *)(param_5 + 1) = cVar6;
      if (cVar6 < *(char *)((int)param_5 + 0x11)) goto LAB_0c4014a8;
LAB_0c4014ae:
      cVar6 = '\x01';
    }
    *(char *)param_5 = cVar6;
    *(char *)((int)param_5 + 1) = cVar6;
  }
  if (*(code **)(param_5 + 2) != (code *)0x0) {
    (**(code **)(param_5 + 2))((char)*param_5);
  }
LAB_0c401486:
  *(uint *)(param_5 + 4) = param_7;
  *(uint *)(param_5 + 6) = param_8;
  return 0;
}



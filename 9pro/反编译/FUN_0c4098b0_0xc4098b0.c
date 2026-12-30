// FUN_0c4098b0 @ 0xc4098b0  (thumb)

void FUN_0c4098b0(int *param_1,undefined4 param_2,uint param_3,uint param_4,int param_5)

{
  undefined2 *puVar1;
  uint *puVar2;
  char cVar3;
  ushort uVar4;
  undefined1 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 extraout_r1;
  uint extraout_r1_00;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  uint *puVar12;
  uint uVar13;
  uint uVar14;
  code *pcVar15;
  uint uVar16;
  undefined1 *puVar17;
  uint uVar18;
  ushort *puVar19;
  uint uVar20;
  undefined1 *puVar21;
  float *pfVar22;
  uint uVar23;
  uint uVar24;
  bool bVar25;
  bool bVar26;
  byte bVar27;
  undefined4 extraout_s7;
  undefined4 extraout_s8;
  undefined4 extraout_s9;
  undefined4 extraout_s10;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  uint uVar34;
  longlong lVar35;
  undefined8 uVar36;
  undefined4 uVar37;
  int iVar38;
  uint *puStack_88;
  uint uStack_84;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [16];
  float afStack_50 [2];
  undefined1 auStack_48 [8];
  undefined4 uStack_40;
  uint uStack_3c;
  float afStack_38 [2];
  uint uStack_30;
  
  fVar32 = (float)(longlong)(int)((uint)*(byte *)(param_1 + 0x24e) * 1000) / 20.0;
  uVar34 = (uint)(0.0 < fVar32) * (int)fVar32;
  uVar9 = uVar34 & 0xffff;
  fVar32 = (float)(longlong)(int)((uint)*(byte *)((int)param_1 + 0x93a) * 1000) / 20.0;
  fVar33 = (float)(longlong)(int)((uint)*(byte *)((int)param_1 + 0x93b) * 1000) / 60.0;
  uVar18 = (uint)(0.0 < fVar33) * (int)fVar33 & 0xffff;
  uStack_30 = (uint)*(byte *)((int)param_1 + 0x93e);
  fVar33 = (float)(longlong)(int)((uint)*(ushort *)((int)param_1 + 0x946) * 1000) / 300.0;
  uVar24 = (uint)(0.0 < fVar33) * (int)fVar33 & 0xffff;
  fVar33 = (float)(longlong)(int)((uint)*(ushort *)(param_1 + 0x253) * 1000) / 600.0;
  uVar16 = (uint)(0.0 < fVar33) * (int)fVar33 & 0xffff;
  fVar33 = (float)(longlong)(int)((uint)*(ushort *)(param_1 + 0x256) * 1000) / 1200.0;
  uVar14 = (uint)(0.0 < fVar33) * (int)fVar33 & 0xffff;
  switch(*(undefined1 *)((int)param_1 + 0x95e)) {
  case 1:
    if ((char)param_1[0x373] != '\0') {
      if (*param_1 % 300 != 0) {
        return;
      }
      uVar8 = 2;
      uVar11 = 0x2c75ec5c;
      goto LAB_0c4099cc;
    }
    if (uVar14 < 0x385) {
code_r0x0c409a26:
      if (*(char *)((int)param_1 + 0x9d2) == '\0') {
        return;
      }
      if ((uVar16 < 0x385) && (uVar24 < 1000)) {
        return;
      }
      uVar36 = FUN_0c406c10(param_1,uVar9,param_3,param_4);
      if ((int)uVar36 == 0) {
        return;
      }
      uStack_3c = 0x78;
      afStack_38[0] = 1.12104e-43;
      uStack_40 = 300;
      iVar38 = FUN_0c4036d0(param_1,(int)((ulonglong)uVar36 >> 0x20),param_3,param_4);
      if (iVar38 == 0) {
        return;
      }
      iVar38 = 0x185c5000;
      iVar10 = 0x1a3;
    }
    else {
      uStack_3c = 0xb4;
      afStack_38[0] = 1.68156e-43;
      uStack_40 = 400;
      uVar36 = FUN_0c4036d0(param_1,uVar9,param_3,param_4);
      uVar9 = (uint)((ulonglong)uVar36 >> 0x20);
      if ((int)uVar36 == 0) goto code_r0x0c409a26;
      uVar36 = FUN_0c406c10(param_1,uVar9,param_3,param_4);
      uVar9 = (uint)((ulonglong)uVar36 >> 0x20);
      if ((int)uVar36 == 0) goto code_r0x0c409a26;
      iVar10 = 0x22e;
      iVar38 = -0x34da4000;
    }
    param_1[0x26a] = iVar38;
    param_1[0x26b] = iVar10;
    uVar9 = 2;
    break;
  case 2:
    if (uVar16 < 0x3b7) {
      bVar26 = SBORROW4(param_5,900);
      iVar38 = param_5 + -900;
      bVar25 = param_5 == 900;
    }
    else {
      bVar26 = SBORROW4(param_5,600);
      iVar38 = param_5 + -600;
      bVar25 = param_5 == 600;
    }
    if (bVar25 || iVar38 < 0 != bVar26) {
      if ((0xfa < param_5) && (1099 < (uint)param_1[0x269])) {
        uStack_3c = 300;
        afStack_38[0] = 2.8026e-43;
        uStack_40 = 500;
        uVar36 = FUN_0c4036d0(param_1,uVar9,param_3,param_4);
        uVar8 = (undefined4)((ulonglong)uVar36 >> 0x20);
        if ((int)uVar36 != 0) {
          param_1[0x265] = param_1[0x265] + 0x1e0;
          goto code_r0x0c409aa4;
        }
        goto code_r0x0c409ab2;
      }
      if ((*(char *)((int)param_1 + 0x9d2) == '\0') || (uVar16 < 0x385)) goto code_r0x0c409ab2;
      if (param_5 < 0x191) {
        if (200 < param_5) goto code_r0x0c409b58;
      }
      else {
        uStack_3c = 0x96;
        afStack_38[0] = 1.68156e-43;
        uStack_40 = 0x140;
        uVar36 = FUN_0c4036d0(param_1,0x78,param_3,param_4);
        uVar9 = (uint)((ulonglong)uVar36 >> 0x20);
        if ((int)uVar36 == 0) {
code_r0x0c409b58:
          uStack_3c = 300;
          afStack_38[0] = 1.68156e-43;
          uStack_40 = 500;
          uVar36 = FUN_0c4036d0(param_1,uVar9,param_3,param_4);
          uVar9 = (uint)((ulonglong)uVar36 >> 0x20);
          if ((int)uVar36 == 0) goto code_r0x0c409b82;
        }
        uStack_40 = 3;
        FUN_0c4089b8(param_1,uVar9,param_3,param_4);
      }
    }
    else {
      uStack_3c = 0xd2;
      afStack_38[0] = 2.10195e-43;
      uStack_40 = 300;
      uVar36 = FUN_0c4036d0(param_1,uVar9,param_3,param_4);
      uVar8 = (undefined4)((ulonglong)uVar36 >> 0x20);
      if ((int)uVar36 != 0) {
code_r0x0c409aa4:
        uStack_40 = 3;
        FUN_0c4089b8(param_1,uVar8,param_3,param_4);
      }
code_r0x0c409ab2:
      if ((uVar16 < 800) &&
         (lVar35 = (ulonglong)(uint)param_1[0x25e] * 0xf8475800, uVar9 = (uint)lVar35,
         uVar14 = (param_4 -
                  (param_1[0x25f] * -0x7b8a800 + param_1[0x25e] * 0xd +
                  (int)((ulonglong)lVar35 >> 0x20))) - (uint)(param_3 < uVar9),
         0x8a < uVar14 && (uint)(param_3 - uVar9 < 0xb2c97001) <= 0x8b - uVar14))
      goto code_r0x0c409ae2;
    }
code_r0x0c409b82:
    if ((char)param_1[0x373] == '\0') {
      return;
    }
    uVar8 = 0x2c75ec73;
code_r0x0c409b96:
    uStack_40 = 0x2c75e582;
    uStack_3c = (uint)(0.0 < fVar32) * (int)fVar32 & 0xffff;
    city_list_create(2,0x2c75e582,uVar8,0x49);
    goto code_r0x0c409ae2;
  case 3:
    if ((uVar9 < 0x321) || (uVar18 < 0x12d)) {
      if ((899 < uVar14) ||
         ((899 < uVar16 ||
          (lVar35 = (ulonglong)(uint)param_1[0x25e] * 0xf8475800, uVar9 = (uint)lVar35,
          uVar14 = (param_4 -
                   (param_1[0x25f] * -0x7b8a800 + param_1[0x25e] * 0xd +
                   (int)((ulonglong)lVar35 >> 0x20))) - (uint)(param_3 < uVar9),
          uVar14 < 0x117 || 0x117 - uVar14 < (uint)(param_3 - uVar9 < 0x6592e001))))) {
        if ((char)param_1[0x373] == '\0') {
          return;
        }
        uVar8 = 0x2c75ec94;
        goto code_r0x0c409b96;
      }
      iVar38 = -0xf715000;
      iVar10 = 0x1b;
    }
    else {
      iVar38 = -0x46536000;
      iVar10 = 3;
    }
    param_1[0x262] = iVar38;
    param_1[0x263] = iVar10;
    uVar9 = 4;
    break;
  case 4:
    if (((0x3b6 < uVar16) || (999 < uVar24)) ||
       ((900 < uVar16 &&
        (fVar33 = (float)(longlong)(int)((uint)*(ushort *)((int)param_1 + 0x952) * 1000) / 900.0,
        0x398 < ((uint)(0.0 < fVar33) * (int)fVar33 & 0xffff))))) {
      uStack_40 = 3;
      FUN_0c4089b8(param_1,uVar9,param_3,param_4);
    }
    if (((((param_5 < 0x385) ||
          (((uVar18 < 0xc9 || ((uVar34 & 0xffff) < 0x191)) && (param_5 < 0x5dd)))) &&
         ((fVar33 = (float)(longlong)(int)(uStack_30 * 1000) / 120.0,
          ((uint)(0.0 < fVar33) * (int)fVar33 & 0xffff) < 0x191 || (uVar18 < 0x1f5)))) &&
        ((799 < uVar16 || (699 < uVar24)))) &&
       ((((uVar18 < 700 || (1 < *(byte *)((int)param_1 + 0x9a1))) || ((uint)param_1[0x269] < 0x1e))
        && ((uVar9 = param_1[0x2b1] + 0x29 + (uint)(0x1729f7ff < (uint)param_1[0x2b0]),
            uVar9 < param_4 || param_4 - uVar9 < (uint)(param_1[0x2b0] + 0xe8d60800U <= param_3) ||
            (*(ushort *)((int)param_1 + 0xaca) < 3)))))) {
      if ((char)param_1[0x373] == '\0') {
        return;
      }
      uVar8 = 0x2c75ecb5;
      goto code_r0x0c409b96;
    }
code_r0x0c409ae2:
    uVar9 = 1;
    break;
  default:
    uVar8 = 4;
    uVar11 = 0x2c75ecd6;
LAB_0c4099cc:
    switch(uVar8) {
    case 2:
      FUN_0c06860c(0x200be268,0x100,uVar11);
      uVar8 = 6;
      break;
    case 4:
      FUN_0c06860c(0x200be268,0x100,uVar11);
      uVar8 = 3;
      break;
    default:
      goto LAB_0c18b41c;
    }
    FUN_0c06b0e8(uVar8,0x2c671d0c,0x2c671d05,0x2c75e582);
LAB_0c18b41c:
    return;
  }
  if (*(byte *)((int)param_1 + 0x95e) == uVar9) {
    return;
  }
  if (uVar9 == 1) {
    FUN_0c46b3a0();
    FUN_0c406bdc(param_1,1);
    if (*(char *)((int)param_1 + 0x95e) == '\x03') {
      *(char *)(param_1 + 0x360) = (char)uVar9;
      uVar14 = 0;
      iVar38 = 0;
      uVar8 = extraout_r1;
    }
    else {
      if (*(char *)((int)param_1 + 0x95e) != '\x04') {
        param_1[0x265] = 0;
        param_1[0x267] = 0;
        if ((code *)param_1[9] != (code *)0x0) {
          (*(code *)param_1[9])(3);
          city_list_create(2,0x2c75e582,0x2c75eaff,0x49,0x2c75e582);
        }
        FUN_0c40bd00(param_1);
        goto LAB_0c408a0c;
      }
      uVar14 = param_1[600];
      iVar38 = param_1[0x259];
      if (uVar14 != 0 || iVar38 != 0) {
        bVar25 = param_3 < uVar14;
        uVar14 = param_3 - uVar14;
        iVar38 = (param_4 - iVar38) - (uint)bVar25;
      }
      uVar8 = 1;
      *(undefined1 *)(param_1 + 0x360) = 1;
    }
    cyfVV(param_1,uVar8,param_3,param_4,uVar14,iVar38);
  }
  else if ((uVar9 == 3) && (uVar14 = *(byte *)((int)param_1 + 0x95e) - 1, uVar14 < 2)) {
    if ((char)param_1[0x373] != '\0') {
      puStack_88 = (uint *)0x0;
      uVar14 = 0;
      uVar16 = uVar14;
      uVar18 = uVar14;
      uVar24 = uVar14;
      uVar34 = uVar14;
      uVar20 = uVar14;
      for (; uVar23 = uVar20, (int)uVar14 < *(int *)(param_1[0x1c] + 4); uVar14 = uVar14 + 1) {
        fVar32 = (float)FUN_0c3f44bc(param_1[0x1b]);
        uVar20 = (uint)fVar32;
        fVar32 = (float)FUN_0c3f44bc(param_1[0x1c]);
        uStack_84._0_1_ = (char)(int)fVar32;
        if ((char)uStack_84 < 2) {
          uVar13 = uVar18;
          if ((((uVar14 == *(int *)(param_1[0x1c] + 4) - 1U) &&
               (uVar13 = param_1[0x269], uVar23 == 2)) &&
              (*(char *)((int)param_1 + 0x9a1) == '\x02')) && ((int)uVar20 < 2)) {
            uVar13 = uVar18 + uVar13;
          }
        }
        else {
          uVar13 = uVar20;
          if (((puStack_88 == (uint *)0x2) && ((int)uVar34 < 2)) && (2 < (int)uVar16)) {
            uVar13 = uVar18 + uVar20;
          }
        }
        if ((int)uVar24 < (int)uVar13) {
          uVar24 = uVar13;
        }
        uVar16 = uVar34;
        uVar18 = uVar13;
        uVar34 = uVar20;
        uVar20 = (int)(char)uStack_84;
        puStack_88 = (uint *)uVar23;
      }
      if ((char)param_1[0x373] != '\0') {
        if ((int)uVar24 < 800) {
          return;
        }
        uVar16 = (uint)*(byte *)(param_1 + 0x35d);
        if ((uVar16 != 0) && (uVar16 != 3)) {
          if (uVar24 < 0x4b0) {
            return;
          }
          if (1 < uVar16 - 1) {
            return;
          }
        }
      }
    }
    FUN_0c46b3a0(*(undefined1 *)((int)param_1 + 0x95e),uVar14,param_3,param_4,3);
    uVar24 = param_1[0x260];
    uVar18 = param_1[0x261];
    uVar14 = param_1[0x26a];
    uVar16 = param_1[0x26b];
    if ((uVar24 != 0 || uVar18 != 0) &&
       (uVar18 <= param_4 && (uint)(param_3 <= uVar24) <= uVar18 - param_4)) {
      uVar14 = param_3 - uVar24;
      uVar16 = (param_4 - uVar18) - (uint)(param_3 < uVar24);
    }
    func_0x0c4349c0(auStack_60,0,0x18);
    func_0x0c4349c0(auStack_48,0,0x18);
    uStack_78 = 0;
    uStack_74 = 0;
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    uStack_64 = 0;
    uVar11 = 0x3e4ccccd;
    uVar8 = 0x3e99999a;
    puVar21 = auStack_60;
    lVar35 = (ulonglong)(uint)param_1[0x25e] * 0xf8475800;
    uVar18 = (uint)lVar35;
    uVar24 = param_1[0x26f];
    uStack_84 = (int)((ulonglong)lVar35 >> 0x20) +
                param_1[0x25f] * -0x7b8a800 + param_1[0x25e] * 0xd;
    bVar25 = (uint)((uint)param_1[0x26e] <= uVar18) <= uStack_84 - uVar24;
    if (uStack_84 <= uVar24 && bVar25) {
      uVar18 = param_1[0x26e];
    }
    puVar17 = auStack_48;
    if (uStack_84 <= uVar24 && bVar25) {
      uStack_84 = uVar24;
    }
    iVar38 = (int)param_1 + 10;
    puVar12 = (uint *)(param_1 + 0x288);
    puStack_88 = (uint *)puVar17;
    do {
      puVar2 = puVar12 + -2;
      if (uStack_84 <= puVar12[-1] && (uint)(*puVar2 <= uVar18) <= uStack_84 - puVar12[-1]) {
        puVar6 = &uStack_6c;
        iVar10 = iVar38;
        do {
          puVar1 = (undefined2 *)(iVar10 + 0xa20);
          iVar10 = iVar10 + 0xc;
          *(undefined2 *)puVar6 = *puVar1;
          puVar6 = (undefined4 *)((int)puVar6 + 2);
        } while (iVar10 != iVar38 + 0x48);
        uVar8 = FUN_0c3fc3ec(0x3e99999a,0x3e4ccccd,uVar8,uVar11,&uStack_6c);
        if ((ushort)uStack_78 < *(ushort *)(iVar38 + 0xa20)) {
          uStack_78 = CONCAT22(uStack_78._2_2_,*(ushort *)(iVar38 + 0xa20));
        }
        uVar4 = *(ushort *)(iVar38 + 0xa38);
        *(undefined4 *)(puVar21 + 0x14) = uVar8;
        if ((uStack_74 & 0xffff) < (uint)uVar4) {
          uStack_74 = CONCAT22(uStack_74._2_2_,uVar4);
        }
        uStack_78 = CONCAT22(uStack_78._2_2_ + *(short *)(iVar38 + 0xa2c),(ushort)uStack_78);
        uStack_74 = CONCAT22(uStack_74._2_2_ + *(short *)(iVar38 + 0xa44),(undefined2)uStack_74);
        uVar8 = FUN_0c3fc3ec(0x3dcccccd,0x3ecccccd,extraout_s7,extraout_s8,&uStack_78);
        *(undefined4 *)((int)puStack_88 + 0x14) = uVar8;
        uVar18 = extraout_r1_00;
        uVar8 = extraout_s9;
        uVar11 = extraout_s10;
      }
      puVar21 = puVar21 + -4;
      puStack_88 = (uint *)((int)puStack_88 + -4);
      iVar38 = iVar38 + -2;
      puVar12 = puVar2;
    } while (puVar2 != (uint *)(param_1 + 0x27c));
    puStack_88 = (uint *)(param_1 + 0x284);
    puVar19 = (ushort *)((int)param_1 + 0xa2a);
    pfVar22 = afStack_50 + 1;
    while( true ) {
      fVar32 = pfVar22[-1];
      if ((fVar32 <= 0.0) || (uVar4 = puVar19[0xb], 0x3e < uVar4)) break;
      if (uVar4 < 0x33) {
        if (0x1e < uVar4) goto LAB_0c408ee8;
      }
      else {
        if (puVar19[5] < 0x3c0) break;
LAB_0c408ee8:
        if ((int)((uint)(fVar32 < *pfVar22) << 0x1f) < 0) break;
      }
      uVar4 = puVar19[0x17];
      if ((0x1b < uVar4) &&
         ((((int)((uint)(*(float *)(puVar17 + 0x10) < 0.9) << 0x1f) < 0 &&
           (*(char *)((int)param_1 + 0x9d2) == '\0')) || (0x27 < uVar4)))) break;
      uVar18 = (uint)puVar19[5];
      fVar33 = (float)puVar19[0x11];
      if (((uVar18 < ((uint)(0.0 < fVar33 * 0.6) * (int)(fVar33 * 0.6) & 0xffff)) ||
          (900 < puVar19[0x1d])) ||
         ((500 < puVar19[0x1d] &&
          (((char)param_1[0x35d] != '\0' &&
           ((uVar18 < 0x259 ||
            ((uint)puVar19[-1] <
             ((uint)(0.0 < (float)(longlong)(int)uVar18 * 0.4) *
              (int)((float)(longlong)(int)uVar18 * 0.4) & 0xffff))))))))) break;
      puVar19 = puVar19 + -1;
      uVar24 = (uint)*puVar19;
      if (((uVar4 < 0x14) ||
          (((0x207 < uVar24 || (*(char *)((int)param_1 + 0x9d2) != '\0')) ||
           ((char)param_1[0x35d] == '\0')))) &&
         (fVar28 = (float)(longlong)(int)uVar18,
         ((uint)(0.0 < fVar28 * 0.1) * (int)(fVar28 * 0.1) & 0xffff) <= uVar24)) {
        if ((fVar32 == 0.49 || fVar32 < 0.49 != NAN(fVar32)) &&
           ((fVar32 < 0.4 != NAN(fVar32) ||
            (fVar31 = *pfVar22, fVar32 == fVar31 || fVar32 < fVar31 != (NAN(fVar32) || NAN(fVar31)))
            ))) {
LAB_0c4093c0:
          if (((char)param_1[0x35d] == '\0') && (fVar32 != 0.4 && fVar32 < 0.4 == NAN(fVar32))) {
            fVar28 = *(float *)(puVar17 + 0x14);
            fVar32 = *(float *)(puVar17 + 0x10);
            bVar25 = fVar28 < 0.25 == NAN(fVar28);
            fVar31 = (float)((uint)(fVar28 != 0.25 && bVar25) * (int)fVar28 +
                            (uint)(fVar28 == 0.25 || !bVar25) * 0x3e800000);
            if ((fVar32 != fVar31 && fVar32 < fVar31 == (NAN(fVar32) || NAN(fVar31))) &&
               (0xf0 < uVar24)) {
              uVar34 = (uint)(0.0 < fVar33 * 0.93) * (int)(fVar33 * 0.93) & 0xffff;
              if (uVar34 < 0x24e) {
                uVar34 = 0x24e;
              }
              if (uVar34 < uVar18) {
                uVar8 = 0x15;
                goto LAB_0c40947e;
              }
            }
            bVar25 = fVar28 < 0.35 == NAN(fVar28);
            fVar31 = (float)((uint)(fVar28 != 0.35 && bVar25) * (int)fVar28 +
                            (uint)(fVar28 == 0.35 || !bVar25) * 0x3eb33333);
            if ((fVar32 != fVar31 && fVar32 < fVar31 == (NAN(fVar32) || NAN(fVar31))) &&
               (300 < uVar24)) {
              uVar8 = 0x16;
              goto LAB_0c40947e;
            }
            if ((fVar32 != 0.21 && fVar32 < 0.21 == NAN(fVar32)) &&
               ((int)((uint)(fVar28 < 0.2) << 0x1f) < 0)) {
              uVar34 = (uint)(0.0 < fVar33 * 0.95) * (int)(fVar33 * 0.95) & 0xffff;
              if (uVar34 < 500) {
                uVar34 = 500;
              }
              if ((uVar34 < uVar18) && (0xb4 < uVar24)) {
                uVar8 = 0x17;
                goto LAB_0c40947e;
              }
            }
          }
        }
        else {
          fVar31 = *(float *)(puVar17 + 0x10);
          if (fVar31 == 0.45 || fVar31 < 0.45 != NAN(fVar31)) {
            if (fVar31 != 0.35 && fVar31 < 0.35 == NAN(fVar31)) {
LAB_0c409036:
              if (fVar32 != 0.6 && fVar32 < 0.6 == NAN(fVar32)) {
                uVar34 = (uint)(0.0 < fVar28 * 0.75) * (int)(fVar28 * 0.75) & 0xffff;
                if (uVar34 < 0x168) {
                  uVar34 = 0x168;
                }
                if (uVar34 < uVar24) {
                  uVar8 = 2;
                  goto LAB_0c40947e;
                }
              }
              if (fVar32 == 0.5 || fVar32 < 0.5 != NAN(fVar32)) goto LAB_0c4090ba;
              fVar29 = fVar28 * 0.6;
              bVar25 = fVar29 < 290.0 == NAN(fVar29);
              fVar30 = (float)((uint)(fVar29 != 290.0 && bVar25) * (int)fVar29 +
                              (uint)(fVar29 == 290.0 || !bVar25) * 0x43910000);
              fVar29 = (float)(longlong)(int)uVar24;
              if ((fVar29 != fVar30 && fVar29 < fVar30 == (NAN(fVar29) || NAN(fVar30))) &&
                 (((uint)(0.0 < fVar33 * 0.95) * (int)(fVar33 * 0.95) & 0xffff) < uVar18)) {
                uVar8 = 3;
                goto LAB_0c40947e;
              }
              if (fVar31 != 0.45 && fVar31 < 0.45 == NAN(fVar31)) goto LAB_0c4090d6;
              goto LAB_0c4090fe;
            }
LAB_0c4090ba:
            if (fVar31 != 0.45 && fVar31 < 0.45 == NAN(fVar31)) goto LAB_0c4090c6;
LAB_0c4091f8:
            if (fVar31 == 0.7 || fVar31 < 0.7 != NAN(fVar31)) {
LAB_0c40910e:
              if (fVar31 != 0.7 && fVar31 < 0.7 == NAN(fVar31)) goto LAB_0c409232;
            }
            else {
              if (fVar32 != 0.5 && fVar32 < 0.5 == NAN(fVar32)) {
LAB_0c409214:
                if ((0x1a4 < uVar24) &&
                   (((uint)(0.0 < fVar33 * 0.9) * (int)(fVar33 * 0.9) & 0xffff) < uVar18)) {
                  uVar8 = 4;
                  goto LAB_0c40947e;
                }
              }
LAB_0c409232:
              if ((fVar32 != 0.6 && fVar32 < 0.6 == NAN(fVar32)) && (uVar18 <= uVar24)) {
                uVar8 = 5;
                goto LAB_0c40947e;
              }
            }
            lVar35 = (ulonglong)(uint)param_1[0x25e] * 0xf8475800;
            uVar20 = (uint)lVar35;
            iVar38 = (int)((ulonglong)lVar35 >> 0x20) +
                     param_1[0x25f] * -0x7b8a800 + param_1[0x25e] * 0xd;
            uVar34 = iVar38 + (0xcf475fff < uVar20) + 0x346;
            if ((param_4 <= uVar34 && (uint)(uVar20 + 0x30b8a000 <= param_3) <= param_4 - uVar34) &&
               (fVar29 = *pfVar22,
               fVar32 != fVar29 && fVar32 < fVar29 == (NAN(fVar32) || NAN(fVar29)))) {
              fVar29 = *(float *)(puVar17 + 0x14) - 0.2;
              bVar25 = fVar29 < 0.25 == NAN(fVar29);
              fVar29 = (float)((uint)(fVar29 != 0.25 && bVar25) * (int)fVar29 +
                              (uint)(fVar29 == 0.25 || !bVar25) * 0x3e800000);
              if ((fVar31 != fVar29 && fVar31 < fVar29 == (NAN(fVar31) || NAN(fVar29))) &&
                 (((uint)(0.0 < fVar33 * 0.95) * (int)(fVar33 * 0.95) & 0xffff) < uVar18)) {
                uVar8 = 6;
                goto LAB_0c40947e;
              }
            }
            uVar34 = iVar38 + (uint)(0x34da3fff < uVar20) + 0x22e;
            if (((uVar34 < param_4 || param_4 - uVar34 < (uint)(uVar20 + 0xcb25c000 <= param_3)) ||
                (fVar31 == 0.3 || fVar31 < 0.3 != NAN(fVar31))) ||
               (fVar32 == 0.6 || fVar32 < 0.6 != NAN(fVar32))) {
              if (fVar31 != 0.5 && fVar31 < 0.5 == NAN(fVar31)) {
                bVar27 = (byte)(((uint)(fVar32 < 0.6) << 0x1f) >> 0x18) |
                         (byte)(((uint)(fVar32 == 0.6) << 0x1e) >> 0x18);
                fVar29 = fVar32;
                goto LAB_0c40929a;
              }
            }
            else {
              uVar34 = (uint)(0.0 < fVar33 * 0.9) * (int)(fVar33 * 0.9) & 0xffff;
              if (uVar34 < 300) {
                uVar34 = 300;
              }
              if ((uVar34 < uVar18) && (0x10e < uVar24)) {
                uVar8 = 0x3d;
                goto LAB_0c40947e;
              }
              bVar27 = (byte)(((uint)(fVar31 < 0.5) << 0x1f) >> 0x18) |
                       (byte)(((uint)(fVar31 == 0.5) << 0x1e) >> 0x18);
              fVar29 = fVar31;
LAB_0c40929a:
              if (!(bool)(bVar27 >> 6 & 1) && (bool)(bVar27 >> 7) == NAN(fVar29)) {
                uVar34 = (uint)(0.0 < fVar28 * 0.3) * (int)(fVar28 * 0.3) & 0xffff;
                if (uVar34 < 600) {
                  uVar34 = 600;
                }
                if ((uVar34 < uVar24) &&
                   (((uint)(0.0 < fVar33 * 0.95) * (int)(fVar33 * 0.95) & 0xffff) < uVar18)) {
                  uVar8 = 7;
                  goto LAB_0c40947e;
                }
              }
            }
            if ((fVar31 != 0.35 && fVar31 < 0.35 == NAN(fVar31)) &&
               (fVar29 = *(float *)(puVar17 + 0x14),
               fVar31 != fVar29 && fVar31 < fVar29 == (NAN(fVar31) || NAN(fVar29)))) {
              uVar34 = (uint)(0.0 < fVar33 * 0.95) * (int)(fVar33 * 0.95) & 0xffff;
              if (uVar34 < 0x5dc) {
                uVar34 = 0x5dc;
              }
              if ((uVar34 < uVar18) && (400 < uVar24)) {
                uVar8 = 8;
                goto LAB_0c40947e;
              }
            }
            if ((*(char *)((int)param_1 + 0x9d2) == '\0') || (fVar31 < 0.3 != NAN(fVar31)))
            goto LAB_0c4093c0;
            fVar31 = (float)uVar18 / fVar33;
            if ((fVar32 == 0.59 || fVar32 < 0.59 != NAN(fVar32)) ||
               ((uVar24 < 0xf1 ||
                (fVar29 = (float)uVar24 / fVar28 + fVar31,
                fVar29 == 1.68 || fVar29 < 1.68 != NAN(fVar29))))) {
              if ((fVar32 == 0.55 || fVar32 < 0.55 != NAN(fVar32)) ||
                 ((uVar24 < 0x6f ||
                  (fVar28 = (float)uVar24 / fVar28 + fVar31,
                  fVar28 == 1.75 || fVar28 < 1.75 != NAN(fVar28))))) {
                if ((fVar32 == 0.45 || fVar32 < 0.45 != NAN(fVar32)) ||
                   ((uVar24 < 0xf1 || (fVar31 == 0.92 || fVar31 < 0.92 != NAN(fVar31)))))
                goto LAB_0c4093c0;
                uVar8 = 0xb;
              }
              else {
                uVar8 = 10;
              }
            }
            else {
              uVar8 = 9;
            }
          }
          else {
            fVar29 = *(float *)(puVar17 + 0x14);
            if (fVar31 == fVar29 || fVar31 < fVar29 != (NAN(fVar31) || NAN(fVar29))) {
              if (fVar31 != 0.35 && fVar31 < 0.35 == NAN(fVar31)) goto LAB_0c409036;
LAB_0c4090c6:
              if (fVar32 == 0.5 || fVar32 < 0.5 != NAN(fVar32)) goto LAB_0c4091f8;
LAB_0c4090d6:
              if (500 < uVar24) {
                uVar34 = (uint)(0.0 < fVar33 * 0.9) * (int)(fVar33 * 0.9) & 0xffff;
                if (uVar34 < 1000) {
                  uVar34 = 1000;
                }
                if (uVar34 < uVar18) {
                  uVar8 = 0x1f;
                  goto LAB_0c40947e;
                }
              }
LAB_0c4090fe:
              if (fVar31 != 0.7 && fVar31 < 0.7 == NAN(fVar31)) goto LAB_0c409214;
              goto LAB_0c40910e;
            }
            uVar8 = 1;
          }
LAB_0c40947e:
          uVar18 = *puStack_88;
          uVar24 = puStack_88[1];
          if (param_4 < uVar24 || uVar24 - param_4 < (uint)(param_3 <= uVar18)) {
            uVar14 = 0;
            uVar16 = uVar14;
          }
          else {
            uVar14 = param_3 - uVar18;
            uVar16 = (param_4 - uVar24) - (uint)(param_3 < uVar18);
          }
          uVar11 = FUN_0c486a24(uVar18,uVar24,1000000000,0);
          city_list_create(2,0x2c75e582,0x2c75eb1b,0x49,0x2c75e582,uVar11,uVar8);
        }
      }
      puVar17 = puVar17 + -4;
      puStack_88 = puStack_88 + -2;
      pfVar22 = pfVar22 + -1;
      if ((ushort *)(param_1 + 0x288) == puVar19) break;
    }
    uVar18 = param_1[0x25e] + 1;
    lVar35 = (ulonglong)uVar18 * 0xf8475800;
    uVar24 = (uint)lVar35;
    iVar38 = (param_1[0x25f] + (uint)(0xfffffffe < (uint)param_1[0x25e])) * -0x7b8a800 +
             uVar18 * 0xd + (int)((ulonglong)lVar35 >> 0x20);
    uVar18 = iVar38 + uVar16 + CARRY4(uVar24,uVar14);
    if (param_4 < uVar18 || uVar18 - param_4 < (uint)(param_3 <= uVar24 + uVar14)) {
      uVar14 = iVar38 + 2 + (uint)(0xabf41bff < uVar24);
      if (param_4 < uVar14 || uVar14 - param_4 < (uint)(param_3 <= uVar24 + 0x540be400)) {
        uVar14 = 0;
        city_list_create(2,0x2c75e582,0x2c75eb35,0x49,0x2c75e582);
        uVar16 = 0;
      }
      else {
        uVar14 = (param_3 + 0xb3acc400) - (uVar24 + 0x7b8a800);
        uVar16 = (((param_4 - 0x10) - (uint)(param_3 < 0x4c533c00)) -
                 ((iVar38 + -0xd) - (uint)(uVar24 < 0xf8475800))) -
                 (uint)(param_3 + 0xb3acc400 < uVar24 + 0x7b8a800);
      }
    }
    fVar32 = (float)(longlong)(int)((uint)*(ushort *)((int)param_1 + 0x946) * 1000) / 300.0;
    uVar23 = (uint)(0.0 < fVar32) * (int)fVar32 & 0xffff;
    fVar32 = (float)(longlong)(int)((uint)*(ushort *)(param_1 + 0x256) * 1000) / 1200.0;
    uVar20 = (uint)(0.0 < fVar32) * (int)fVar32 & 0xffff;
    uVar8 = FUN_0c486a24(uVar14,uVar16,1000000000,0);
    uVar24 = (uint)*(byte *)(param_1 + 0x35c);
    uVar11 = 0x2c75e582;
    uVar18 = uVar23;
    city_list_create(4,0x2c75e582,0x2c75eb48,0x45,0x2c75e582,uVar23,uVar20,uVar24,uVar8);
    uVar34 = (uint)*(byte *)(param_1 + 0x35d);
    if (uVar34 == 0) {
      uVar20 = 0x117;
      uVar34 = 0x6592e000;
LAB_0c408d8e:
      if (uVar20 <= uVar16 && (uint)(uVar14 <= uVar34) <= uVar20 - uVar16) {
        uVar14 = uVar34;
        uVar16 = uVar20;
      }
    }
    else {
      if (uVar34 - 1 < 2) {
        if (uVar23 < 800) {
          if (0x44 < uVar16 && (uint)(uVar14 < 0xd964b801) <= 0x45 - uVar16) {
            bVar25 = uVar14 < 0xe8d60800;
            uVar14 = uVar14 + 0x1729f800;
            uVar16 = (uVar16 - 0x29) - (uint)bVar25;
          }
          if ((uVar23 < 600) && (0x8a < uVar16 && (uint)(uVar14 < 0xb2c97001) <= 0x8b - uVar16)) {
            bVar25 = uVar14 < 0xc9f36800;
            uVar14 = uVar14 + 0x360c9800;
            uVar16 = (uVar16 - 0x61) - (uint)bVar25;
          }
        }
        if (uVar20 < 0x3ca) {
          if (0x44 < uVar16 && (uint)(uVar14 < 0xd964b801) <= 0x45 - uVar16) {
            bVar25 = uVar14 < 0xe8d60800;
            uVar14 = uVar14 + 0x1729f800;
            uVar16 = (uVar16 - 0x29) - (uint)bVar25;
          }
          if ((uVar20 < 0x3a2) && (0x8a < uVar16 && (uint)(uVar14 < 0xb2c97001) <= 0x8b - uVar16)) {
            bVar25 = uVar14 < 0xc9f36800;
            uVar14 = uVar14 + 0x360c9800;
            uVar16 = (uVar16 - 0x61) - (uint)bVar25;
          }
        }
LAB_0c409594:
        uVar20 = 0x2ba;
        uVar34 = 0x7def3000;
        goto LAB_0c408d8e;
      }
      if (uVar34 == 3) goto LAB_0c409594;
    }
    uVar34 = param_1[0x37f];
    *(undefined1 *)(param_1 + 0x35c) = 0;
    uVar20 = param_1[0x37e];
    if ((uVar20 != 0 || uVar34 != 0) &&
       (uVar23 = param_4 + 0xd + (uint)(0x7b8a7ff < param_3),
       uVar34 < uVar23 || uVar23 - uVar34 < (uint)(uVar20 <= param_3 + 0xf8475800))) {
      if (uVar34 < param_4 || param_4 - uVar34 < (uint)(uVar20 <= param_3)) {
        uVar23 = param_3 - uVar20;
        uVar34 = (param_4 - uVar34) - (uint)(param_3 < uVar20);
      }
      else {
        uVar23 = uVar20 - param_3;
        uVar34 = (uVar34 - param_4) - (uint)(uVar20 < param_3);
      }
      if (uVar34 <= uVar16 && (uint)(uVar14 <= uVar23) <= uVar34 - uVar16) {
        uVar7 = FUN_0c486a24(uVar23,uVar34,1000000000,0);
        uVar18 = FUN_0c486a24(uVar14,uVar16,1000000000,0,uVar11,uVar18,uVar7);
        uVar11 = 0x2c75e582;
        city_list_create(4,0x2c75e582,0x2c75eb7c,0x45,0x2c75e582,uVar18,uVar7,uVar24,uVar8);
        uVar14 = uVar23;
        uVar16 = uVar34;
      }
    }
    uVar7 = FUN_0c486a24(*(undefined4 *)(param_1[899] + 0x290),*(undefined4 *)(param_1[899] + 0x294)
                         ,1000000000,0);
    uVar11 = FUN_0c486a24(uVar14,uVar16,1000000000,0,uVar11,uVar18,uVar7);
    uVar37 = 0x2c75e582;
    city_list_create(4,0x2c75e582,0x2c75eb9c,0x45,0x2c75e582,uVar11,uVar7,uVar24,uVar8);
    uVar18 = *(uint *)(param_1[899] + 0x290);
    iVar38 = *(int *)(param_1[899] + 0x294);
    if (uVar18 != 0 || iVar38 != 0) {
      uVar24 = (param_4 - iVar38) - (uint)(param_3 < uVar18);
      if (uVar24 <= uVar16 && (uint)(uVar14 <= param_3 - uVar18) <= uVar24 - uVar16) {
        uVar14 = param_3 - uVar18;
        uVar16 = uVar24;
      }
    }
    uVar8 = FUN_0c486a24(uVar14,uVar16,1000000000,0);
    uVar11 = FUN_0c486a24(param_3,param_4,1000000000,0,uVar37,uVar11,uVar8);
    uVar7 = 0x2c75e582;
    city_list_create(4,0x2c75e582,0x2c75ebbf,0x45,0x2c75e582,uVar11);
    uVar18 = param_1[0xc];
    uVar24 = uVar16 + param_1[0xd] + (uint)CARRY4(uVar14,uVar18);
    if (param_4 < uVar24 || uVar24 - param_4 < (uint)(param_3 <= uVar14 + uVar18)) {
      uVar11 = FUN_0c486a24(uVar18,param_1[0xd],1000000000,0,uVar7,uVar11,uVar8);
      uVar7 = 0x2c75e582;
      city_list_create(4,0x2c75e582,0x2c75ebdc,0x45,0x2c75e582,uVar11);
      uVar16 = param_1[0xc];
      uVar18 = param_1[0xd];
      if (uVar18 < param_4 || param_4 - uVar18 < (uint)(uVar16 <= param_3)) {
        uVar14 = param_3 - uVar16;
        uVar16 = (param_4 - uVar18) - (uint)(param_3 < uVar16);
      }
      else {
        uVar14 = 0;
        uVar7 = 0x2c75e582;
        city_list_create(4,0x2c75e582,0x2c75ebf2,0x45,0x2c75e582,uVar11);
        uVar16 = 0;
      }
    }
    iVar10 = (param_4 - uVar16) - (uint)(param_3 < uVar14);
    param_1[0x25a] = param_3 - uVar14;
    param_1[0x25b] = iVar10;
    iVar38 = FUN_0c486a24(uVar14,uVar16,1000000000,0,uVar7,uVar11,uVar8);
    pcVar15 = (code *)param_1[5];
    param_1[0x266] = iVar38 + param_1[0x266];
    *(undefined1 *)((int)param_1 + 5) = 1;
    param_1[600] = param_3;
    param_1[0x259] = param_4;
    if (pcVar15 != (code *)0x0) {
      lVar35 = FUN_0c486a24(param_3 - uVar14,iVar10,0xf8475800,0xd,uVar7,uVar11,uVar8);
      (*pcVar15)((int)(lVar35 * 0x3c),(int)((ulonglong)(lVar35 * 0x3c) >> 0x20));
    }
    cVar3 = *(char *)((int)param_1 + 7);
    if ((cVar3 != '\0') || (*(char *)((int)param_1 + 9) != '\0')) {
      lVar35 = FUN_0c486a24(param_1[0x25a],param_1[0x25b],0xf8475800,0xd);
      uVar16 = param_1[0x25e];
      iVar38 = param_1[0x25f];
      lVar35 = (lVar35 - *(longlong *)(param_1 + 0x25e)) + -0x3d;
      uVar14 = (uint)((ulonglong)lVar35 >> 0x20);
      if (uVar14 == 0 && (0x31 < (uint)lVar35) <= uVar14) {
        uVar36 = FUN_0c486a24(param_3,param_4,0xf8475800,0xd);
        uVar14 = (int)((ulonglong)uVar36 >> 0x20) - iVar38;
        uVar18 = (uint)((uint)uVar36 < uVar16);
        if ((uVar14 == uVar18 && (uint)(0x6e < (uint)uVar36 - uVar16) <= uVar14 - uVar18) &&
           (param_1[8] != 0)) {
          city_list_create(2,0x2c75e582,0x2c75ec09,0x49,0x2c75e582,cVar3,
                           *(undefined1 *)((int)param_1 + 9));
          (*(code *)param_1[8])(2);
          *(undefined1 *)(param_1[3] + 0x4f0) = 0;
        }
        param_1[0x10] = 0;
        param_1[0x11] = 0;
      }
      *(undefined1 *)((int)param_1 + 7) = 0;
      *(undefined1 *)((int)param_1 + 9) = 0;
      FUN_0c4031c8(param_1);
    }
    if (*(byte *)(param_1 + 0x35d) - 1 < 2) {
      param_1[0x26a] = 0x185c5000;
      param_1[0x26b] = 0x1a3;
    }
  }
  else {
    FUN_0c46b3a0();
  }
LAB_0c408a0c:
  if (*(char *)((int)param_1 + 0x95e) == '\x01') {
    if (1 < uVar9 - 2) goto LAB_0c408a66;
    if ((code *)param_1[9] != (code *)0x0) {
      (*(code *)param_1[9])(2);
      city_list_create(2,0x2c75e582,0x2c75ec23,0x49,0x2c75e582);
      if (uVar9 == 3) {
        (*(code *)param_1[9])(1);
        city_list_create(2,0x2c75e582,0x2c75ec34,0x49,0x2c75e582);
      }
    }
    if ((code *)param_1[7] == (code *)0x0) goto LAB_0c408a66;
    (*(code *)param_1[7])(1);
    uVar11 = 0x45;
    uVar5 = 4;
    uVar8 = 0x2c75ec46;
  }
  else {
    if (((*(char *)((int)param_1 + 0x95e) != '\x02') || (uVar9 != 3)) ||
       ((code *)param_1[9] == (code *)0x0)) goto LAB_0c408a66;
    (*(code *)param_1[9])(1);
    uVar11 = 0x49;
    uVar8 = 0x2c75ec34;
    uVar5 = 2;
  }
  city_list_create(uVar5,0x2c75e582,uVar8,uVar11,0x2c75e582);
LAB_0c408a66:
  *(undefined2 *)(param_1 + 0x29a) = 0;
  *(char *)((int)param_1 + 0x95e) = (char)uVar9;
  if (uVar9 == 4) {
    param_1[600] = param_3 - param_1[0x262];
    param_1[0x259] = (param_4 - param_1[0x263]) - (uint)(param_3 < (uint)param_1[0x262]);
  }
  else {
    param_1[600] = param_3;
    param_1[0x259] = param_4;
  }
  return;
}



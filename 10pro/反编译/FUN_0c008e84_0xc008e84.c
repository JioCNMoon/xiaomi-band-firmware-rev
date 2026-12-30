// FUN_0c008e84 @ 0xc008e84  (thumb)

void FUN_0c008e84(int param_1,undefined4 param_2,uint param_3,uint param_4,byte param_5)

{
  undefined2 *puVar1;
  uint *puVar2;
  char cVar3;
  char cVar4;
  ushort uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  byte bVar11;
  uint extraout_r1;
  uint extraout_r1_00;
  undefined4 extraout_r1_01;
  uint extraout_r1_02;
  uint extraout_r1_03;
  uint extraout_r1_04;
  undefined4 *puVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  code *pcVar23;
  uint uVar24;
  uint uVar25;
  undefined1 *puVar26;
  ushort *puVar27;
  undefined1 *puVar28;
  float *pfVar29;
  int iVar30;
  uint *puVar31;
  int iVar32;
  bool bVar33;
  undefined4 extraout_s8;
  undefined4 extraout_s9;
  undefined4 uVar34;
  undefined4 extraout_s10;
  undefined4 extraout_s11;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  undefined8 uVar41;
  longlong lVar42;
  longlong lVar43;
  uint uVar44;
  int iVar45;
  uint uStack_98;
  undefined1 *puStack_94;
  uint uStack_8c;
  uint uStack_88;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [16];
  float afStack_50 [2];
  undefined1 auStack_48 [28];
  
  iVar30 = iRam2012cabc;
  uVar44 = uRam2012cab8;
  iVar16 = iRam2012cab4;
  iVar45 = iRam2012cab0;
  cVar4 = cRam200e0da0;
  uVar13 = (uint)param_5;
  if (cRam2012caa8 == '\0') {
    app_widget_on_click_event();
    uVar44 = extraout_r1;
  }
  else {
    iVar18 = *(int *)(param_1 + 0x98c);
    cVar3 = *(char *)(param_1 + 0x97e);
    iVar19 = *(int *)(param_1 + 0x988);
    uVar7 = *(uint *)(param_1 + 0x990);
    iVar32 = *(int *)(param_1 + 0x994);
    if (((cVar3 != cRam200e0da0) || (iVar32 != iRam2012cabc || uVar7 != uRam2012cab8)) ||
       (iVar18 != iRam2012cab4 || iVar19 != iRam2012cab0)) {
      uVar6 = func_0x0c029344(param_3,param_4,1000000000,0);
      uVar34 = func_0x0c029344(iVar19,iVar18,1000000000,0);
      uVar9 = func_0x0c029344(iVar45,iVar16,1000000000,0);
      uVar10 = func_0x0c029344(uVar7,iVar32,1000000000,0);
      uVar8 = func_0x0c029344(uVar44,iVar30,1000000000,0);
      func_0x0c0295c4(4,0x2009ef00,0x2009f7e0,(int)cRam2cd5489c,0x2009ef00,cVar4,cVar3,uVar8,uVar10,
                      uVar9,uVar34,uVar6);
      uVar44 = extraout_r1_02;
    }
  }
  if ((*(char *)(param_1 + 0x97e) == '\x01') && (uVar13 != 1)) {
    uVar6 = func_0x0c029344(param_3,param_4,1000000000,0);
    func_0x0c0295c4(4,0x2009ef00,0x2009f843,(int)cRam2cd5489c,0x2009ef00,uVar6);
    FUN_0c005b64(param_1);
    uVar44 = extraout_r1_00;
  }
  uVar7 = (uint)*(byte *)(param_1 + 0x97e);
  if (uVar7 == uVar13) goto code_r0x0c0058b0;
  if (uVar13 == 1) {
    switch_theme_font_slot_info(uVar7,uVar44,param_3,param_4,1);
    FUN_0c005d10(param_1,1);
    if (*(char *)(param_1 + 0x97e) == '\x03') {
      *(byte *)(param_1 + 0xdb0) = param_5;
      uVar44 = 0;
      iVar45 = 0;
      uVar6 = extraout_r1_01;
    }
    else {
      if (*(char *)(param_1 + 0x97e) != '\x04') {
        *(undefined4 *)(param_1 + 0x9b4) = 0;
        *(undefined4 *)(param_1 + 0x9bc) = 0;
        if (*(code **)(param_1 + 0x2c) != (code *)0x0) {
          (**(code **)(param_1 + 0x2c))(3);
          func_0x0c0295c4(2,0x2009ef00,0x2009f85e,(int)cRam2cd5489a,0x2009ef00);
        }
        FUN_0c005b64(param_1);
        goto LAB_0c008f26;
      }
      uVar44 = *(uint *)(param_1 + 0x980);
      iVar45 = *(int *)(param_1 + 0x984);
      if (uVar44 != 0 || iVar45 != 0) {
        bVar33 = param_3 < uVar44;
        uVar44 = param_3 - uVar44;
        iVar45 = (param_4 - iVar45) - (uint)bVar33;
      }
      uVar6 = 1;
      *(undefined1 *)(param_1 + 0xdb0) = 1;
    }
    FUN_0c008344(param_1,uVar6,param_3,param_4,uVar44,iVar45);
  }
  else if ((uVar13 == 3) && (uVar7 - 1 < 2)) {
    if (*(char *)(param_1 + 0xe04) != '\0') {
      uStack_98 = 0;
      puStack_94 = (undefined1 *)0x0;
      uVar21 = 0;
      uVar7 = uVar21;
      uVar14 = uVar21;
      uVar15 = uVar21;
      uVar17 = uVar21;
      for (; uVar22 = uVar17, uVar24 = uVar15, (int)uVar21 < *(int *)(*(int *)(param_1 + 0x90) + 4);
          uVar21 = uVar21 + 1) {
        fVar39 = (float)func_0x0c0294ac(*(undefined4 *)(param_1 + 0x8c),uVar21);
        uVar15 = (uint)fVar39;
        fVar39 = (float)func_0x0c0294ac(*(undefined4 *)(param_1 + 0x90),uVar21);
        uStack_8c._0_1_ = (char)(int)fVar39;
        uVar44 = extraout_r1_04;
        if ((char)uStack_8c < 2) {
          uVar17 = uVar7;
          if ((((uVar21 == *(int *)(*(int *)(param_1 + 0x90) + 4) - 1U) &&
               (uVar17 = *(uint *)(param_1 + 0x9c8), uVar22 == 2)) &&
              (uVar44 = (uint)*(byte *)(param_1 + 0x9c4), uVar44 == 2)) && ((int)uVar15 < 2)) {
            uVar17 = uVar7 + uVar17;
          }
        }
        else {
          uVar17 = uVar15;
          if (((uStack_98 == 2) && ((int)uVar24 < 2)) && (2 < (int)puStack_94)) {
            uVar17 = uVar7 + uVar15;
          }
        }
        if ((int)uVar14 < (int)uVar17) {
          uVar14 = uVar17;
        }
        uVar7 = uVar17;
        uVar17 = (int)(char)uStack_8c;
        uStack_98 = uVar22;
        puStack_94 = (undefined1 *)uVar24;
      }
      if ((*(char *)(param_1 + 0xe04) != '\0') &&
         ((uVar14 < 800 ||
          (((uVar7 = (uint)*(byte *)(param_1 + 0xda5), uVar7 != 0 && (uVar7 != 3)) &&
           ((uVar14 < 0x4b0 || (1 < uVar7 - 1)))))))) goto code_r0x0c0058b0;
    }
    switch_theme_font_slot_info(*(undefined1 *)(param_1 + 0x97e),uVar44,param_3,param_4,3);
    uStack_98 = *(uint *)(param_1 + 0x9d4);
    uVar7 = *(uint *)(param_1 + 0x9a4);
    uVar14 = *(uint *)(param_1 + 0x9a0);
    uVar44 = *(uint *)(param_1 + 0x9d0);
    if ((uVar14 != 0 || uVar7 != 0) &&
       (uVar7 <= param_4 && (uint)(param_3 <= uVar14) <= uVar7 - param_4)) {
      uVar44 = param_3 - uVar14;
      uStack_98 = (param_4 - uVar7) - (uint)(param_3 < uVar14);
    }
    FUN_0c002550(auStack_60,0,0x18);
    FUN_0c002550(auStack_48,0,0x18);
    uStack_78 = 0;
    uStack_74 = 0;
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    uStack_64 = 0;
    uVar6 = 0x3e4ccccd;
    lVar42 = (ulonglong)*(uint *)(param_1 + 0x998) * 0xf8475800;
    uVar7 = (uint)lVar42;
    uVar15 = *(uint *)(param_1 + 0x9e4);
    uVar14 = *(int *)(param_1 + 0x99c) * -0x7b8a800 + *(uint *)(param_1 + 0x998) * 0xd +
             (int)((ulonglong)lVar42 >> 0x20);
    bVar33 = (uint)(*(uint *)(param_1 + 0x9e0) <= uVar7) <= uVar14 - uVar15;
    if (uVar14 <= uVar15 && bVar33) {
      uVar7 = *(uint *)(param_1 + 0x9e0);
    }
    uVar34 = 0x3e99999a;
    if (uVar14 <= uVar15 && bVar33) {
      uVar14 = uVar15;
    }
    puStack_94 = auStack_48;
    puVar26 = auStack_60;
    iVar45 = param_1 + 10;
    puVar28 = puStack_94;
    puVar31 = (uint *)(param_1 + 0xa50);
    do {
      puVar2 = puVar31 + -2;
      if (uVar14 <= puVar31[-1] && (uint)(*puVar2 <= uVar7) <= uVar14 - puVar31[-1]) {
        puVar12 = &uStack_6c;
        iVar16 = iVar45;
        do {
          puVar1 = (undefined2 *)(iVar16 + 0xa50);
          iVar16 = iVar16 + 0xc;
          *(undefined2 *)puVar12 = *puVar1;
          puVar12 = (undefined4 *)((int)puVar12 + 2);
        } while (iVar45 + 0x48 != iVar16);
        uVar6 = FUN_0c0059b0(0x3e99999a,0x3e4ccccd,uVar34,uVar6,&uStack_6c);
        uVar5 = *(ushort *)(iVar45 + 0xa50);
        *(undefined4 *)(puVar26 + 0x14) = uVar6;
        if ((ushort)uStack_78 < uVar5) {
          uStack_78 = CONCAT22(uStack_78._2_2_,uVar5);
        }
        if ((uStack_74 & 0xffff) < (uint)*(ushort *)(iVar45 + 0xa68)) {
          uStack_74 = CONCAT22(uStack_74._2_2_,*(ushort *)(iVar45 + 0xa68));
        }
        uStack_78 = CONCAT22(uStack_78._2_2_ + *(short *)(iVar45 + 0xa5c),(ushort)uStack_78);
        uStack_74 = CONCAT22(uStack_74._2_2_ + *(short *)(iVar45 + 0xa74),(undefined2)uStack_74);
        uVar6 = FUN_0c0059b0(0x3dcccccd,0x3ecccccd,extraout_s8,extraout_s9,&uStack_78);
        *(undefined4 *)(puVar28 + 0x14) = uVar6;
        uVar7 = extraout_r1_03;
        uVar34 = extraout_s10;
        uVar6 = extraout_s11;
      }
      puVar28 = puVar28 + -4;
      puVar26 = puVar26 + -4;
      iVar45 = iVar45 + -2;
      puVar31 = puVar2;
    } while ((uint *)(param_1 + 0xa20) != puVar2);
    puVar31 = (uint *)(param_1 + 0xa40);
    puVar27 = (ushort *)(param_1 + 0xa5a);
    pfVar29 = afStack_50 + 1;
    while( true ) {
      fVar39 = pfVar29[-1];
      if ((fVar39 <= 0.0) || (uVar5 = puVar27[0xb], 0x3e < uVar5)) break;
      if (uVar5 < 0x33) {
        if (0x1e < uVar5) goto LAB_0c009854;
      }
      else {
        if (puVar27[5] < 0x3c0) break;
LAB_0c009854:
        if ((int)((uint)(fVar39 < *pfVar29) << 0x1f) < 0) break;
      }
      uVar5 = puVar27[0x17];
      if ((0x1b < uVar5) &&
         ((((int)((uint)(*(float *)(puStack_94 + 0x10) < 0.9) << 0x1f) < 0 &&
           (*(char *)(param_1 + 0xa02) == '\0')) || (0x27 < uVar5)))) break;
      uVar7 = (uint)puVar27[5];
      fVar40 = (float)puVar27[0x11];
      if (((uVar7 < ((uint)(0.0 < fVar40 * 0.6) * (int)(fVar40 * 0.6) & 0xffff)) ||
          (900 < puVar27[0x1d])) ||
         ((500 < puVar27[0x1d] &&
          ((*(char *)(param_1 + 0xda5) != '\0' &&
           ((uVar7 < 0x259 ||
            ((uint)puVar27[-1] <
             ((uint)(0.0 < (float)(longlong)(int)uVar7 * 0.4) *
              (int)((float)(longlong)(int)uVar7 * 0.4) & 0xffff))))))))) break;
      puVar27 = puVar27 + -1;
      uVar14 = (uint)*puVar27;
      if (((uVar5 < 0x14) ||
          (((0x207 < uVar14 || (*(char *)(param_1 + 0xa02) != '\0')) ||
           (*(char *)(param_1 + 0xda5) == '\0')))) &&
         (fVar35 = (float)(longlong)(int)uVar7,
         ((uint)(0.0 < fVar35 * 0.1) * (int)(fVar35 * 0.1) & 0xffff) <= uVar14)) {
        if ((fVar39 == 0.49 || fVar39 < 0.49 != NAN(fVar39)) &&
           ((fVar39 < 0.4 != NAN(fVar39) ||
            (fVar38 = *pfVar29, fVar39 == fVar38 || fVar39 < fVar38 != (NAN(fVar39) || NAN(fVar38)))
            ))) {
LAB_0c009c0e:
          if ((*(char *)(param_1 + 0xda5) != '\0') || (fVar39 == 0.4 || fVar39 < 0.4 != NAN(fVar39))
             ) goto LAB_0c00a49a;
          fVar35 = *(float *)(puStack_94 + 0x14);
          fVar39 = *(float *)(puStack_94 + 0x10);
          if (fVar35 == 0.25 || fVar35 < 0.25 != NAN(fVar35)) {
            if (fVar39 != 0.25 && fVar39 < 0.25 == NAN(fVar39)) {
              if (0xf0 < uVar14) goto LAB_0c009c50;
              fVar38 = 0.35;
              goto LAB_0c009c80;
            }
LAB_0c00a48a:
            if (fVar39 == 0.21 || fVar39 < 0.21 != NAN(fVar39)) goto LAB_0c00a49a;
          }
          else {
            if ((fVar39 != fVar35 && fVar39 < fVar35 == (NAN(fVar39) || NAN(fVar35))) &&
               (0xf0 < uVar14)) {
LAB_0c009c50:
              uVar15 = (uint)(0.0 < fVar40 * 0.93) * (int)(fVar40 * 0.93) & 0xffff;
              if (uVar15 < 0x24e) {
                uVar15 = 0x24e;
              }
              if (uVar15 < uVar7) {
                uVar6 = 0x15;
                goto LAB_0c009ccc;
              }
            }
            bVar33 = fVar35 < 0.35 == NAN(fVar35);
            fVar38 = (float)((uint)(fVar35 != 0.35 && bVar33) * (int)fVar35 +
                            (uint)(fVar35 == 0.35 || !bVar33) * 0x3eb33333);
LAB_0c009c80:
            if (fVar39 == fVar38 || fVar39 < fVar38 != (NAN(fVar39) || NAN(fVar38)))
            goto LAB_0c00a48a;
            if (300 < uVar14) {
              uVar6 = 0x16;
              goto LAB_0c009ccc;
            }
          }
          if ((int)((uint)(fVar35 < 0.2) << 0x1f) < 0) {
            uVar15 = (uint)(0.0 < fVar40 * 0.95) * (int)(fVar40 * 0.95) & 0xffff;
            if (uVar15 < 500) {
              uVar15 = 500;
            }
            if ((uVar15 < uVar7) && (0xb4 < uVar14)) {
              uVar6 = 0x17;
              goto LAB_0c009ccc;
            }
          }
        }
        else {
          fVar38 = *(float *)(puStack_94 + 0x10);
          if (fVar38 == 0.45 || fVar38 < 0.45 != NAN(fVar38)) {
            if (fVar38 != 0.35 && fVar38 < 0.35 == NAN(fVar38)) goto LAB_0c009980;
LAB_0c009a40:
            lVar42 = (ulonglong)*(uint *)(param_1 + 0x998) * 0xf8475800;
            uVar17 = (uint)lVar42;
            iVar45 = (int)((ulonglong)lVar42 >> 0x20) +
                     *(int *)(param_1 + 0x99c) * -0x7b8a800 + *(uint *)(param_1 + 0x998) * 0xd;
            uVar15 = iVar45 + (0xcf475fff < uVar17) + 0x346;
            if ((param_4 <= uVar15 && (uint)(uVar17 + 0x30b8a000 <= param_3) <= param_4 - uVar15) &&
               (fVar36 = *pfVar29,
               fVar39 != fVar36 && fVar39 < fVar36 == (NAN(fVar39) || NAN(fVar36)))) {
              fVar36 = *(float *)(puStack_94 + 0x14) - 0.2;
              bVar33 = fVar36 < 0.25 == NAN(fVar36);
              fVar36 = (float)((uint)(fVar36 != 0.25 && bVar33) * (int)fVar36 +
                              (uint)(fVar36 == 0.25 || !bVar33) * 0x3e800000);
              if ((fVar38 != fVar36 && fVar38 < fVar36 == (NAN(fVar38) || NAN(fVar36))) &&
                 (((uint)(0.0 < fVar40 * 0.95) * (int)(fVar40 * 0.95) & 0xffff) < uVar7)) {
                uVar6 = 6;
                goto LAB_0c009ccc;
              }
            }
            uVar15 = iVar45 + (uint)(0x34da3fff < uVar17) + 0x22e;
            if (uVar15 < param_4 || param_4 - uVar15 < (uint)(uVar17 + 0xcb25c000 <= param_3)) {
              if (fVar38 == 0.5 || fVar38 < 0.5 != NAN(fVar38)) {
LAB_0c00a4c0:
                if (fVar38 == 0.35 || fVar38 < 0.35 != NAN(fVar38)) goto LAB_0c00a4d0;
              }
              else if (fVar39 != 0.6 && fVar39 < 0.6 == NAN(fVar39)) {
LAB_0c009b52:
                uVar15 = (uint)(0.0 < fVar35 * 0.3) * (int)(fVar35 * 0.3) & 0xffff;
                if (uVar15 < 600) {
                  uVar15 = 600;
                }
                if ((uVar15 < uVar14) &&
                   (((uint)(0.0 < fVar40 * 0.95) * (int)(fVar40 * 0.95) & 0xffff) < uVar7)) {
                  uVar6 = 7;
                  goto LAB_0c009ccc;
                }
              }
LAB_0c009b8a:
              fVar36 = *(float *)(puStack_94 + 0x14);
              if (fVar38 != fVar36 && fVar38 < fVar36 == (NAN(fVar38) || NAN(fVar36))) {
                uVar15 = (uint)(0.0 < fVar40 * 0.95) * (int)(fVar40 * 0.95) & 0xffff;
                if (uVar15 < 0x5dc) {
                  uVar15 = 0x5dc;
                }
                if ((uVar15 < uVar7) && (400 < uVar14)) {
                  uVar6 = 8;
                  goto LAB_0c009ccc;
                }
              }
            }
            else if (fVar38 != 0.3 && fVar38 < 0.3 == NAN(fVar38)) {
              if (fVar39 != 0.6 && fVar39 < 0.6 == NAN(fVar39)) {
                uVar15 = (uint)(0.0 < fVar40 * 0.9) * (int)(fVar40 * 0.9) & 0xffff;
                if (uVar15 < 300) {
                  uVar15 = 300;
                }
                if (uVar7 <= uVar15) {
                  if (fVar38 != 0.5 && fVar38 < 0.5 == NAN(fVar38)) goto LAB_0c009b52;
                  goto LAB_0c00a4c0;
                }
                if (0x10e < uVar14) {
                  uVar6 = 0x3d;
                  goto LAB_0c009ccc;
                }
              }
              if (fVar38 == 0.5 || fVar38 < 0.5 != NAN(fVar38)) goto LAB_0c00a4c0;
              goto LAB_0c009b8a;
            }
LAB_0c00a4d0:
            if ((*(char *)(param_1 + 0xa02) == '\0') || (fVar38 < 0.3 != NAN(fVar38)))
            goto LAB_0c009c0e;
            fVar38 = (float)uVar7 / fVar40;
            if (fVar39 == 0.59 || fVar39 < 0.59 != NAN(fVar39)) {
              if (fVar39 != 0.55 && fVar39 < 0.55 == NAN(fVar39)) goto LAB_0c009bd8;
              if (fVar39 == 0.45 || fVar39 < 0.45 != NAN(fVar39)) goto LAB_0c009c0e;
LAB_0c009bfc:
              if (uVar14 < 0xf1) goto LAB_0c009c0e;
            }
            else {
              if (uVar14 < 0xf1) {
LAB_0c009bd8:
                if (uVar14 < 0x6f) goto LAB_0c009c0e;
                fVar35 = (float)uVar14 / fVar35 + fVar38;
                if (fVar35 != 1.75 && fVar35 < 1.75 == NAN(fVar35)) {
                  uVar6 = 10;
                  goto LAB_0c009ccc;
                }
                goto LAB_0c009bfc;
              }
              fVar35 = (float)uVar14 / fVar35 + fVar38;
              if (fVar35 != 1.68 && fVar35 < 1.68 == NAN(fVar35)) {
                uVar6 = 9;
                goto LAB_0c009ccc;
              }
            }
            if (fVar38 == 0.92 || fVar38 < 0.92 != NAN(fVar38)) goto LAB_0c009c0e;
            uVar6 = 0xb;
          }
          else {
            fVar36 = *(float *)(puStack_94 + 0x14);
            if (fVar38 == fVar36 || fVar38 < fVar36 != (NAN(fVar38) || NAN(fVar36))) {
LAB_0c009980:
              if (fVar39 == 0.6 || fVar39 < 0.6 != NAN(fVar39)) {
                if (fVar39 == 0.5 || fVar39 < 0.5 != NAN(fVar39)) goto LAB_0c009a40;
              }
              else {
                uVar15 = (uint)(0.0 < fVar35 * 0.75) * (int)(fVar35 * 0.75) & 0xffff;
                if (uVar15 < 0x168) {
                  uVar15 = 0x168;
                }
                if (uVar15 < uVar14) {
                  uVar6 = 2;
                  goto LAB_0c009ccc;
                }
              }
              fVar36 = fVar35 * 0.6;
              bVar33 = fVar36 < 290.0 == NAN(fVar36);
              fVar37 = (float)((uint)(fVar36 != 290.0 && bVar33) * (int)fVar36 +
                              (uint)(fVar36 == 290.0 || !bVar33) * 0x43910000);
              fVar36 = (float)(longlong)(int)uVar14;
              if ((fVar36 == fVar37 || fVar36 < fVar37 != (NAN(fVar36) || NAN(fVar37))) ||
                 (uVar7 <= ((uint)(0.0 < fVar40 * 0.95) * (int)(fVar40 * 0.95) & 0xffff))) {
                if (fVar38 != 0.45 && fVar38 < 0.45 == NAN(fVar38)) {
                  if (uVar14 < 0x1f5) {
                    if (fVar38 != 0.7 && fVar38 < 0.7 == NAN(fVar38)) {
                      if (0x1a4 < uVar14) {
LAB_0c00a558:
                        if (((uint)(0.0 < fVar40 * 0.9) * (int)(fVar40 * 0.9) & 0xffff) < uVar7) {
                          uVar6 = 4;
                          goto LAB_0c009ccc;
                        }
                      }
                      if ((fVar39 != 0.6 && fVar39 < 0.6 == NAN(fVar39)) && (uVar7 <= uVar14)) {
                        uVar6 = 5;
                        goto LAB_0c009ccc;
                      }
                    }
                  }
                  else {
                    uVar15 = (uint)(0.0 < fVar40 * 0.9) * (int)(fVar40 * 0.9) & 0xffff;
                    if (uVar15 < 1000) {
                      uVar15 = 1000;
                    }
                    if (uVar15 < uVar7) {
                      uVar6 = 0x1f;
                      goto LAB_0c009ccc;
                    }
                    if (fVar38 != 0.7 && fVar38 < 0.7 == NAN(fVar38)) goto LAB_0c00a558;
                  }
                }
                goto LAB_0c009a40;
              }
              uVar6 = 3;
            }
            else {
              uVar6 = 1;
            }
          }
LAB_0c009ccc:
          uVar7 = *puVar31;
          uVar14 = puVar31[1];
          if (param_4 < uVar14 || uVar14 - param_4 < (uint)(param_3 <= uVar7)) {
            uVar44 = 0;
            uStack_98 = 0;
          }
          else {
            uVar44 = param_3 - uVar7;
            uStack_98 = (param_4 - uVar14) - (uint)(param_3 < uVar7);
          }
          uVar34 = func_0x0c029344(uVar7,uVar14,1000000000,0);
          func_0x0c0295c4(2,0x2009ef00,0x2009f87a,(int)cRam2cd5489a,0x2009ef00,uVar34,uVar6);
        }
      }
LAB_0c00a49a:
      puVar31 = puVar31 + -2;
      puStack_94 = puStack_94 + -4;
      pfVar29 = pfVar29 + -1;
      if ((ushort *)(param_1 + 0xa50) == puVar27) break;
    }
    uVar7 = *(uint *)(param_1 + 0x998) + 1;
    lVar42 = (ulonglong)uVar7 * 0xf8475800;
    uVar14 = (uint)lVar42;
    iVar45 = (*(int *)(param_1 + 0x99c) + (uint)(0xfffffffe < *(uint *)(param_1 + 0x998))) *
             -0x7b8a800 + uVar7 * 0xd + (int)((ulonglong)lVar42 >> 0x20);
    uVar7 = iVar45 + uStack_98 + CARRY4(uVar14,uVar44);
    if (param_4 < uVar7 || uVar7 - param_4 < (uint)(param_3 <= uVar14 + uVar44)) {
      uVar44 = iVar45 + 2 + (uint)(0xabf41bff < uVar14);
      if (param_4 < uVar44 || uVar44 - param_4 < (uint)(param_3 <= uVar14 + 0x540be400)) {
        uVar44 = 0;
        func_0x0c0295c4(2,0x2009ef00,0x2009f894,(int)cRam2cd5489a,0x2009ef00);
        uStack_98 = 0;
      }
      else {
        uVar44 = (param_3 + 0xb3acc400) - (uVar14 + 0x7b8a800);
        uStack_98 = (((param_4 - 0x10) - (uint)(param_3 < 0x4c533c00)) -
                    ((iVar45 + -0xd) - (uint)(uVar14 < 0xf8475800))) -
                    (uint)(param_3 + 0xb3acc400 < uVar14 + 0x7b8a800);
      }
    }
    uVar7 = *(uint *)(param_1 + 0xe30);
    uVar14 = *(uint *)(param_1 + 0xe34);
    if ((uVar7 != 0 || uVar14 != 0) &&
       (uVar15 = param_4 + 0xd + (uint)(0x7b8a7ff < param_3),
       uVar14 < uVar15 || uVar15 - uVar14 < (uint)(uVar7 <= param_3 + 0xf8475800))) {
      if (uVar14 < param_4 || param_4 - uVar14 < (uint)(uVar7 <= param_3)) {
        uVar15 = param_3 - uVar7;
        uVar7 = (param_4 - uVar14) - (uint)(param_3 < uVar7);
      }
      else {
        uVar15 = uVar7 - param_3;
        uVar7 = (uVar14 - param_4) - (uint)(uVar7 < param_3);
      }
      if (uVar7 <= uStack_98 && (uint)(uVar44 <= uVar15) <= uVar7 - uStack_98) {
        uVar6 = func_0x0c029344(uVar15,uVar7,1000000000,0);
        uVar34 = func_0x0c029344(uVar44,uStack_98,1000000000,0);
        func_0x0c0295c4(4,0x2009ef00,0x2009f8a7,(int)cRam2cd5489c,0x2009ef00,uVar34,uVar6);
        uVar44 = uVar15;
        uStack_98 = uVar7;
      }
    }
    iVar45 = (int)cRam2cd5489c;
    uVar6 = func_0x0c029344(uVar44,uStack_98,1000000000,0);
    uVar7 = (uint)*(byte *)(param_1 + 0xda0);
    fVar39 = (float)(longlong)(int)((uint)*(ushort *)(param_1 + 0x978) * 1000) / 1200.0;
    fVar40 = (float)(longlong)(int)((uint)*(ushort *)(param_1 + 0x96c) * 1000) / 600.0;
    uVar14 = (uint)(0.0 < fVar40) * (int)fVar40 & 0xffff;
    uVar34 = 0x2009ef00;
    func_0x0c0295c4(4,0x2009ef00,0x2009f8c7,iVar45,0x2009ef00,uVar14,
                    (uint)(0.0 < fVar39) * (int)fVar39 & 0xffff,uVar7,uVar6);
    if (*(byte *)(param_1 + 0xda5) == 0) {
      uVar17 = 0x117;
      uVar15 = 0x6592e000;
LAB_0c00943a:
      if (uVar17 <= uStack_98 && (uint)(uVar44 <= uVar15) <= uVar17 - uStack_98) {
        uVar44 = uVar15;
        uStack_98 = uVar17;
      }
    }
    else if (*(byte *)(param_1 + 0xda5) - 1 < 3) {
      uVar17 = 0x15d;
      uVar15 = 0x3ef79800;
      goto LAB_0c00943a;
    }
    *(undefined1 *)(param_1 + 0xda0) = 0;
    uVar9 = func_0x0c029344(*(undefined4 *)(*(int *)(param_1 + 0xe68) + 0x290),
                            *(undefined4 *)(*(int *)(param_1 + 0xe68) + 0x294),1000000000,0);
    uVar34 = func_0x0c029344(uVar44,uStack_98,1000000000,0,uVar34,uVar14,uVar9);
    func_0x0c0295c4(4,0x2009ef00,0x2009f8fc,iVar45,0x2009ef00,uVar34,uVar9,uVar7,uVar6);
    uVar14 = *(uint *)(*(int *)(param_1 + 0xe68) + 0x290);
    iVar16 = *(int *)(*(int *)(param_1 + 0xe68) + 0x294);
    if (uVar14 != 0 || iVar16 != 0) {
      uVar15 = (param_4 - iVar16) - (uint)(param_3 < uVar14);
      if (uVar15 <= uStack_98 && (uint)(uVar44 <= param_3 - uVar14) <= uVar15 - uStack_98) {
        uVar44 = param_3 - uVar14;
        uStack_98 = uVar15;
      }
    }
    uVar34 = func_0x0c029344(param_3,param_4,1000000000,0);
    uVar9 = func_0x0c029344(uVar44,uStack_98,1000000000,0);
    func_0x0c0295c4(4,0x2009ef00,0x2009f91f,iVar45,0x2009ef00,uVar34,uVar9);
    uVar14 = *(uint *)(param_1 + 0x50);
    uVar15 = uStack_98 + *(int *)(param_1 + 0x54) + (uint)CARRY4(uVar44,uVar14);
    if (param_4 < uVar15 || uVar15 - param_4 < (uint)(param_3 <= uVar44 + uVar14)) {
      uVar10 = func_0x0c029344(uVar14,*(int *)(param_1 + 0x54),1000000000,0);
      func_0x0c0295c4(4,0x2009ef00,0x2009f93c,iVar45,0x2009ef00,uVar10,uVar9);
      uVar15 = *(uint *)(param_1 + 0x50);
      uVar14 = *(uint *)(param_1 + 0x54);
      if (uVar14 < param_4 || param_4 - uVar14 < (uint)(uVar15 <= param_3)) {
        uVar44 = param_3 - uVar15;
        uStack_98 = (param_4 - uVar14) - (uint)(param_3 < uVar15);
      }
      else {
        uVar44 = 0;
        func_0x0c0295c4(4,0x2009ef00,0x2009f952,iVar45,0x2009ef00,uVar10,uVar9);
        uStack_98 = 0;
      }
    }
    uVar15 = param_3 - uVar44;
    iVar16 = *(int *)(param_1 + 0xe44);
    iVar30 = (param_4 - uStack_98) - (uint)(param_3 < uVar44);
    *(uint *)(param_1 + 0x988) = uVar15;
    *(int *)(param_1 + 0x98c) = iVar30;
    uVar14 = (uint)*(ushort *)(iVar16 + 300);
    if (uVar14 < 2) {
      uVar34 = 0x2009ef00;
      func_0x0c0295c4(4,0x2009ef00,0x2009f969,iVar45,0x2009ef00,uVar14,uVar9);
      uVar17 = 10;
      iVar16 = 0;
      func_0x0c029344(param_3,param_4);
      uVar21 = (uint)((ulonglong)uVar17 * 0xf8475800);
      uVar24 = iVar16 * -0x7b8a800 + uVar17 * 0xd + (int)((ulonglong)uVar17 * 0xf8475800 >> 0x20);
      if (uVar24 < uStack_98 || uStack_98 - uVar24 < (uint)(uVar21 <= uVar44)) {
        uVar21 = 7;
        iVar16 = 0;
        func_0x0c029344(uVar17);
        lVar42 = (ulonglong)(uVar21 + 1) * 0xf8475800;
        uVar17 = (uint)lVar42;
        uVar22 = uVar15 - uVar17;
        iVar16 = (iVar30 - ((iVar16 + (uint)(0xfffffffe < uVar21)) * -0x7b8a800 + (uVar21 + 1) * 0xd
                           + (int)((ulonglong)lVar42 >> 0x20))) - (uint)(uVar15 < uVar17);
      }
      else {
        uVar22 = param_3 - uVar21;
        iVar16 = (param_4 - uVar24) - (uint)(param_3 < uVar21);
      }
      uVar17 = 0xf8475800;
      iVar18 = 0xd;
      func_0x0c029344(uVar22,iVar16);
      uVar21 = 0xf8475800;
      iVar19 = 0xd;
      func_0x0c029344(uVar15,iVar30);
      uVar24 = uVar15 - uVar21;
      iVar19 = (iVar30 - iVar19) - (uint)(uVar15 < uVar21);
      *(uint *)(param_1 + 0xe50) = uVar22 - uVar17;
      *(uint *)(param_1 + 0x988) = uVar24;
      *(uint *)(param_1 + 0xe54) = (iVar16 - iVar18) - (uint)(uVar22 < uVar17);
      *(int *)(param_1 + 0x98c) = iVar19;
      *(int *)(param_1 + 0xe4c) = iVar30;
      uVar21 = (uVar17 - uVar22) + uVar24;
      uVar17 = iVar19 + ((iVar18 - iVar16) - (uint)(uVar17 < uVar22)) +
                        (uint)CARRY4(uVar17 - uVar22,uVar24);
      *(uint *)(param_1 + 0xe48) = uVar15;
      uVar41 = func_0x0c029344(uVar21,uVar17,0xf8475800,0xd);
      uVar15 = (uint)((ulonglong)uVar41 >> 0x20);
      *(undefined8 *)(param_1 + 0xe58) = uVar41;
      if (0x23b < uVar17 && (uint)(uVar21 < 0xc36d1800) <= 0x23c - uVar17) {
        uVar34 = 0x2009ef00;
        func_0x0c0295c4(4,0x2009ef00,0x2009f97d,iVar45,0x2009ef00,uVar14,uVar41);
        uVar7 = 10;
        iVar16 = 0;
        func_0x0c029344(*(undefined4 *)(param_1 + 0xe58),*(undefined4 *)(param_1 + 0xe5c));
        uVar17 = uVar7 + 0x1e;
        iVar16 = iVar16 + (uint)(0xffffffe1 < uVar7);
        *(uint *)(param_1 + 0xe58) = uVar17;
        *(int *)(param_1 + 0xe5c) = iVar16;
        uVar7 = (uint)((ulonglong)uVar17 * 0xf8475800);
        iVar16 = iVar16 * -0x7b8a800 + uVar17 * 0xd + (int)((ulonglong)uVar17 * 0xf8475800 >> 0x20);
        bVar33 = uVar7 <= uVar24;
        iVar30 = uVar24 - uVar7;
LAB_0c0096b4:
        *(int *)(param_1 + 0xe50) = iVar30;
        *(uint *)(param_1 + 0xe54) = (iVar19 - iVar16) - (uint)!bVar33;
        uVar7 = uVar15;
      }
LAB_0c0096c0:
      uVar6 = *(undefined4 *)(param_1 + 0xe58);
      uVar10 = *(undefined4 *)(param_1 + 0xe5c);
      uVar9 = func_0x0c029344(*(undefined4 *)(param_1 + 0x988),*(undefined4 *)(param_1 + 0x98c),
                              1000000000,0);
      uVar34 = func_0x0c029344(*(undefined4 *)(param_1 + 0xe50),*(undefined4 *)(param_1 + 0xe54),
                               1000000000,0,uVar34,uVar14,uVar9,uVar7,uVar6,uVar10);
      uVar10 = 0x2009ef00;
      func_0x0c0295c4(4,0x2009ef00,0x2009f992,iVar45,0x2009ef00,uVar34);
    }
    else {
      uStack_88 = uStack_98;
      uStack_8c = uVar44;
      if (0x2b9 < uStack_98 && (uint)(uVar44 < 0x7def3001) <= 0x2ba - uStack_98) {
        uStack_8c = 0x7def3000;
        uStack_88 = 0x2ba;
      }
      uVar15 = param_3 - uStack_8c;
      iVar30 = (param_4 - uStack_88) - (uint)(param_3 < uStack_8c);
      uVar9 = func_0x0c029344(uStack_8c,uStack_88,1000000000,0);
      if (*(char *)(param_1 + 0xda5) != '\0') {
        uVar6 = *(undefined4 *)(iVar16 + 0x144);
        func_0x0c0295c4(4,0x2009ef00,0x2009f9ef,iVar45,0x2009ef00,uVar34,uVar9,uVar7,
                        *(undefined4 *)(iVar16 + 0x140),uVar6);
        iVar16 = *(int *)(param_1 + 0xe44);
        uVar17 = (uint)*(ushort *)(iVar16 + 300);
        if (uVar17 < 0x12d) {
          iVar16 = iVar16 + uVar17;
        }
        else {
          iVar16 = iVar16 + 300;
        }
        uVar14 = (uint)*(byte *)(iVar16 + -1);
        fVar40 = (float)(longlong)(int)(uVar14 + 3);
        fVar39 = (float)(longlong)(int)uVar14 * 1.1;
        if (fVar40 == fVar39 || fVar40 < fVar39 != (NAN(fVar40) || NAN(fVar39))) {
          uVar21 = (uint)(0.0 < fVar40) * (int)fVar40;
        }
        else {
          uVar21 = (uint)(0.0 < fVar39) * (int)fVar39;
        }
        uVar24 = func_0x0c029344(uStack_8c,uStack_88,0xf8475800,0xd);
        uVar21 = uVar21 & 0xff;
        uVar24 = uVar24 & 0x7fff;
        uVar25 = uVar24 * 2;
        uVar22 = uVar21;
        uVar7 = uVar25;
        func_0x0c0295c4(4,0x2009ef00,0x2009fa1d,iVar45,0x2009ef00,uVar14,uVar21,uVar25,uVar17,uVar6)
        ;
        iVar16 = *(int *)(param_1 + 0xe44);
        uVar14 = (uint)*(ushort *)(iVar16 + 300);
        if (uVar14 < 300) {
          if (uVar25 < uVar14) {
            uVar20 = 0;
            bVar11 = 1;
            for (uVar22 = uVar14 + uVar24 * -2; uVar22 = uVar22 & 0xffff,
                (int)uVar22 < (int)(uVar14 - 1); uVar22 = uVar22 + 1) {
              if (bVar11 < *(byte *)(iVar16 + uVar22)) {
                uVar20 = uVar22;
                bVar11 = *(byte *)(iVar16 + uVar22);
              }
            }
            iVar19 = (uVar25 + uVar20) - uVar14;
            uVar22 = (uint)((iVar19 - (iVar19 >> 0x1f)) * 0x800000) >> 0x18;
            if (uVar22 < 0xb) {
              uVar7 = uVar22;
              func_0x0c0295c4(4,0x2009ef00,0x2009fa6d,iVar45,0x2009ef00,uVar20,
                              *(undefined1 *)(iVar16 + uVar20),uVar22,uVar17,uVar6);
              if (1 < uVar22) goto LAB_0c00a1a4;
            }
            else {
              func_0x0c0295c4(4,0x2009ef00,0x2009fa95,iVar45,0x2009ef00,uVar20,uVar22,uVar7,uVar17,
                              uVar6);
              uVar22 = 0;
            }
          }
          else {
            uVar22 = 1;
          }
          uVar14 = (uint)*(ushort *)(*(int *)(param_1 + 0xe44) + 300);
          if (uVar25 < uVar14) {
            uVar7 = uVar14 + uVar24 * -2;
            while ((uVar7 = uVar7 & 0xffff, (int)uVar7 < (int)(uVar14 - 1) &&
                   (uVar21 < *(byte *)(*(int *)(param_1 + 0xe44) + uVar7)))) {
              uVar7 = uVar7 + 1;
            }
            iVar16 = (uVar7 + uVar25) - uVar14;
            uVar22 = (uint)((iVar16 - (iVar16 >> 0x1f)) * 0x800000) >> 0x18;
            uVar7 = uVar21;
            func_0x0c0295c4(4,0x2009ef00,0x2009fab8,iVar45,0x2009ef00,uVar22,uVar14,uVar21,uVar17,
                            uVar6);
            if (uVar22 < 0x10) {
              if (1 < uVar22) goto LAB_0c00a1a4;
            }
            else {
              uVar22 = 0;
            }
          }
          iVar16 = *(int *)(param_1 + 0xe44);
          uVar14 = (uint)*(ushort *)(iVar16 + 300);
          if (uVar25 < uVar14) {
            uVar24 = uVar14 + uVar24 * -2;
            uVar21 = (uint)*(byte *)(iVar16 + uVar24);
            uVar7 = uVar24;
            while ((uVar7 = uVar7 & 0xffff, (int)uVar7 < (int)(uVar14 - 1) &&
                   (uVar21 < *(byte *)(iVar16 + uVar7)))) {
              uVar7 = uVar7 + 1;
            }
            if (uVar24 == uVar7) {
              uVar22 = 3;
            }
            else {
              iVar16 = (uVar7 + uVar25) - uVar14;
              uVar22 = (uint)((iVar16 - (iVar16 >> 0x1f)) * 0x800000) >> 0x18;
            }
            uVar7 = uVar21;
            func_0x0c0295c4(4,0x2009ef00,0x2009fae1,iVar45,0x2009ef00,uVar22,uVar14,uVar21,uVar17);
          }
          if (uVar22 < 2) {
            uVar22 = 2;
          }
        }
        else {
          func_0x0c0295c4(4,0x2009ef00,0x2009fa53,iVar45,0x2009ef00,uVar14,uVar22,uVar7,uVar17,uVar6
                         );
          uVar22 = 2;
        }
LAB_0c00a1a4:
        uVar24 = (uint)*(ushort *)(*(int *)(param_1 + 0xe44) + 300);
        for (iVar16 = 0;
            (iVar16 < (int)(uVar24 - 1) &&
            ((uVar14 = (uint)*(byte *)(*(int *)(param_1 + 0xe44) + iVar16), uVar21 < uVar14 ||
             (uVar14 == 0)))); iVar16 = iVar16 + 1) {
        }
        iVar16 = (uVar25 - uVar24) + iVar16 + 2;
        uVar14 = (uint)((iVar16 - (iVar16 >> 0x1f)) * 0x800000) >> 0x18;
        if ((uVar14 != 0) && (uVar14 <= uVar22)) {
          uVar22 = uVar14;
        }
        if (0x13 < uVar22) {
          uVar22 = uVar22 - 0x13 & 0xff;
        }
        uVar21 = (uint)((ulonglong)uVar22 * 0xf8475800);
        uVar34 = 0x2009ef00;
        uVar14 = uVar22;
        func_0x0c0295c4(4,0x2009ef00,0x2009fb0a,iVar45,0x2009ef00,uVar22,uVar24,uVar7,uVar17);
        lVar42 = func_0x0c029344(*(undefined4 *)(*(int *)(param_1 + 0xe44) + 0x140),
                                 *(undefined4 *)(*(int *)(param_1 + 0xe44) + 0x144),0x3c,0);
        uVar24 = (uint)(lVar42 * 60000000000);
        uVar17 = (uint)((ulonglong)(lVar42 * 60000000000) >> 0x20);
        if (uVar17 < uStack_88 || uStack_88 - uVar17 < (uint)(uVar24 <= uStack_8c)) {
          uVar17 = 7;
          iVar16 = 0;
          func_0x0c029344();
          lVar42 = (ulonglong)(uVar17 + 1) * 0xf8475800;
          uVar24 = (uint)lVar42;
          uVar20 = param_3 - uVar24;
          uVar25 = uVar20 - uStack_8c;
          iVar16 = (((param_4 -
                     ((iVar16 + (uint)(0xfffffffe < uVar17)) * -0x7b8a800 + (uVar17 + 1) * 0xd +
                     (int)((ulonglong)lVar42 >> 0x20))) - (uint)(param_3 < uVar24)) - uStack_88) -
                   (uint)(uVar20 < uStack_8c);
        }
        else {
          uVar25 = param_3 - uVar24;
          iVar16 = (param_4 - uVar17) - (uint)(param_3 < uVar24);
        }
        uVar17 = 0xf8475800;
        iVar18 = 0xd;
        func_0x0c029344(uVar25,iVar16);
        uVar20 = uVar21 + uVar15;
        iVar32 = uVar22 * 0xd + (int)((ulonglong)uVar22 * 0xf8475800 >> 0x20) +
                 iVar30 + (uint)CARRY4(uVar21,uVar15);
        uVar21 = 0xf8475800;
        iVar19 = 0xd;
        func_0x0c029344(uVar20,iVar32);
        uVar24 = uVar20 - uVar21;
        iVar19 = (iVar32 - iVar19) - (uint)(uVar20 < uVar21);
        *(uint *)(param_1 + 0xe54) = (iVar16 - iVar18) - (uint)(uVar25 < uVar17);
        *(uint *)(param_1 + 0xe50) = uVar25 - uVar17;
        *(uint *)(param_1 + 0xe48) = uVar15;
        *(int *)(param_1 + 0xe4c) = iVar30;
        *(uint *)(param_1 + 0x988) = uVar24;
        uVar21 = (uVar17 - uVar25) + uVar24;
        uVar17 = iVar19 + ((iVar18 - iVar16) - (uint)(uVar17 < uVar25)) +
                          (uint)CARRY4(uVar17 - uVar25,uVar24);
        *(int *)(param_1 + 0x98c) = iVar19;
        uVar41 = func_0x0c029344(uVar21,uVar17,0xf8475800,0xd);
        uVar15 = (uint)((ulonglong)uVar41 >> 0x20);
        *(undefined8 *)(param_1 + 0xe58) = uVar41;
        if (0x23b < uVar17 && (uint)(uVar21 < 0xc36d1800) <= 0x23c - uVar17) {
          uVar34 = 0x2009ef00;
          func_0x0c0295c4(4,0x2009ef00,0x2009f97d,iVar45,0x2009ef00,uVar14,uVar41);
          uVar7 = 10;
          iVar16 = 0;
          func_0x0c029344(*(undefined4 *)(param_1 + 0xe58),*(undefined4 *)(param_1 + 0xe5c));
          uVar17 = uVar7 + 0x1e;
          iVar16 = iVar16 + (uint)(0xffffffe1 < uVar7);
          *(uint *)(param_1 + 0xe58) = uVar17;
          *(int *)(param_1 + 0xe5c) = iVar16;
          uVar7 = (uint)((ulonglong)uVar17 * 0xf8475800);
          iVar16 = iVar16 * -0x7b8a800 + uVar17 * 0xd +
                   (int)((ulonglong)uVar17 * 0xf8475800 >> 0x20);
          bVar33 = uVar7 <= uVar24;
          iVar30 = uVar24 - uVar7;
          goto LAB_0c0096b4;
        }
        goto LAB_0c0096c0;
      }
      uVar10 = 0x2009ef00;
      func_0x0c0295c4(4,0x2009ef00,0x2009f9cd,iVar45,0x2009ef00,uVar34,uVar9);
      iVar16 = 5;
      func_0x0c029344(uStack_8c,uStack_88,5,0);
      uVar7 = iVar16 + 1U & 0xff;
      uVar14 = (uint)((ulonglong)uVar7 * 0xf8475800);
      iVar19 = uVar15 - uVar14;
      *(uint *)(param_1 + 0x988) = uVar15;
      iVar16 = (iVar30 - (uVar7 * 0xd + (int)((ulonglong)uVar7 * 0xf8475800 >> 0x20))) -
               (uint)(uVar15 < uVar14);
      *(int *)(param_1 + 0x98c) = iVar30;
      *(uint *)(param_1 + 0xe48) = uVar15;
      *(int *)(param_1 + 0xe4c) = iVar30;
      *(uint *)(param_1 + 0xe58) = uVar7;
      *(int *)(param_1 + 0xe50) = iVar19;
      *(int *)(param_1 + 0xe54) = iVar16;
      *(undefined4 *)(param_1 + 0xe5c) = 0;
      uVar9 = func_0x0c029344(uVar15,iVar30,1000000000,0);
      uVar34 = func_0x0c029344(iVar19,iVar16,1000000000,0,uVar10,uVar34,uVar9,uVar7);
      uVar10 = 0x2009ef00;
      func_0x0c0295c4(4,0x2009ef00,0x2009f992,iVar45,0x2009ef00,uVar34);
    }
    iVar45 = func_0x0c029344(uVar44,uStack_98,1000000000,0,uVar10,uVar34,uVar9,uVar7,uVar6);
    *(uint *)(param_1 + 0x980) = param_3;
    *(int *)(param_1 + 0x9b8) = *(int *)(param_1 + 0x9b8) + iVar45;
    *(undefined1 *)(param_1 + 0xd) = 1;
    *(uint *)(param_1 + 0x984) = param_4;
    load_data_slot_from_file(param_1);
    pcVar23 = *(code **)(param_1 + 0x1c);
    if (pcVar23 != (code *)0x0) {
      lVar42 = func_0x0c029344(*(undefined4 *)(param_1 + 0x988),*(undefined4 *)(param_1 + 0x98c),
                               0xf8475800,0xd);
      (*pcVar23)((int)(lVar42 * 0x3c),(int)((ulonglong)(lVar42 * 0x3c) >> 0x20));
    }
    uVar6 = 0;
    uVar9 = 0;
    lVar42 = func_0x0c029344(*(undefined4 *)(param_1 + 0x988),*(undefined4 *)(param_1 + 0x98c),
                             0xf8475800,0xd,uVar10,uVar34,0,0);
    lVar42 = lVar42 * 60000;
    FUN_0c0103ac(*(undefined4 *)(param_1 + 0x14),0x14,1,(int)((ulonglong)lVar42 >> 0x20),lVar42);
    cVar4 = *(char *)(param_1 + 0xf);
    if ((cVar4 != '\0') || (*(char *)(param_1 + 0x11) != '\0')) {
      lVar43 = func_0x0c029344(*(undefined4 *)(param_1 + 0x988),*(undefined4 *)(param_1 + 0x98c),
                               0xf8475800,0xd,lVar42,uVar6,uVar9);
      uVar7 = *(uint *)(param_1 + 0x998);
      iVar45 = *(int *)(param_1 + 0x99c);
      lVar43 = (lVar43 - *(longlong *)(param_1 + 0x998)) + -0x3d;
      uVar44 = (uint)((ulonglong)lVar43 >> 0x20);
      if (uVar44 == 0 && (0x31 < (uint)lVar43) <= uVar44) {
        uVar41 = func_0x0c029344(param_3,param_4,0xf8475800,0xd,lVar42,uVar6,uVar9);
        uVar44 = (int)((ulonglong)uVar41 >> 0x20) - iVar45;
        uVar14 = (uint)((uint)uVar41 < uVar7);
        if ((uVar44 == uVar14 && (uint)(0x6e < (uint)uVar41 - uVar7) <= uVar44 - uVar14) &&
           (*(int *)(param_1 + 0x28) != 0)) {
          func_0x0c0295c4(2,0x2009ef00,0x2009fb27,(int)cRam2cd5489a,0x2009ef00,cVar4,
                          *(undefined1 *)(param_1 + 0x11));
          get_color_index(param_1);
          *(undefined1 *)(*(int *)(param_1 + 0x14) + 0x4f4) = 0;
        }
        *(undefined4 *)(param_1 + 0x60) = 0;
        *(undefined4 *)(param_1 + 100) = 0;
      }
      *(undefined1 *)(param_1 + 0xf) = 0;
      *(undefined1 *)(param_1 + 0x11) = 0;
      FUN_0c006140(param_1);
    }
    if (*(byte *)(param_1 + 0xda5) - 1 < 2) {
      *(undefined4 *)(param_1 + 0x9d0) = 0x185c5000;
      *(undefined4 *)(param_1 + 0x9d4) = 0x1a3;
    }
  }
  else {
    switch_theme_font_slot_info(uVar7,uVar44,param_3,param_4,uVar13);
  }
LAB_0c008f26:
  if (*(char *)(param_1 + 0x97e) == '\x01') {
    if (uVar13 - 2 < 2) {
      if (*(code **)(param_1 + 0x2c) != (code *)0x0) {
        (**(code **)(param_1 + 0x2c))(2);
        iVar45 = (int)cRam2cd5489a;
        func_0x0c0295c4(2,0x2009ef00,0x2009fb41,iVar45,0x2009ef00);
        if (uVar13 == 3) {
          (**(code **)(param_1 + 0x2c))(1);
          func_0x0c0295c4(2,0x2009ef00,0x2009fb52,iVar45,0x2009ef00);
        }
      }
      if (*(int *)(param_1 + 0x24) != 0) {
        uVar44 = (uint)*(byte *)(*(int *)(param_1 + 0xe44) + 0x138);
        func_0x0c0295c4(4,0x2009ef00,0x2009fb64,(int)cRam2cd5489c,0x2009ef00,uVar44);
        FUN_0c0101f4(*(undefined4 *)(param_1 + 0x14));
        (**(code **)(param_1 + 0x24))(3);
        if (*(int *)(param_1 + 0xe40) == 0) {
          func_0x0c0295c4(2,0x2009ef00,0x2009fb8f,(int)cRam2cd5489a,0x2009ef00,uVar44);
        }
        else {
          *(undefined4 *)(*(int *)(param_1 + 0xe40) + 0xf14) = 0;
          func_0x0c02940c(*(int *)(param_1 + 0xe40) + 0xd30,0,0xc);
          func_0x0c02940c(*(int *)(param_1 + 0xe40) + 0xd40,0,0x30);
          *(undefined2 *)(*(int *)(param_1 + 0xe40) + 0xf2a) = 0;
        }
        *(undefined1 *)(*(int *)(param_1 + 0xe44) + 0x138) = 3;
      }
    }
  }
  else if (((*(char *)(param_1 + 0x97e) == '\x02') && (uVar13 == 3)) &&
          (*(code **)(param_1 + 0x2c) != (code *)0x0)) {
    (**(code **)(param_1 + 0x2c))(1);
    func_0x0c0295c4(2,0x2009ef00,0x2009fb52,(int)cRam2cd5489a,0x2009ef00);
  }
  *(undefined2 *)(param_1 + 0xa98) = 0;
  *(byte *)(param_1 + 0x97e) = param_5;
  if (uVar13 == 4) {
    *(uint *)(param_1 + 0x980) = param_3 - *(uint *)(param_1 + 0x9a8);
    *(uint *)(param_1 + 0x984) =
         (param_4 - *(int *)(param_1 + 0x9ac)) - (uint)(param_3 < *(uint *)(param_1 + 0x9a8));
  }
  else {
    *(uint *)(param_1 + 0x980) = param_3;
    *(uint *)(param_1 + 0x984) = param_4;
  }
code_r0x0c0058b0:
  cRam200e0da0 = *(undefined1 *)(param_1 + 0x97e);
  uRam2012cab8 = *(undefined4 *)(param_1 + 0x990);
  iRam2012cabc = *(undefined4 *)(param_1 + 0x994);
  iRam2012cab0 = *(undefined4 *)(param_1 + 0x988);
  iRam2012cab4 = *(undefined4 *)(param_1 + 0x98c);
  cRam2012caa8 = 1;
  return;
}



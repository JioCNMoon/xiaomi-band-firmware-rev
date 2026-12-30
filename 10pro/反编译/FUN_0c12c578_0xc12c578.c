// FUN_0c12c578 @ 0xc12c578  (thumb)

ulonglong FUN_0c12c578(byte *param_1,undefined4 *param_2,int param_3)

{
  byte bVar1;
  bool bVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 uVar12;
  byte *pbVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  byte *pbVar17;
  uint uVar18;
  bool bVar19;
  bool bVar20;
  ulonglong uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uStack_90;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int iStack_78;
  uint uStack_70;
  uint uStack_64;
  undefined8 uStack_60;
  uint uStack_58;
  int aiStack_54 [4];
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (param_3 - 2U < 2) {
    iVar5 = -0x432;
    uStack_70 = 0xfffffb64;
    uStack_58 = 0x35;
    uVar4 = 0x432;
    uStack_64 = 0xfffffbce;
    pbVar17 = param_1;
  }
  else {
    iVar5 = -0x95;
    uStack_70 = 0xffffff01;
    uStack_58 = 0x18;
    uVar4 = 0x95;
    uStack_64 = 0xffffff6b;
    pbVar17 = param_1;
  }
  do {
    pbVar13 = pbVar17;
    bVar1 = *pbVar13;
    aiStack_54[0] = FUN_0c1242c4(bVar1);
    pbVar17 = pbVar13 + 1;
  } while (aiStack_54[0] != 0);
  if (bVar1 == 0x2b) {
LAB_0c12c5d4:
    pbVar13 = pbVar13 + 1;
  }
  else {
    if (bVar1 == 0x2d) {
      aiStack_54[0] = 1;
      goto LAB_0c12c5d4;
    }
  }
  if ((*pbVar13 | 0x20) == 0x69) {
    if ((pbVar13[1] | 0x20) == 0x6e) {
      if ((pbVar13[2] | 0x20) == 0x66) {
        if ((pbVar13[3] | 0x20) != 0x69) {
          pbVar13 = pbVar13 + 3;
LAB_0c12c62e:
          if (param_2 != (undefined4 *)0x0) {
            *param_2 = pbVar13;
          }
          if (aiStack_54[0] == 0) {
            return 0x7ff0000000000000;
          }
          return 0xfff0000000000000;
        }
        if ((pbVar13[4] | 0x20) == 0x6e) {
          if ((pbVar13[5] | 0x20) == 0x69) {
            if ((pbVar13[6] | 0x20) == 0x74) {
              if ((pbVar13[7] | 0x20) == 0x79) {
                pbVar13 = pbVar13 + 8;
                goto LAB_0c12c62e;
              }
              iVar11 = 7;
              pbVar13 = pbVar13 + 7;
            }
            else {
              iVar11 = 6;
              pbVar13 = pbVar13 + 6;
            }
          }
          else {
            iVar11 = 5;
            pbVar13 = pbVar13 + 5;
          }
        }
        else {
          iVar11 = 4;
          pbVar13 = pbVar13 + 4;
        }
      }
      else {
        iVar11 = 2;
        pbVar13 = pbVar13 + 2;
      }
    }
    else {
      iVar11 = 1;
      pbVar13 = pbVar13 + 1;
    }
  }
  else {
    iVar11 = 0;
  }
  pbVar13 = pbVar13 + -iVar11;
  if ((*pbVar13 | 0x20) == 0x6e) {
    if ((pbVar13[1] | 0x20) == 0x61) {
      if ((pbVar13[2] | 0x20) == 0x6e) {
        if (param_2 != (undefined4 *)0x0) {
          *param_2 = pbVar13 + 3;
        }
        return 0x7ff8000000000000;
      }
      iVar11 = 2;
      pbVar13 = pbVar13 + 2;
    }
    else {
      iVar11 = 1;
      pbVar13 = pbVar13 + 1;
    }
  }
  else {
    iVar11 = 0;
  }
  pbVar13 = pbVar13 + -iVar11;
  uVar14 = (uint)*pbVar13;
  if (uVar14 == 0x30) {
    uVar14 = (uint)pbVar13[1];
    if ((uVar14 | 0x20) != 0x78) {
      aiStack_54[1] = uRam2ccc081c;
      aiStack_54[2] = uRam2ccc0820;
      aiStack_54[3] = uRam2ccc0824;
      uStack_44 = uRam2ccc0828;
      uStack_40 = uRam2ccc082c;
      uStack_3c = uRam2ccc0830;
      uStack_38 = uRam2ccc0834;
      uStack_34 = uRam2ccc0838;
      pbVar17 = pbVar13 + 2;
      while (uVar14 == 0x30) {
        uVar14 = (uint)*pbVar17;
        pbVar17 = pbVar17 + 1;
      }
      uVar4 = uVar14 - 0x30;
      goto LAB_0c12c712;
    }
    uVar14 = (uint)pbVar13[2];
    pbVar13 = pbVar13 + 3;
    pbVar17 = pbVar13;
    if (uVar14 == 0x30) {
      do {
        pbVar13 = pbVar17 + 1;
        uVar14 = (uint)*pbVar17;
        pbVar17 = pbVar13;
      } while (uVar14 == 0x30);
      bVar19 = true;
    }
    else {
      bVar19 = false;
    }
    if (uVar14 == 0x2e) {
      pbVar17 = pbVar13 + 1;
      uVar14 = (uint)*pbVar13;
      uVar9 = 0;
      uVar8 = 0;
      if (uVar14 == 0x30) {
        uVar18 = 0;
        pbVar13 = pbVar17;
        uVar9 = uVar8;
        do {
          pbVar17 = pbVar13 + 1;
          uVar14 = (uint)*pbVar13;
          bVar19 = uVar9 == 0;
          uVar9 = uVar9 - 1;
          uVar18 = uVar18 - bVar19;
          pbVar13 = pbVar17;
        } while (uVar14 == 0x30);
        bVar20 = true;
        uVar8 = uVar18;
        bVar19 = bVar20;
      }
      else {
        bVar20 = true;
      }
    }
    else {
      bVar20 = false;
      uVar9 = 0;
      uVar8 = 0;
      pbVar17 = pbVar13;
    }
    uStack_90 = 0x3ff0000000000000;
    uVar22 = 0;
    uVar18 = 0;
    uVar16 = 0;
    bVar2 = false;
    iStack_78 = 0;
    iVar11 = FUN_0c124300(uVar14);
    uVar23 = 0;
    if (iVar11 != 0) goto LAB_0c12cb06;
LAB_0c12cae4:
    if (uVar14 == 0x2e) {
      while (!bVar20) {
        bVar20 = true;
        pbVar13 = pbVar17;
        uVar8 = uVar16;
        uVar9 = uVar18;
        while( true ) {
          pbVar17 = pbVar13 + 1;
          uVar14 = (uint)*pbVar13;
          iVar11 = FUN_0c124300(uVar14);
          uVar23 = uVar22;
          if (iVar11 == 0) goto LAB_0c12cae4;
LAB_0c12cb06:
          uVar22 = uVar23;
          uStack_7c = (undefined4)((ulonglong)uVar22 >> 0x20);
          uStack_80 = (undefined4)uVar22;
          if (uVar14 == 0x2e) break;
          if (uVar14 < 0x3a) {
            iVar11 = uVar14 - 0x30;
          }
          else {
            iVar11 = (uVar14 | 0x20) - 0x57;
          }
          if ((int)uVar16 < (int)(uint)(uVar18 < 8)) {
            iStack_78 = iVar11 + iStack_78 * 0x10;
          }
          else if ((int)uVar16 < (int)(uint)(uVar18 < 0xe)) {
            uStack_90 = _fusion_async_cb((undefined4)uStack_90,uStack_90._4_4_,0,0x3fb00000);
            uVar22 = FUN_0c67ddd8(iVar11);
            uVar22 = _fusion_async_cb((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uStack_90,
                                      (int)((ulonglong)uStack_90 >> 0x20));
            uVar22 = fusion_center_subscribe_all
                               (uStack_80,uStack_7c,(int)uVar22,(int)((ulonglong)uVar22 >> 0x20));
          }
          else if ((iVar11 != 0) && (!bVar2)) {
            uVar22 = _fusion_async_cb((undefined4)uStack_90,uStack_90._4_4_,0,0x3fe00000);
            uVar22 = fusion_center_subscribe_all
                               (uStack_80,uStack_7c,(int)uVar22,(int)((ulonglong)uVar22 >> 0x20));
            bVar2 = true;
          }
          bVar19 = 0xfffffffe < uVar18;
          uVar18 = uVar18 + 1;
          uVar16 = uVar16 + bVar19;
          bVar19 = true;
          pbVar13 = pbVar17;
        }
      }
      if (!bVar19) goto LAB_0c12cec6;
      uVar14 = 0x2e;
      goto LAB_0c12cb56;
    }
    if (bVar19) {
      if (!bVar20) {
        uVar8 = uVar16;
        uVar9 = uVar18;
      }
LAB_0c12cb56:
      if ((int)uVar16 < (int)(uint)(uVar18 < 8)) {
        do {
          bVar19 = 0xfffffffe < uVar18;
          uVar18 = uVar18 + 1;
          uVar16 = uVar16 + bVar19;
          iStack_78 = iStack_78 << 4;
        } while (uVar18 != 8 || uVar16 != 0);
      }
      if ((uVar14 | 0x20) == 0x70) {
        uVar14 = (uint)*pbVar17;
        if ((uVar14 == 0x2b) || (uVar14 == 0x2d)) {
          uVar18 = (uint)pbVar17[1];
          if (9 < uVar18 - 0x30) goto LAB_0c12cfac;
          bVar19 = uVar14 == 0x2d;
          pbVar13 = pbVar17 + 2;
        }
        else {
          if (9 < uVar14 - 0x30) {
LAB_0c12cfac:
            uVar14 = 0;
            iVar11 = 0;
            goto LAB_0c12cb86;
          }
          bVar19 = false;
          pbVar13 = pbVar17 + 1;
          uVar18 = uVar14;
        }
        uVar14 = 0;
        iVar11 = 0;
        do {
          pbVar17 = pbVar13;
          bVar20 = CARRY4(uVar14 * 10,uVar18);
          uVar16 = uVar14 * 10 + uVar18;
          uVar18 = (uint)*pbVar17;
          iVar15 = (iVar11 + (iVar11 << 2 | uVar14 >> 0x1e) + (uint)CARRY4(uVar14 * 4,uVar14)) * 2 +
                   (uint)CARRY4(uVar14 * 5,uVar14 * 5) + (uint)bVar20;
          uVar14 = uVar16 - 0x30;
          iVar11 = iVar15 + -1 + (uint)(0x2f < uVar16);
          pbVar13 = pbVar17 + 1;
        } while (uVar18 - 0x30 < 10);
        if (bVar19) {
          uVar14 = 0x30 - uVar16;
          iVar11 = -iVar15 - (uint)(0x30 < uVar16);
        }
        else if (iVar11 == -0x80000000 && uVar14 == 0) {
          pbVar17 = pbVar17 + -1;
          uVar14 = 0;
          iVar11 = 0;
        }
      }
      else {
        uVar14 = 0;
        iVar11 = 0;
        pbVar17 = pbVar17 + -1;
      }
LAB_0c12cb86:
      if (param_2 != (undefined4 *)0x0) {
        *param_2 = pbVar17;
      }
      if (iStack_78 != 0) {
        uVar16 = (uVar9 - 8) * 4;
        uVar18 = uVar16 + uVar14;
        iVar11 = iVar11 + (((uVar8 - 1) + (uint)(7 < uVar9)) * 4 | uVar9 - 8 >> 0x1e) +
                          (uint)CARRY4(uVar16,uVar14);
        if (-iVar11 < (int)(uint)(uVar4 < uVar18)) {
          puVar3 = (undefined4 *)FUN_0c1245bc();
          *puVar3 = 0x22;
          uVar21 = _fusion_async_cb(0xffffffff,0x7fefffff);
          goto LAB_0c12c8c4;
        }
        if ((int)((iVar11 + 1) - (uint)(uVar18 < uStack_70)) < 0 !=
            (SBORROW4(iVar11,-1) != SBORROW4(iVar11 + 1,(uint)(uVar18 < uStack_70)))) {
          puVar3 = (undefined4 *)FUN_0c1245bc();
          *puVar3 = 0x22;
          goto LAB_0c12ca0e;
        }
        while( true ) {
          uStack_80 = (undefined4)uVar22;
          uStack_7c = (undefined4)((ulonglong)uVar22 >> 0x20);
          if (iStack_78 < 0) break;
          iStack_78 = iStack_78 * 2;
          iVar15 = FUN_0c67e3b8(uStack_80,uStack_7c,0,0x3fe00000);
          if (iVar15 != 0) {
            uVar22 = FUN_0c67db3c(uStack_80,uStack_7c,0,0x3ff00000);
            iStack_78 = iStack_78 + 1;
          }
          uVar22 = fusion_center_subscribe_all
                             (uStack_80,uStack_7c,(int)uVar22,(int)((ulonglong)uVar22 >> 0x20));
          bVar19 = uVar18 == 0;
          uVar18 = uVar18 - 1;
          iVar11 = iVar11 - (uint)bVar19;
        }
        if (((int)((iVar11 + (uint)(0xffffffdf < uVar18) + 1) - (uint)(uVar18 + 0x20 < uStack_64)) <
             (int)(uint)((uVar18 + 0x20) - uStack_64 < uStack_58)) &&
           (uStack_58 = (0x20 - iVar5) + uVar18, (int)uStack_58 < 0)) {
          uVar4 = 0x54;
          uStack_58 = 0;
LAB_0c12cd7e:
          uVar23 = 0x4000000000000000;
          uStack_60 = 0x3ff0000000000000;
          do {
            uVar12 = (undefined4)((ulonglong)uVar23 >> 0x20);
            uVar10 = (undefined4)uVar23;
            if ((uVar4 & 1) != 0) {
              uStack_60 = _fusion_async_cb((undefined4)uStack_60,uStack_60._4_4_,uVar10,uVar12);
            }
            uVar23 = _fusion_async_cb(uVar10,uVar12,uVar10,uVar12);
            uVar4 = uVar4 >> 1;
          } while (uVar4 != 0);
          if ((((int)uStack_58 < 0x20) &&
              (iVar5 = FUN_0c67e37c(uStack_80,uStack_7c,0,0), iVar5 == 0)) &&
             (-1 < iStack_78 << 0x1f)) {
            uVar22 = 0;
            iStack_78 = iStack_78 + 1;
          }
        }
        else {
          if ((int)uStack_58 < 0x35) {
            uVar4 = 0x54 - uStack_58;
            if ((int)uVar4 < 0) {
              uVar4 = -uVar4;
            }
            goto LAB_0c12cd7e;
          }
          uStack_60 = 0;
        }
        uStack_7c = (undefined4)((ulonglong)uVar22 >> 0x20);
        uStack_80 = (undefined4)uVar22;
        uVar22 = FUN_0c67ddb8(iStack_78);
        uVar22 = fusion_center_subscribe_all
                           ((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(undefined4)uStack_60,
                            uStack_60._4_4_);
        uVar22 = fusion_center_subscribe_all
                           ((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),uStack_80,uStack_7c);
        uVar21 = FUN_0c67db3c((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(undefined4)uStack_60,
                              uStack_60._4_4_);
        iVar5 = FUN_0c67e37c((int)uVar21,(int)(uVar21 >> 0x20),0,0);
        if (iVar5 != 0) {
          puVar3 = (undefined4 *)FUN_0c1245bc();
          *puVar3 = 0x22;
        }
        uVar4 = uVar18;
        iVar5 = iVar11;
        if (iVar11 < 0) {
          uVar4 = -uVar18;
          iVar5 = -iVar11 - (uint)(uVar18 != 0);
        }
        if (uVar18 != 0 || iVar11 != 0) {
          uVar22 = 0x4000000000000000;
          if (iVar11 < 0) {
            do {
              uVar12 = (undefined4)((ulonglong)uVar22 >> 0x20);
              uVar10 = (undefined4)uVar22;
              if ((int)(uVar4 << 0x1f) < 0) {
                uVar21 = _fusion_center_update_image
                                   ((int)uVar21,(int)(uVar21 >> 0x20),uVar10,uVar12);
              }
              uVar22 = _fusion_async_cb(uVar10,uVar12,uVar10,uVar12);
              uVar4 = uVar4 >> 1 | iVar5 << 0x1f;
              iVar5 = iVar5 >> 1;
            } while (uVar4 != 0 || iVar5 != 0);
          }
          else {
            do {
              uVar12 = (undefined4)((ulonglong)uVar22 >> 0x20);
              uVar10 = (undefined4)uVar22;
              if ((int)(uVar4 << 0x1f) < 0) {
                uVar21 = _fusion_async_cb((int)uVar21,(int)(uVar21 >> 0x20),uVar10,uVar12);
              }
              uVar22 = _fusion_async_cb(uVar10,uVar12,uVar10,uVar12);
              uVar4 = uVar4 >> 1 | iVar5 << 0x1f;
              iVar5 = iVar5 >> 1;
            } while (uVar4 != 0 || iVar5 != 0);
          }
        }
        goto LAB_0c12c8c4;
      }
    }
    else {
      if (bVar20) {
LAB_0c12cec6:
        pbVar17 = pbVar17 + -2;
      }
      else {
        pbVar17 = pbVar17 + -1;
      }
      if (param_2 != (undefined4 *)0x0) {
        *param_2 = pbVar17;
      }
    }
  }
  else {
    uVar4 = uVar14 - 0x30;
    if ((9 < uVar4) && ((uVar14 != 0x2e || (9 < pbVar13[1] - 0x30)))) {
      if (param_2 != (undefined4 *)0x0) {
        *param_2 = param_1;
      }
      return 0;
    }
    aiStack_54[1] = uRam2ccc081c;
    aiStack_54[2] = uRam2ccc0820;
    aiStack_54[3] = uRam2ccc0824;
    uStack_44 = uRam2ccc0828;
    uStack_40 = uRam2ccc082c;
    uStack_3c = uRam2ccc0830;
    uStack_38 = uRam2ccc0834;
    uStack_34 = uRam2ccc0838;
    pbVar17 = pbVar13 + 1;
LAB_0c12c712:
    uStack_34 = uRam2ccc0838;
    uStack_38 = uRam2ccc0834;
    uStack_3c = uRam2ccc0830;
    uStack_40 = uRam2ccc082c;
    uStack_44 = uRam2ccc0828;
    aiStack_54[3] = uRam2ccc0824;
    aiStack_54[2] = uRam2ccc0820;
    aiStack_54[1] = uRam2ccc081c;
    uVar9 = 0;
    iVar5 = 0;
    while (uVar4 < 10) {
      uVar14 = (uint)*pbVar17;
      bVar19 = 0xfffffffe < uVar9;
      uVar9 = uVar9 + 1;
      iVar5 = iVar5 + (uint)bVar19;
      pbVar17 = pbVar17 + 1;
      uVar4 = uVar14 - 0x30;
    }
    iVar11 = iVar5;
    if (uVar14 == 0x2e) {
      pbVar7 = pbVar17 + 1;
      bVar1 = *pbVar17;
      pbVar17 = pbVar7;
      while (uVar14 = (uint)bVar1, uVar14 == 0x30) {
        bVar1 = *pbVar17;
        pbVar17 = pbVar17 + 1;
      }
      uVar4 = uVar9;
      if (uVar14 - 0x30 < 10) {
        do {
          pbVar17 = pbVar7 + 1;
          uVar14 = (uint)*pbVar7;
          uVar8 = uVar4 + 1;
          iVar11 = iVar11 + (uint)(0xfffffffe < uVar4);
          pbVar7 = pbVar17;
          uVar4 = uVar8;
        } while (uVar14 - 0x30 < 10);
        uVar4 = uVar9 - uVar8;
        iVar15 = (iVar5 - iVar11) - (uint)(uVar9 < uVar8);
      }
      else {
        uVar4 = 0;
        iVar15 = 0;
        uVar8 = uVar9 + 1;
        iVar11 = iVar5 + (uint)(0xfffffffe < uVar9);
      }
    }
    else {
      uVar4 = 0;
      iVar15 = 0;
      uVar8 = uVar9;
    }
    if ((uVar14 | 0x20) == 0x65) {
      uVar14 = (uint)*pbVar17;
      if (uVar14 - 0x30 < 10) {
        pbVar7 = pbVar17 + 1;
        bVar19 = false;
      }
      else {
        if (((uVar14 != 0x2b) && (uVar14 != 0x2d)) || (9 < pbVar17[1] - 0x30)) goto LAB_0c12c74a;
        bVar19 = uVar14 == 0x2d;
        pbVar7 = pbVar17 + 2;
        uVar14 = (uint)pbVar17[1];
      }
      uVar9 = 0;
      iVar5 = 0;
      do {
        pbVar17 = pbVar7;
        uVar18 = uVar9 * 10 + uVar14;
        iVar6 = (iVar5 + (iVar5 << 2 | uVar9 >> 0x1e) + (uint)CARRY4(uVar9 * 4,uVar9)) * 2 +
                (uint)CARRY4(uVar9 * 5,uVar9 * 5) + (uint)CARRY4(uVar9 * 10,uVar14);
        uVar14 = (uint)*pbVar17;
        uVar9 = uVar18 - 0x30;
        iVar5 = iVar6 + -1 + (uint)(0x2f < uVar18);
        pbVar7 = pbVar17 + 1;
      } while (uVar14 - 0x30 < 10);
      if (bVar19) {
        uVar9 = 0x30 - uVar18;
        iVar5 = -iVar6 - (uint)(0x30 < uVar18);
      }
      bVar19 = CARRY4(uVar4,uVar9);
      uVar4 = uVar4 + uVar9;
      iVar15 = iVar15 + iVar5 + (uint)bVar19;
      if ((int)((iVar15 + 0x147ae15) - (uint)(uVar4 < 0x851eb853)) < 0 !=
          (SBORROW4(iVar15,-0x147ae15) != SBORROW4(iVar15 + 0x147ae15,(uint)(uVar4 < 0x851eb853))))
      {
        if (param_2 != (undefined4 *)0x0) {
          *param_2 = pbVar17;
        }
        goto LAB_0c12ca0e;
      }
    }
    else {
LAB_0c12c74a:
      pbVar17 = pbVar17 + -1;
    }
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = pbVar17;
    }
    if (uVar8 != 0 || iVar11 != 0) {
      uVar21 = 0;
      iVar6 = 0;
      iVar5 = 0;
      bVar19 = false;
      while( true ) {
        while( true ) {
          pbVar17 = pbVar13 + 1;
          uVar14 = *pbVar13 - 0x30;
          uVar10 = (undefined4)(uVar21 >> 0x20);
          if (9 < uVar14) break;
          iVar6 = iVar6 + 1;
          iVar5 = uVar14 + iVar5 * 10;
          pbVar13 = pbVar17;
          if (iVar6 == 9) {
            uVar22 = _fusion_async_cb((int)uVar21,uVar10,0,0x41cdcd65);
            uVar23 = FUN_0c67ddb8(iVar5);
            uVar21 = fusion_center_subscribe_all
                               ((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),(int)uVar22,
                                (int)((ulonglong)uVar22 >> 0x20));
            iVar5 = 0;
            iVar6 = 0;
          }
        }
        if ((*pbVar13 != 0x2e) || (bVar19)) break;
        bVar1 = *pbVar17;
        pbVar13 = pbVar13 + 2;
        while (bVar1 == 0x30) {
          bVar1 = *pbVar13;
          pbVar13 = pbVar13 + 1;
        }
        if (9 < bVar1 - 0x30) break;
        bVar19 = true;
        pbVar13 = pbVar17;
      }
      if ((iVar11 < (int)(uint)(uVar8 < 9)) && (uVar4 == 0 && iVar15 == 0)) {
        uVar21 = FUN_0c67ddb8(iVar5);
        goto LAB_0c12c8c4;
      }
      uVar14 = uVar8 + uVar4;
      iVar11 = iVar11 + iVar15 + (uint)CARRY4(uVar8,uVar4);
      if (iVar11 < (int)(uint)(uVar14 < 0x135)) {
        if ((int)(iVar11 + (uint)(0xfffffecc < uVar14)) < 0 ==
            (SCARRY4(iVar11,0) != SCARRY4(iVar11,(uint)(0xfffffecc < uVar14)))) goto LAB_0c12c7d4;
        puVar3 = (undefined4 *)FUN_0c1245bc();
        *puVar3 = 0x22;
        if (iVar6 % 9 != 0) goto LAB_0c12c7e8;
        uVar14 = -uVar4;
        iVar5 = -iVar15 - (uint)(uVar4 != 0);
      }
      else {
        puVar3 = (undefined4 *)FUN_0c1245bc();
        *puVar3 = 0x22;
LAB_0c12c7d4:
        if (iVar6 % 9 != 0) {
LAB_0c12c7e8:
          uVar22 = FUN_0c67ddd8(aiStack_54[iVar6 % 9]);
          uVar22 = _fusion_async_cb((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uVar21,uVar10)
          ;
          uVar23 = FUN_0c67ddb8(iVar5);
          uVar21 = fusion_center_subscribe_all
                             ((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),(int)uVar22,
                              (int)((ulonglong)uVar22 >> 0x20));
        }
        uVar14 = uVar4;
        iVar5 = iVar15;
        if (iVar15 < 0) {
          uVar14 = -uVar4;
          iVar5 = -iVar15 - (uint)(uVar4 != 0);
        }
        if (uVar4 == 0 && iVar15 == 0) goto LAB_0c12c8c4;
      }
      uVar22 = 0x4024000000000000;
      do {
        uVar12 = (undefined4)((ulonglong)uVar22 >> 0x20);
        uVar10 = (undefined4)uVar22;
        if ((uVar14 & 1) != 0) {
          if (iVar15 < 0) {
            uVar21 = _fusion_center_update_image();
          }
          else {
            uVar21 = _fusion_async_cb((int)uVar21,(int)(uVar21 >> 0x20),uVar10,uVar12);
          }
        }
        uVar22 = _fusion_async_cb(uVar10,uVar12,uVar10,uVar12);
        uVar14 = uVar14 >> 1 | iVar5 << 0x1f;
        iVar5 = iVar5 >> 1;
      } while (uVar14 != 0 || iVar5 != 0);
      goto LAB_0c12c8c4;
    }
  }
LAB_0c12ca0e:
  uVar21 = 0;
LAB_0c12c8c4:
  if (aiStack_54[0] != 0) {
    uVar21 = ((ulonglong)((int)(uVar21 >> 0x20) + 0x80000000) << 0x20) + (uVar21 & 0xffffffff);
  }
  return uVar21;
}



// get_diff_data @ 0xc014d04  (thumb)

int get_diff_data(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int *param_7,int *param_8,uint param_9,int *param_10,int param_11,int param_12,
                 int param_13,int param_14,uint param_15,undefined4 param_16,int param_17,
                 int param_18,int param_19,int param_20)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  short *psVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  int *piVar19;
  int *piVar20;
  uint *puVar21;
  int *piVar22;
  int iVar23;
  byte *pbVar24;
  uint *puVar25;
  int iVar26;
  uint uVar27;
  uint *puStack_8c;
  int iStack_88;
  int iStack_84;
  int *piStack_80;
  uint uStack_78;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_58;
  uint uStack_44;
  int iStack_34;
  
  uStack_78 = param_9 & ~((int)param_9 >> 0x1f);
  if ((int)param_9 < 8) {
    iVar12 = 0;
  }
  else {
    uStack_78 = uStack_78 - 8;
    iVar12 = 8;
  }
  iVar7 = *(int *)(param_1 + 8);
  if ((param_14 == 2) &&
     (uStack_44 = (uint)*(byte *)((param_3 - param_2) + 0x3c0287e0),
     (int)uStack_44 <= (int)uStack_78)) {
    uStack_78 = uStack_78 - uStack_44;
    if ((int)uStack_78 < 8) {
      iStack_34 = 0;
    }
    else {
      uStack_78 = uStack_78 - 8;
      iStack_34 = 8;
    }
  }
  else {
    iStack_34 = 0;
    uStack_44 = 0;
  }
  iVar13 = (-param_20 & 3U) + iVar7 * 4 + param_20;
  param_20 = param_20 + (-param_20 & 3U);
  iVar23 = (-iVar13 & 3U) + iVar7 * 4 + iVar13;
  iVar13 = iVar13 + (-iVar13 & 3U);
  iVar26 = (-iVar23 & 3U) + iVar7 * 4 + iVar23;
  iVar23 = iVar23 + (-iVar23 & 3U);
  iVar26 = iVar26 + (-iVar26 & 3U);
  if (param_2 < param_3) {
    iStack_84 = param_14 * 8;
    piVar22 = (int *)(iVar23 + (param_2 + 0x3fffffff) * 4);
    piVar20 = (int *)(iVar26 + (param_2 + 0x3fffffff) * 4);
    iVar3 = (param_3 - param_2) + -1;
    iVar9 = param_2 << 1;
    do {
      iVar8 = iVar9 + 2;
      iVar14 = ((((int)*(short *)(*(int *)(param_1 + 0x18) + iVar8) -
                 (int)*(short *)(*(int *)(param_1 + 0x18) + iVar9)) * 3 << (param_15 & 0xff)) << 3)
               >> 4;
      if (iVar14 + param_14 * -8 < 0 != SBORROW4(iVar14,iStack_84)) {
        iVar14 = iStack_84;
      }
      piVar22 = piVar22 + 1;
      *piVar22 = iVar14;
      iVar14 = (int)(iVar3 * ((param_6 + -5) - param_15) *
                             param_14 *
                             ((int)*(short *)(*(int *)(param_1 + 0x18) + iVar8) -
                             (int)*(short *)(*(int *)(param_1 + 0x18) + iVar9)) <<
                    (param_15 + 3 & 0xff)) >> 6;
      piVar20 = piVar20 + 1;
      *piVar20 = iVar14;
      iVar3 = iVar3 + -1;
      if ((int)*(short *)(*(int *)(param_1 + 0x18) + iVar8) -
          (int)*(short *)(*(int *)(param_1 + 0x18) + iVar9) << (param_15 & 0xff) == 1) {
        *piVar20 = iVar14 + param_14 * -8;
      }
      iVar9 = iVar8;
    } while (iVar3 != -1);
  }
  else {
    iStack_84 = param_14 << 3;
  }
  iStack_68 = param_2 * 2;
  iStack_88 = 1;
  piStack_80 = (int *)(iVar23 + param_3 * 4);
  iVar23 = *(int *)(param_1 + 0x28);
  iVar9 = param_3 + -1;
  iVar3 = param_3 * 4;
  iStack_64 = iVar23 + -1;
  iStack_58 = param_3 * 2;
LAB_0c014e68:
  do {
    iVar14 = iStack_88 + iStack_64 >> 1;
    puStack_8c = (uint *)0x0;
    if (param_2 < param_3) {
      psVar4 = (short *)(*(int *)(param_1 + 0x18) + iStack_58);
      bVar2 = false;
      pbVar10 = (byte *)(iVar14 * iVar7 + iVar9 + 1 + *(int *)(param_1 + 0x2c));
      pbVar24 = (byte *)(*(int *)(param_1 + 0x2c) + param_2 + iVar14 * iVar7);
      puStack_8c = (uint *)0x0;
      iVar8 = iVar9 * 4;
      piVar22 = (int *)(param_4 + param_3 * 4);
      piVar20 = piStack_80;
      do {
        while( true ) {
          sVar1 = *psVar4;
          psVar4 = psVar4 + -1;
          pbVar10 = pbVar10 + -1;
          uVar15 = (int)((uint)*pbVar10 * param_14 * ((int)sVar1 - (int)*psVar4) <<
                        (param_15 & 0xff)) >> 2;
          if (0 < (int)uVar15) {
            uVar15 = uVar15 + *(int *)(iVar26 + iVar8);
            uVar15 = uVar15 & ~((int)uVar15 >> 0x1f);
          }
          piVar22 = piVar22 + -1;
          iVar16 = uVar15 + *piVar22;
          piVar20 = piVar20 + -1;
          if ((iVar16 < *piVar20) && (!bVar2)) break;
          bVar2 = true;
          if (*(int *)(param_5 + iVar8) < iVar16) {
            iVar16 = *(int *)(param_5 + iVar8);
          }
          puStack_8c = (uint *)((int)puStack_8c + iVar16);
          iVar8 = iVar8 + -4;
          if (pbVar24 == pbVar10) goto LAB_0c014f20;
        }
        if (iStack_84 <= iVar16) {
          puStack_8c = (uint *)((int)puStack_8c + iStack_84);
        }
        iVar8 = iVar8 + -4;
      } while (pbVar24 != pbVar10);
    }
LAB_0c014f20:
    if ((int)puStack_8c <= (int)uStack_78) {
      iStack_88 = iVar14 + 1;
      if (iStack_64 < iStack_88) break;
      goto LAB_0c014e68;
    }
    iStack_64 = iVar14 + -1;
  } while (iStack_88 <= iStack_64);
  iStack_64 = param_2;
  if (param_2 < param_3) {
    iVar8 = param_2 + 0x3fffffff;
    iVar14 = iVar8 * 4 + 4;
    piVar22 = (int *)(param_4 + iVar14);
    piVar20 = (int *)(iVar26 + iVar14);
    puVar21 = (uint *)(param_20 + iVar8 * 4);
    puStack_8c = (uint *)(iVar13 + iVar8 * 4);
    iVar26 = param_2;
    while( true ) {
      iVar14 = param_14 *
               ((int)*(short *)(*(int *)(param_1 + 0x18) + iVar26 * 2 + 2) -
               (int)*(short *)(*(int *)(param_1 + 0x18) + iVar26 * 2));
      uVar15 = (int)(iVar14 * (uint)*(byte *)(*(int *)(param_1 + 0x2c) + (iStack_88 + -1) * iVar7 +
                                             iVar26) << (param_15 & 0xff)) >> 2;
      if (iStack_88 < iVar23) {
        uVar17 = (int)(iVar14 * (uint)*(byte *)(*(int *)(param_1 + 0x2c) + iVar7 * iStack_88 +
                                               iVar26) << (param_15 & 0xff)) >> 2;
      }
      else {
        uVar17 = *(uint *)(param_5 + iVar26 * 4);
      }
      if (0 < (int)uVar15) {
        uVar15 = uVar15 + *piVar20 & ~((int)(uVar15 + *piVar20) >> 0x1f);
      }
      if (0 < (int)uVar17) {
        uVar17 = uVar17 + *piVar20 & ~((int)(uVar17 + *piVar20) >> 0x1f);
      }
      iVar23 = *piVar22;
      if (0 < iStack_88 + -1) {
        uVar15 = uVar15 + iVar23;
      }
      uVar17 = (uVar17 + iVar23) - uVar15;
      puVar21 = puVar21 + 1;
      *puVar21 = uVar15;
      puStack_8c = puStack_8c + 1;
      *puStack_8c = uVar17 & ~((int)uVar17 >> 0x1f);
      if (0 < iVar23) {
        iStack_64 = iVar26;
      }
      iVar26 = iVar26 + 1;
      piVar22 = piVar22 + 1;
      piVar20 = piVar20 + 1;
      if (param_3 == iVar26) break;
      iVar23 = *(int *)(param_1 + 0x28);
    }
  }
  iVar23 = 0;
  piVar22 = (int *)(iVar13 + iVar3);
  piVar20 = (int *)(param_20 + iVar3);
  uVar15 = (uint)(1 < param_14);
  iStack_60 = 6;
  iVar7 = 0x40;
  iVar13 = param_15 * 8;
  do {
    iStack_88 = 0;
    iVar26 = iVar23 + iVar7 >> 1;
    if (param_2 < param_3) {
      bVar2 = false;
      iStack_88 = 0;
      piVar5 = piVar22;
      iVar14 = iVar9;
      piVar6 = piStack_80;
      puStack_8c = (uint *)piVar20;
      do {
        while( true ) {
          piVar5 = piVar5 + -1;
          puStack_8c = puStack_8c + -1;
          piVar6 = piVar6 + -1;
          iVar8 = *puStack_8c + (iVar26 * *piVar5 >> 6);
          if ((iVar8 < *piVar6) && (!bVar2)) break;
          iVar16 = *(int *)(param_5 + iVar14 * 4);
          iVar14 = iVar14 + -1;
          if (iVar16 < iVar8) {
            iVar8 = iVar16;
          }
          iStack_88 = iStack_88 + iVar8;
          bVar2 = true;
          if (iVar14 == param_2 + -1) goto LAB_0c0150f8;
        }
        if (iStack_84 <= iVar8) {
          iStack_88 = iStack_88 + iStack_84;
        }
        iVar14 = iVar14 + -1;
      } while (iVar14 != param_2 + -1);
    }
LAB_0c0150f8:
    if (iStack_88 <= (int)uStack_78) {
      iVar23 = iVar26;
      iVar26 = iVar7;
    }
    iVar7 = iVar26;
    iStack_60 = iStack_60 + -1;
  } while (iStack_60 != 0);
  iVar7 = 0;
  if (param_2 < param_3) {
    piVar5 = (int *)(param_5 + iVar3);
    piVar6 = (int *)(param_11 + iVar3);
    iVar7 = 0;
    bVar2 = false;
    iVar26 = iVar9;
    piVar19 = piStack_80;
    do {
      piVar22 = piVar22 + -1;
      piVar20 = piVar20 + -1;
      iVar8 = *piVar20 + (*piVar22 * iVar23 >> 6);
      piVar19 = piVar19 + -1;
      iVar14 = iVar8;
      if (iVar8 < *piVar19) {
        if ((!bVar2) && (iVar14 = iStack_84, iVar8 < iStack_84)) {
          iVar14 = 0;
        }
      }
      else {
        bVar2 = true;
      }
      piVar5 = piVar5 + -1;
      iVar26 = iVar26 + -1;
      if (*piVar5 <= iVar14) {
        iVar14 = *piVar5;
      }
      piVar6 = piVar6 + -1;
      *piVar6 = iVar14;
      iVar7 = iVar7 + iVar14;
    } while (iVar26 != param_2 + -1);
  }
  iStack_6c = param_3;
  if (iStack_64 < iVar9) {
    iVar3 = iVar3 + param_11;
    while( true ) {
      iVar26 = iVar9 * 2;
      iVar23 = *(int *)(param_1 + 0x18);
      iStack_58 = iVar26 + 2;
      iStack_6c = iVar9 + 1;
      uVar17 = (int)*(short *)(iVar23 + iStack_58) - (int)*(short *)(iVar23 + iStack_68);
      uVar27 = uStack_78 - iVar7;
      if (uVar17 < 0x101) {
        uVar18 = (uint)((ulonglong)(uVar27 >> (0x1fU - LZCOUNT(-uVar17 & uVar17) & 0xff)) *
                        (ulonglong)
                        *(uint *)((uVar17 >> (0x20U - LZCOUNT(-uVar17 & uVar17) & 0xff)) * 4 +
                                 0x3c0288f8) >> 0x20);
        if (uVar17 <= uVar27 - uVar18 * uVar17) {
          uVar18 = uVar18 + 1;
        }
      }
      else {
        uVar18 = uVar27 / uVar17;
      }
      iVar14 = (int)*(short *)(iVar23 + iStack_58) - (int)*(short *)(iVar23 + iVar26);
      iVar8 = (uVar27 - uVar18 * uVar17) -
              ((int)*(short *)(iVar23 + iVar26) - (int)*(short *)(iVar23 + iStack_68));
      iVar23 = *(int *)(iVar3 + -4);
      iVar16 = iVar14 * uVar18 + iVar23;
      if (-1 < iVar8) {
        iVar16 = iVar16 + iVar8;
      }
      piStack_80 = piStack_80 + -1;
      iVar8 = *piStack_80;
      if (*piStack_80 < iStack_84 + 8) {
        iVar8 = iStack_84 + 8;
      }
      if (iVar8 <= iVar16) {
        if (param_17 == 0) {
          iVar23 = tp_notify(param_16,1);
          if (iVar23 != 0) {
            if (uStack_44 != 0) goto LAB_0c0152ba;
            goto LAB_0c0155ba;
          }
        }
        else {
          if (iStack_6c < 0x12) {
            iVar23 = 0;
          }
          else if (iVar9 < param_18) {
            iVar23 = 7;
          }
          else {
            iVar23 = 9;
          }
          if ((iStack_6c <= param_2 + 2) ||
             ((((iVar23 * iVar14 << (param_15 & 0xff)) << 3) >> 4 < iVar16 && (iVar9 <= param_19))))
          {
            func_0x0c01c36c(param_16,1);
            if (uStack_44 != 0) goto LAB_0c01554c;
            goto LAB_0c0155ba;
          }
          func_0x0c01c36c(param_16,0,1);
        }
        iVar23 = *(int *)(iVar3 + -4);
        iVar7 = iVar7 + 8;
        iVar16 = iVar16 + -8;
      }
      iVar7 = iVar7 - (iVar23 + uStack_44);
      if (uStack_44 != 0) {
        uStack_44 = (uint)*(byte *)((0x3c0287e0 - param_2) + iVar9);
        iVar7 = iVar7 + uStack_44;
      }
      if (iVar16 < iStack_84) {
        *(undefined4 *)(iVar3 + -4) = 0;
      }
      else {
        *(int *)(iVar3 + -4) = iStack_84;
        iVar7 = iVar7 + iStack_84;
      }
      iStack_6c = iVar9;
      iStack_58 = iVar26;
      if (iStack_64 == iVar9 + -1) break;
      iVar3 = iVar3 + -4;
      iVar9 = iVar9 + -1;
    }
  }
  uStack_78 = uStack_78 + iVar12;
  if (uStack_44 == 0) {
LAB_0c0155ba:
    iVar12 = 0;
    *param_7 = 0;
LAB_0c0152ce:
    if (iVar12 <= param_2) goto LAB_0c0152d6;
LAB_0c015578:
    if (iStack_34 != 0) {
      if (param_17 == 0) {
        iVar12 = tp_notify(param_16,1);
        *param_8 = iVar12;
      }
      else {
        func_0x0c01c36c(param_16,*param_8,1);
      }
      goto LAB_0c0152e4;
    }
  }
  else {
    if (param_17 == 0) {
LAB_0c0152ba:
      iVar12 = get_rawdata_data(param_16,(iStack_6c + 1) - param_2);
      iVar12 = iVar12 + param_2;
      *param_7 = iVar12;
      goto LAB_0c0152ce;
    }
LAB_0c01554c:
    iVar12 = *param_7;
    if (iStack_6c <= *param_7) {
      iVar12 = iStack_6c;
    }
    *param_7 = iVar12;
    func_0x0c01c4f8(param_16,iVar12 - param_2,(iStack_6c + 1) - param_2);
    if (param_2 < *param_7) goto LAB_0c015578;
LAB_0c0152d6:
    uStack_78 = uStack_78 + iStack_34;
  }
  *param_8 = 0;
LAB_0c0152e4:
  uStack_78 = uStack_78 - iVar7;
  iVar12 = *(int *)(param_1 + 0x18);
  uVar17 = (int)*(short *)(iVar12 + iStack_58) - (int)*(short *)(iVar12 + iStack_68);
  if (uVar17 < 0x101) {
    uVar27 = (uint)((ulonglong)(uStack_78 >> (0x1fU - LZCOUNT(-uVar17 & uVar17) & 0xff)) *
                    (ulonglong)
                    *(uint *)((uVar17 >> (0x20U - LZCOUNT(-uVar17 & uVar17) & 0xff)) * 4 +
                             0x3c0288f8) >> 0x20);
    if (uVar17 <= uStack_78 - uVar27 * uVar17) {
      uVar27 = uVar27 + 1;
    }
  }
  else {
    uVar27 = uStack_78 / uVar17;
  }
  if (param_2 < iStack_6c) {
    iVar23 = uStack_78 - uVar27 * uVar17;
    iVar7 = param_2 + 1;
    iVar9 = param_2 * 4;
    iVar26 = iVar7 * 2;
    *(uint *)(param_11 + param_2 * 4) =
         uVar27 * ((int)*(short *)(iVar12 + iVar7 * 2) - (int)*(short *)(iVar12 + iStack_68)) +
         *(int *)(param_11 + param_2 * 4);
    if (iVar7 < iStack_6c) {
      piVar22 = (int *)(param_11 + param_2 * 4);
      iVar12 = iVar7;
      iVar3 = iVar26;
      do {
        piVar22 = piVar22 + 1;
        psVar4 = (short *)(*(int *)(param_1 + 0x18) + iVar3);
        iVar3 = iVar3 + 2;
        iVar12 = iVar12 + 1;
        *piVar22 = uVar27 * ((int)*(short *)(*(int *)(param_1 + 0x18) + iVar3) - (int)*psVar4) +
                   *piVar22;
      } while (iVar12 != iStack_6c);
    }
    piVar20 = (int *)(iVar9 + -4 + param_11);
    iVar12 = param_2;
    piVar22 = piVar20;
    do {
      piVar22 = piVar22 + 1;
      iVar3 = iVar12 * 2;
      iVar12 = iVar12 + 1;
      iVar3 = (int)*(short *)(*(int *)(param_1 + 0x18) + iVar26) -
              (int)*(short *)(*(int *)(param_1 + 0x18) + iVar3);
      if (iVar23 <= iVar3) {
        iVar3 = iVar23;
      }
      iVar26 = iVar26 + 2;
      *piVar22 = *piVar22 + iVar3;
      iVar23 = iVar23 - iVar3;
    } while (iVar12 != iStack_6c);
    iVar12 = 0;
    puVar21 = (uint *)(param_12 + iVar9);
    puVar25 = (uint *)(iVar9 + param_13);
    iVar23 = param_2;
    do {
      param_2 = iVar7;
      piVar20 = piVar20 + 1;
      iVar7 = *piVar20 + iVar12;
      iVar26 = (int)*(short *)(*(int *)(param_1 + 0x18) + iStack_68 + 2) -
               (int)*(short *)(*(int *)(param_1 + 0x18) + iStack_68) << (param_15 & 0xff);
      if (iVar26 < 2) {
        uVar17 = iVar7 - iStack_84 & ~(iVar7 - iStack_84 >> 0x1f);
        *piVar20 = iVar7 - uVar17;
        *puVar21 = 0;
        *puVar25 = 1;
      }
      else {
        uVar27 = iVar26 * param_14;
        uVar17 = iVar7 - *(int *)(param_5 + iVar23 * 4);
        uVar17 = uVar17 & ~((int)uVar17 >> 0x1f);
        iVar7 = iVar7 - uVar17;
        *piVar20 = iVar7;
        if (param_14 == 2) {
          if (iVar26 == 2) {
            iVar9 = (*(short *)(*(int *)(param_1 + 0x30) + iStack_68) + iVar13) * 4;
            iVar23 = (iVar9 >> 1) + -0x54;
            goto LAB_0c015636;
          }
          if ((*param_8 == 0) && (iVar23 < *param_7)) {
            uVar27 = uVar27 + 1;
          }
          puStack_8c = (uint *)(uVar27 << 3);
          iVar9 = uVar27 * (*(short *)(*(int *)(param_1 + 0x30) + iStack_68) + iVar13);
          iVar23 = uVar27 * -0x15 + (iVar9 >> 1);
        }
        else {
          iVar9 = uVar27 * (*(short *)(*(int *)(param_1 + 0x30) + iStack_68) + iVar13);
          iVar23 = uVar27 * -0x15 + (iVar9 >> 1);
          if (iVar26 == 2) {
LAB_0c015636:
            puStack_8c = (uint *)(uVar27 * 8);
            iVar23 = iVar23 + ((int)puStack_8c >> 2);
          }
          else {
            puStack_8c = (uint *)(uVar27 * 8);
          }
        }
        iVar26 = iVar7 + iVar23;
        if ((int)(iVar26 + uVar27 * -0x10) < 0 == SBORROW4(iVar26,uVar27 * 0x10)) {
          if ((int)(iVar26 + uVar27 * -0x18) < 0 != SBORROW4(iVar26,uVar27 * 0x18)) {
            iVar23 = iVar23 + (iVar9 >> 3);
            iVar26 = iVar7 + iVar23;
          }
        }
        else {
          iVar23 = iVar23 + (iVar9 >> 2);
          iVar26 = iVar7 + iVar23;
        }
        uVar18 = iVar26 + uVar27 * 4;
        uVar18 = uVar18 & ~((int)uVar18 >> 0x1f);
        if (uVar27 < 0x101) {
          uVar11 = (uint)((ulonglong)(uVar18 >> (0x1fU - LZCOUNT(-uVar27 & uVar27) & 0xff)) *
                          (ulonglong)
                          *(uint *)((uVar27 >> (0x20U - LZCOUNT(-uVar27 & uVar27) & 0xff)) * 4 +
                                   0x3c0288f8) >> 0x20);
          if (uVar27 <= uVar18 - uVar11 * uVar27) {
            uVar11 = uVar11 + 1;
          }
        }
        else {
          uVar11 = uVar18 / uVar27;
        }
        uVar11 = uVar11 >> 3;
        *puVar21 = uVar11;
        iVar7 = *piVar20 >> 3;
        if (uVar11 * param_14 - iVar7 != 0 && iVar7 <= (int)(uVar11 * param_14)) {
          uVar11 = (*piVar20 >> uVar15) >> 3;
        }
        if (7 < (int)uVar11) {
          uVar11 = 8;
        }
        *puVar21 = uVar11;
        *puVar25 = (uint)(*piVar20 + iVar23 <= (int)((int)puStack_8c * uVar11));
        *piVar20 = *piVar20 + *puVar21 * param_14 * -8;
      }
      if (uVar17 == 0) {
        iVar12 = 0;
      }
      else {
        iVar23 = uVar17 - iVar12;
        iVar7 = (int)uVar17 >> uVar15 + 3;
        iVar12 = 8 - *puVar21;
        if (iVar12 <= iVar7) {
          iVar7 = iVar12;
        }
        iVar26 = iVar7 * param_14;
        iVar12 = uVar17 + iVar26 * -8;
        *puVar21 = *puVar21 + iVar7;
        *puVar25 = (uint)(iVar23 == iVar26 * 8 ||
                         iVar23 + iVar26 * -8 < 0 != SBORROW4(iVar23,iVar26 * 8));
      }
      puVar21 = puVar21 + 1;
      puVar25 = puVar25 + 1;
      if (param_2 == iStack_6c) goto LAB_0c01567c;
      iStack_68 = param_2 << 1;
      iVar7 = param_2 + 1;
      iVar23 = param_2;
    } while( true );
  }
  iVar12 = 0;
LAB_0c01567c:
  *param_10 = iVar12;
  if (param_2 < param_3) {
    iVar12 = param_2 + 0x3fffffff;
    piVar22 = (int *)(param_11 + iVar12 * 4);
    piVar20 = (int *)(param_12 + iVar12 * 4);
    puVar21 = (uint *)(param_13 + iVar12 * 4);
    do {
      piVar22 = piVar22 + 1;
      param_2 = param_2 + 1;
      piVar20 = piVar20 + 1;
      *piVar20 = (*piVar22 >> uVar15) >> 3;
      *piVar22 = 0;
      puVar21 = puVar21 + 1;
      *puVar21 = (uint)(*piVar20 < 1);
    } while (param_3 != param_2);
  }
  return iStack_6c;
}



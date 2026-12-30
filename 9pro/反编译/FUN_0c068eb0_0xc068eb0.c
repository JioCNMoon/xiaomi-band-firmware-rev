// FUN_0c068eb0 @ 0xc068eb0  (thumb)

undefined4 FUN_0c068eb0(char *param_1,int *param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  undefined1 uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  int iVar12;
  int iVar13;
  char *pcVar14;
  char *pcVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  byte *pbVar20;
  uint *puVar21;
  uint uVar22;
  uint uVar23;
  uint unaff_r11;
  undefined8 extraout_d7;
  uint uStack_9c;
  uint uStack_8c;
  int iStack_84;
  char *pcStack_80;
  int iStack_78;
  int iStack_74;
  int iStack_6c;
  int iStack_68;
  uint uStack_64;
  uint uStack_60;
  int iStack_5c;
  uint uStack_58;
  int iStack_54;
  undefined1 auStack_50 [20];
  undefined1 auStack_3c [24];
  
  if (*param_1 == '<') {
    pcStack_80 = param_1 + 1;
    pcVar11 = pcStack_80;
    do {
      pcVar15 = pcVar11;
      pcVar11 = pcVar15 + 1;
      if (*pcVar15 == '\0') {
        return 0xffffffff;
      }
    } while (*pcVar15 != '>');
    iVar12 = (int)pcVar15 - (int)pcStack_80;
  }
  else {
    pcVar11 = (char *)SeApi_Crackkey_lower_layer();
    iVar12 = (int)pcVar11 - (int)param_1;
    pcStack_80 = param_1;
  }
  if (((iVar12 != 0) && (pcVar11 = (char *)FUN_0c063c16(pcVar11,&iStack_68), pcVar11 != (char *)0x0)
      ) && (uStack_8c = iVar12 + 1, uStack_8c < 0x201)) {
    if (param_3 == (int *)0x0) {
      iVar13 = FUN_0c069498(0x2c5e4267,param_2,0);
      if (iVar13 != 0) {
        *param_2 = 0;
      }
      iStack_84 = -0x80000000;
      unaff_r11 = 0;
    }
    else {
      iVar13 = param_3[1];
      if (iVar13 < 1) {
        iStack_84 = -0x80000000;
      }
      else {
        unaff_r11 = param_3[(iVar13 + 2) * 2];
        iStack_84 = param_3[(iVar13 + 2) * 2 + 1];
      }
      iVar9 = *param_3;
      *param_2 = iVar9;
      if (iVar13 < 1) {
        unaff_r11 = 0;
      }
      iVar13 = -1;
      func_0x0c4349f0(param_2 + 0x42c,param_3 + 0x42c,iVar9 << 4);
    }
    if (*param_2 < 1) {
      uStack_9c = 0;
      iVar9 = -0x80000000;
    }
    else {
      iVar9 = *param_2 + 0x10a;
      uStack_9c = param_2[iVar9 * 4];
      iVar9 = param_2[iVar9 * 4 + 1];
    }
    if (*pcVar11 == '\0') {
      param_2[1] = 0;
      param_2[2] = 1;
      param_2[0x348] = 0;
      param_2[0x347] = -iStack_68;
      param_2[0x349] = 0;
      param_2[0x34a] = 0;
      param_2[0x34b] = 0;
      param_2[0x4f4] = 0;
      iStack_74 = 0;
      goto LAB_0c0691ba;
    }
    if (*pcVar11 == '<') {
      pcVar11 = pcVar11 + 1;
      pcVar15 = pcVar11;
      do {
        pcVar14 = pcVar15;
        pcVar15 = pcVar14 + 1;
        if (*pcVar14 == '\0') {
          return 0xffffffff;
        }
      } while (*pcVar14 != '>');
      iStack_74 = (int)pcVar14 - (int)pcVar11;
    }
    else {
      pcVar15 = (char *)SeApi_Crackkey_lower_layer(pcVar11);
      iStack_74 = (int)pcVar15 - (int)pcVar11;
    }
    if ((iStack_74 != 0) && (uVar16 = iVar12 + 2 + iStack_74, uVar16 < 0x201)) {
      cVar1 = *pcVar15;
      if ((cVar1 == '\0') || ((cVar1 == ',' || (cVar1 == ';')))) {
        iStack_6c = iStack_68 + -0xe10;
      }
      else {
        pcVar15 = (char *)FUN_0c063c16(pcVar15,&iStack_6c);
        if (pcVar15 == (char *)0x0) {
          return 0xffffffff;
        }
      }
      if ((*pcVar15 == '\0') && (iVar13 != 0)) {
        pcVar15 = (char *)0x2c5e4257;
      }
      cVar1 = *pcVar15;
      if ((cVar1 == ',') || (cVar1 == ';')) {
        pcVar15 = (char *)nxp_stack_init(pcVar15 + 1,auStack_3c);
        if ((pcVar15 != (char *)0x0) &&
           (((*pcVar15 == ',' &&
             (pcVar15 = (char *)nxp_stack_init(pcVar15 + 1,auStack_50), iVar13 = iStack_6c,
             pcVar15 != (char *)0x0)) && (*pcVar15 == '\0')))) {
          param_2[2] = 2;
          param_2[0x348] = 0;
          param_2[0x347] = -iStack_68;
          param_2[0x349] = 0;
          param_2[0x34c] = -iStack_6c;
          param_2[0x34d] = 1;
          param_2[0x34a] = 0;
          param_2[0x34b] = 0;
          param_2[0x34f] = 0;
          param_2[0x350] = 0;
          param_2[0x34e] = uStack_8c;
          param_2[0x4f4] = 0;
          uVar22 = 0x7b2;
          uStack_60 = 0;
          iStack_5c = 0;
          do {
            uVar22 = uVar22 - 1;
            if ((uVar22 & 3) == 0) {
              if ((int)uVar22 % 100 == 0) {
                uVar17 = (uint)((int)uVar22 % 400 == 0);
              }
              else {
                uVar17 = 1;
              }
            }
            else {
              uVar17 = 0;
            }
            iStack_78 = *(int *)(uVar17 * 4 + 0x2c5e5504) * -0x15180;
            iVar2 = SeApi_WiredTransceive_lower_layer(&uStack_60,iStack_78);
            uVar17 = uStack_60;
            iVar3 = iStack_5c;
          } while (((iVar2 == 0) &&
                   (iStack_78 = 0,
                   (int)((iStack_84 - iStack_5c) - (uint)(unaff_r11 < uStack_60)) < 0 !=
                   (SBORROW4(iStack_84,iStack_5c) !=
                   SBORROW4(iStack_84 - iStack_5c,(uint)(unaff_r11 < uStack_60))))) &&
                  (uVar22 != 0x6ea));
          do {
            iStack_5c = iVar3;
            uStack_60 = uVar17;
            uVar23 = uVar22;
            uStack_58 = uStack_60;
            iStack_54 = iStack_5c;
            if ((uVar23 & 3) == 0) {
              if (uVar23 == ((int)uVar23 / 100) * 100) {
                uVar22 = (uint)((int)uVar23 % 400 == 0);
              }
              else {
                uVar22 = 1;
              }
            }
            else {
              uVar22 = 0;
            }
            uStack_64 = uVar23;
            iVar3 = SeApi_WiredTransceive_lower_layer
                              (&uStack_58,*(int *)(uVar22 * 4 + 0x2c5e5504) * 0x15180);
            if ((iVar3 != 0) || (iVar3 = FUN_0c068e88(&uStack_64,1), iVar3 != 0)) break;
            uVar22 = uStack_64;
            uVar17 = uStack_58;
            iVar3 = iStack_54;
          } while ((int)((iStack_54 - iStack_84) - (uint)(uStack_58 < unaff_r11)) < 0 !=
                   (SBORROW4(iStack_54,iStack_84) !=
                   SBORROW4(iStack_54 - iStack_84,(uint)(uStack_58 < unaff_r11))));
          uStack_58 = uVar23;
          iVar3 = FUN_0c068e88(&uStack_58,0x191);
          if (iVar3 != 0) {
            uStack_58 = 0x7fffffff;
          }
          iVar3 = 0;
          for (uVar22 = uVar23; (int)uVar22 < (int)uStack_58; uVar22 = uVar22 + 1) {
            uVar17 = parseRfActNfcParam(uVar22,auStack_3c,iStack_68);
            uVar4 = parseRfActNfcParam(uVar22,auStack_50,iVar13);
            if ((uVar22 & 3) == 0) {
              if (uVar22 == ((int)uVar22 / 100) * 100) {
                uVar18 = (uint)((int)uVar22 % 400 == 0);
              }
              else {
                uVar18 = 1;
              }
            }
            else {
              uVar18 = 0;
            }
            iVar2 = *(int *)(uVar18 * 4 + 0x2c5e5504) * 0x15180;
            uVar18 = uVar4;
            uVar19 = uVar17;
            if (((int)uVar4 < (int)uVar17) ||
               ((uVar19 = uVar4, (int)uVar17 < (int)uVar4 &&
                (uVar18 = uVar17, (int)(uVar4 - uVar17) < iVar2)))) {
              if (0x170 < iVar3) break;
              *(ulonglong *)(param_2 + iVar3 * 2 + 6) = CONCAT44(iStack_5c,uStack_60);
              iVar5 = SeApi_WiredTransceive_lower_layer
                                (param_2 + (iVar3 + 3) * 2,uVar18 + iStack_78);
              iVar10 = iVar3;
              if ((iVar5 == 0) &&
                 (iVar5 = param_2[iVar3 * 2 + 7],
                 (int)((iVar5 - iStack_84) - (uint)((uint)param_2[iVar3 * 2 + 6] < unaff_r11)) < 0
                 == (SBORROW4(iVar5,iStack_84) !=
                    SBORROW4(iVar5 - iStack_84,(uint)((uint)param_2[iVar3 * 2 + 6] < unaff_r11)))))
              {
                uVar18 = uVar17;
                if ((int)uVar4 < (int)uVar17) {
                  uVar18 = 0;
                }
                uVar7 = (undefined1)uVar18;
                if ((int)uVar17 <= (int)uVar4) {
                  uVar7 = 1;
                }
                iVar10 = iVar3 + 1;
                *(undefined1 *)((int)param_2 + iVar3 + 0xba8) = uVar7;
              }
              *(undefined8 *)(param_2 + iVar10 * 2 + 6) = extraout_d7;
              iVar5 = SeApi_WiredTransceive_lower_layer
                                (param_2 + (iVar10 + 3) * 2,iStack_78 + uVar19);
              iVar3 = iVar10;
              if ((iVar5 == 0) &&
                 (iVar5 = param_2[iVar10 * 2 + 7],
                 (int)((iVar5 - iStack_84) - (uint)((uint)param_2[iVar10 * 2 + 6] < unaff_r11)) < 0
                 == (SBORROW4(iVar5,iStack_84) !=
                    SBORROW4(iVar5 - iStack_84,(uint)((uint)param_2[iVar10 * 2 + 6] < unaff_r11)))))
              {
                uVar18 = uVar4;
                if ((int)uVar17 <= (int)uVar4) {
                  uVar18 = 0;
                }
                uVar7 = (undefined1)uVar18;
                if ((int)uVar4 < (int)uVar17) {
                  uVar7 = 1;
                }
                iVar3 = iVar10 + 1;
                *(undefined1 *)((int)param_2 + iVar10 + 0xba8) = uVar7;
              }
            }
            iVar10 = (int)uVar19 >> 0x1f;
            if (((int)((iVar10 - iVar9) - (uint)(uVar19 < uStack_9c)) < 0 !=
                 (SBORROW4(iVar10,iVar9) != SBORROW4(iVar10 - iVar9,(uint)(uVar19 < uStack_9c)))) &&
               (uStack_58 = uVar22, iVar10 = FUN_0c068e88(&uStack_58,0x191), iVar10 != 0)) {
              uStack_58 = 0x7fffffff;
            }
            iVar2 = SeApi_WiredTransceive_lower_layer(&uStack_60,iStack_78 + iVar2);
            if (iVar2 != 0) break;
            iStack_78 = 0;
          }
          param_2[1] = iVar3;
          if (iVar3 == 0) {
            param_2[0x347] = param_2[0x34c];
            param_2[0x348] = param_2[0x34d];
            param_2[0x349] = param_2[0x34e];
            param_2[0x34a] = param_2[0x34f];
            param_2[0x34b] = param_2[0x350];
            param_2[2] = 1;
            uStack_8c = uVar16;
          }
          else {
            uStack_8c = uVar16;
            if (400 < (int)(uVar22 - uVar23)) {
              param_2[4] = 1;
              param_2[5] = 1;
            }
          }
          goto LAB_0c0691ba;
        }
      }
      else if (cVar1 == '\0') {
        pbVar20 = (byte *)((int)param_2 + 0xba7);
        iVar13 = param_2[1];
        pbVar6 = pbVar20;
        do {
          if (iVar13 <= (int)(pbVar6 + (-0xba7 - (int)param_2))) {
            iVar9 = 0;
            goto LAB_0c069392;
          }
          pbVar6 = pbVar6 + 1;
        } while (param_2[(uint)*pbVar6 * 5 + 0x348] != 0);
        iVar9 = -param_2[(uint)*pbVar6 * 5 + 0x347];
LAB_0c069392:
        do {
          if (iVar13 <= (int)(pbVar20 + (-0xba7 - (int)param_2))) {
            iVar3 = 0;
            goto LAB_0c0693b2;
          }
          pbVar20 = pbVar20 + 1;
        } while (param_2[(uint)*pbVar20 * 5 + 0x348] != 0);
        iVar3 = -param_2[(uint)*pbVar20 * 5 + 0x347];
LAB_0c0693b2:
        puVar21 = (uint *)(param_2 + 6);
        for (piVar8 = param_2; (int)piVar8 - (int)param_2 < iVar13;
            piVar8 = (int *)((int)piVar8 + 1)) {
          uVar22 = (uint)*(byte *)(piVar8 + 0x2ea);
          iVar2 = param_2[uVar22 * 5 + 0x348];
          *(char *)(piVar8 + 0x2ea) = (char)iVar2;
          if (param_2[uVar22 * 5 + 0x34b] == 0) {
            if (param_2[uVar22 * 5 + 0x34a] == 0) {
              uVar17 = iStack_6c - iVar3;
            }
            else {
              uVar17 = iStack_68 - iVar9;
            }
            uVar23 = *puVar21;
            *puVar21 = uVar23 + uVar17;
            puVar21[1] = puVar21[1] + ((int)uVar17 >> 0x1f) + (uint)CARRY4(uVar23,uVar17);
          }
          iVar10 = -param_2[uVar22 * 5 + 0x347];
          if (iVar2 == 0) {
            iVar3 = -param_2[uVar22 * 5 + 0x347];
            iVar10 = iVar9;
          }
          iVar9 = iVar10;
          puVar21 = puVar21 + 2;
        }
        param_2[0x34c] = -iStack_6c;
        param_2[0x34d] = 1;
        param_2[0x347] = -iStack_68;
        param_2[2] = 2;
        param_2[0x348] = 0;
        param_2[0x349] = 0;
        param_2[0x34a] = 0;
        param_2[0x34b] = 0;
        param_2[0x34e] = uStack_8c;
        param_2[0x34f] = 0;
        param_2[0x350] = 0;
        param_2[0x4f4] = 0;
        uStack_8c = uVar16;
LAB_0c0691ba:
        param_2[3] = uStack_8c;
        param_2 = param_2 + 0x3ab;
        func_0x0c4349f0(param_2,pcStack_80,iVar12);
        *(undefined1 *)((int)param_2 + iVar12) = 0;
        if (iStack_74 == 0) {
          return 0;
        }
        iVar12 = (int)param_2 + iVar12 + 1;
        func_0x0c4349f0(iVar12,pcVar11);
        *(undefined1 *)(iVar12 + iStack_74) = 0;
        return 0;
      }
    }
  }
  return 0xffffffff;
}



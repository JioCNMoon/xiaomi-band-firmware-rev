//  @ 0xc069498  (thumb)

undefined4 FUN_0c069498(char *param_1,uint *param_2,int param_3)

{
  char cVar1;
  undefined1 uVar2;
  byte bVar3;
  uint *puVar4;
  char *pcVar5;
  uint uVar6;
  char *pcVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint *puVar16;
  uint uVar17;
  char cVar18;
  uint *puVar19;
  int iVar20;
  char *pcVar21;
  byte *pbVar22;
  uint uVar23;
  byte *pbVar24;
  byte *pbVar25;
  int *piVar26;
  int iVar27;
  uint *puVar28;
  bool bVar29;
  longlong lVar30;
  int iStack_6c;
  uint uStack_64;
  char *pcStack_60;
  char *pcStack_5c;
  uint *puStack_58;
  uint uStack_54;
  int iStack_48;
  int iStack_44;
  uint auStack_40 [3];
  undefined2 auStack_34 [4];
  
  pcVar5 = (char *)func_0x0c0711f4(0x41a8);
  if (pcVar5 == (char *)0x0) {
    return 0xffffffff;
  }
  param_2[4] = 0;
  param_2[5] = 0;
  if (param_1 == (char *)0x0) {
    param_1 = (char *)0x2c5e4272;
  }
  else if (*param_1 == ':') {
    param_1 = param_1 + 1;
  }
  if (*param_1 == '/') {
    bVar29 = true;
    pcVar21 = param_1;
  }
  else {
    bVar29 = false;
    uVar6 = func_0x0c434888(param_1);
    puVar28 = auStack_40;
    puVar4 = (uint *)0x2c5e4280;
    do {
      puVar19 = puVar4;
      puVar16 = puVar28;
      uVar14 = puVar19[1];
      *puVar16 = *puVar19;
      puVar16[1] = uVar14;
      puVar28 = puVar16 + 2;
      puVar4 = puVar19 + 2;
    } while (puVar19 + 2 != (uint *)0x2c5e4288);
    uVar14 = puVar19[3];
    puVar16[2] = uRam2c5e4288;
    *(short *)(puVar16 + 3) = (short)uVar14;
    if (0x52 < uVar6) goto LAB_0c069538;
    func_0x0c4349f0(pcVar5,auStack_40,0xe);
    FUN_0c0669c8(pcVar5 + 0xe,param_1,0x53);
    pcVar7 = param_1;
    while (pcVar7 = (char *)FUN_0c0667a4(pcVar7,0x2e), pcVar21 = pcVar5, pcVar7 != (char *)0x0) {
      if ((((param_1 == pcVar7) || (pcVar7[-1] == '/')) && (pcVar7[1] == '.')) &&
         ((pcVar7[2] == '/' || (pcVar7[2] == '\0')))) {
        bVar29 = true;
        break;
      }
      pcVar7 = pcVar7 + 1;
    }
  }
  if (((!bVar29) || (iVar8 = func_0x0c06e7a6(pcVar21,4), iVar8 == 0)) &&
     (iVar8 = func_0x0c2fe30c(pcVar21,1), -1 < iVar8)) {
    iStack_44 = func_0x0c2ff458(iVar8,pcVar5,0x2dd0);
    iVar8 = func_0x0c2fdba4(iVar8);
    if ((-1 < iVar8) && (0x2b < iStack_44)) {
      iStack_6c = 2;
      iVar8 = 4;
      do {
        cVar1 = pcVar5[4];
        if (iVar8 == 4) {
          cVar18 = cVar1;
          if (cVar1 != '\0') {
            cVar18 = '\x01';
          }
        }
        else {
          cVar18 = '\0';
        }
        uVar6 = FUN_0c063b6e(pcVar5 + 0x18);
        uVar14 = FUN_0c063b6e(pcVar5 + 0x14);
        uVar9 = FUN_0c063b6e(pcVar5 + 0x1c);
        uVar10 = FUN_0c063b6e(pcVar5 + 0x20);
        uVar11 = FUN_0c063b6e(pcVar5 + 0x24);
        uVar12 = FUN_0c063b6e(pcVar5 + 0x28);
        pbVar24 = (byte *)(pcVar5 + 0x2c);
        if (((((0x32 < uVar9) || (0x14 < uVar11)) || (0x172 < uVar10)) ||
            ((0x32 < uVar12 || (0x14 < uVar6)))) ||
           ((0x14 < uVar14 ||
            (iVar20 = uVar9 * (iVar8 + 4) + uVar11 * 6 + iVar8 * uVar10 + uVar10 + uVar12 + uVar6 +
                      uVar14, iStack_44 + -0x2c < iVar20)))) break;
        if (cVar18 == '\0') {
          if (((uVar6 != uVar11) && (uVar6 != 0)) || ((uVar14 != uVar11 && (uVar14 != 0)))) break;
          *param_2 = uVar9;
          param_2[1] = uVar10;
          iVar20 = 0;
          param_2[2] = uVar11;
          param_2[3] = uVar12;
          pcStack_60 = (char *)((int)param_2 + 0xba7);
          pcStack_5c = pcStack_60;
          while (pcStack_5c != pcStack_60 + uVar10) {
            if (iVar8 == 4) {
              iVar27 = FUN_0c063b6e();
              lVar30 = (longlong)iVar27;
            }
            else {
              lVar30 = m1_sector_crack(pbVar24);
            }
            uVar15 = (uint)((ulonglong)lVar30 >> 0x20);
            uVar9 = (uint)lVar30;
            pcStack_5c[1] = '\x01';
            if (iVar20 != 0) {
              uVar17 = param_2[(iVar20 + 2) * 2];
              uVar23 = param_2[(iVar20 + 2) * 2 + 1];
              if ((int)((uVar23 - uVar15) - (uint)(uVar17 < uVar9)) < 0 ==
                  (SBORROW4(uVar23,uVar15) != SBORROW4(uVar23 - uVar15,(uint)(uVar17 < uVar9)))) {
                if ((int)((uVar15 - uVar23) - (uint)(uVar9 < uVar17)) < 0 !=
                    (SBORROW4(uVar15,uVar23) != SBORROW4(uVar15 - uVar23,(uint)(uVar9 < uVar17))))
                goto LAB_0c069538;
                *pcStack_5c = '\0';
                iVar20 = iVar20 + -1;
              }
            }
            param_2[(iVar20 + 3) * 2] = uVar9;
            pbVar24 = pbVar24 + iVar8;
            param_2[(iVar20 + 3) * 2 + 1] = uVar15;
            iVar20 = iVar20 + 1;
            pcStack_5c = pcStack_5c + 1;
          }
          uVar9 = 0;
          pbVar25 = pbVar24;
          while (pbVar25 != pbVar24 + uVar10) {
            pbVar22 = pbVar25 + 1;
            bVar3 = *pbVar25;
            if ((int)uVar11 <= (int)(uint)bVar3) goto LAB_0c069538;
            pcStack_60 = pcStack_60 + 1;
            pbVar25 = pbVar22;
            if (*pcStack_60 != '\0') {
              *(byte *)((int)param_2 + uVar9 + 0xba8) = bVar3;
              uVar9 = uVar9 + 1;
            }
          }
          param_2[1] = uVar9;
          puStack_58 = param_2;
          for (iVar20 = 0; iVar20 < (int)uVar11; iVar20 = iVar20 + 1) {
            uVar9 = FUN_0c063b6e(pbVar25);
            puStack_58[0x347] = uVar9;
            if (1 < pbVar25[4]) goto LAB_0c069538;
            puStack_58[0x348] = (uint)pbVar25[4];
            if ((int)uVar12 <= (int)(uint)pbVar25[5]) goto LAB_0c069538;
            puStack_58[0x349] = (uint)pbVar25[5];
            pbVar25 = pbVar25 + 6;
            puStack_58 = puStack_58 + 5;
          }
          pbVar22 = (byte *)((int)param_2 + 0xeab);
          pbVar24 = pbVar25 + uVar12;
          for (; pbVar25 != pbVar24; pbVar25 = pbVar25 + 1) {
            pbVar22 = pbVar22 + 1;
            *pbVar22 = *pbVar25;
          }
          func_0x0c4349c0(uVar12 + 0xeac + (int)param_2,0,3);
          uVar9 = *param_2;
          uVar10 = 0;
          lVar30 = -1;
          puVar28 = param_2 + 0x42c;
          while( true ) {
            puStack_58 = (uint *)((ulonglong)lVar30 >> 0x20);
            uStack_54 = (uint)lVar30;
            if ((int)uVar9 <= (int)uVar10) break;
            if (iVar8 == 4) {
              iVar20 = FUN_0c063b6e();
              lVar30 = (longlong)iVar20;
            }
            else {
              lVar30 = m1_sector_crack(pbVar24);
            }
            iVar20 = (int)((ulonglong)lVar30 >> 0x20);
            uVar11 = FUN_0c063b6e(pbVar24 + iVar8);
            pbVar24 = pbVar24 + iVar8 + 4;
            bVar29 = uStack_54 < (uint)lVar30;
            if ((int)(((int)puStack_58 - iVar20) - (uint)bVar29) < 0 ==
                (SBORROW4((int)puStack_58,iVar20) != SBORROW4((int)puStack_58 - iVar20,(uint)bVar29)
                )) goto LAB_0c069538;
            if (uVar10 != 0) {
              if ((int)uStack_64 < (int)uVar11) {
                uVar12 = uStack_64 + 1;
              }
              else {
                if (uStack_64 == uVar11) goto LAB_0c069964;
                uVar12 = uStack_64 - 1;
              }
              if (uVar12 != uVar11) goto LAB_0c069538;
            }
LAB_0c069964:
            *(longlong *)puVar28 = lVar30;
            puVar28[2] = uVar11;
            uVar10 = uVar10 + 1;
            puVar28 = puVar28 + 4;
            uStack_64 = uVar11;
          }
          uVar9 = param_2[2];
          *param_2 = uVar10;
          for (iVar20 = 0; iVar20 < (int)uVar9; iVar20 = iVar20 + 1) {
            if (uVar6 == 0) {
              uVar10 = 0;
            }
            else {
              uVar10 = (uint)*pbVar24;
              if (1 < uVar10) goto LAB_0c069538;
              pbVar24 = pbVar24 + 1;
            }
            param_2[iVar20 * 5 + 0x34a] = uVar10;
          }
          for (iStack_48 = 0; iStack_48 < (int)uVar9; iStack_48 = iStack_48 + 1) {
            if (uVar14 == 0) {
              uVar6 = 0;
            }
            else {
              uVar6 = (uint)*pbVar24;
              if (1 < uVar6) goto LAB_0c069538;
              pbVar24 = pbVar24 + 1;
            }
            param_2[iStack_48 * 5 + 0x34b] = uVar6;
          }
        }
        else {
          pbVar24 = pbVar24 + iVar20;
        }
        iStack_44 = iStack_44 - ((int)pbVar24 - (int)pcVar5);
        for (iVar20 = 0; iVar20 < iStack_44; iVar20 = iVar20 + 1) {
          pcVar5[iVar20] = pbVar24[iVar20];
        }
        if ((cVar1 == '\0') || (iVar8 = iVar8 << 1, iStack_6c == 1)) goto LAB_0c06966c;
        iStack_6c = 1;
      } while( true );
    }
  }
  goto LAB_0c069538;
LAB_0c06966c:
  if (((param_3 != 0) &&
      (((2 < iStack_44 && (*pcVar5 == '\n')) && (pcVar5[iStack_44 + -1] == '\n')))) &&
     ((int)param_2[2] < 0x13)) {
    pcVar5[iStack_44 + -1] = '\0';
    iVar8 = FUN_0c068eb0(pcVar5 + 1,pcVar5 + 0x2dd0,param_2);
    if (iVar8 == 0) {
      uVar6 = param_2[3];
      piVar26 = (int *)(pcVar5 + 0x3af4);
      iVar8 = 0;
      for (iStack_44 = 0; iStack_44 < *(int *)(pcVar5 + 0x2dd8); iStack_44 = iStack_44 + 1) {
        iVar20 = *piVar26;
        puVar28 = param_2;
        do {
          iVar27 = (int)puVar28 - (int)param_2;
          if ((int)uVar6 <= iVar27) {
            iVar13 = func_0x0c434888(pcVar5 + iVar20 + 0x3c7c);
            if (0x31 < iVar13 + iVar27) goto LAB_0c069ad4;
            FUN_0c0669c8((int)param_2 + iVar27 + 0xeac,pcVar5 + iVar20 + 0x3c7c,
                         (int)param_2 + (0x200 - (int)puVar28));
            uVar6 = iVar13 + iVar27 + 1;
            break;
          }
          iVar13 = func_0x0c434c78(puVar28 + 0x3ab);
          puVar28 = (uint *)((int)puVar28 + 1);
        } while (iVar13 != 0);
        *piVar26 = iVar27;
        iVar8 = iVar8 + 1;
LAB_0c069ad4:
        piVar26 = piVar26 + 5;
      }
      if (*(int *)(pcVar5 + 0x2dd8) == iVar8) {
        param_2[3] = uVar6;
        while ((uVar6 = param_2[1], 1 < (int)uVar6 &&
               (*(char *)((int)param_2 + uVar6 + 0xba7) == *(char *)((int)param_2 + uVar6 + 0xba6)))
              ) {
          param_2[1] = uVar6 - 1;
        }
        iVar8 = 0;
        puVar28 = (uint *)(pcVar5 + 0x2de0);
        while ((iVar8 < *(int *)(pcVar5 + 0x2dd4) && (uVar6 = param_2[1], (int)uVar6 < 0x172))) {
          auStack_40[0] = puVar28[2];
          uVar14 = *param_2;
          auStack_40[1] = puVar28[3];
          do {
            uVar14 = uVar14 - 1;
            if ((int)uVar14 < 0) {
              uVar14 = 0;
              goto LAB_0c069b1e;
            }
            uVar9 = param_2[uVar14 * 4 + 0x42d];
          } while ((int)((auStack_40[1] - uVar9) -
                        (uint)(auStack_40[0] < param_2[uVar14 * 4 + 0x42c])) < 0 !=
                   (SBORROW4(auStack_40[1],uVar9) !=
                   SBORROW4(auStack_40[1] - uVar9,
                            (uint)(auStack_40[0] < param_2[uVar14 * 4 + 0x42c]))));
          uVar14 = param_2[uVar14 * 4 + 0x42e];
LAB_0c069b1e:
          iVar20 = SeApi_WiredTransceive_lower_layer(auStack_40,uVar14);
          if ((iVar20 == 0) &&
             (((int)uVar6 < 1 ||
              (uVar14 = param_2[(uVar6 + 2) * 2 + 1],
              (int)((uVar14 - auStack_40[1]) - (uint)(param_2[(uVar6 + 2) * 2] < auStack_40[0])) < 0
              != (SBORROW4(uVar14,auStack_40[1]) !=
                 SBORROW4(uVar14 - auStack_40[1],(uint)(param_2[(uVar6 + 2) * 2] < auStack_40[0]))))
              ))) {
            param_2[(uVar6 + 3) * 2] = auStack_40[0];
            param_2[(uVar6 + 3) * 2 + 1] = auStack_40[1];
            *(char *)((int)param_2 + uVar6 + 0xba8) = pcVar5[iVar8 + 0x3978] + (char)param_2[2];
            param_2[1] = uVar6 + 1;
          }
          iVar8 = iVar8 + 1;
          puVar28 = puVar28 + 2;
        }
        for (iVar8 = 0; uVar6 = param_2[2], iVar8 < *(int *)(pcVar5 + 0x2dd8); iVar8 = iVar8 + 1) {
          puVar28 = (uint *)(pcVar5 + iVar8 * 0x14 + 0x3aec);
          param_2[2] = uVar6 + 1;
          uVar14 = puVar28[1];
          uVar9 = puVar28[2];
          uVar10 = puVar28[3];
          param_2[uVar6 * 5 + 0x347] = *puVar28;
          param_2[uVar6 * 5 + 0x348] = uVar14;
          param_2[uVar6 * 5 + 0x349] = uVar9;
          param_2[uVar6 * 5 + 0x34a] = uVar10;
          param_2[uVar6 * 5 + 0x34b] = puVar28[4];
        }
      }
    }
  }
  if (param_2[2] != 0) {
    if (1 < (int)param_2[1]) {
      uVar14 = param_2[6];
      uVar6 = param_2[7];
      if ((int)((uVar6 + 0x80000003) - (uint)(uVar14 < 0xf9fa680)) < 0 !=
          (SBORROW4(uVar6,0x7ffffffd) != SBORROW4(uVar6 + 0x80000003,(uint)(uVar14 < 0xf9fa680)))) {
        iVar8 = 1;
        uVar9 = param_2[0x2ea];
        puVar28 = param_2 + 6;
        do {
          if ((puVar28[3] == uVar6 + 2 + (uint)(0xf9fa67f < uVar14) &&
               puVar28[2] == uVar14 + 0xf0605980) &&
             (iVar20 = FUN_0c063f1e(param_2,*(undefined1 *)((int)param_2 + iVar8 + 0xba8),
                                    (char)uVar9), iVar20 != 0)) {
            param_2[4] = 1;
            break;
          }
          iVar8 = iVar8 + 1;
          puVar28 = puVar28 + 2;
        } while (iVar8 < (int)param_2[1]);
      }
      uVar9 = param_2[1];
      uVar14 = param_2[(uVar9 + 2) * 2];
      uVar6 = (param_2 + (uVar9 + 2) * 2)[1];
      if ((int)((uVar6 + 0x7ffffffe) - (uint)(uVar14 < 0xf0605980)) < 0 ==
          (SBORROW4(uVar6,-0x7ffffffe) != SBORROW4(uVar6 + 0x7ffffffe,(uint)(uVar14 < 0xf0605980))))
      {
        uVar2 = *(undefined1 *)((int)param_2 + uVar9 + 0xba7);
        puVar28 = param_2 + (uVar9 + 2) * 2;
        for (iVar8 = uVar9 - 2; -1 < iVar8; iVar8 = iVar8 + -1) {
          if ((puVar28[-1] == (uVar6 - 2) - (uint)(uVar14 < 0xf0605980) &&
               puVar28[-2] == uVar14 + 0xf9fa680) &&
             (iVar20 = FUN_0c063f1e(param_2,*(undefined1 *)((int)param_2 + iVar8 + 0xba8),uVar2),
             iVar20 != 0)) {
            param_2[5] = 1;
            break;
          }
          puVar28 = puVar28 + -2;
        }
      }
    }
    pcVar21 = (char *)((int)param_2 + 0xba7);
    do {
      if ((int)param_2[1] <= (int)(pcVar21 + (-0xba7 - (int)param_2))) goto LAB_0c069758;
      pcVar21 = pcVar21 + 1;
    } while (*pcVar21 != '\0');
    uVar6 = FUN_0c06674e(param_2[0x349] + 0xeac + (int)param_2,0x2c5e427c,4);
    if (uVar6 != 0) {
      uVar6 = (uint)(byte)param_2[0x2ea];
      if (param_2[uVar6 * 5 + 0x348] == 0) {
LAB_0c069be8:
        uVar6 = 0;
        do {
          if (param_2[uVar6 * 5 + 0x348] == 0) goto LAB_0c069c12;
          uVar6 = uVar6 + 1;
        } while ((int)uVar6 < (int)param_2[2]);
LAB_0c069758:
        uVar6 = 0;
      }
      else {
        do {
          bVar29 = uVar6 == 0;
          uVar6 = uVar6 - 1;
          if (bVar29) goto LAB_0c069be8;
        } while (param_2[uVar6 * 5 + 0x348] != 0);
      }
    }
LAB_0c069c12:
    param_2[0x4f4] = uVar6;
    func_0x0c0707a4(pcVar5);
    return 0;
  }
LAB_0c069538:
  func_0x0c0707a4(pcVar5);
  return 0xffffffff;
}



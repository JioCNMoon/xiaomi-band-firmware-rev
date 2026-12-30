// FUN_0c62ad34 @ 0xc62ad34  (thumb)

int FUN_0c62ad34(undefined4 param_1)

{
  char cVar1;
  undefined1 uVar2;
  byte bVar3;
  ushort uVar4;
  uint3 uVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  undefined1 *puVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  int iVar13;
  undefined4 extraout_r1_07;
  uint extraout_r1_08;
  uint uVar14;
  int iVar15;
  undefined1 *puVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  byte *pbVar20;
  undefined1 *puVar21;
  byte *pbVar22;
  byte *pbVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  bool bVar27;
  longlong lVar28;
  int iStack_74;
  char *pcStack_70;
  uint uStack_6c;
  int iStack_68;
  int iStack_64;
  undefined4 uStack_60;
  uint uStack_5c;
  undefined4 uStack_58;
  undefined1 uStack_51;
  undefined4 uStack_50;
  
  pcVar7 = (char *)FUN_0c60c2cc(param_1,1,0);
  pcStack_70 = pcVar7;
  iVar8 = FUN_0c60c2cc(param_1,2,&uStack_6c);
  lVar28 = FUN_0c60c450(param_1,3,1,0);
  iVar12 = (int)((ulonglong)lVar28 >> 0x20);
  uVar18 = (uint)lVar28;
  if (iVar12 < (int)(uint)(uVar18 == 0)) {
    if (lVar28 != 0) {
      uVar17 = (uint)(uStack_6c != 0);
      iVar25 = iVar12 + uVar17;
      bVar27 = SBORROW4(iVar12,-uVar17);
      iVar12 = (iVar12 + uVar17) - (uint)(uVar18 < -uStack_6c);
      if (iVar12 < 0 == (bVar27 != SBORROW4(iVar25,(uint)(uVar18 < -uStack_6c)))) {
        lVar28 = CONCAT44(iVar12,uStack_6c + 1 + uVar18);
        goto LAB_0c62b2d6;
      }
    }
    lVar28 = CONCAT44(iVar12,1);
    uVar18 = 0;
  }
  else {
LAB_0c62b2d6:
    uVar18 = (int)lVar28 - 1;
    if (uStack_6c < uVar18) {
      FUN_0c60b8d8(param_1,3,0x2cc0659c);
      lVar28 = CONCAT44(extraout_r1_07,(int)lVar28);
    }
  }
  iVar12 = 1;
  uStack_5c = 1;
  uStack_58 = 1;
  uStack_60 = param_1;
  if (*pcVar7 != '\0') {
    iVar25 = 0;
LAB_0c62ada2:
    do {
      iVar9 = FUN_0c62ac84(&uStack_60,uVar18,&pcStack_70,&iStack_68,&iStack_64);
      iVar15 = iStack_64;
      iVar6 = iStack_68;
      if (uStack_6c - uVar18 < (uint)(iStack_64 + iStack_68)) {
        FUN_0c60b8d8(param_1,2,0x2cc065bc);
      }
      iVar15 = iVar15 + uVar18;
      iVar24 = iVar25 + 1;
      FUN_0c60c250(param_1,2,0x2cc065d4);
      uVar11 = extraout_r1;
      iVar12 = iVar24;
      iStack_74 = iVar15;
      switch(iVar9) {
      case 0:
      case 1:
        iVar12 = iVar6;
        if (7 < iVar6) {
          iVar12 = 8;
        }
        pbVar22 = (byte *)(iVar8 + iVar15);
        if (iVar12 + -1 < 0) {
          uVar14 = 0;
          uVar18 = 0;
          uVar17 = uStack_5c;
code_r0x0c62b104:
          if (iVar6 < 8) goto code_r0x0c62b10a;
code_r0x0c62b32a:
          if (iVar6 != 8) {
code_r0x0c62afc4:
            uVar19 = 0;
code_r0x0c62afc6:
            if (uStack_5c == 0) goto code_r0x0c62b346;
code_r0x0c62afce:
            pbVar20 = pbVar22 + 7;
            do {
              uVar17 = (uint)pbVar20[1];
              if (uVar19 != uVar17) {
                FUN_0c60b864(param_1,0x2cc065e8,iVar6);
                uVar17 = extraout_r1_01;
              }
              pbVar23 = pbVar20 + (2 - (int)pbVar22);
              pbVar20 = pbVar20 + 1;
            } while ((int)pbVar23 < iVar6);
          }
code_r0x0c62b00a:
          FUN_0c609dbc(param_1,uVar17,uVar14,uVar18);
          uVar11 = extraout_r1_02;
        }
        else {
          if (uStack_5c == 0) {
            bVar3 = pbVar22[iVar6 - iVar12];
            uVar14 = (uint)bVar3;
            iVar26 = iVar6 + -1;
            uVar17 = iVar12 - 2;
            if (iVar12 != 1) {
              iVar13 = iVar26 - uVar17;
              uVar17 = 0;
              uVar14 = (uint)CONCAT11(bVar3,pbVar22[iVar13]);
              if (iVar12 != 2) {
                uVar18 = 0;
                uVar5 = CONCAT21(CONCAT11(bVar3,pbVar22[iVar13]),pbVar22[iVar26 - (iVar12 + -3)]);
                uVar14 = (uint)uVar5;
                uVar17 = uVar18;
                if (iVar12 != 3) {
                  uVar18 = 0;
                  uVar14 = CONCAT31(uVar5,pbVar22[iVar26 - (iVar12 + -4)]);
                  uVar17 = uVar18;
                  if (iVar12 != 4) {
                    uVar18 = (uint)bVar3;
                    uVar19 = uVar14 << 8;
                    uVar14 = pbVar22[iVar26 - (iVar12 + -5)] | uVar19;
                    uVar17 = uVar18;
                    if (iVar12 != 5) {
                      uVar18 = uVar18 << 8 | uVar19 >> 0x18;
                      uVar19 = uVar14 << 8;
                      uVar14 = pbVar22[iVar26 - (iVar12 + -6)] | uVar19;
                      uVar17 = uVar18;
                      if (iVar12 != 6) {
                        uVar17 = (uint)pbVar22[iVar26 - (iVar12 + -7)];
                        uVar18 = uVar18 << 8 | uVar19 >> 0x18;
                        uVar19 = uVar14 << 8;
                        uVar14 = uVar17 | uVar19;
                        if (iVar6 != 7) {
                          uVar17 = (uint)pbVar22[iVar26];
                          uVar18 = uVar18 << 8 | uVar19 >> 0x18;
                          uVar14 = uVar17 | uVar14 << 8;
                          goto code_r0x0c62afb4;
                        }
                        goto code_r0x0c62b10a;
                      }
                    }
                  }
                }
                goto code_r0x0c62b104;
              }
            }
            uVar18 = 0;
            if (iVar6 < 8) goto code_r0x0c62b10a;
            if (iVar6 == 8) goto code_r0x0c62b00a;
            uVar19 = 0;
code_r0x0c62b346:
            pbVar20 = pbVar22 + iVar6 + -8;
            do {
              uVar17 = (uint)pbVar20[-1];
              if (uVar17 != uVar19) {
                FUN_0c60b864(param_1,0x2cc065e8,iVar6);
                uVar17 = extraout_r1_08;
              }
              iVar12 = 1 - (int)pbVar20;
              pbVar20 = pbVar20 + -1;
            } while ((int)(pbVar22 + iVar12 + iVar6) < iVar6);
            goto code_r0x0c62b00a;
          }
          uVar18 = 0;
          bVar3 = pbVar22[iVar12 + -1];
          uVar14 = (uint)bVar3;
          uVar17 = iVar12 - 2;
          if (iVar12 == 1) {
            if (iVar6 < 8) goto code_r0x0c62b10a;
            if (iVar6 == 8) goto code_r0x0c62b00a;
code_r0x0c62b3e8:
            uVar18 = 0;
            uVar19 = 0;
            goto code_r0x0c62afce;
          }
          pbVar20 = pbVar22 + uVar17;
          uVar17 = 0;
          uVar14 = (uint)CONCAT11(bVar3,*pbVar20);
          if (iVar12 == 2) {
            uVar18 = uVar17;
            if (iVar6 < 8) goto code_r0x0c62b10a;
            if (iVar6 != 8) goto code_r0x0c62b3e8;
            goto code_r0x0c62b00a;
          }
          uVar5 = CONCAT21(CONCAT11(bVar3,*pbVar20),pbVar22[iVar12 + -3]);
          uVar14 = (uint)uVar5;
          uVar17 = 0;
          if (iVar12 != 3) {
            uVar14 = CONCAT31(uVar5,pbVar22[iVar12 + -4]);
            if (iVar12 == 4) goto code_r0x0c62b322;
            uVar17 = (uint)bVar3;
            uVar18 = uVar14 << 8;
            uVar14 = pbVar22[iVar12 + -5] | uVar18;
            if (iVar12 == 5) goto code_r0x0c62b322;
            uVar17 = uVar17 << 8 | uVar18 >> 0x18;
            uVar19 = uVar14 << 8;
            uVar14 = pbVar22[iVar12 + -6] | uVar19;
            if (iVar12 == 6) goto code_r0x0c62b322;
            uVar18 = uVar17 << 8;
            uVar17 = (uint)pbVar22[iVar12 + -7];
            uVar18 = uVar18 | uVar19 >> 0x18;
            uVar19 = uVar14 << 8;
            uVar14 = uVar17 | uVar19;
            if (iVar6 == 7) goto code_r0x0c62b10a;
            uVar17 = (uint)*pbVar22;
            uVar18 = uVar18 << 8 | uVar19 >> 0x18;
            uVar14 = uVar17 | uVar14 << 8;
code_r0x0c62afb4:
            if (iVar6 < 8) goto code_r0x0c62b10a;
            if (iVar6 == 8) goto code_r0x0c62b00a;
            if ((iVar9 == 1) || (-1 < (int)uVar18)) goto code_r0x0c62afc4;
            uVar19 = 0xff;
            goto code_r0x0c62afc6;
          }
code_r0x0c62b322:
          uVar18 = uVar17;
          if (7 < iVar6) goto code_r0x0c62b32a;
code_r0x0c62b10a:
          if (iVar9 == 1) goto code_r0x0c62b00a;
          uVar17 = 1 << (iVar6 * 8 - 1U & 0xff);
          uVar19 = 1U >> (iVar6 * -8 + 0x21U & 0xff) | 1 << (iVar6 * 8 - 0x21U & 0xff);
          uVar18 = uVar19 ^ uVar18;
          FUN_0c609dbc(param_1,uVar18,(uVar14 ^ uVar17) - uVar17,
                       (uVar18 - uVar19) - (uint)((uVar14 ^ uVar17) < uVar17));
          uVar11 = extraout_r1_06;
        }
        iVar12 = iVar25 + 2;
        uVar18 = iVar15 + iVar6;
        iVar25 = iVar24;
        if (*pcStack_70 == '\0') goto LAB_0c62aed6;
        goto LAB_0c62ada2;
      case 2:
        puVar16 = (undefined1 *)(iVar8 + iVar15);
        uVar11 = uStack_50;
        if (uStack_5c == 1) {
          if (iVar6 != 0) {
            iVar12 = iVar6 + -1;
            do {
              iVar15 = (iVar6 + -1) - iVar12;
              iVar9 = iVar6 - iVar12;
              bVar27 = iVar12 != 0;
              iVar12 = iVar12 + -1;
              (&uStack_51)[iVar9] = puVar16[iVar15];
            } while (bVar27);
            goto code_r0x0c62b0be;
          }
        }
        else {
          puVar10 = &uStack_51 + iVar6;
          if (iVar6 != 0) {
            puVar21 = puVar16 + iVar6;
            do {
              uVar2 = *puVar16;
              puVar16 = puVar16 + 1;
              *puVar10 = uVar2;
              puVar10 = puVar10 + -1;
            } while (puVar16 != puVar21);
code_r0x0c62b0be:
            uVar11 = uStack_50;
            if (iVar6 == 4) {
              uVar11 = FUN_0c67ddfc(uStack_50);
            }
          }
        }
        FUN_0c609da0(uVar11,param_1);
        cVar1 = *pcStack_70;
        uVar11 = extraout_r1_05;
        goto joined_r0x0c62b088;
      case 3:
        FUN_0c609ddc(param_1,iVar8 + iVar15,iVar6);
        uVar11 = extraout_r1_04;
        break;
      case 4:
        iVar12 = iVar6;
        if (7 < iVar6) {
          iVar12 = 8;
        }
        pbVar22 = (byte *)(iVar8 + iVar15);
        if (iVar12 + -1 < 0) {
          if (8 < iVar6) {
            uVar18 = uStack_5c;
            if (uStack_5c == 0) goto code_r0x0c62b2a2;
            uVar18 = 0;
code_r0x0c62b394:
            pbVar20 = pbVar22 + 7;
            do {
              if (pbVar20[1] != 0) {
                FUN_0c60b864(param_1,0x2cc065e8,iVar6);
              }
              pbVar23 = pbVar20 + (2 - (int)pbVar22);
              pbVar20 = pbVar20 + 1;
            } while ((int)pbVar23 < iVar6);
            goto code_r0x0c62ae98;
          }
          uVar18 = 0;
        }
        else {
          if (uStack_5c == 0) {
            uVar18 = (uint)pbVar22[iVar6 - iVar12];
            iVar9 = iVar6 + -1;
            if (iVar12 != 1) {
              uVar4 = CONCAT11(pbVar22[iVar6 - iVar12],pbVar22[iVar9 - (iVar12 + -2)]);
              uVar18 = (uint)uVar4;
              if (iVar12 != 2) {
                uVar5 = CONCAT21(uVar4,pbVar22[iVar9 - (iVar12 + -3)]);
                uVar18 = (uint)uVar5;
                if (iVar12 != 3) {
                  uVar18 = CONCAT31(uVar5,pbVar22[iVar9 - (iVar12 + -4)]);
                  if (iVar12 != 4) {
                    uVar18 = (uint)pbVar22[iVar9 - (iVar12 + -5)] | uVar18 << 8;
                    if (iVar12 != 5) {
                      uVar18 = (uint)pbVar22[iVar9 - (iVar12 + -6)] | uVar18 << 8;
                      if (iVar12 != 6) {
                        uVar17 = (uint)pbVar22[iVar9 - (iVar12 + -7)];
                        uVar18 = uVar17 | uVar18 << 8;
                        if (iVar6 != 7) {
                          uVar17 = (uint)pbVar22[iVar9];
                        }
                        if (iVar6 != 7) {
                          uVar18 = uVar17 | uVar18 << 8;
                        }
                      }
                    }
                  }
                }
              }
            }
            iStack_74 = iVar15 + uVar18;
            if (8 < iVar6) {
code_r0x0c62b2a2:
              pbVar20 = pbVar22 + iVar6 + -8;
              do {
                if (pbVar20[-1] != 0) {
                  FUN_0c60b864(param_1,0x2cc065e8,iVar6);
                }
                iVar12 = 1 - (int)pbVar20;
                pbVar20 = pbVar20 + -1;
              } while ((int)(pbVar22 + iVar12 + iVar6) < iVar6);
            }
          }
          else {
            uVar18 = (uint)pbVar22[iVar12 + -1];
            if (iVar12 != 1) {
              uVar4 = CONCAT11(pbVar22[iVar12 + -1],pbVar22[iVar12 + -2]);
              uVar18 = (uint)uVar4;
              if (iVar12 != 2) {
                uVar5 = CONCAT21(uVar4,pbVar22[iVar12 + -3]);
                uVar18 = (uint)uVar5;
                if (iVar12 != 3) {
                  uVar18 = CONCAT31(uVar5,pbVar22[iVar12 + -4]);
                  if (iVar12 != 4) {
                    uVar18 = (uint)pbVar22[iVar12 + -5] | uVar18 << 8;
                    if (iVar12 != 5) {
                      uVar18 = (uint)pbVar22[iVar12 + -6] | uVar18 << 8;
                      if ((iVar12 != 6) &&
                         (uVar18 = (uint)pbVar22[iVar12 + -7] | uVar18 << 8, iVar6 != 7)) {
                        uVar18 = (uint)*pbVar22 | uVar18 << 8;
                      }
                    }
                  }
                }
              }
            }
            iStack_74 = iVar15 + uVar18;
            if (8 < iVar6) goto code_r0x0c62b394;
          }
code_r0x0c62ae98:
          if ((uStack_6c - iVar6) - iVar15 < uVar18) {
            FUN_0c60b8d8(param_1,2,0x2cc065bc);
          }
        }
        FUN_0c609ddc(param_1,iVar15 + iVar6 + iVar8,uVar18);
        iVar12 = iVar25 + 2;
        uVar11 = extraout_r1_00;
        iVar25 = iVar24;
      case 6:
      case 7:
      case 8:
        cVar1 = *pcStack_70;
        goto joined_r0x0c62b062;
      case 5:
        iVar9 = func_0x0c4c85b0(iVar8 + iVar15);
        if (uStack_6c <= (uint)(iVar15 + iVar9)) {
          FUN_0c60b8d8(param_1,2,0x2cc06618);
        }
        FUN_0c609ddc(param_1,iVar8 + iVar15,iVar9);
        iVar12 = iVar25 + 2;
        iStack_74 = iVar15 + iVar9 + 1;
        cVar1 = *pcStack_70;
        iVar25 = iVar24;
        uVar11 = extraout_r1_03;
        goto joined_r0x0c62b062;
      }
      cVar1 = *pcStack_70;
joined_r0x0c62b088:
      iVar12 = iVar25 + 2;
      iVar25 = iVar24;
joined_r0x0c62b062:
      uVar18 = iStack_74 + iVar6;
    } while (cVar1 != '\0');
LAB_0c62aed6:
    lVar28 = CONCAT44(uVar11,uVar18 + 1);
  }
  FUN_0c609dbc(param_1,(int)((ulonglong)lVar28 >> 0x20),(int)lVar28,0);
  return iVar12;
}



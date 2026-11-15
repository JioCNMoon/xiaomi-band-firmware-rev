//  @ 0xc351508  (thumb)

void FUN_0c351508(int param_1)

{
  byte bVar1;
  byte bVar2;
  int *piVar3;
  char *pcVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  byte *pbVar9;
  int iVar10;
  char *pcVar11;
  byte *pbVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int *piVar16;
  int *piVar17;
  byte *pbVar18;
  uint uVar19;
  uint unaff_r11;
  uint uVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  uint uStack_270;
  uint uStack_26c;
  undefined1 auStack_264 [12];
  undefined1 auStack_258 [12];
  undefined1 auStack_24c [12];
  undefined1 auStack_240 [12];
  undefined1 auStack_234 [12];
  undefined1 auStack_228 [12];
  undefined1 auStack_21c [12];
  undefined1 auStack_210 [12];
  undefined1 auStack_204 [12];
  int iStack_1f8;
  int iStack_1f4;
  undefined4 uStack_1ec;
  int iStack_1e8;
  byte abStack_1e0 [12];
  undefined2 uStack_1d4;
  undefined *puStack_1d0;
  undefined1 auStack_1cc [12];
  undefined2 uStack_1c0;
  undefined *puStack_1bc;
  undefined1 auStack_1b8 [8];
  byte abStack_1b0 [4];
  undefined2 uStack_1ac;
  undefined *puStack_1a8;
  undefined1 auStack_1a4 [12];
  undefined2 uStack_198;
  undefined *puStack_194;
  undefined1 auStack_190 [12];
  undefined2 uStack_184;
  undefined4 uStack_180;
  undefined1 auStack_17c [12];
  undefined2 uStack_170;
  undefined4 uStack_16c;
  undefined1 auStack_168 [12];
  undefined2 uStack_15c;
  undefined *puStack_158;
  undefined1 auStack_154 [12];
  undefined2 uStack_148;
  undefined *puStack_144;
  undefined1 auStack_140 [12];
  undefined2 uStack_134;
  undefined *puStack_130;
  undefined1 auStack_12c [12];
  undefined2 uStack_120;
  undefined4 uStack_11c;
  undefined1 auStack_118 [12];
  undefined2 uStack_10c;
  undefined4 uStack_108;
  byte abStack_104 [212];
  byte abStack_30 [4];
  
  func_0x0c4349f0(abStack_1e0,0x2c708574,0x1b0);
  iVar14 = param_1 + 0x38;
  if (*(int *)(param_1 + 0x3c) == 0) {
    pbVar18 = abStack_1e0;
  }
  else {
    piVar3 = (int *)columnReverse(iVar14);
    pbVar18 = abStack_1e0;
    while (piVar3 != (int *)0x0) {
      if (pbVar18 == abStack_30) goto LAB_0c35155e;
      iVar10 = *(int *)(pbVar18 + 4);
      piVar3[2] = *(int *)pbVar18;
      piVar3[3] = iVar10;
      *(undefined2 *)(piVar3 + 4) = *(undefined2 *)(pbVar18 + 8);
      piVar17 = (int *)*piVar3;
      uVar6 = func_0x0c452ae0();
      piVar3[1] = uVar6;
      uVar19 = *(uint *)(param_1 + 0x3c);
      if (uVar19 == 0) {
LAB_0c3518e0:
        fVar21 = (float)(*(int *)(param_1 + 0x44) + 1);
        fVar22 = (float)uVar19 * *(float *)(param_1 + 0x48);
        if ((fVar21 != fVar22 && fVar21 < fVar22 == (NAN(fVar21) || NAN(fVar22))) || (uVar19 == 0))
        {
          if (uVar19 < 3) {
            uVar6 = 0;
          }
          else if ((uVar19 - 1 & uVar19) == 0) {
            uVar6 = 1;
          }
          else {
            uVar6 = 0;
          }
          uVar19 = (uVar6 ^ 1) + uVar19 * 2;
          fVar21 = (float)func_0x0c488238(fVar21 / *(float *)(param_1 + 0x48));
          uVar6 = (uint)(0.0 < fVar21) * (int)fVar21;
          if (uVar6 < uVar19) {
            uVar6 = uVar19;
          }
          FUN_0c35075c(iVar14,uVar6);
        }
        uVar15 = *(uint *)(param_1 + 0x3c);
        uVar19 = piVar3[1];
        uVar6 = uVar15 - 1;
        if ((uVar15 & uVar6) == 0) {
          uVar19 = uVar19 & uVar6;
        }
        else if (uVar15 <= uVar19) {
          uVar19 = uVar19 - uVar15 * (uVar19 / uVar15);
        }
        piVar16 = *(int **)(*(int *)(param_1 + 0x38) + uVar19 * 4);
        if (piVar16 == (int *)0x0) {
          *piVar3 = *(int *)(param_1 + 0x40);
          *(int **)(param_1 + 0x40) = piVar3;
          *(int *)(*(int *)(param_1 + 0x38) + uVar19 * 4) = param_1 + 0x40;
          if (*piVar3 != 0) {
            uVar19 = *(uint *)(*piVar3 + 4);
            if ((uVar15 & uVar6) == 0) {
              uVar19 = uVar19 & uVar6;
            }
            else if (uVar15 <= uVar19) {
              uVar19 = uVar19 - uVar15 * (uVar19 / uVar15);
            }
            *(int **)(*(int *)(param_1 + 0x38) + uVar19 * 4) = piVar3;
          }
        }
        else {
          *piVar3 = *piVar16;
          *piVar16 = (int)piVar3;
        }
        *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + 1;
      }
      else {
        uVar15 = uVar19 - 1;
        if ((uVar15 & uVar19) == 0) {
          uVar6 = uVar6 & uVar15;
        }
        else if (uVar19 <= uVar6) {
          uVar6 = uVar6 - uVar19 * (uVar6 / uVar19);
        }
        piVar16 = *(int **)(*(int *)(param_1 + 0x38) + uVar6 * 4);
        if (piVar16 == (int *)0x0) goto LAB_0c3518e0;
        do {
          piVar16 = (int *)*piVar16;
          if (piVar16 == (int *)0x0) goto LAB_0c3518e0;
          uVar13 = piVar16[1];
          if ((uVar15 & uVar19) == 0) {
            uVar13 = uVar13 & uVar15;
          }
          else if (uVar19 <= uVar13) {
            uVar13 = uVar13 - uVar19 * (uVar13 / uVar19);
          }
          if (uVar6 != uVar13) goto LAB_0c3518e0;
          uStack_1ec = piVar16[2];
          iStack_1e8 = piVar16[3];
          iStack_1f8 = piVar3[2];
          iStack_1f4 = piVar3[3];
        } while ((piVar3[3] != piVar16[3]) ||
                (iVar10 = func_0x0c076f2c(&uStack_1ec,iStack_1f8,piVar3[3]), iVar10 != 0));
      }
      pbVar18 = pbVar18 + 0xc;
      piVar3 = piVar17;
    }
  }
LAB_0c351a88:
  pbVar5 = pbVar18;
  if (abStack_30 != pbVar5) {
    iVar10 = *(int *)(pbVar5 + 4);
    uVar6 = func_0x0c452ae0(*(int *)pbVar5,iVar10);
    uVar19 = *(uint *)(param_1 + 0x3c);
    pbVar18 = pbVar5 + 0xc;
    if (uVar19 != 0) {
      uVar15 = uVar19 - 1;
      if ((uVar15 & uVar19) == 0) {
        unaff_r11 = uVar6 & uVar15;
      }
      else {
        unaff_r11 = uVar6;
        if (uVar19 <= uVar6) {
          unaff_r11 = uVar6 - uVar19 * (uVar6 / uVar19);
        }
      }
      piVar3 = *(int **)(*(int *)(param_1 + 0x38) + unaff_r11 * 4);
      if (piVar3 != (int *)0x0) {
        for (piVar3 = (int *)*piVar3; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
          uVar13 = piVar3[1];
          if (uVar6 != uVar13) {
            if ((uVar15 & uVar19) == 0) {
              uVar13 = uVar13 & uVar15;
            }
            else if (uVar19 <= uVar13) {
              uVar13 = uVar13 - uVar19 * (uVar13 / uVar19);
            }
            if (unaff_r11 != uVar13) break;
          }
          uStack_1ec = piVar3[2];
          iStack_1e8 = piVar3[3];
          iStack_1f8 = *(int *)pbVar5;
          iStack_1f4 = *(int *)(pbVar5 + 4);
          if ((iVar10 == iStack_1e8) &&
             (iVar7 = func_0x0c076f2c(&uStack_1ec,iStack_1f8), iVar7 == 0)) goto LAB_0c351a88;
        }
      }
    }
    piVar3 = (int *)func_0x0c4916d8(0x14);
    if (piVar3 + 2 != (int *)0x0) {
      iVar7 = *(int *)(pbVar5 + 8);
      iVar10 = *(int *)(pbVar5 + 4);
      piVar3[2] = *(int *)pbVar5;
      piVar3[3] = iVar10;
      piVar3[4] = iVar7;
    }
    *piVar3 = 0;
    fVar22 = *(float *)(param_1 + 0x48);
    fVar21 = (float)(*(int *)(param_1 + 0x44) + 1);
    fVar23 = (float)uVar19 * fVar22;
    piVar3[1] = uVar6;
    if ((fVar21 != fVar23 && fVar21 < fVar23 == (NAN(fVar21) || NAN(fVar23))) || (uVar19 == 0)) {
      if (uVar19 < 3) {
        uVar15 = 0;
      }
      else if ((uVar19 - 1 & uVar19) == 0) {
        uVar15 = 1;
      }
      else {
        uVar15 = 0;
      }
      uVar15 = (uVar15 ^ 1) + uVar19 * 2;
      fVar21 = (float)func_0x0c488238(fVar21 / fVar22);
      uVar19 = (uint)(0.0 < fVar21) * (int)fVar21;
      if (uVar19 < uVar15) {
        uVar19 = uVar15;
      }
      FUN_0c35075c(iVar14,uVar19);
      uVar19 = *(uint *)(param_1 + 0x3c);
      if ((uVar19 & uVar19 - 1) == 0) {
        unaff_r11 = uVar6 & uVar19 - 1;
      }
      else {
        unaff_r11 = uVar6;
        if (uVar19 <= uVar6) {
          unaff_r11 = uVar6 - uVar19 * (uVar6 / uVar19);
        }
      }
    }
    iVar10 = *(int *)(param_1 + 0x38);
    piVar17 = *(int **)(iVar10 + unaff_r11 * 4);
    if (piVar17 == (int *)0x0) {
      *piVar3 = *(int *)(param_1 + 0x40);
      *(undefined4 *)(param_1 + 0x40) = piVar3;
      *(undefined4 **)(iVar10 + unaff_r11 * 4) = (undefined4 *)(param_1 + 0x40);
      if (*piVar3 != 0) {
        uVar6 = *(uint *)(*piVar3 + 4);
        if ((uVar19 & uVar19 - 1) == 0) {
          uVar6 = uVar6 & uVar19 - 1;
        }
        else if (uVar19 <= uVar6) {
          uVar6 = uVar6 - uVar19 * (uVar6 / uVar19);
        }
        *(int **)(*(int *)(param_1 + 0x38) + uVar6 * 4) = piVar3;
      }
    }
    else {
      *piVar3 = *piVar17;
      *piVar17 = (int)piVar3;
    }
    *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + 1;
    goto LAB_0c351a88;
  }
LAB_0c35156c:
  func_0x0c0781a8(&uStack_1ec,0x2c65c35d,1);
  func_0x0c07813e(abStack_1e0,&uStack_1ec);
  uStack_1d4 = 1;
  puStack_1d0 = &UNK_0c3ca391;
  func_0x0c0781a8(&iStack_1f8,0x2c65c370);
  func_0x0c07813e(auStack_1cc,&iStack_1f8);
  puStack_1bc = &UNK_0c3ca391;
  uStack_1c0 = 2;
  func_0x0c0781a8(auStack_204,0x2c707810,5);
  func_0x0c07813e(auStack_1b8,auStack_204);
  puStack_1a8 = &UNK_0c3ca3c5;
  uStack_1ac = 7;
  func_0x0c0781a8(auStack_210,0x2c7595b7,6);
  func_0x0c07813e(auStack_1a4,auStack_210);
  puStack_194 = &UNK_0c3ca3f5;
  uStack_198 = 8;
  func_0x0c0781a8(auStack_21c,0x2c707816,8);
  func_0x0c07813e(auStack_190,auStack_21c);
  uStack_184 = 5;
  uStack_180 = 0;
  func_0x0c0781a8(auStack_228,0x2c70781f,8);
  func_0x0c07813e(auStack_17c,auStack_228);
  uStack_170 = 6;
  uStack_16c = 0;
  func_0x0c0781a8(auStack_234,0x2c6d368b,5);
  func_0x0c07813e(auStack_168,auStack_234);
  uStack_15c = 3;
  puStack_158 = &UNK_0c3ca42b;
  func_0x0c0781a8(auStack_240,0x2c683bdd,6);
  func_0x0c07813e(auStack_154,auStack_240);
  uStack_148 = 4;
  puStack_144 = &UNK_0c3ca42b;
  func_0x0c0781a8(auStack_24c,0x2c707828,7);
  func_0x0c07813e(auStack_140,auStack_24c);
  uStack_134 = 9;
  puStack_130 = &UNK_0c3ca457;
  func_0x0c0781a8(auStack_258,0x2c6a9baa,4);
  func_0x0c07813e(auStack_12c,auStack_258);
  uStack_120 = 10;
  uStack_11c = 0;
  func_0x0c0781a8(auStack_264,0x2c75d70a,8);
  func_0x0c07813e(auStack_118,auStack_264);
  uStack_10c = 0xb;
  iVar14 = param_1 + 0x4c;
  uStack_108 = 0;
  if (*(int *)(param_1 + 0x50) == 0) {
    pbVar18 = abStack_1e0;
  }
  else {
    piVar3 = (int *)columnReverse(iVar14);
    for (pbVar18 = abStack_1e0; (piVar3 != (int *)0x0 && (pbVar18 != abStack_104));
        pbVar18 = pbVar18 + 0x14) {
      pbVar5 = (byte *)(piVar3 + 2);
      func_0x0c477d7a(pbVar5,pbVar18);
      iVar10 = *(int *)(pbVar18 + 0x10);
      piVar3[5] = *(int *)(pbVar18 + 0xc);
      piVar3[6] = iVar10;
      piVar17 = (int *)*piVar3;
      uVar6 = func_0x0c434d3e(pbVar5);
      piVar3[1] = uVar6;
      uVar19 = *(uint *)(param_1 + 0x50);
      if (uVar19 != 0) {
        uVar15 = uVar19 - 1;
        if ((uVar19 & uVar15) == 0) {
          uVar6 = uVar6 & uVar15;
        }
        else if (uVar19 <= uVar6) {
          uVar6 = uVar6 - uVar19 * (uVar6 / uVar19);
        }
        piVar16 = *(int **)(*(int *)(param_1 + 0x4c) + uVar6 * 4);
        if (piVar16 != (int *)0x0) {
          for (piVar16 = (int *)*piVar16; piVar16 != (int *)0x0; piVar16 = (int *)*piVar16) {
            uVar13 = piVar16[1];
            if ((uVar19 & uVar15) == 0) {
              uVar13 = uVar13 & uVar15;
            }
            else if (uVar19 <= uVar13) {
              uVar13 = uVar13 - uVar19 * (uVar13 / uVar19);
            }
            if (uVar6 != uVar13) break;
            bVar1 = *(byte *)(piVar16 + 2);
            if ((bVar1 & 1) == 0) {
              uVar13 = (uint)(bVar1 >> 1);
            }
            else {
              uVar13 = piVar16[3];
            }
            bVar2 = *pbVar5;
            if ((bVar2 & 1) == 0) {
              uVar20 = (uint)(bVar2 >> 1);
            }
            else {
              uVar20 = piVar3[3];
            }
            if (uVar20 == uVar13) {
              if ((bVar1 & 1) == 0) {
                pcVar4 = (char *)((int)piVar16 + 9);
              }
              else {
                pcVar4 = (char *)piVar16[4];
              }
              iVar10 = (int)piVar3 + 9;
              if ((bVar2 & 1) != 0) {
                iVar10 = piVar3[4];
              }
              if ((bVar1 & 1) == 0) {
                pcVar8 = (char *)(iVar10 + -1);
                pcVar11 = pcVar4 + uVar13;
                while( true ) {
                  if (pcVar4 == pcVar11) goto LAB_0c351c72;
                  pcVar8 = pcVar8 + 1;
                  if (*pcVar4 != *pcVar8) break;
                  pcVar4 = pcVar4 + 1;
                }
              }
              else {
                iVar10 = func_0x0c06ee02();
                if (iVar10 == 0) goto LAB_0c351c72;
              }
            }
          }
        }
      }
      fVar21 = (float)(*(int *)(param_1 + 0x58) + 1);
      fVar22 = (float)uVar19 * *(float *)(param_1 + 0x5c);
      if ((fVar21 != fVar22 && fVar21 < fVar22 == (NAN(fVar21) || NAN(fVar22))) || (uVar19 == 0)) {
        if (uVar19 < 3) {
          uVar6 = 0;
        }
        else if ((uVar19 - 1 & uVar19) == 0) {
          uVar6 = 1;
        }
        else {
          uVar6 = 0;
        }
        uVar19 = (uVar6 ^ 1) + uVar19 * 2;
        fVar21 = (float)func_0x0c488238(fVar21 / *(float *)(param_1 + 0x5c));
        uVar6 = (uint)(0.0 < fVar21) * (int)fVar21;
        if (uVar6 < uVar19) {
          uVar6 = uVar19;
        }
        FUN_0c34ff16(iVar14,uVar6);
      }
      uVar19 = *(uint *)(param_1 + 0x50);
      uVar6 = piVar3[1];
      uVar15 = uVar19 - 1;
      if ((uVar19 & uVar15) == 0) {
        uVar6 = uVar6 & uVar15;
      }
      else if (uVar19 <= uVar6) {
        uVar6 = uVar6 - uVar19 * (uVar6 / uVar19);
      }
      piVar16 = *(int **)(*(int *)(param_1 + 0x4c) + uVar6 * 4);
      if (piVar16 == (int *)0x0) {
        *piVar3 = *(int *)(param_1 + 0x54);
        *(int **)(param_1 + 0x54) = piVar3;
        *(int *)(*(int *)(param_1 + 0x4c) + uVar6 * 4) = param_1 + 0x54;
        if (*piVar3 != 0) {
          uVar6 = *(uint *)(*piVar3 + 4);
          if ((uVar19 & uVar15) == 0) {
            uVar6 = uVar6 & uVar15;
          }
          else if (uVar19 <= uVar6) {
            uVar6 = uVar6 - uVar19 * (uVar6 / uVar19);
          }
          *(int **)(*(int *)(param_1 + 0x4c) + uVar6 * 4) = piVar3;
        }
      }
      else {
        *piVar3 = *piVar16;
        *piVar16 = (int)piVar3;
      }
      *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
LAB_0c351c72:
      piVar3 = piVar17;
    }
    func_0x0c434d1e(piVar3);
  }
  for (; pbVar18 != abStack_104; pbVar18 = pbVar18 + 0x14) {
    uVar6 = func_0x0c434d3e(pbVar18);
    uVar19 = *(uint *)(param_1 + 0x50);
    if (uVar19 != 0) {
      uVar15 = uVar19 - 1;
      if ((uVar19 & uVar15) == 0) {
        uStack_26c = uVar6 & uVar15;
      }
      else {
        uStack_26c = uVar6;
        if (uVar19 <= uVar6) {
          uStack_26c = uVar6 - uVar19 * (uVar6 / uVar19);
        }
      }
      piVar3 = *(int **)(*(int *)(param_1 + 0x4c) + uStack_26c * 4);
      if (piVar3 != (int *)0x0) {
        for (piVar3 = (int *)*piVar3; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
          uVar13 = piVar3[1];
          if (uVar6 != uVar13) {
            if ((uVar19 & uVar15) == 0) {
              uVar13 = uVar13 & uVar15;
            }
            else if (uVar19 <= uVar13) {
              uVar13 = uVar13 - uVar19 * (uVar13 / uVar19);
            }
            if (uStack_26c != uVar13) break;
          }
          bVar1 = *(byte *)(piVar3 + 2);
          if ((bVar1 & 1) == 0) {
            uVar13 = (uint)(bVar1 >> 1);
          }
          else {
            uVar13 = piVar3[3];
          }
          bVar2 = *pbVar18;
          if ((bVar2 & 1) == 0) {
            uVar20 = (uint)(bVar2 >> 1);
          }
          else {
            uVar20 = *(uint *)(pbVar18 + 4);
          }
          if (uVar13 == uVar20) {
            if ((bVar1 & 1) == 0) {
              pbVar5 = (byte *)((int)piVar3 + 9);
            }
            else {
              pbVar5 = (byte *)piVar3[4];
            }
            pbVar9 = pbVar18 + 1;
            if ((bVar2 & 1) != 0) {
              pbVar9 = *(byte **)(pbVar18 + 8);
            }
            if ((bVar1 & 1) == 0) {
              pbVar9 = pbVar9 + -1;
              pbVar12 = pbVar5 + uVar13;
              while( true ) {
                if (pbVar5 == pbVar12) goto LAB_0c351e22;
                pbVar9 = pbVar9 + 1;
                if (*pbVar5 != *pbVar9) break;
                pbVar5 = pbVar5 + 1;
              }
            }
            else {
              iVar10 = func_0x0c06ee02();
              if (iVar10 == 0) goto LAB_0c351e22;
            }
          }
        }
      }
    }
    piVar3 = (int *)func_0x0c4916d8(0x1c);
    if (piVar3 + 2 != (int *)0x0) {
      func_0x0c47257c(piVar3 + 2,pbVar18);
    }
    *piVar3 = 0;
    fVar22 = *(float *)(param_1 + 0x5c);
    fVar21 = (float)(*(int *)(param_1 + 0x58) + 1);
    fVar23 = (float)uVar19 * fVar22;
    piVar3[1] = uVar6;
    if ((fVar21 != fVar23 && fVar21 < fVar23 == (NAN(fVar21) || NAN(fVar23))) || (uVar19 == 0)) {
      if (uVar19 < 3) {
        uVar15 = 0;
      }
      else if ((uVar19 - 1 & uVar19) == 0) {
        uVar15 = 1;
      }
      else {
        uVar15 = 0;
      }
      uVar15 = (uVar15 ^ 1) + uVar19 * 2;
      fVar21 = (float)func_0x0c488238(fVar21 / fVar22);
      uVar19 = (uint)(0.0 < fVar21) * (int)fVar21;
      if (uVar19 < uVar15) {
        uVar19 = uVar15;
      }
      FUN_0c34ff16(iVar14,uVar19);
      uVar19 = *(uint *)(param_1 + 0x50);
      if ((uVar19 & uVar19 - 1) == 0) {
        uStack_26c = uVar6 & uVar19 - 1;
      }
      else {
        uStack_26c = uVar6;
        if (uVar19 <= uVar6) {
          uStack_26c = uVar6 - uVar19 * (uVar6 / uVar19);
        }
      }
    }
    iVar10 = *(int *)(param_1 + 0x4c);
    piVar17 = *(int **)(iVar10 + uStack_26c * 4);
    if (piVar17 == (int *)0x0) {
      *piVar3 = *(int *)(param_1 + 0x54);
      *(undefined4 *)(param_1 + 0x54) = piVar3;
      *(undefined4 **)(iVar10 + uStack_26c * 4) = (undefined4 *)(param_1 + 0x54);
      if (*piVar3 != 0) {
        uVar6 = *(uint *)(*piVar3 + 4);
        if ((uVar19 & uVar19 - 1) == 0) {
          uVar6 = uVar6 & uVar19 - 1;
        }
        else if (uVar19 <= uVar6) {
          uVar6 = uVar6 - uVar19 * (uVar6 / uVar19);
        }
        *(int **)(*(int *)(param_1 + 0x4c) + uVar6 * 4) = piVar3;
      }
    }
    else {
      *piVar3 = *piVar17;
      *piVar17 = (int)piVar3;
    }
    *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
LAB_0c351e22:
  }
  do {
    pbVar5 = pbVar18;
    pbVar18 = pbVar5 + -0x14;
    func_0x0c0761d8(pbVar18);
  } while (pbVar18 != abStack_1e0);
  func_0x0c0761d8(auStack_264);
  func_0x0c0761d8(auStack_258);
  func_0x0c0761d8(auStack_24c);
  func_0x0c0761d8(auStack_240);
  func_0x0c0761d8(auStack_234);
  func_0x0c0761d8(auStack_228);
  func_0x0c0761d8(auStack_21c);
  func_0x0c0761d8(auStack_210);
  func_0x0c0761d8(auStack_204);
  func_0x0c0761d8(&iStack_1f8);
  func_0x0c0761d8(&uStack_1ec);
  *(undefined4 *)pbVar18 = uRam2c708724;
  *(undefined4 *)(pbVar5 + -0x10) = uRam2c708728;
  *(undefined4 *)(pbVar5 + -0xc) = uRam2c70872c;
  *(undefined4 *)(pbVar5 + -8) = uRam2c708730;
  *(undefined4 *)(pbVar5 + -4) = uRam2c708734;
  *(undefined4 *)pbVar5 = uRam2c708738;
  *(undefined4 *)(pbVar5 + 4) = uRam2c70873c;
  *(undefined4 *)(pbVar5 + 8) = uRam2c708740;
  *(undefined4 *)(pbVar5 + 0xc) = uRam2c708744;
  *(undefined4 *)(pbVar5 + 0x10) = uRam2c708748;
  *(undefined4 *)(pbVar5 + 0x14) = uRam2c70874c;
  *(undefined4 *)(pbVar5 + 0x18) = uRam2c708750;
  iVar14 = param_1 + 0x60;
  if (*(int *)(param_1 + 100) != 0) {
    piVar3 = (int *)columnReverse(iVar14);
    while (piVar3 != (int *)0x0) {
      if (pbVar18 == abStack_1b0) {
        do {
          piVar17 = (int *)*piVar3;
          func_0x0c4908d4(piVar3,0x14);
          piVar3 = piVar17;
        } while (piVar17 != (int *)0x0);
        return;
      }
      iVar10 = *(int *)(pbVar18 + 4);
      piVar3[2] = *(int *)pbVar18;
      piVar3[3] = iVar10;
      *(byte *)(piVar3 + 4) = pbVar18[8];
      piVar17 = (int *)*piVar3;
      uVar6 = func_0x0c452ae0();
      piVar3[1] = uVar6;
      uVar19 = *(uint *)(param_1 + 100);
      if (uVar19 != 0) {
        uVar15 = uVar19 - 1;
        if ((uVar19 & uVar15) == 0) {
          uVar6 = uVar6 & uVar15;
        }
        else if (uVar19 <= uVar6) {
          uVar6 = uVar6 - uVar19 * (uVar6 / uVar19);
        }
        piVar16 = *(int **)(*(int *)(param_1 + 0x60) + uVar6 * 4);
        if (piVar16 != (int *)0x0) {
          for (piVar16 = (int *)*piVar16; piVar16 != (int *)0x0; piVar16 = (int *)*piVar16) {
            uVar13 = piVar16[1];
            if ((uVar19 & uVar15) == 0) {
              uVar13 = uVar13 & uVar15;
            }
            else if (uVar19 <= uVar13) {
              uVar13 = uVar13 - uVar19 * (uVar13 / uVar19);
            }
            if (uVar6 != uVar13) break;
            uStack_1ec = piVar16[2];
            iStack_1e8 = piVar16[3];
            iStack_1f8 = piVar3[2];
            iStack_1f4 = piVar3[3];
            if ((piVar3[3] == piVar16[3]) &&
               (iVar10 = func_0x0c076f2c(&uStack_1ec,iStack_1f8,piVar3[3]), iVar10 == 0))
            goto LAB_0c352094;
          }
        }
      }
      fVar21 = (float)(*(int *)(param_1 + 0x6c) + 1);
      fVar22 = (float)uVar19 * *(float *)(param_1 + 0x70);
      if ((fVar21 != fVar22 && fVar21 < fVar22 == (NAN(fVar21) || NAN(fVar22))) || (uVar19 == 0)) {
        if (uVar19 < 3) {
          uVar6 = 0;
        }
        else if ((uVar19 - 1 & uVar19) == 0) {
          uVar6 = 1;
        }
        else {
          uVar6 = 0;
        }
        uVar19 = (uVar6 ^ 1) + uVar19 * 2;
        fVar21 = (float)func_0x0c488238(fVar21 / *(float *)(param_1 + 0x70));
        uVar6 = (uint)(0.0 < fVar21) * (int)fVar21;
        if (uVar6 < uVar19) {
          uVar6 = uVar19;
        }
        FUN_0c35075c(iVar14,uVar6);
      }
      uVar19 = *(uint *)(param_1 + 100);
      uVar6 = piVar3[1];
      uVar15 = uVar19 - 1;
      if ((uVar19 & uVar15) == 0) {
        uVar6 = uVar6 & uVar15;
      }
      else if (uVar19 <= uVar6) {
        uVar6 = uVar6 - uVar19 * (uVar6 / uVar19);
      }
      piVar16 = *(int **)(*(int *)(param_1 + 0x60) + uVar6 * 4);
      if (piVar16 == (int *)0x0) {
        *piVar3 = *(int *)(param_1 + 0x68);
        *(int **)(param_1 + 0x68) = piVar3;
        *(int *)(*(int *)(param_1 + 0x60) + uVar6 * 4) = param_1 + 0x68;
        if (*piVar3 != 0) {
          uVar6 = *(uint *)(*piVar3 + 4);
          if ((uVar19 & uVar15) == 0) {
            uVar6 = uVar6 & uVar15;
          }
          else if (uVar19 <= uVar6) {
            uVar6 = uVar6 - uVar19 * (uVar6 / uVar19);
          }
          *(int **)(*(int *)(param_1 + 0x60) + uVar6 * 4) = piVar3;
        }
      }
      else {
        *piVar3 = *piVar16;
        *piVar16 = (int)piVar3;
      }
      *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + 1;
LAB_0c352094:
      pbVar18 = pbVar18 + 0xc;
      piVar3 = piVar17;
    }
  }
LAB_0c3521b0:
  do {
    pbVar5 = pbVar18;
    if (abStack_1b0 == pbVar5) {
      return;
    }
    iVar10 = *(int *)(pbVar5 + 4);
    uVar6 = func_0x0c452ae0(*(undefined4 *)pbVar5,iVar10);
    uVar19 = *(uint *)(param_1 + 100);
    pbVar18 = pbVar5 + 0xc;
    if (uVar19 != 0) {
      uVar15 = uVar19 - 1;
      if ((uVar19 & uVar15) == 0) {
        uStack_270 = uVar6 & uVar15;
      }
      else {
        uStack_270 = uVar6;
        if (uVar19 <= uVar6) {
          uStack_270 = uVar6 - uVar19 * (uVar6 / uVar19);
        }
      }
      piVar3 = *(int **)(*(int *)(param_1 + 0x60) + uStack_270 * 4);
      if (piVar3 != (int *)0x0) {
        for (piVar3 = (int *)*piVar3; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
          uVar13 = piVar3[1];
          if (uVar6 != uVar13) {
            if ((uVar19 & uVar15) == 0) {
              uVar13 = uVar13 & uVar15;
            }
            else if (uVar19 <= uVar13) {
              uVar13 = uVar13 - uVar19 * (uVar13 / uVar19);
            }
            if (uStack_270 != uVar13) break;
          }
          uStack_1ec = piVar3[2];
          iStack_1e8 = piVar3[3];
          iStack_1f8 = *(int *)pbVar5;
          iStack_1f4 = *(int *)(pbVar5 + 4);
          if ((iVar10 == iStack_1e8) &&
             (iVar7 = func_0x0c076f2c(&uStack_1ec,iStack_1f8), iVar7 == 0)) goto LAB_0c3521b0;
        }
      }
    }
    piVar3 = (int *)func_0x0c4916d8(0x14);
    if (piVar3 + 2 != (int *)0x0) {
      iVar7 = *(int *)(pbVar5 + 8);
      iVar10 = *(int *)(pbVar5 + 4);
      piVar3[2] = *(int *)pbVar5;
      piVar3[3] = iVar10;
      piVar3[4] = iVar7;
    }
    *piVar3 = 0;
    fVar22 = *(float *)(param_1 + 0x70);
    fVar21 = (float)(*(int *)(param_1 + 0x6c) + 1);
    fVar23 = (float)uVar19 * fVar22;
    piVar3[1] = uVar6;
    if ((fVar21 != fVar23 && fVar21 < fVar23 == (NAN(fVar21) || NAN(fVar23))) || (uVar19 == 0)) {
      if (uVar19 < 3) {
        uVar15 = 0;
      }
      else if ((uVar19 - 1 & uVar19) == 0) {
        uVar15 = 1;
      }
      else {
        uVar15 = 0;
      }
      uVar15 = (uVar15 ^ 1) + uVar19 * 2;
      fVar21 = (float)func_0x0c488238(fVar21 / fVar22);
      uVar19 = (uint)(0.0 < fVar21) * (int)fVar21;
      if (uVar19 < uVar15) {
        uVar19 = uVar15;
      }
      FUN_0c35075c(iVar14,uVar19);
      uVar19 = *(uint *)(param_1 + 100);
      if ((uVar19 & uVar19 - 1) == 0) {
        uStack_270 = uVar6 & uVar19 - 1;
      }
      else {
        uStack_270 = uVar6;
        if (uVar19 <= uVar6) {
          uStack_270 = uVar6 - uVar19 * (uVar6 / uVar19);
        }
      }
    }
    iVar10 = *(int *)(param_1 + 0x60);
    piVar17 = *(int **)(iVar10 + uStack_270 * 4);
    if (piVar17 == (int *)0x0) {
      *piVar3 = *(int *)(param_1 + 0x68);
      *(undefined4 *)(param_1 + 0x68) = piVar3;
      *(undefined4 **)(iVar10 + uStack_270 * 4) = (undefined4 *)(param_1 + 0x68);
      if (*piVar3 != 0) {
        uVar6 = *(uint *)(*piVar3 + 4);
        if ((uVar19 & uVar19 - 1) == 0) {
          uVar6 = uVar6 & uVar19 - 1;
        }
        else if (uVar19 <= uVar6) {
          uVar6 = uVar6 - uVar19 * (uVar6 / uVar19);
        }
        *(int **)(*(int *)(param_1 + 0x60) + uVar6 * 4) = piVar3;
      }
    }
    else {
      *piVar3 = *piVar17;
      *piVar17 = (int)piVar3;
    }
    *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + 1;
  } while( true );
LAB_0c35155e:
  do {
    piVar17 = (int *)*piVar3;
    func_0x0c4908d4(piVar3,0x14);
    piVar3 = piVar17;
  } while (piVar17 != (int *)0x0);
  goto LAB_0c35156c;
}



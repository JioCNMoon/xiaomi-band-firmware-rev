//  @ 0xc386d6e  (thumb)

void FUN_0c386d6e(void)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  int *piVar4;
  undefined *puVar5;
  undefined *puVar6;
  char *pcVar7;
  byte *pbVar8;
  undefined *puVar9;
  char *pcVar10;
  byte *pbVar11;
  int *piVar12;
  int *piVar13;
  char *pcVar14;
  uint uVar15;
  byte *pbVar16;
  undefined *in_r3;
  uint uVar17;
  undefined *puVar18;
  undefined *puVar19;
  uint uVar20;
  undefined **ppuVar21;
  undefined **ppuVar22;
  undefined *unaff_r6;
  uint uVar23;
  int iVar24;
  uint uVar25;
  undefined *unaff_r11;
  uint uVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  int iStack_7c;
  uint uStack_78;
  uint uStack_74;
  uint uStack_70;
  uint uStack_6c;
  undefined *apuStack_68 [3];
  undefined *puStack_5c;
  undefined *puStack_58;
  undefined *puStack_54;
  undefined *puStack_50;
  undefined4 uStack_4c;
  undefined *puStack_48;
  undefined4 uStack_44;
  undefined *puStack_40;
  undefined1 uStack_3c;
  undefined1 auStack_38 [12];
  undefined1 uStack_2c;
  undefined *puStack_28;
  
  apuStack_68[0] = in_r3;
  apuStack_68[1] = &UNK_0c405d2d;
  apuStack_68[2] = &UNK_0c402add;
  puStack_58 = (undefined *)0x23;
  puStack_5c._0_1_ = 2;
  puStack_54 = &UNK_0c406933;
  uStack_4c = CONCAT31(uStack_4c._1_3_,2);
  puStack_50 = &UNK_0c406399;
  if (puRam200d5c3c == (undefined *)0x0) {
    ppuVar21 = apuStack_68;
  }
  else {
    piVar4 = (int *)func_0x0c34d40c(0x200d5c38);
    iStack_7c = 3;
    ppuVar21 = apuStack_68;
    while (piVar4 != (int *)0x0) {
      iStack_7c = iStack_7c + -1;
      if (iStack_7c == 0) {
        ppuVar21 = &puStack_48;
        break;
      }
      puVar5 = *ppuVar21;
      piVar4[2] = (int)puVar5;
      puVar6 = ppuVar21[2];
      piVar4[3] = (int)ppuVar21[1];
      piVar4[4] = (int)puVar6;
      uVar1 = *(undefined1 *)(ppuVar21 + 3);
      piVar4[1] = (int)puVar5;
      *(undefined1 *)(piVar4 + 5) = uVar1;
      piVar12 = (int *)*piVar4;
      if (puRam200d5c3c != (undefined *)0x0) {
        puVar6 = puRam200d5c3c + -1;
        if (((uint)puRam200d5c3c & (uint)puVar6) == 0) {
          puVar5 = (undefined *)((uint)puVar5 & (uint)puVar6);
        }
        else if (puRam200d5c3c <= puVar5) {
          puVar5 = puVar5 + -((int)puRam200d5c3c * ((uint)puVar5 / (uint)puRam200d5c3c));
        }
        piVar13 = *(int **)(iRam200d5c38 + (int)puVar5 * 4);
        if (piVar13 != (int *)0x0) {
          for (piVar13 = (int *)*piVar13; piVar13 != (int *)0x0; piVar13 = (int *)*piVar13) {
            puVar9 = (undefined *)piVar13[1];
            if (((uint)puRam200d5c3c & (uint)puVar6) == 0) {
              puVar9 = (undefined *)((uint)puVar9 & (uint)puVar6);
            }
            else if (puRam200d5c3c <= puVar9) {
              puVar9 = puVar9 + -((int)puRam200d5c3c * ((uint)puVar9 / (uint)puRam200d5c3c));
            }
            if (puVar5 != puVar9) break;
            if (piVar13[2] == piVar4[2]) goto LAB_0c386f3a;
          }
        }
      }
      fVar27 = (float)(iRam200d5c44 + 1);
      fVar28 = (float)puRam200d5c3c * fRam200d5c48;
      if ((fVar27 != fVar28 && fVar27 < fVar28 == (NAN(fVar27) || NAN(fVar28))) ||
         (puRam200d5c3c == (undefined *)0x0)) {
        if (puRam200d5c3c < (undefined *)0x3) {
          uVar17 = 0;
        }
        else if (((uint)(puRam200d5c3c + -1) & (uint)puRam200d5c3c) == 0) {
          uVar17 = 1;
        }
        else {
          uVar17 = 0;
        }
        uVar23 = (uVar17 ^ 1) + (int)puRam200d5c3c * 2;
        fVar27 = (float)func_0x0c488238(fVar27 / fRam200d5c48);
        uVar17 = (uint)(0.0 < fVar27) * (int)fVar27;
        if (uVar17 < uVar23) {
          uVar17 = uVar23;
        }
        FUN_0c37ee90(0x200d5c38,uVar17);
      }
      puVar5 = puRam200d5c3c;
      puVar6 = (undefined *)piVar4[1];
      puVar9 = puRam200d5c3c + -1;
      uVar17 = (uint)puRam200d5c3c & (uint)puVar9;
      if (uVar17 == 0) {
        puVar6 = (undefined *)((uint)puVar6 & (uint)puVar9);
      }
      else if (puRam200d5c3c <= puVar6) {
        puVar6 = puVar6 + -((int)puRam200d5c3c * ((uint)puVar6 / (uint)puRam200d5c3c));
      }
      piVar13 = *(int **)(iRam200d5c38 + (int)puVar6 * 4);
      if (piVar13 == (int *)0x0) {
        *piVar4 = (int)piRam200d5c40;
        piRam200d5c40 = piVar4;
        *(undefined4 *)(iRam200d5c38 + (int)puVar6 * 4) = 0x200d5c40;
        if (*piVar4 != 0) {
          puVar6 = *(undefined **)(*piVar4 + 4);
          if (uVar17 == 0) {
            puVar6 = (undefined *)((uint)puVar6 & (uint)puVar9);
          }
          else if (puVar5 <= puVar6) {
            puVar6 = puVar6 + -((int)puVar5 * ((uint)puVar6 / (uint)puVar5));
          }
          *(int **)(iRam200d5c38 + (int)puVar6 * 4) = piVar4;
        }
      }
      else {
        *piVar4 = *piVar13;
        *piVar13 = (int)piVar4;
      }
      iRam200d5c44 = iRam200d5c44 + 1;
LAB_0c386f3a:
      ppuVar21 = ppuVar21 + 4;
      piVar4 = piVar12;
    }
    func_0x0c422c70(piVar4);
  }
LAB_0c386dc6:
  ppuVar22 = ppuVar21;
  puVar5 = puRam200d5c3c;
  if (&puStack_48 != ppuVar22) {
    puVar6 = *ppuVar22;
    ppuVar21 = ppuVar22 + 4;
    if (puRam200d5c3c != (undefined *)0x0) {
      puVar9 = puRam200d5c3c + -1;
      if (((uint)puRam200d5c3c & (uint)puVar9) == 0) {
        unaff_r6 = (undefined *)((uint)puVar6 & (uint)puVar9);
      }
      else {
        unaff_r6 = puVar6;
        if (puRam200d5c3c <= puVar6) {
          unaff_r6 = puVar6 + -((int)puRam200d5c3c * ((uint)puVar6 / (uint)puRam200d5c3c));
        }
      }
      piVar4 = *(int **)(iRam200d5c38 + (int)unaff_r6 * 4);
      if (piVar4 != (int *)0x0) {
        for (piVar4 = (int *)*piVar4; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
          puVar18 = (undefined *)piVar4[1];
          if (puVar6 != puVar18) {
            if (((uint)puRam200d5c3c & (uint)puVar9) == 0) {
              puVar18 = (undefined *)((uint)puVar18 & (uint)puVar9);
            }
            else if (puRam200d5c3c <= puVar18) {
              puVar18 = puVar18 + -((int)puRam200d5c3c * ((uint)puVar18 / (uint)puRam200d5c3c));
            }
            if (unaff_r6 != puVar18) break;
          }
          if (puVar6 == (undefined *)piVar4[2]) goto LAB_0c386dc6;
        }
      }
    }
    piVar4 = (int *)func_0x0c4916d8(0x18);
    if ((uint *)(piVar4 + 2) != (uint *)0x0) {
      puVar9 = ppuVar22[1];
      puVar18 = ppuVar22[2];
      puVar19 = ppuVar22[3];
      piVar4[2] = (int)*ppuVar22;
      piVar4[3] = (int)puVar9;
      piVar4[4] = (int)puVar18;
      piVar4[5] = (int)puVar19;
    }
    *piVar4 = 0;
    fVar27 = fRam200d5c48;
    fVar28 = (float)(iRam200d5c44 + 1);
    fVar29 = (float)puVar5 * fRam200d5c48;
    piVar4[1] = (int)puVar6;
    if ((fVar28 != fVar29 && fVar28 < fVar29 == (NAN(fVar28) || NAN(fVar29))) ||
       (puVar5 == (undefined *)0x0)) {
      if (puVar5 < (undefined *)0x3) {
        uVar17 = 0;
      }
      else if (((uint)(puVar5 + -1) & (uint)puVar5) == 0) {
        uVar17 = 1;
      }
      else {
        uVar17 = 0;
      }
      uVar23 = (uVar17 ^ 1) + (int)puVar5 * 2;
      fVar27 = (float)func_0x0c488238(fVar28 / fVar27);
      uVar17 = (uint)(0.0 < fVar27) * (int)fVar27;
      if (uVar17 < uVar23) {
        uVar17 = uVar23;
      }
      FUN_0c37ee90(0x200d5c38,uVar17);
      puVar5 = puRam200d5c3c;
      if (((uint)puRam200d5c3c & (uint)(puRam200d5c3c + -1)) == 0) {
        unaff_r6 = (undefined *)((uint)puVar6 & (uint)(puRam200d5c3c + -1));
      }
      else {
        unaff_r6 = puVar6;
        if (puRam200d5c3c <= puVar6) {
          unaff_r6 = puVar6 + -((int)puRam200d5c3c * ((uint)puVar6 / (uint)puRam200d5c3c));
        }
      }
    }
    iVar24 = iRam200d5c38;
    piVar12 = *(int **)(iRam200d5c38 + (int)unaff_r6 * 4);
    if (piVar12 == (int *)0x0) {
      piVar12 = piVar4;
      *piVar4 = (int)piRam200d5c40;
      piRam200d5c40 = piVar12;
      *(undefined4 *)(iVar24 + (int)unaff_r6 * 4) = 0x200d5c40;
      if (*piVar4 != 0) {
        puVar6 = *(undefined **)(*piVar4 + 4);
        if (((uint)puVar5 & (uint)(puVar5 + -1)) == 0) {
          puVar6 = (undefined *)((uint)puVar6 & (uint)(puVar5 + -1));
        }
        else if (puVar5 <= puVar6) {
          puVar6 = puVar6 + -((int)puVar5 * ((uint)puVar6 / (uint)puVar5));
        }
        *(int **)(iRam200d5c38 + (int)puVar6 * 4) = piVar4;
      }
    }
    else {
      *piVar4 = *piVar12;
      *piVar12 = (int)piVar4;
    }
    iRam200d5c44 = iRam200d5c44 + 1;
    goto LAB_0c386dc6;
  }
  apuStack_68[1] = &UNK_0c402f15;
  apuStack_68[2] = &UNK_0c402af5;
  puStack_5c = (undefined *)CONCAT31(puStack_5c._1_3_,2);
  apuStack_68[0] = (undefined *)0x2752;
  if (puRam200d5d7c == (undefined *)0x0) {
    ppuVar21 = apuStack_68;
  }
  else {
    piVar4 = (int *)func_0x0c34d40c(0x200d5d78);
    if (piVar4 == (int *)0x0) {
      ppuVar21 = apuStack_68;
      iVar24 = 0;
    }
    else {
      piVar4[2] = 0x2752;
      piVar4[3] = (int)apuStack_68[1];
      piVar4[4] = (int)apuStack_68[2];
      piVar4[1] = 0x2752;
      *(undefined1 *)(piVar4 + 5) = puStack_5c._0_1_;
      puVar5 = (undefined *)0x2752;
      iVar24 = *piVar4;
      if (puRam200d5d7c != (undefined *)0x0) {
        puVar6 = puRam200d5d7c + -1;
        if (((uint)puRam200d5d7c & (uint)puVar6) == 0) {
          puVar5 = (undefined *)((uint)puVar6 & 0x2752);
        }
        else if (puRam200d5d7c < (undefined *)0x2753) {
          puVar5 = (undefined *)(0x2752 - (int)puRam200d5d7c * (0x2752U / (uint)puRam200d5d7c));
        }
        piVar12 = *(int **)(iRam200d5d78 + (int)puVar5 * 4);
        if (piVar12 != (int *)0x0) {
          for (piVar12 = (int *)*piVar12; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
            puVar9 = (undefined *)piVar12[1];
            if (((uint)puRam200d5d7c & (uint)puVar6) == 0) {
              puVar9 = (undefined *)((uint)puVar9 & (uint)puVar6);
            }
            else if (puRam200d5d7c <= puVar9) {
              puVar9 = puVar9 + -((int)puRam200d5d7c * ((uint)puVar9 / (uint)puRam200d5d7c));
            }
            if (puVar5 != puVar9) break;
            if (piVar12[2] == piVar4[2]) goto LAB_0c3871b6;
          }
        }
      }
      fVar27 = (float)(iRam200d5d84 + 1);
      fVar28 = (float)puRam200d5d7c * fRam200d5d88;
      if ((fVar27 != fVar28 && fVar27 < fVar28 == (NAN(fVar27) || NAN(fVar28))) ||
         (puRam200d5d7c == (undefined *)0x0)) {
        if (puRam200d5d7c < (undefined *)0x3) {
          uVar17 = 0;
        }
        else {
          uVar17 = (uint)(((uint)(puRam200d5d7c + -1) & (uint)puRam200d5d7c) == 0);
        }
        uVar23 = (uVar17 ^ 1) + (int)puRam200d5d7c * 2;
        fVar27 = (float)func_0x0c488238(fVar27 / fRam200d5d88);
        uVar17 = (uint)(0.0 < fVar27) * (int)fVar27;
        if (uVar17 < uVar23) {
          uVar17 = uVar23;
        }
        FUN_0c37ee90(0x200d5d78,uVar17);
      }
      puVar5 = puRam200d5d7c;
      puVar9 = (undefined *)piVar4[1];
      puVar6 = puRam200d5d7c + -1;
      uVar17 = (uint)puRam200d5d7c & (uint)puVar6;
      if (uVar17 == 0) {
        puVar9 = (undefined *)((uint)puVar9 & (uint)puVar6);
      }
      else if (puRam200d5d7c <= puVar9) {
        puVar9 = puVar9 + -((int)puRam200d5d7c * ((uint)puVar9 / (uint)puRam200d5d7c));
      }
      piVar12 = *(int **)(iRam200d5d78 + (int)puVar9 * 4);
      if (piVar12 == (int *)0x0) {
        *piVar4 = (int)piRam200d5d80;
        piRam200d5d80 = piVar4;
        *(undefined4 *)(iRam200d5d78 + (int)puVar9 * 4) = 0x200d5d80;
        if (*piVar4 != 0) {
          puVar9 = *(undefined **)(*piVar4 + 4);
          if (uVar17 == 0) {
            puVar9 = (undefined *)((uint)puVar9 & (uint)puVar6);
          }
          else if (puVar5 <= puVar9) {
            puVar9 = puVar9 + -((int)puVar5 * ((uint)puVar9 / (uint)puVar5));
          }
          *(int **)(iRam200d5d78 + (int)puVar9 * 4) = piVar4;
        }
      }
      else {
        *piVar4 = *piVar12;
        *piVar12 = (int)piVar4;
      }
      iRam200d5d84 = iRam200d5d84 + 1;
LAB_0c3871b6:
      ppuVar21 = &puStack_58;
    }
    func_0x0c422c70(iVar24);
  }
LAB_0c38729a:
  ppuVar22 = ppuVar21;
  puVar5 = puRam200d5d7c;
  if (&puStack_58 != ppuVar22) {
    puVar6 = *ppuVar22;
    ppuVar21 = ppuVar22 + 4;
    if (puRam200d5d7c != (undefined *)0x0) {
      puVar9 = puRam200d5d7c + -1;
      if (((uint)puRam200d5d7c & (uint)puVar9) == 0) {
        unaff_r11 = (undefined *)((uint)puVar6 & (uint)puVar9);
      }
      else {
        unaff_r11 = puVar6;
        if (puRam200d5d7c <= puVar6) {
          unaff_r11 = puVar6 + -((int)puRam200d5d7c * ((uint)puVar6 / (uint)puRam200d5d7c));
        }
      }
      piVar4 = *(int **)(iRam200d5d78 + (int)unaff_r11 * 4);
      if (piVar4 != (int *)0x0) {
        for (piVar4 = (int *)*piVar4; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
          puVar18 = (undefined *)piVar4[1];
          if (puVar6 != puVar18) {
            if (((uint)puRam200d5d7c & (uint)puVar9) == 0) {
              puVar18 = (undefined *)((uint)puVar18 & (uint)puVar9);
            }
            else if (puRam200d5d7c <= puVar18) {
              puVar18 = puVar18 + -((int)puRam200d5d7c * ((uint)puVar18 / (uint)puRam200d5d7c));
            }
            if (unaff_r11 != puVar18) break;
          }
          if (puVar6 == (undefined *)piVar4[2]) goto LAB_0c38729a;
        }
      }
    }
    piVar4 = (int *)func_0x0c4916d8(0x18);
    if ((uint *)(piVar4 + 2) != (uint *)0x0) {
      puVar9 = ppuVar22[1];
      puVar18 = ppuVar22[2];
      puVar19 = ppuVar22[3];
      piVar4[2] = (int)*ppuVar22;
      piVar4[3] = (int)puVar9;
      piVar4[4] = (int)puVar18;
      piVar4[5] = (int)puVar19;
    }
    *piVar4 = 0;
    fVar27 = fRam200d5d88;
    fVar28 = (float)(iRam200d5d84 + 1);
    fVar29 = (float)puVar5 * fRam200d5d88;
    piVar4[1] = (int)puVar6;
    if ((fVar28 != fVar29 && fVar28 < fVar29 == (NAN(fVar28) || NAN(fVar29))) ||
       (puVar5 == (undefined *)0x0)) {
      if (puVar5 < (undefined *)0x3) {
        uVar17 = 0;
      }
      else if (((uint)(puVar5 + -1) & (uint)puVar5) == 0) {
        uVar17 = 1;
      }
      else {
        uVar17 = 0;
      }
      uVar23 = (uVar17 ^ 1) + (int)puVar5 * 2;
      fVar27 = (float)func_0x0c488238(fVar28 / fVar27);
      uVar17 = (uint)(0.0 < fVar27) * (int)fVar27;
      if (uVar17 < uVar23) {
        uVar17 = uVar23;
      }
      FUN_0c37ee90(0x200d5d78,uVar17);
      puVar5 = puRam200d5d7c;
      if (((uint)puRam200d5d7c & (uint)(puRam200d5d7c + -1)) == 0) {
        unaff_r11 = (undefined *)((uint)puVar6 & (uint)(puRam200d5d7c + -1));
      }
      else {
        unaff_r11 = puVar6;
        if (puRam200d5d7c <= puVar6) {
          unaff_r11 = puVar6 + -((int)puRam200d5d7c * ((uint)puVar6 / (uint)puRam200d5d7c));
        }
      }
    }
    iVar24 = iRam200d5d78;
    piVar12 = *(int **)(iRam200d5d78 + (int)unaff_r11 * 4);
    if (piVar12 == (int *)0x0) {
      piVar12 = piVar4;
      *piVar4 = (int)piRam200d5d80;
      piRam200d5d80 = piVar12;
      *(undefined4 *)(iVar24 + (int)unaff_r11 * 4) = 0x200d5d80;
      if (*piVar4 != 0) {
        puVar6 = *(undefined **)(*piVar4 + 4);
        if (((uint)puVar5 & (uint)(puVar5 + -1)) == 0) {
          puVar6 = (undefined *)((uint)puVar6 & (uint)(puVar5 + -1));
        }
        else if (puVar5 <= puVar6) {
          puVar6 = puVar6 + -((int)puVar5 * ((uint)puVar6 / (uint)puVar5));
        }
        *(int **)(iRam200d5d78 + (int)puVar6 * 4) = piVar4;
      }
    }
    else {
      *piVar4 = *piVar12;
      *piVar12 = (int)piVar4;
    }
    iRam200d5d84 = iRam200d5d84 + 1;
    goto LAB_0c38729a;
  }
  apuStack_68[0] = puRam2c743474;
  apuStack_68[1] = (undefined *)uRam2c743478;
  apuStack_68[2] = (undefined *)uRam2c74347c;
  puStack_5c = (undefined *)uRam2c743480;
  puStack_58 = puRam2c743484;
  puStack_54 = puRam2c743488;
  puStack_50 = (undefined *)uRam2c74348c;
  uStack_4c = uRam2c743490;
  puStack_48 = puRam2c743494;
  uStack_44 = uRam2c743498;
  if (uRam200d5c14 == 0) {
    ppuVar21 = apuStack_68;
  }
  else {
    piVar4 = (int *)func_0x0c34d40c(0x200d5c10);
    iVar24 = 6;
    ppuVar21 = apuStack_68;
    while (piVar4 != (int *)0x0) {
      iVar24 = iVar24 + -1;
      if (iVar24 == 0) {
        ppuVar21 = &puStack_40;
        break;
      }
      *(byte *)(piVar4 + 2) = *(byte *)ppuVar21;
      piVar4[3] = (int)ppuVar21[1];
      uVar17 = (uint)*(byte *)(piVar4 + 2);
      piVar12 = (int *)*piVar4;
      piVar4[1] = uVar17;
      if (uRam200d5c14 != 0) {
        uVar23 = uRam200d5c14 - 1;
        if ((uRam200d5c14 & uVar23) == 0) {
          uVar17 = uVar17 & uVar23;
        }
        else if (uRam200d5c14 <= uVar17) {
          uVar17 = uVar17 - uRam200d5c14 * (uVar17 / uRam200d5c14);
        }
        piVar13 = *(int **)(iRam200d5c10 + uVar17 * 4);
        if (piVar13 != (int *)0x0) {
          for (piVar13 = (int *)*piVar13; piVar13 != (int *)0x0; piVar13 = (int *)*piVar13) {
            uVar20 = piVar13[1];
            if ((uRam200d5c14 & uVar23) == 0) {
              uVar20 = uVar20 & uVar23;
            }
            else if (uRam200d5c14 <= uVar20) {
              uVar20 = uVar20 - uRam200d5c14 * (uVar20 / uRam200d5c14);
            }
            if (uVar17 != uVar20) break;
            if (*(char *)(piVar13 + 2) == (char)piVar4[2]) goto LAB_0c38747a;
          }
        }
      }
      fVar27 = (float)(iRam200d5c1c + 1);
      fVar28 = (float)uRam200d5c14 * fRam200d5c20;
      if ((fVar27 != fVar28 && fVar27 < fVar28 == (NAN(fVar27) || NAN(fVar28))) ||
         (uRam200d5c14 == 0)) {
        if (uRam200d5c14 < 3) {
          uVar17 = 0;
        }
        else if ((uRam200d5c14 - 1 & uRam200d5c14) == 0) {
          uVar17 = 1;
        }
        else {
          uVar17 = 0;
        }
        uVar23 = (uVar17 ^ 1) + uRam200d5c14 * 2;
        fVar27 = (float)func_0x0c488238(fVar27 / fRam200d5c20);
        uVar17 = (uint)(0.0 < fVar27) * (int)fVar27;
        if (uVar17 < uVar23) {
          uVar17 = uVar23;
        }
        FUN_0c38675c(0x200d5c10,uVar17);
      }
      uVar17 = uRam200d5c14;
      uVar23 = piVar4[1];
      uVar25 = uRam200d5c14 - 1;
      uVar20 = uRam200d5c14 & uVar25;
      if (uVar20 == 0) {
        uVar23 = uVar23 & uVar25;
      }
      else if (uRam200d5c14 <= uVar23) {
        uVar23 = uVar23 - uRam200d5c14 * (uVar23 / uRam200d5c14);
      }
      piVar13 = *(int **)(iRam200d5c10 + uVar23 * 4);
      if (piVar13 == (int *)0x0) {
        *piVar4 = (int)piRam200d5c18;
        piRam200d5c18 = piVar4;
        *(undefined4 *)(iRam200d5c10 + uVar23 * 4) = 0x200d5c18;
        if (*piVar4 != 0) {
          uVar23 = *(uint *)(*piVar4 + 4);
          if (uVar20 == 0) {
            uVar23 = uVar23 & uVar25;
          }
          else if (uVar17 <= uVar23) {
            uVar23 = uVar23 - uVar17 * (uVar23 / uVar17);
          }
          *(int **)(iRam200d5c10 + uVar23 * 4) = piVar4;
        }
      }
      else {
        *piVar4 = *piVar13;
        *piVar13 = (int)piVar4;
      }
      iRam200d5c1c = iRam200d5c1c + 1;
LAB_0c38747a:
      ppuVar21 = ppuVar21 + 2;
      piVar4 = piVar12;
    }
    func_0x0c42572c(piVar4);
  }
LAB_0c3875b8:
  ppuVar22 = ppuVar21;
  uVar17 = uRam200d5c14;
  if (&puStack_40 != ppuVar22) {
    uVar23 = (uint)*(byte *)ppuVar22;
    ppuVar21 = ppuVar22 + 2;
    if (uRam200d5c14 != 0) {
      uVar20 = uRam200d5c14 - 1;
      if ((uRam200d5c14 & uVar20) == 0) {
        uStack_70 = uVar23 & uVar20;
      }
      else {
        uStack_70 = uVar23;
        if (uRam200d5c14 <= uVar23) {
          uStack_70 = uVar23 - uRam200d5c14 * (uVar23 / uRam200d5c14);
        }
      }
      piVar4 = *(int **)(iRam200d5c10 + uStack_70 * 4);
      if (piVar4 != (int *)0x0) {
        for (piVar4 = (int *)*piVar4; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
          uVar25 = piVar4[1];
          if (uVar23 != uVar25) {
            if ((uRam200d5c14 & uVar20) == 0) {
              uVar25 = uVar25 & uVar20;
            }
            else if (uRam200d5c14 <= uVar25) {
              uVar25 = uVar25 - uRam200d5c14 * (uVar25 / uRam200d5c14);
            }
            if (uStack_70 != uVar25) break;
          }
          if (*(byte *)(piVar4 + 2) == uVar23) goto LAB_0c3875b8;
        }
      }
    }
    piVar4 = (int *)func_0x0c4916d8(0x10);
    if (piVar4 + 2 != (int *)0x0) {
      puVar5 = ppuVar22[1];
      piVar4[2] = (int)*ppuVar22;
      piVar4[3] = (int)puVar5;
    }
    *piVar4 = 0;
    fVar27 = fRam200d5c20;
    fVar28 = (float)(iRam200d5c1c + 1);
    fVar29 = (float)uVar17 * fRam200d5c20;
    piVar4[1] = uVar23;
    if ((fVar28 != fVar29 && fVar28 < fVar29 == (NAN(fVar28) || NAN(fVar29))) || (uVar17 == 0)) {
      if (uVar17 < 3) {
        uVar20 = 0;
      }
      else if ((uVar17 - 1 & uVar17) == 0) {
        uVar20 = 1;
      }
      else {
        uVar20 = 0;
      }
      uVar20 = (uVar20 ^ 1) + uVar17 * 2;
      fVar27 = (float)func_0x0c488238(fVar28 / fVar27);
      uVar17 = (uint)(0.0 < fVar27) * (int)fVar27;
      if (uVar17 < uVar20) {
        uVar17 = uVar20;
      }
      FUN_0c38675c(0x200d5c10,uVar17);
      uVar17 = uRam200d5c14;
      if ((uRam200d5c14 & uRam200d5c14 - 1) == 0) {
        uStack_70 = uRam200d5c14 - 1 & uVar23;
      }
      else {
        uStack_70 = uVar23;
        if (uRam200d5c14 <= uVar23) {
          uStack_70 = uVar23 - uRam200d5c14 * (uVar23 / uRam200d5c14);
        }
      }
    }
    iVar24 = iRam200d5c10;
    piVar12 = *(int **)(iRam200d5c10 + uStack_70 * 4);
    if (piVar12 == (int *)0x0) {
      piVar12 = piVar4;
      *piVar4 = (int)piRam200d5c18;
      piRam200d5c18 = piVar12;
      *(undefined4 *)(iVar24 + uStack_70 * 4) = 0x200d5c18;
      if (*piVar4 != 0) {
        uVar23 = *(uint *)(*piVar4 + 4);
        if ((uVar17 & uVar17 - 1) == 0) {
          uVar23 = uVar23 & uVar17 - 1;
        }
        else if (uVar17 <= uVar23) {
          uVar23 = uVar23 - uVar17 * (uVar23 / uVar17);
        }
        *(int **)(iRam200d5c10 + uVar23 * 4) = piVar4;
      }
    }
    else {
      *piVar4 = *piVar12;
      *piVar12 = (int)piVar4;
    }
    iRam200d5c1c = iRam200d5c1c + 1;
    goto LAB_0c3875b8;
  }
  func_0x0c0781a8(apuStack_68,0x2c73eed7,8);
  puStack_5c = &UNK_0c40ab19;
  puStack_58 = (undefined *)CONCAT31(puStack_58._1_3_,2);
  func_0x0c0781a8(&puStack_54,0x2c73fd93,8);
  uStack_44 = CONCAT31(uStack_44._1_3_,2);
  puStack_48 = &UNK_0c402f35;
  if (uRam200d5cb4 == 0) {
    ppuVar21 = apuStack_68;
  }
  else {
    piVar4 = (int *)func_0x0c34d40c(0x200d5cb0);
    uStack_70 = 3;
    ppuVar21 = apuStack_68;
    while (piVar4 != (int *)0x0) {
      uStack_70 = uStack_70 + -1;
      if (uStack_70 == 0) {
        ppuVar21 = &puStack_40;
        break;
      }
      pbVar8 = (byte *)(piVar4 + 2);
      func_0x0c477d7a(pbVar8,ppuVar21);
      piVar4[5] = (int)ppuVar21[3];
      *(byte *)(piVar4 + 6) = *(byte *)(ppuVar21 + 4);
      piVar12 = (int *)*piVar4;
      uVar23 = func_0x0c434d3e(pbVar8);
      piVar4[1] = uVar23;
      uVar17 = uRam200d5cb4;
      if (uRam200d5cb4 != 0) {
        uVar25 = uRam200d5cb4 - 1;
        uVar20 = uRam200d5cb4 & uVar25;
        if (uVar20 == 0) {
          uVar23 = uVar23 & uVar25;
        }
        else if (uRam200d5cb4 <= uVar23) {
          uVar23 = uVar23 - uRam200d5cb4 * (uVar23 / uRam200d5cb4);
        }
        piVar13 = *(int **)(iRam200d5cb0 + uVar23 * 4);
        if (piVar13 != (int *)0x0) {
          for (piVar13 = (int *)*piVar13; piVar13 != (int *)0x0; piVar13 = (int *)*piVar13) {
            uVar15 = piVar13[1];
            if (uVar20 == 0) {
              uVar15 = uVar15 & uVar25;
            }
            else if (uVar17 <= uVar15) {
              uVar15 = uVar15 - uVar17 * (uVar15 / uVar17);
            }
            if (uVar23 != uVar15) break;
            bVar2 = *(byte *)(piVar13 + 2);
            if ((bVar2 & 1) == 0) {
              uVar15 = (uint)(bVar2 >> 1);
            }
            else {
              uVar15 = piVar13[3];
            }
            bVar3 = *pbVar8;
            if ((bVar3 & 1) == 0) {
              uVar26 = (uint)(bVar3 >> 1);
            }
            else {
              uVar26 = piVar4[3];
            }
            if (uVar26 == uVar15) {
              if ((bVar2 & 1) == 0) {
                pcVar7 = (char *)((int)piVar13 + 9);
              }
              else {
                pcVar7 = (char *)piVar13[4];
              }
              iVar24 = (int)piVar4 + 9;
              if ((bVar3 & 1) != 0) {
                iVar24 = piVar4[4];
              }
              if ((bVar2 & 1) == 0) {
                pcVar10 = (char *)(iVar24 + -1);
                pcVar14 = pcVar7 + uVar15;
                while( true ) {
                  if (pcVar7 == pcVar14) goto LAB_0c38783a;
                  pcVar10 = pcVar10 + 1;
                  if (*pcVar7 != *pcVar10) break;
                  pcVar7 = pcVar7 + 1;
                }
              }
              else {
                iVar24 = func_0x0c06ee02();
                if (iVar24 == 0) goto LAB_0c38783a;
              }
            }
          }
        }
      }
      fVar27 = (float)(iRam200d5cbc + 1);
      fVar28 = (float)uVar17 * fRam200d5cc0;
      if ((fVar27 != fVar28 && fVar27 < fVar28 == (NAN(fVar27) || NAN(fVar28))) || (uVar17 == 0)) {
        if (uVar17 < 3) {
          uVar23 = 0;
        }
        else if ((uVar17 - 1 & uVar17) == 0) {
          uVar23 = 1;
        }
        else {
          uVar23 = 0;
        }
        uVar23 = (uVar23 ^ 1) + uVar17 * 2;
        fVar27 = (float)func_0x0c488238(fVar27 / fRam200d5cc0);
        uVar17 = (uint)(0.0 < fVar27) * (int)fVar27;
        if (uVar17 < uVar23) {
          uVar17 = uVar23;
        }
        func_0x0c34ff16(0x200d5cb0,uVar17);
      }
      uVar17 = uRam200d5cb4;
      uVar23 = piVar4[1];
      uVar25 = uRam200d5cb4 - 1;
      uVar20 = uRam200d5cb4 & uVar25;
      if (uVar20 == 0) {
        uVar23 = uVar23 & uVar25;
      }
      else if (uRam200d5cb4 <= uVar23) {
        uVar23 = uVar23 - uRam200d5cb4 * (uVar23 / uRam200d5cb4);
      }
      piVar13 = *(int **)(iRam200d5cb0 + uVar23 * 4);
      if (piVar13 == (int *)0x0) {
        *piVar4 = (int)piRam200d5cb8;
        piRam200d5cb8 = piVar4;
        *(undefined4 *)(iRam200d5cb0 + uVar23 * 4) = 0x200d5cb8;
        if (*piVar4 != 0) {
          uVar23 = *(uint *)(*piVar4 + 4);
          if (uVar20 == 0) {
            uVar23 = uVar23 & uVar25;
          }
          else if (uVar17 <= uVar23) {
            uVar23 = uVar23 - uVar17 * (uVar23 / uVar17);
          }
          *(int **)(iRam200d5cb0 + uVar23 * 4) = piVar4;
        }
      }
      else {
        *piVar4 = *piVar13;
        *piVar13 = (int)piVar4;
      }
      iRam200d5cbc = iRam200d5cbc + 1;
LAB_0c38783a:
      ppuVar21 = ppuVar21 + 5;
      piVar4 = piVar12;
    }
    func_0x0c434d1e(piVar4);
  }
  for (; ppuVar21 != &puStack_40; ppuVar21 = ppuVar21 + 5) {
    uVar23 = func_0x0c434d3e(ppuVar21);
    uVar17 = uRam200d5cb4;
    if (uRam200d5cb4 != 0) {
      uVar25 = uRam200d5cb4 - 1;
      uVar20 = uRam200d5cb4 & uVar25;
      if (uVar20 == 0) {
        uStack_6c = uVar23 & uVar25;
      }
      else {
        uStack_6c = uVar23;
        if (uRam200d5cb4 <= uVar23) {
          uStack_6c = uVar23 - uRam200d5cb4 * (uVar23 / uRam200d5cb4);
        }
      }
      piVar4 = *(int **)(iRam200d5cb0 + uStack_6c * 4);
      if (piVar4 != (int *)0x0) {
        for (piVar4 = (int *)*piVar4; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
          uVar15 = piVar4[1];
          if (uVar23 != uVar15) {
            if (uVar20 == 0) {
              uVar15 = uVar15 & uVar25;
            }
            else if (uVar17 <= uVar15) {
              uVar15 = uVar15 - uVar17 * (uVar15 / uVar17);
            }
            if (uStack_6c != uVar15) break;
          }
          bVar2 = *(byte *)(piVar4 + 2);
          if ((bVar2 & 1) == 0) {
            puVar5 = (undefined *)(uint)(bVar2 >> 1);
          }
          else {
            puVar5 = (undefined *)piVar4[3];
          }
          bVar3 = *(byte *)ppuVar21;
          if ((bVar3 & 1) == 0) {
            puVar6 = (undefined *)(uint)(bVar3 >> 1);
          }
          else {
            puVar6 = ppuVar21[1];
          }
          if (puVar5 == puVar6) {
            if ((bVar2 & 1) == 0) {
              pbVar8 = (byte *)((int)piVar4 + 9);
            }
            else {
              pbVar8 = (byte *)piVar4[4];
            }
            pbVar11 = (byte *)((int)ppuVar21 + 1);
            if ((bVar3 & 1) != 0) {
              pbVar11 = ppuVar21[2];
            }
            if ((bVar2 & 1) == 0) {
              pbVar11 = pbVar11 + -1;
              pbVar16 = pbVar8 + (int)puVar5;
              while( true ) {
                if (pbVar8 == pbVar16) goto LAB_0c3879f8;
                pbVar11 = pbVar11 + 1;
                if (*pbVar8 != *pbVar11) break;
                pbVar8 = pbVar8 + 1;
              }
            }
            else {
              iVar24 = func_0x0c06ee02();
              if (iVar24 == 0) goto LAB_0c3879f8;
            }
          }
        }
      }
    }
    piVar4 = (int *)func_0x0c4916d8(0x1c);
    if (piVar4 + 2 != (int *)0x0) {
      func_0x0c47257c(piVar4 + 2,ppuVar21);
    }
    *piVar4 = 0;
    fVar27 = fRam200d5cc0;
    fVar28 = (float)(iRam200d5cbc + 1);
    fVar29 = (float)uVar17 * fRam200d5cc0;
    piVar4[1] = uVar23;
    if ((fVar28 != fVar29 && fVar28 < fVar29 == (NAN(fVar28) || NAN(fVar29))) || (uVar17 == 0)) {
      if (uVar17 < 3) {
        uVar20 = 0;
      }
      else if ((uVar17 - 1 & uVar17) == 0) {
        uVar20 = 1;
      }
      else {
        uVar20 = 0;
      }
      uVar20 = (uVar20 ^ 1) + uVar17 * 2;
      fVar27 = (float)func_0x0c488238(fVar28 / fVar27);
      uVar17 = (uint)(0.0 < fVar27) * (int)fVar27;
      if (uVar17 < uVar20) {
        uVar17 = uVar20;
      }
      func_0x0c34ff16(0x200d5cb0,uVar17);
      uVar17 = uRam200d5cb4;
      if ((uRam200d5cb4 & uRam200d5cb4 - 1) == 0) {
        uStack_6c = uRam200d5cb4 - 1 & uVar23;
      }
      else {
        uStack_6c = uVar23;
        if (uRam200d5cb4 <= uVar23) {
          uStack_6c = uVar23 - uRam200d5cb4 * (uVar23 / uRam200d5cb4);
        }
      }
    }
    iVar24 = iRam200d5cb0;
    piVar12 = *(int **)(iRam200d5cb0 + uStack_6c * 4);
    if (piVar12 == (int *)0x0) {
      *piVar4 = (int)piRam200d5cb8;
      piRam200d5cb8 = piVar4;
      *(undefined4 *)(iVar24 + uStack_6c * 4) = 0x200d5cb8;
      if (*piVar4 != 0) {
        uVar23 = *(uint *)(*piVar4 + 4);
        if ((uVar17 & uVar17 - 1) == 0) {
          uVar23 = uVar23 & uVar17 - 1;
        }
        else if (uVar17 <= uVar23) {
          uVar23 = uVar23 - uVar17 * (uVar23 / uVar17);
        }
        *(int **)(iRam200d5cb0 + uVar23 * 4) = piVar4;
      }
    }
    else {
      *piVar4 = *piVar12;
      *piVar12 = (int)piVar4;
    }
    iRam200d5cbc = iRam200d5cbc + 1;
LAB_0c3879f8:
  }
  func_0x0c0761d8(&puStack_54);
  func_0x0c0761d8(apuStack_68);
  func_0x0c0781a8(apuStack_68,0x2c75a65e,6);
  puStack_5c = (undefined *)((uint)puStack_5c & 0xffffff00);
  func_0x0c0781a8(&puStack_58,0x2c740eb4,3);
  uStack_4c = CONCAT31(uStack_4c._1_3_,1);
  func_0x0c0781a8(&puStack_48,0x2c7433bd,0xe);
  uStack_3c = 2;
  func_0x0c0781a8(auStack_38,0x2c7433cc,0xb);
  uStack_2c = 3;
  if (uRam200d5cf0 == 0) {
    ppuVar21 = apuStack_68;
  }
  else {
    piVar4 = (int *)func_0x0c34d40c(0x200d5cec);
    uStack_6c = 5;
    ppuVar21 = apuStack_68;
    while (piVar4 != (int *)0x0) {
      uStack_6c = uStack_6c + -1;
      if (uStack_6c == 0) {
        ppuVar21 = &puStack_28;
        break;
      }
      pbVar8 = (byte *)(piVar4 + 2);
      func_0x0c477d7a(pbVar8,ppuVar21);
      *(byte *)(piVar4 + 5) = *(byte *)(ppuVar21 + 3);
      piVar12 = (int *)*piVar4;
      uVar23 = func_0x0c434d3e(pbVar8);
      piVar4[1] = uVar23;
      uVar17 = uRam200d5cf0;
      if (uRam200d5cf0 != 0) {
        uVar25 = uRam200d5cf0 - 1;
        uVar20 = uRam200d5cf0 & uVar25;
        if (uVar20 == 0) {
          uVar23 = uVar23 & uVar25;
        }
        else if (uRam200d5cf0 <= uVar23) {
          uVar23 = uVar23 - uRam200d5cf0 * (uVar23 / uRam200d5cf0);
        }
        piVar13 = *(int **)(iRam200d5cec + uVar23 * 4);
        if (piVar13 != (int *)0x0) {
          for (piVar13 = (int *)*piVar13; piVar13 != (int *)0x0; piVar13 = (int *)*piVar13) {
            uVar15 = piVar13[1];
            if (uVar20 == 0) {
              uVar15 = uVar15 & uVar25;
            }
            else if (uVar17 <= uVar15) {
              uVar15 = uVar15 - uVar17 * (uVar15 / uVar17);
            }
            if (uVar23 != uVar15) break;
            bVar2 = *(byte *)(piVar13 + 2);
            if ((bVar2 & 1) == 0) {
              uVar15 = (uint)(bVar2 >> 1);
            }
            else {
              uVar15 = piVar13[3];
            }
            bVar3 = *pbVar8;
            if ((bVar3 & 1) == 0) {
              uVar26 = (uint)(bVar3 >> 1);
            }
            else {
              uVar26 = piVar4[3];
            }
            if (uVar26 == uVar15) {
              if ((bVar2 & 1) == 0) {
                pcVar7 = (char *)((int)piVar13 + 9);
              }
              else {
                pcVar7 = (char *)piVar13[4];
              }
              iVar24 = (int)piVar4 + 9;
              if ((bVar3 & 1) != 0) {
                iVar24 = piVar4[4];
              }
              if ((bVar2 & 1) == 0) {
                pcVar10 = (char *)(iVar24 + -1);
                pcVar14 = pcVar7 + uVar15;
                while( true ) {
                  if (pcVar7 == pcVar14) goto LAB_0c387c9c;
                  pcVar10 = pcVar10 + 1;
                  if (*pcVar7 != *pcVar10) break;
                  pcVar7 = pcVar7 + 1;
                }
              }
              else {
                iVar24 = func_0x0c06ee02();
                if (iVar24 == 0) goto LAB_0c387c9c;
              }
            }
          }
        }
      }
      fVar27 = (float)(iRam200d5cf8 + 1);
      fVar28 = (float)uVar17 * fRam200d5cfc;
      if ((fVar27 != fVar28 && fVar27 < fVar28 == (NAN(fVar27) || NAN(fVar28))) || (uVar17 == 0)) {
        if (uVar17 < 3) {
          uVar23 = 0;
        }
        else if ((uVar17 - 1 & uVar17) == 0) {
          uVar23 = 1;
        }
        else {
          uVar23 = 0;
        }
        uVar23 = (uVar23 ^ 1) + uVar17 * 2;
        fVar27 = (float)func_0x0c488238(fVar27 / fRam200d5cfc);
        uVar17 = (uint)(0.0 < fVar27) * (int)fVar27;
        if (uVar17 < uVar23) {
          uVar17 = uVar23;
        }
        func_0x0c34ff16(0x200d5cec,uVar17);
      }
      uVar17 = uRam200d5cf0;
      uVar20 = piVar4[1];
      uVar23 = uRam200d5cf0 - 1;
      uVar25 = uRam200d5cf0 & uVar23;
      if (uVar25 == 0) {
        uVar20 = uVar20 & uVar23;
      }
      else if (uRam200d5cf0 <= uVar20) {
        uVar20 = uVar20 - uRam200d5cf0 * (uVar20 / uRam200d5cf0);
      }
      piVar13 = *(int **)(iRam200d5cec + uVar20 * 4);
      if (piVar13 == (int *)0x0) {
        *piVar4 = (int)piRam200d5cf4;
        piRam200d5cf4 = piVar4;
        *(undefined4 *)(iRam200d5cec + uVar20 * 4) = 0x200d5cf4;
        if (*piVar4 != 0) {
          uVar20 = *(uint *)(*piVar4 + 4);
          if (uVar25 == 0) {
            uVar20 = uVar20 & uVar23;
          }
          else if (uVar17 <= uVar20) {
            uVar20 = uVar20 - uVar17 * (uVar20 / uVar17);
          }
          *(int **)(iRam200d5cec + uVar20 * 4) = piVar4;
        }
      }
      else {
        *piVar4 = *piVar13;
        *piVar13 = (int)piVar4;
      }
      iRam200d5cf8 = iRam200d5cf8 + 1;
LAB_0c387c9c:
      ppuVar21 = ppuVar21 + 4;
      piVar4 = piVar12;
    }
    func_0x0c425a34(piVar4);
  }
  for (; ppuVar22 = &puStack_28, ppuVar21 != ppuVar22; ppuVar21 = ppuVar21 + 4) {
    uVar23 = func_0x0c434d3e(ppuVar21);
    uVar17 = uRam200d5cf0;
    if (uRam200d5cf0 != 0) {
      uVar25 = uRam200d5cf0 - 1;
      uVar20 = uRam200d5cf0 & uVar25;
      if (uVar20 == 0) {
        uStack_74 = uVar23 & uVar25;
      }
      else {
        uStack_74 = uVar23;
        if (uRam200d5cf0 <= uVar23) {
          uStack_74 = uVar23 - uRam200d5cf0 * (uVar23 / uRam200d5cf0);
        }
      }
      piVar4 = *(int **)(iRam200d5cec + uStack_74 * 4);
      if (piVar4 != (int *)0x0) {
        for (piVar4 = (int *)*piVar4; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
          uVar15 = piVar4[1];
          if (uVar23 != uVar15) {
            if (uVar20 == 0) {
              uVar15 = uVar15 & uVar25;
            }
            else if (uVar17 <= uVar15) {
              uVar15 = uVar15 - uVar17 * (uVar15 / uVar17);
            }
            if (uStack_74 != uVar15) break;
          }
          bVar2 = *(byte *)(piVar4 + 2);
          if ((bVar2 & 1) == 0) {
            puVar5 = (undefined *)(uint)(bVar2 >> 1);
          }
          else {
            puVar5 = (undefined *)piVar4[3];
          }
          bVar3 = *(byte *)ppuVar21;
          if ((bVar3 & 1) == 0) {
            puVar6 = (undefined *)(uint)(bVar3 >> 1);
          }
          else {
            puVar6 = ppuVar21[1];
          }
          if (puVar5 == puVar6) {
            if ((bVar2 & 1) == 0) {
              pbVar8 = (byte *)((int)piVar4 + 9);
            }
            else {
              pbVar8 = (byte *)piVar4[4];
            }
            pbVar11 = (byte *)((int)ppuVar21 + 1);
            if ((bVar3 & 1) != 0) {
              pbVar11 = ppuVar21[2];
            }
            if ((bVar2 & 1) == 0) {
              pbVar11 = pbVar11 + -1;
              pbVar16 = pbVar8 + (int)puVar5;
              while( true ) {
                if (pbVar8 == pbVar16) goto LAB_0c387e50;
                pbVar11 = pbVar11 + 1;
                if (*pbVar8 != *pbVar11) break;
                pbVar8 = pbVar8 + 1;
              }
            }
            else {
              iVar24 = func_0x0c06ee02();
              if (iVar24 == 0) goto LAB_0c387e50;
            }
          }
        }
      }
    }
    piVar4 = (int *)func_0x0c4916d8(0x18);
    if (piVar4 + 2 != (int *)0x0) {
      func_0x0c47256a(piVar4 + 2,ppuVar21);
    }
    *piVar4 = 0;
    fVar27 = fRam200d5cfc;
    fVar28 = (float)(iRam200d5cf8 + 1);
    fVar29 = (float)uVar17 * fRam200d5cfc;
    piVar4[1] = uVar23;
    if ((fVar28 != fVar29 && fVar28 < fVar29 == (NAN(fVar28) || NAN(fVar29))) || (uVar17 == 0)) {
      if (uVar17 < 3) {
        uVar20 = 0;
      }
      else if ((uVar17 - 1 & uVar17) == 0) {
        uVar20 = 1;
      }
      else {
        uVar20 = 0;
      }
      uVar20 = (uVar20 ^ 1) + uVar17 * 2;
      fVar27 = (float)func_0x0c488238(fVar28 / fVar27);
      uVar17 = (uint)(0.0 < fVar27) * (int)fVar27;
      if (uVar17 < uVar20) {
        uVar17 = uVar20;
      }
      func_0x0c34ff16(0x200d5cec,uVar17);
      uVar17 = uRam200d5cf0;
      if ((uRam200d5cf0 & uRam200d5cf0 - 1) == 0) {
        uStack_74 = uRam200d5cf0 - 1 & uVar23;
      }
      else {
        uStack_74 = uVar23;
        if (uRam200d5cf0 <= uVar23) {
          uStack_74 = uVar23 - uRam200d5cf0 * (uVar23 / uRam200d5cf0);
        }
      }
    }
    iVar24 = iRam200d5cec;
    piVar12 = *(int **)(iRam200d5cec + uStack_74 * 4);
    if (piVar12 == (int *)0x0) {
      *piVar4 = (int)piRam200d5cf4;
      piRam200d5cf4 = piVar4;
      *(undefined4 *)(iVar24 + uStack_74 * 4) = 0x200d5cf4;
      if (*piVar4 != 0) {
        uVar23 = *(uint *)(*piVar4 + 4);
        if ((uVar17 & uVar17 - 1) == 0) {
          uVar23 = uVar23 & uVar17 - 1;
        }
        else if (uVar17 <= uVar23) {
          uVar23 = uVar23 - uVar17 * (uVar23 / uVar17);
        }
        *(int **)(iRam200d5cec + uVar23 * 4) = piVar4;
      }
    }
    else {
      *piVar4 = *piVar12;
      *piVar12 = (int)piVar4;
    }
    iRam200d5cf8 = iRam200d5cf8 + 1;
LAB_0c387e50:
  }
  do {
    ppuVar22 = ppuVar22 + -4;
    func_0x0c0761d8(ppuVar22);
  } while (ppuVar22 != apuStack_68);
  func_0x0c0781a8(ppuVar22,0x2c7433d8,4);
  puStack_5c = (undefined *)((uint)puStack_5c & 0xffffff00);
  func_0x0c0781a8(&puStack_58,0x2c7433dd,7);
  uStack_4c = CONCAT31(uStack_4c._1_3_,1);
  if (uRam200d5cdc != 0) {
    piVar4 = (int *)func_0x0c34d40c(0x200d5cd8);
    uStack_6c = 3;
    while (piVar4 != (int *)0x0) {
      uStack_6c = uStack_6c + -1;
      if (uStack_6c == 0) {
        ppuVar22 = &puStack_48;
        break;
      }
      pbVar8 = (byte *)(piVar4 + 2);
      func_0x0c477d7a(pbVar8,ppuVar22);
      *(byte *)(piVar4 + 5) = *(byte *)(ppuVar22 + 3);
      piVar12 = (int *)*piVar4;
      uVar23 = func_0x0c434d3e(pbVar8);
      piVar4[1] = uVar23;
      uVar17 = uRam200d5cdc;
      if (uRam200d5cdc != 0) {
        uVar25 = uRam200d5cdc - 1;
        uVar20 = uRam200d5cdc & uVar25;
        if (uVar20 == 0) {
          uVar23 = uVar23 & uVar25;
        }
        else if (uRam200d5cdc <= uVar23) {
          uVar23 = uVar23 - uRam200d5cdc * (uVar23 / uRam200d5cdc);
        }
        piVar13 = *(int **)(iRam200d5cd8 + uVar23 * 4);
        if (piVar13 != (int *)0x0) {
          for (piVar13 = (int *)*piVar13; piVar13 != (int *)0x0; piVar13 = (int *)*piVar13) {
            uVar15 = piVar13[1];
            if (uVar20 == 0) {
              uVar15 = uVar15 & uVar25;
            }
            else if (uVar17 <= uVar15) {
              uVar15 = uVar15 - uVar17 * (uVar15 / uVar17);
            }
            if (uVar23 != uVar15) break;
            bVar2 = *(byte *)(piVar13 + 2);
            if ((bVar2 & 1) == 0) {
              uVar15 = (uint)(bVar2 >> 1);
            }
            else {
              uVar15 = piVar13[3];
            }
            bVar3 = *pbVar8;
            if ((bVar3 & 1) == 0) {
              uVar26 = (uint)(bVar3 >> 1);
            }
            else {
              uVar26 = piVar4[3];
            }
            if (uVar26 == uVar15) {
              if ((bVar2 & 1) == 0) {
                pcVar7 = (char *)((int)piVar13 + 9);
              }
              else {
                pcVar7 = (char *)piVar13[4];
              }
              iVar24 = (int)piVar4 + 9;
              if ((bVar3 & 1) != 0) {
                iVar24 = piVar4[4];
              }
              if ((bVar2 & 1) == 0) {
                pcVar10 = (char *)(iVar24 + -1);
                pcVar14 = pcVar7 + uVar15;
                while( true ) {
                  if (pcVar7 == pcVar14) goto LAB_0c3880c0;
                  pcVar10 = pcVar10 + 1;
                  if (*pcVar7 != *pcVar10) break;
                  pcVar7 = pcVar7 + 1;
                }
              }
              else {
                iVar24 = func_0x0c06ee02();
                if (iVar24 == 0) goto LAB_0c3880c0;
              }
            }
          }
        }
      }
      fVar27 = (float)(iRam200d5ce4 + 1);
      fVar28 = (float)uVar17 * fRam200d5ce8;
      if ((fVar27 != fVar28 && fVar27 < fVar28 == (NAN(fVar27) || NAN(fVar28))) || (uVar17 == 0)) {
        if (uVar17 < 3) {
          uVar23 = 0;
        }
        else if ((uVar17 - 1 & uVar17) == 0) {
          uVar23 = 1;
        }
        else {
          uVar23 = 0;
        }
        uVar23 = (uVar23 ^ 1) + uVar17 * 2;
        fVar27 = (float)func_0x0c488238(fVar27 / fRam200d5ce8);
        uVar17 = (uint)(0.0 < fVar27) * (int)fVar27;
        if (uVar17 < uVar23) {
          uVar17 = uVar23;
        }
        func_0x0c34ff16(0x200d5cd8,uVar17);
      }
      uVar17 = uRam200d5cdc;
      uVar20 = piVar4[1];
      uVar23 = uRam200d5cdc - 1;
      uVar25 = uRam200d5cdc & uVar23;
      if (uVar25 == 0) {
        uVar20 = uVar20 & uVar23;
      }
      else if (uRam200d5cdc <= uVar20) {
        uVar20 = uVar20 - uRam200d5cdc * (uVar20 / uRam200d5cdc);
      }
      piVar13 = *(int **)(iRam200d5cd8 + uVar20 * 4);
      if (piVar13 == (int *)0x0) {
        *piVar4 = (int)piRam200d5ce0;
        piRam200d5ce0 = piVar4;
        *(undefined4 *)(iRam200d5cd8 + uVar20 * 4) = 0x200d5ce0;
        if (*piVar4 != 0) {
          uVar20 = *(uint *)(*piVar4 + 4);
          if (uVar25 == 0) {
            uVar20 = uVar20 & uVar23;
          }
          else if (uVar17 <= uVar20) {
            uVar20 = uVar20 - uVar17 * (uVar20 / uVar17);
          }
          *(int **)(iRam200d5cd8 + uVar20 * 4) = piVar4;
        }
      }
      else {
        *piVar4 = *piVar13;
        *piVar13 = (int)piVar4;
      }
      iRam200d5ce4 = iRam200d5ce4 + 1;
LAB_0c3880c0:
      ppuVar22 = ppuVar22 + 4;
      piVar4 = piVar12;
    }
    func_0x0c425a34(piVar4);
  }
  do {
    if (ppuVar22 == &puStack_48) {
      func_0x0c0761d8(&puStack_58);
      func_0x0c0761d8(apuStack_68);
      func_0x0c07813e(apuStack_68,0x200d5bf0);
      FUN_0c380c06(apuStack_68,0x200d5c38,0x200d5980);
      func_0x0c0761d8(apuStack_68);
      func_0x0c07813e(apuStack_68,0x200d5bf0);
      FUN_0c380c06(apuStack_68,0x200d5d78,0x200d5980);
      func_0x0c0761d8(apuStack_68);
      func_0x0c07813e(apuStack_68,0x200d5bf0);
      FUN_0c380ec0(apuStack_68,0x200d5cb0,0x200d59a0);
      func_0x0c0761d8(apuStack_68);
      return;
    }
    uVar23 = func_0x0c434d3e(ppuVar22);
    uVar17 = uRam200d5cdc;
    if (uRam200d5cdc != 0) {
      uVar25 = uRam200d5cdc - 1;
      uVar20 = uRam200d5cdc & uVar25;
      if (uVar20 == 0) {
        uStack_78 = uVar23 & uVar25;
      }
      else {
        uStack_78 = uVar23;
        if (uRam200d5cdc <= uVar23) {
          uStack_78 = uVar23 - uRam200d5cdc * (uVar23 / uRam200d5cdc);
        }
      }
      piVar4 = *(int **)(iRam200d5cd8 + uStack_78 * 4);
      if (piVar4 != (int *)0x0) {
        for (piVar4 = (int *)*piVar4; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
          uVar15 = piVar4[1];
          if (uVar23 != uVar15) {
            if (uVar20 == 0) {
              uVar15 = uVar15 & uVar25;
            }
            else if (uVar17 <= uVar15) {
              uVar15 = uVar15 - uVar17 * (uVar15 / uVar17);
            }
            if (uStack_78 != uVar15) break;
          }
          bVar2 = *(byte *)(piVar4 + 2);
          if ((bVar2 & 1) == 0) {
            puVar5 = (undefined *)(uint)(bVar2 >> 1);
          }
          else {
            puVar5 = (undefined *)piVar4[3];
          }
          bVar3 = *(byte *)ppuVar22;
          if ((bVar3 & 1) == 0) {
            puVar6 = (undefined *)(uint)(bVar3 >> 1);
          }
          else {
            puVar6 = ppuVar22[1];
          }
          if (puVar5 == puVar6) {
            if ((bVar2 & 1) == 0) {
              pbVar8 = (byte *)((int)piVar4 + 9);
            }
            else {
              pbVar8 = (byte *)piVar4[4];
            }
            pbVar11 = (byte *)((int)ppuVar22 + 1);
            if ((bVar3 & 1) != 0) {
              pbVar11 = ppuVar22[2];
            }
            if ((bVar2 & 1) == 0) {
              pbVar11 = pbVar11 + -1;
              pbVar16 = pbVar8 + (int)puVar5;
              while( true ) {
                if (pbVar8 == pbVar16) goto LAB_0c388276;
                pbVar11 = pbVar11 + 1;
                if (*pbVar8 != *pbVar11) break;
                pbVar8 = pbVar8 + 1;
              }
            }
            else {
              iVar24 = func_0x0c06ee02();
              if (iVar24 == 0) goto LAB_0c388276;
            }
          }
        }
      }
    }
    piVar4 = (int *)func_0x0c4916d8(0x18);
    if (piVar4 + 2 != (int *)0x0) {
      func_0x0c47256a(piVar4 + 2,ppuVar22);
    }
    *piVar4 = 0;
    fVar27 = fRam200d5ce8;
    fVar28 = (float)(iRam200d5ce4 + 1);
    fVar29 = (float)uVar17 * fRam200d5ce8;
    piVar4[1] = uVar23;
    if ((fVar28 != fVar29 && fVar28 < fVar29 == (NAN(fVar28) || NAN(fVar29))) || (uVar17 == 0)) {
      if (uVar17 < 3) {
        uVar20 = 0;
      }
      else if ((uVar17 - 1 & uVar17) == 0) {
        uVar20 = 1;
      }
      else {
        uVar20 = 0;
      }
      uVar20 = (uVar20 ^ 1) + uVar17 * 2;
      fVar27 = (float)func_0x0c488238(fVar28 / fVar27);
      uVar17 = (uint)(0.0 < fVar27) * (int)fVar27;
      if (uVar17 < uVar20) {
        uVar17 = uVar20;
      }
      func_0x0c34ff16(0x200d5cd8,uVar17);
      uVar17 = uRam200d5cdc;
      if ((uRam200d5cdc & uRam200d5cdc - 1) == 0) {
        uStack_78 = uRam200d5cdc - 1 & uVar23;
      }
      else {
        uStack_78 = uVar23;
        if (uRam200d5cdc <= uVar23) {
          uStack_78 = uVar23 - uRam200d5cdc * (uVar23 / uRam200d5cdc);
        }
      }
    }
    iVar24 = iRam200d5cd8;
    piVar12 = *(int **)(iRam200d5cd8 + uStack_78 * 4);
    if (piVar12 == (int *)0x0) {
      *piVar4 = (int)piRam200d5ce0;
      piRam200d5ce0 = piVar4;
      *(undefined4 *)(iVar24 + uStack_78 * 4) = 0x200d5ce0;
      if (*piVar4 != 0) {
        uVar23 = *(uint *)(*piVar4 + 4);
        if ((uVar17 & uVar17 - 1) == 0) {
          uVar23 = uVar23 & uVar17 - 1;
        }
        else if (uVar17 <= uVar23) {
          uVar23 = uVar23 - uVar17 * (uVar23 / uVar17);
        }
        *(int **)(iRam200d5cd8 + uVar23 * 4) = piVar4;
      }
    }
    else {
      *piVar4 = *piVar12;
      *piVar12 = (int)piVar4;
    }
    iRam200d5ce4 = iRam200d5ce4 + 1;
LAB_0c388276:
    ppuVar22 = ppuVar22 + 4;
  } while( true );
}



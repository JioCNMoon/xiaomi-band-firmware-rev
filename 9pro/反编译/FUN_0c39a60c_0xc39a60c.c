//  @ 0xc39a60c  (thumb)

void FUN_0c39a60c(void)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  int *piVar4;
  char *pcVar5;
  uint uVar6;
  byte *pbVar7;
  char *pcVar8;
  byte *pbVar9;
  int *piVar10;
  char *pcVar11;
  uint uVar12;
  undefined *puVar13;
  byte *pbVar14;
  undefined *in_r3;
  undefined *puVar15;
  undefined *puVar16;
  uint uVar17;
  int *piVar18;
  undefined **ppuVar19;
  undefined *unaff_r6;
  undefined *puVar20;
  undefined **ppuVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  undefined *puVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  uint uVar29;
  int iStack_90;
  undefined *puStack_8c;
  uint uStack_88;
  uint uStack_84;
  undefined1 auStack_80 [12];
  undefined1 auStack_74 [12];
  undefined *apuStack_68 [3];
  undefined *puStack_5c;
  uint uStack_58;
  undefined *puStack_54;
  undefined *puStack_50;
  uint uStack_4c;
  undefined *puStack_48;
  undefined *puStack_44;
  undefined *puStack_40;
  undefined1 uStack_3c;
  undefined4 uStack_38;
  undefined *puStack_34;
  undefined *puStack_30;
  undefined1 uStack_2c;
  undefined *puStack_28;
  
  apuStack_68[0] = in_r3;
  apuStack_68[1] = &UNK_0c41c4f5;
  apuStack_68[2] = (undefined *)0x0;
  uStack_58 = 0x6c;
  puStack_5c = (undefined *)CONCAT31(puStack_5c._1_3_,2);
  puStack_54 = &UNK_0c417565;
  uStack_4c = CONCAT31(uStack_4c._1_3_,2);
  puStack_50 = &UNK_0c416d29;
  if (puRam200d5f58 == (undefined *)0x0) {
    ppuVar19 = apuStack_68;
  }
  else {
    piVar4 = (int *)func_0x0c34d40c(0x200d5f54);
    iVar23 = 3;
    ppuVar19 = apuStack_68;
    while (piVar4 != (int *)0x0) {
      iVar23 = iVar23 + -1;
      if (iVar23 == 0) {
        ppuVar19 = &puStack_48;
        break;
      }
      puVar13 = *ppuVar19;
      piVar4[2] = (int)puVar13;
      puVar25 = ppuVar19[2];
      piVar4[3] = (int)ppuVar19[1];
      piVar4[4] = (int)puVar25;
      uVar1 = *(undefined1 *)(ppuVar19 + 3);
      piVar4[1] = (int)puVar13;
      *(undefined1 *)(piVar4 + 5) = uVar1;
      piVar18 = (int *)*piVar4;
      if (puRam200d5f58 != (undefined *)0x0) {
        puVar25 = puRam200d5f58 + -1;
        if (((uint)puRam200d5f58 & (uint)puVar25) == 0) {
          puVar13 = (undefined *)((uint)puVar13 & (uint)puVar25);
        }
        else if (puRam200d5f58 <= puVar13) {
          puVar13 = puVar13 + -((int)puRam200d5f58 * ((uint)puVar13 / (uint)puRam200d5f58));
        }
        piVar10 = *(int **)(iRam200d5f54 + (int)puVar13 * 4);
        if (piVar10 != (int *)0x0) {
          for (piVar10 = (int *)*piVar10; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
            puVar20 = (undefined *)piVar10[1];
            if (((uint)puRam200d5f58 & (uint)puVar25) == 0) {
              puVar20 = (undefined *)((uint)puVar20 & (uint)puVar25);
            }
            else if (puRam200d5f58 <= puVar20) {
              puVar20 = puVar20 + -((int)puRam200d5f58 * ((uint)puVar20 / (uint)puRam200d5f58));
            }
            if (puVar13 != puVar20) break;
            if (piVar10[2] == piVar4[2]) goto LAB_0c39a6cc;
          }
        }
      }
      fVar27 = (float)(iRam200d5f60 + 1);
      fVar26 = (float)puRam200d5f58 * fRam200d5f64;
      if ((fVar27 != fVar26 && fVar27 < fVar26 == (NAN(fVar27) || NAN(fVar26))) ||
         (puRam200d5f58 == (undefined *)0x0)) {
        if (puRam200d5f58 < (undefined *)0x3) {
          uVar29 = 0;
        }
        else if (((uint)(puRam200d5f58 + -1) & (uint)puRam200d5f58) == 0) {
          uVar29 = 1;
        }
        else {
          uVar29 = 0;
        }
        uVar6 = (uVar29 ^ 1) + (int)puRam200d5f58 * 2;
        fVar27 = (float)func_0x0c488238(fVar27 / fRam200d5f64);
        uVar29 = (uint)(0.0 < fVar27) * (int)fVar27;
        if (uVar29 < uVar6) {
          uVar29 = uVar6;
        }
        func_0x0c37ee90(0x200d5f54,uVar29);
      }
      puVar13 = puRam200d5f58;
      puVar25 = (undefined *)piVar4[1];
      puVar20 = puRam200d5f58 + -1;
      uVar29 = (uint)puRam200d5f58 & (uint)puVar20;
      if (uVar29 == 0) {
        puVar25 = (undefined *)((uint)puVar25 & (uint)puVar20);
      }
      else if (puRam200d5f58 <= puVar25) {
        puVar25 = puVar25 + -((int)puRam200d5f58 * ((uint)puVar25 / (uint)puRam200d5f58));
      }
      piVar10 = *(int **)(iRam200d5f54 + (int)puVar25 * 4);
      if (piVar10 == (int *)0x0) {
        *piVar4 = (int)piRam200d5f5c;
        piRam200d5f5c = piVar4;
        *(undefined4 *)(iRam200d5f54 + (int)puVar25 * 4) = 0x200d5f5c;
        if (*piVar4 != 0) {
          puVar25 = *(undefined **)(*piVar4 + 4);
          if (uVar29 == 0) {
            puVar25 = (undefined *)((uint)puVar25 & (uint)puVar20);
          }
          else if (puVar13 <= puVar25) {
            puVar25 = puVar25 + -((int)puVar13 * ((uint)puVar25 / (uint)puVar13));
          }
          *(int **)(iRam200d5f54 + (int)puVar25 * 4) = piVar4;
        }
      }
      else {
        *piVar4 = *piVar10;
        *piVar10 = (int)piVar4;
      }
      iRam200d5f60 = iRam200d5f60 + 1;
LAB_0c39a6cc:
      ppuVar19 = ppuVar19 + 4;
      piVar4 = piVar18;
    }
    func_0x0c422c70(piVar4);
  }
LAB_0c39a80a:
  ppuVar21 = ppuVar19;
  puVar13 = puRam200d5f58;
  if (&puStack_48 != ppuVar21) {
    puVar25 = *ppuVar21;
    ppuVar19 = ppuVar21 + 4;
    if (puRam200d5f58 != (undefined *)0x0) {
      puVar20 = puRam200d5f58 + -1;
      if (((uint)puRam200d5f58 & (uint)puVar20) == 0) {
        unaff_r6 = (undefined *)((uint)puVar25 & (uint)puVar20);
      }
      else {
        unaff_r6 = puVar25;
        if (puRam200d5f58 <= puVar25) {
          unaff_r6 = puVar25 + -((int)puRam200d5f58 * ((uint)puVar25 / (uint)puRam200d5f58));
        }
      }
      piVar4 = *(int **)(iRam200d5f54 + (int)unaff_r6 * 4);
      if (piVar4 != (int *)0x0) {
        for (piVar4 = (int *)*piVar4; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
          puVar15 = (undefined *)piVar4[1];
          if (puVar25 != puVar15) {
            if (((uint)puRam200d5f58 & (uint)puVar20) == 0) {
              puVar15 = (undefined *)((uint)puVar15 & (uint)puVar20);
            }
            else if (puRam200d5f58 <= puVar15) {
              puVar15 = puVar15 + -((int)puRam200d5f58 * ((uint)puVar15 / (uint)puRam200d5f58));
            }
            if (unaff_r6 != puVar15) break;
          }
          if (puVar25 == (undefined *)piVar4[2]) goto LAB_0c39a80a;
        }
      }
    }
    piVar4 = (int *)func_0x0c4916d8(0x18);
    if ((uint *)(piVar4 + 2) != (uint *)0x0) {
      puVar20 = ppuVar21[1];
      puVar15 = ppuVar21[2];
      puVar16 = ppuVar21[3];
      piVar4[2] = (int)*ppuVar21;
      piVar4[3] = (int)puVar20;
      piVar4[4] = (int)puVar15;
      piVar4[5] = (int)puVar16;
    }
    *piVar4 = 0;
    fVar27 = fRam200d5f64;
    fVar26 = (float)(iRam200d5f60 + 1);
    fVar28 = (float)puVar13 * fRam200d5f64;
    piVar4[1] = (int)puVar25;
    if ((fVar26 != fVar28 && fVar26 < fVar28 == (NAN(fVar26) || NAN(fVar28))) ||
       (puVar13 == (undefined *)0x0)) {
      if (puVar13 < (undefined *)0x3) {
        uVar29 = 0;
      }
      else if (((uint)(puVar13 + -1) & (uint)puVar13) == 0) {
        uVar29 = 1;
      }
      else {
        uVar29 = 0;
      }
      uVar6 = (uVar29 ^ 1) + (int)puVar13 * 2;
      fVar27 = (float)func_0x0c488238(fVar26 / fVar27);
      uVar29 = (uint)(0.0 < fVar27) * (int)fVar27;
      if (uVar29 < uVar6) {
        uVar29 = uVar6;
      }
      func_0x0c37ee90(0x200d5f54,uVar29);
      puVar13 = puRam200d5f58;
      if (((uint)puRam200d5f58 & (uint)(puRam200d5f58 + -1)) == 0) {
        unaff_r6 = (undefined *)((uint)puVar25 & (uint)(puRam200d5f58 + -1));
      }
      else {
        unaff_r6 = puVar25;
        if (puRam200d5f58 <= puVar25) {
          unaff_r6 = puVar25 + -((int)puRam200d5f58 * ((uint)puVar25 / (uint)puRam200d5f58));
        }
      }
    }
    iVar23 = iRam200d5f54;
    piVar18 = *(int **)(iRam200d5f54 + (int)unaff_r6 * 4);
    if (piVar18 == (int *)0x0) {
      piVar18 = piVar4;
      *piVar4 = (int)piRam200d5f5c;
      piRam200d5f5c = piVar18;
      *(undefined4 *)(iVar23 + (int)unaff_r6 * 4) = 0x200d5f5c;
      if (*piVar4 != 0) {
        puVar25 = *(undefined **)(*piVar4 + 4);
        if (((uint)puVar13 & (uint)(puVar13 + -1)) == 0) {
          puVar25 = (undefined *)((uint)puVar25 & (uint)(puVar13 + -1));
        }
        else if (puVar13 <= puVar25) {
          puVar25 = puVar25 + -((int)puVar13 * ((uint)puVar25 / (uint)puVar13));
        }
        *(int **)(iRam200d5f54 + (int)puVar25 * 4) = piVar4;
      }
    }
    else {
      *piVar4 = *piVar18;
      *piVar18 = (int)piVar4;
    }
    iRam200d5f60 = iRam200d5f60 + 1;
    goto LAB_0c39a80a;
  }
  uStack_58 = 0x274e;
  puStack_54 = &UNK_0c418bdd;
  apuStack_68[0] = (undefined *)0x274d;
  puStack_50 = &UNK_0c415865;
  puStack_48 = (undefined *)0x2753;
  puStack_44 = &UNK_0c41760d;
  apuStack_68[1] = &UNK_0c418bc3;
  puStack_40 = &UNK_0c415875;
  apuStack_68[2] = &UNK_0c415855;
  uStack_38 = 0x2754;
  puStack_5c = (undefined *)((uint)puStack_5c & 0xffffff00);
  uStack_4c = uStack_4c & 0xffffff00;
  uStack_3c = 0;
  puStack_34 = &UNK_0c417647;
  uStack_2c = 0;
  puStack_30 = &UNK_0c415895;
  if (puRam200d6020 == (undefined *)0x0) {
    ppuVar19 = apuStack_68;
  }
  else {
    piVar4 = (int *)func_0x0c34d40c(0x200d601c);
    iStack_90 = 5;
    ppuVar19 = apuStack_68;
    while (piVar4 != (int *)0x0) {
      iStack_90 = iStack_90 + -1;
      if (iStack_90 == 0) {
        ppuVar19 = &puStack_28;
        break;
      }
      puVar13 = *ppuVar19;
      piVar18 = (int *)*piVar4;
      piVar4[2] = (int)puVar13;
      puVar25 = ppuVar19[2];
      piVar4[3] = (int)ppuVar19[1];
      piVar4[4] = (int)puVar25;
      uVar1 = *(undefined1 *)(ppuVar19 + 3);
      piVar4[1] = (int)puVar13;
      *(undefined1 *)(piVar4 + 5) = uVar1;
      if (puRam200d6020 != (undefined *)0x0) {
        puVar25 = puRam200d6020 + -1;
        if (((uint)puRam200d6020 & (uint)puVar25) == 0) {
          puVar13 = (undefined *)((uint)puVar13 & (uint)puVar25);
        }
        else if (puRam200d6020 <= puVar13) {
          puVar13 = puVar13 + -((int)puRam200d6020 * ((uint)puVar13 / (uint)puRam200d6020));
        }
        piVar10 = *(int **)(iRam200d601c + (int)puVar13 * 4);
        if (piVar10 != (int *)0x0) {
          for (piVar10 = (int *)*piVar10; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
            puVar20 = (undefined *)piVar10[1];
            if (((uint)puRam200d6020 & (uint)puVar25) == 0) {
              puVar20 = (undefined *)((uint)puVar20 & (uint)puVar25);
            }
            else if (puRam200d6020 <= puVar20) {
              puVar20 = puVar20 + -((int)puRam200d6020 * ((uint)puVar20 / (uint)puRam200d6020));
            }
            if (puVar13 != puVar20) break;
            if (piVar10[2] == piVar4[2]) goto LAB_0c39aa52;
          }
        }
      }
      fVar27 = (float)(iRam200d6028 + 1);
      fVar26 = (float)puRam200d6020 * fRam200d602c;
      if ((fVar27 != fVar26 && fVar27 < fVar26 == (NAN(fVar27) || NAN(fVar26))) ||
         (puRam200d6020 == (undefined *)0x0)) {
        if (puRam200d6020 < (undefined *)0x3) {
          uVar29 = 0;
        }
        else if (((uint)(puRam200d6020 + -1) & (uint)puRam200d6020) == 0) {
          uVar29 = 1;
        }
        else {
          uVar29 = 0;
        }
        uVar6 = (uVar29 ^ 1) + (int)puRam200d6020 * 2;
        fVar27 = (float)func_0x0c488238(fVar27 / fRam200d602c);
        uVar29 = (uint)(0.0 < fVar27) * (int)fVar27;
        if (uVar29 < uVar6) {
          uVar29 = uVar6;
        }
        func_0x0c37ee90(0x200d601c,uVar29);
      }
      puVar13 = puRam200d6020;
      puVar20 = (undefined *)piVar4[1];
      puVar25 = puRam200d6020 + -1;
      uVar29 = (uint)puRam200d6020 & (uint)puVar25;
      if (uVar29 == 0) {
        puVar20 = (undefined *)((uint)puVar20 & (uint)puVar25);
      }
      else if (puRam200d6020 <= puVar20) {
        puVar20 = puVar20 + -((int)puRam200d6020 * ((uint)puVar20 / (uint)puRam200d6020));
      }
      piVar10 = *(int **)(iRam200d601c + (int)puVar20 * 4);
      if (piVar10 == (int *)0x0) {
        *piVar4 = (int)piRam200d6024;
        piRam200d6024 = piVar4;
        *(undefined4 *)(iRam200d601c + (int)puVar20 * 4) = 0x200d6024;
        if (*piVar4 != 0) {
          puVar20 = *(undefined **)(*piVar4 + 4);
          if (uVar29 == 0) {
            puVar20 = (undefined *)((uint)puVar20 & (uint)puVar25);
          }
          else if (puVar13 <= puVar20) {
            puVar20 = puVar20 + -((int)puVar13 * ((uint)puVar20 / (uint)puVar13));
          }
          *(int **)(iRam200d601c + (int)puVar20 * 4) = piVar4;
        }
      }
      else {
        *piVar4 = *piVar10;
        *piVar10 = (int)piVar4;
      }
      iRam200d6028 = iRam200d6028 + 1;
LAB_0c39aa52:
      ppuVar19 = ppuVar19 + 4;
      piVar4 = piVar18;
    }
    func_0x0c422c70(piVar4);
  }
LAB_0c39ab8e:
  ppuVar21 = ppuVar19;
  puVar13 = puRam200d6020;
  if (&puStack_28 != ppuVar21) {
    puVar25 = *ppuVar21;
    ppuVar19 = ppuVar21 + 4;
    if (puRam200d6020 != (undefined *)0x0) {
      puVar20 = puRam200d6020 + -1;
      if (((uint)puRam200d6020 & (uint)puVar20) == 0) {
        puStack_8c = (undefined *)((uint)puVar25 & (uint)puVar20);
      }
      else {
        puStack_8c = puVar25;
        if (puRam200d6020 <= puVar25) {
          puStack_8c = puVar25 + -((int)puRam200d6020 * ((uint)puVar25 / (uint)puRam200d6020));
        }
      }
      piVar4 = *(int **)(iRam200d601c + (int)puStack_8c * 4);
      if (piVar4 != (int *)0x0) {
        for (piVar4 = (int *)*piVar4; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
          puVar15 = (undefined *)piVar4[1];
          if (puVar25 != puVar15) {
            if (((uint)puRam200d6020 & (uint)puVar20) == 0) {
              puVar15 = (undefined *)((uint)puVar15 & (uint)puVar20);
            }
            else if (puRam200d6020 <= puVar15) {
              puVar15 = puVar15 + -((int)puRam200d6020 * ((uint)puVar15 / (uint)puRam200d6020));
            }
            if (puStack_8c != puVar15) break;
          }
          if (puVar25 == (undefined *)piVar4[2]) goto LAB_0c39ab8e;
        }
      }
    }
    piVar4 = (int *)func_0x0c4916d8(0x18);
    if ((uint *)(piVar4 + 2) != (uint *)0x0) {
      puVar20 = ppuVar21[1];
      puVar15 = ppuVar21[2];
      puVar16 = ppuVar21[3];
      piVar4[2] = (int)*ppuVar21;
      piVar4[3] = (int)puVar20;
      piVar4[4] = (int)puVar15;
      piVar4[5] = (int)puVar16;
    }
    *piVar4 = 0;
    fVar27 = fRam200d602c;
    fVar26 = (float)(iRam200d6028 + 1);
    fVar28 = (float)puVar13 * fRam200d602c;
    piVar4[1] = (int)puVar25;
    if ((fVar26 != fVar28 && fVar26 < fVar28 == (NAN(fVar26) || NAN(fVar28))) ||
       (puVar13 == (undefined *)0x0)) {
      if (puVar13 < (undefined *)0x3) {
        uVar29 = 0;
      }
      else if (((uint)(puVar13 + -1) & (uint)puVar13) == 0) {
        uVar29 = 1;
      }
      else {
        uVar29 = 0;
      }
      uVar6 = (uVar29 ^ 1) + (int)puVar13 * 2;
      fVar27 = (float)func_0x0c488238(fVar26 / fVar27);
      uVar29 = (uint)(0.0 < fVar27) * (int)fVar27;
      if (uVar29 < uVar6) {
        uVar29 = uVar6;
      }
      func_0x0c37ee90(0x200d601c,uVar29);
      puVar13 = puRam200d6020;
      if (((uint)puRam200d6020 & (uint)(puRam200d6020 + -1)) == 0) {
        puStack_8c = (undefined *)((uint)(puRam200d6020 + -1) & (uint)puVar25);
      }
      else {
        puStack_8c = puVar25;
        if (puRam200d6020 <= puVar25) {
          puStack_8c = puVar25 + -((int)puRam200d6020 * ((uint)puVar25 / (uint)puRam200d6020));
        }
      }
    }
    iVar23 = iRam200d601c;
    piVar18 = *(int **)(iRam200d601c + (int)puStack_8c * 4);
    if (piVar18 == (int *)0x0) {
      piVar18 = piVar4;
      *piVar4 = (int)piRam200d6024;
      piRam200d6024 = piVar18;
      *(undefined4 *)(iVar23 + (int)puStack_8c * 4) = 0x200d6024;
      if (*piVar4 != 0) {
        puVar25 = *(undefined **)(*piVar4 + 4);
        if (((uint)puVar13 & (uint)(puVar13 + -1)) == 0) {
          puVar25 = (undefined *)((uint)puVar25 & (uint)(puVar13 + -1));
        }
        else if (puVar13 <= puVar25) {
          puVar25 = puVar25 + -((int)puVar13 * ((uint)puVar25 / (uint)puVar13));
        }
        *(int **)(iRam200d601c + (int)puVar25 * 4) = piVar4;
      }
    }
    else {
      *piVar4 = *piVar18;
      *piVar18 = (int)piVar4;
    }
    iRam200d6028 = iRam200d6028 + 1;
    goto LAB_0c39ab8e;
  }
  apuStack_68[0] = puRam2c744d00;
  apuStack_68[1] = (undefined *)uRam2c744d04;
  apuStack_68[2] = (undefined *)uRam2c744d08;
  puStack_5c = (undefined *)uRam2c744d0c;
  uStack_58 = uRam2c744d10;
  puStack_54 = puRam2c744d14;
  puStack_50 = (undefined *)uRam2c744d18;
  uStack_4c = uRam2c744d1c;
  puStack_48 = puRam2c744d20;
  puStack_44 = (undefined *)uRam2c744d24;
  if (uRam200d5f08 == 0) {
    ppuVar19 = apuStack_68;
  }
  else {
    piVar4 = (int *)func_0x0c34d40c(0x200d5f04);
    iVar23 = 6;
    ppuVar19 = apuStack_68;
    while (piVar4 != (int *)0x0) {
      iVar23 = iVar23 + -1;
      if (iVar23 == 0) {
        ppuVar19 = &puStack_40;
        break;
      }
      *(byte *)(piVar4 + 2) = *(byte *)ppuVar19;
      piVar4[3] = (int)ppuVar19[1];
      uVar29 = (uint)*(byte *)(piVar4 + 2);
      piVar18 = (int *)*piVar4;
      piVar4[1] = uVar29;
      if (uRam200d5f08 != 0) {
        uVar6 = uRam200d5f08 - 1;
        if ((uRam200d5f08 & uVar6) == 0) {
          uVar29 = uVar29 & uVar6;
        }
        else if (uRam200d5f08 <= uVar29) {
          uVar29 = uVar29 - uRam200d5f08 * (uVar29 / uRam200d5f08);
        }
        piVar10 = *(int **)(iRam200d5f04 + uVar29 * 4);
        if (piVar10 != (int *)0x0) {
          for (piVar10 = (int *)*piVar10; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
            uVar17 = piVar10[1];
            if ((uRam200d5f08 & uVar6) == 0) {
              uVar17 = uVar17 & uVar6;
            }
            else if (uRam200d5f08 <= uVar17) {
              uVar17 = uVar17 - uRam200d5f08 * (uVar17 / uRam200d5f08);
            }
            if (uVar29 != uVar17) break;
            if (*(char *)(piVar10 + 2) == (char)piVar4[2]) goto LAB_0c39ad6e;
          }
        }
      }
      fVar27 = (float)(iRam200d5f10 + 1);
      fVar26 = (float)uRam200d5f08 * fRam200d5f14;
      if ((fVar27 != fVar26 && fVar27 < fVar26 == (NAN(fVar27) || NAN(fVar26))) ||
         (uRam200d5f08 == 0)) {
        if (uRam200d5f08 < 3) {
          uVar29 = 0;
        }
        else if ((uRam200d5f08 - 1 & uRam200d5f08) == 0) {
          uVar29 = 1;
        }
        else {
          uVar29 = 0;
        }
        uVar6 = (uVar29 ^ 1) + uRam200d5f08 * 2;
        fVar27 = (float)func_0x0c488238(fVar27 / fRam200d5f14);
        uVar29 = (uint)(0.0 < fVar27) * (int)fVar27;
        if (uVar29 < uVar6) {
          uVar29 = uVar6;
        }
        func_0x0c38675c(0x200d5f04,uVar29);
      }
      uVar29 = uRam200d5f08;
      uVar6 = piVar4[1];
      uVar22 = uRam200d5f08 - 1;
      uVar17 = uRam200d5f08 & uVar22;
      if (uVar17 == 0) {
        uVar6 = uVar6 & uVar22;
      }
      else if (uRam200d5f08 <= uVar6) {
        uVar6 = uVar6 - uRam200d5f08 * (uVar6 / uRam200d5f08);
      }
      piVar10 = *(int **)(iRam200d5f04 + uVar6 * 4);
      if (piVar10 == (int *)0x0) {
        *piVar4 = (int)piRam200d5f0c;
        piRam200d5f0c = piVar4;
        *(undefined4 *)(iRam200d5f04 + uVar6 * 4) = 0x200d5f0c;
        if (*piVar4 != 0) {
          uVar6 = *(uint *)(*piVar4 + 4);
          if (uVar17 == 0) {
            uVar6 = uVar6 & uVar22;
          }
          else if (uVar29 <= uVar6) {
            uVar6 = uVar6 - uVar29 * (uVar6 / uVar29);
          }
          *(int **)(iRam200d5f04 + uVar6 * 4) = piVar4;
        }
      }
      else {
        *piVar4 = *piVar10;
        *piVar10 = (int)piVar4;
      }
      iRam200d5f10 = iRam200d5f10 + 1;
LAB_0c39ad6e:
      ppuVar19 = ppuVar19 + 2;
      piVar4 = piVar18;
    }
    func_0x0c42572c(piVar4);
  }
LAB_0c39aeac:
  ppuVar21 = ppuVar19;
  uVar29 = uRam200d5f08;
  if (&puStack_40 != ppuVar21) {
    uVar6 = (uint)*(byte *)ppuVar21;
    ppuVar19 = ppuVar21 + 2;
    if (uRam200d5f08 != 0) {
      uVar17 = uRam200d5f08 - 1;
      if ((uRam200d5f08 & uVar17) == 0) {
        uStack_88 = uVar6 & uVar17;
      }
      else {
        uStack_88 = uVar6;
        if (uRam200d5f08 <= uVar6) {
          uStack_88 = uVar6 - uRam200d5f08 * (uVar6 / uRam200d5f08);
        }
      }
      piVar4 = *(int **)(iRam200d5f04 + uStack_88 * 4);
      if (piVar4 != (int *)0x0) {
        for (piVar4 = (int *)*piVar4; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
          uVar22 = piVar4[1];
          if (uVar6 != uVar22) {
            if ((uRam200d5f08 & uVar17) == 0) {
              uVar22 = uVar22 & uVar17;
            }
            else if (uRam200d5f08 <= uVar22) {
              uVar22 = uVar22 - uRam200d5f08 * (uVar22 / uRam200d5f08);
            }
            if (uStack_88 != uVar22) break;
          }
          if (*(byte *)(piVar4 + 2) == uVar6) goto LAB_0c39aeac;
        }
      }
    }
    piVar4 = (int *)func_0x0c4916d8(0x10);
    if (piVar4 + 2 != (int *)0x0) {
      puVar13 = ppuVar21[1];
      piVar4[2] = (int)*ppuVar21;
      piVar4[3] = (int)puVar13;
    }
    *piVar4 = 0;
    fVar27 = fRam200d5f14;
    fVar26 = (float)(iRam200d5f10 + 1);
    fVar28 = (float)uVar29 * fRam200d5f14;
    piVar4[1] = uVar6;
    if ((fVar26 != fVar28 && fVar26 < fVar28 == (NAN(fVar26) || NAN(fVar28))) || (uVar29 == 0)) {
      if (uVar29 < 3) {
        uVar17 = 0;
      }
      else if ((uVar29 - 1 & uVar29) == 0) {
        uVar17 = 1;
      }
      else {
        uVar17 = 0;
      }
      uVar17 = (uVar17 ^ 1) + uVar29 * 2;
      fVar27 = (float)func_0x0c488238(fVar26 / fVar27);
      uVar29 = (uint)(0.0 < fVar27) * (int)fVar27;
      if (uVar29 < uVar17) {
        uVar29 = uVar17;
      }
      func_0x0c38675c(0x200d5f04,uVar29);
      uVar29 = uRam200d5f08;
      if ((uRam200d5f08 & uRam200d5f08 - 1) == 0) {
        uStack_88 = uRam200d5f08 - 1 & uVar6;
      }
      else {
        uStack_88 = uVar6;
        if (uRam200d5f08 <= uVar6) {
          uStack_88 = uVar6 - uRam200d5f08 * (uVar6 / uRam200d5f08);
        }
      }
    }
    iVar23 = iRam200d5f04;
    piVar18 = *(int **)(iRam200d5f04 + uStack_88 * 4);
    if (piVar18 == (int *)0x0) {
      piVar18 = piVar4;
      *piVar4 = (int)piRam200d5f0c;
      piRam200d5f0c = piVar18;
      *(undefined4 *)(iVar23 + uStack_88 * 4) = 0x200d5f0c;
      if (*piVar4 != 0) {
        uVar6 = *(uint *)(*piVar4 + 4);
        if ((uVar29 & uVar29 - 1) == 0) {
          uVar6 = uVar6 & uVar29 - 1;
        }
        else if (uVar29 <= uVar6) {
          uVar6 = uVar6 - uVar29 * (uVar6 / uVar29);
        }
        *(int **)(iRam200d5f04 + uVar6 * 4) = piVar4;
      }
    }
    else {
      *piVar4 = *piVar18;
      *piVar18 = (int)piVar4;
    }
    iRam200d5f10 = iRam200d5f10 + 1;
    goto LAB_0c39aeac;
  }
  func_0x0c0781a8(auStack_80,0x2c73fd93,8);
  func_0x0c07813e(apuStack_68,auStack_80);
  puStack_5c = &UNK_0c4192f1;
  uStack_58 = uStack_58 & 0xffffff00;
  func_0x0c0781a8(auStack_74,0x2c73eed7,8);
  func_0x0c07813e(&puStack_54,auStack_74);
  puStack_44 = (undefined *)((uint)puStack_44 & 0xffffff00);
  puStack_48 = &UNK_0c417681;
  if (uRam200d5fbc == 0) {
    ppuVar19 = apuStack_68;
  }
  else {
    piVar4 = (int *)func_0x0c34d40c(0x200d5fb8);
    uStack_88 = 3;
    ppuVar19 = apuStack_68;
    while (piVar4 != (int *)0x0) {
      uStack_88 = uStack_88 + -1;
      if (uStack_88 == 0) {
        ppuVar19 = &puStack_40;
        break;
      }
      pbVar7 = (byte *)(piVar4 + 2);
      func_0x0c477d7a(pbVar7,ppuVar19);
      piVar4[5] = (int)ppuVar19[3];
      *(byte *)(piVar4 + 6) = *(byte *)(ppuVar19 + 4);
      piVar18 = (int *)*piVar4;
      uVar6 = func_0x0c434d3e(pbVar7);
      piVar4[1] = uVar6;
      uVar29 = uRam200d5fbc;
      if (uRam200d5fbc != 0) {
        uVar22 = uRam200d5fbc - 1;
        uVar17 = uRam200d5fbc & uVar22;
        if (uVar17 == 0) {
          uVar6 = uVar6 & uVar22;
        }
        else if (uRam200d5fbc <= uVar6) {
          uVar6 = uVar6 - uRam200d5fbc * (uVar6 / uRam200d5fbc);
        }
        piVar10 = *(int **)(iRam200d5fb8 + uVar6 * 4);
        if (piVar10 != (int *)0x0) {
          for (piVar10 = (int *)*piVar10; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
            uVar12 = piVar10[1];
            if (uVar17 == 0) {
              uVar12 = uVar12 & uVar22;
            }
            else if (uVar29 <= uVar12) {
              uVar12 = uVar12 - uVar29 * (uVar12 / uVar29);
            }
            if (uVar6 != uVar12) break;
            bVar2 = *(byte *)(piVar10 + 2);
            if ((bVar2 & 1) == 0) {
              uVar12 = (uint)(bVar2 >> 1);
            }
            else {
              uVar12 = piVar10[3];
            }
            bVar3 = *pbVar7;
            if ((bVar3 & 1) == 0) {
              uVar24 = (uint)(bVar3 >> 1);
            }
            else {
              uVar24 = piVar4[3];
            }
            if (uVar24 == uVar12) {
              if ((bVar2 & 1) == 0) {
                pcVar5 = (char *)((int)piVar10 + 9);
              }
              else {
                pcVar5 = (char *)piVar10[4];
              }
              iVar23 = (int)piVar4 + 9;
              if ((bVar3 & 1) != 0) {
                iVar23 = piVar4[4];
              }
              if ((bVar2 & 1) == 0) {
                pcVar8 = (char *)(iVar23 + -1);
                pcVar11 = pcVar5 + uVar12;
                while( true ) {
                  if (pcVar5 == pcVar11) goto LAB_0c39b146;
                  pcVar8 = pcVar8 + 1;
                  if (*pcVar5 != *pcVar8) break;
                  pcVar5 = pcVar5 + 1;
                }
              }
              else {
                iVar23 = func_0x0c06ee02();
                if (iVar23 == 0) goto LAB_0c39b146;
              }
            }
          }
        }
      }
      fVar27 = (float)(iRam200d5fc4 + 1);
      fVar26 = (float)uVar29 * fRam200d5fc8;
      if ((fVar27 != fVar26 && fVar27 < fVar26 == (NAN(fVar27) || NAN(fVar26))) || (uVar29 == 0)) {
        if (uVar29 < 3) {
          uVar6 = 0;
        }
        else if ((uVar29 - 1 & uVar29) == 0) {
          uVar6 = 1;
        }
        else {
          uVar6 = 0;
        }
        uVar6 = (uVar6 ^ 1) + uVar29 * 2;
        fVar27 = (float)func_0x0c488238(fVar27 / fRam200d5fc8);
        uVar29 = (uint)(0.0 < fVar27) * (int)fVar27;
        if (uVar29 < uVar6) {
          uVar29 = uVar6;
        }
        func_0x0c34ff16(0x200d5fb8,uVar29);
      }
      uVar29 = uRam200d5fbc;
      uVar6 = piVar4[1];
      uVar22 = uRam200d5fbc - 1;
      uVar17 = uRam200d5fbc & uVar22;
      if (uVar17 == 0) {
        uVar6 = uVar6 & uVar22;
      }
      else if (uRam200d5fbc <= uVar6) {
        uVar6 = uVar6 - uRam200d5fbc * (uVar6 / uRam200d5fbc);
      }
      piVar10 = *(int **)(iRam200d5fb8 + uVar6 * 4);
      if (piVar10 == (int *)0x0) {
        *piVar4 = (int)piRam200d5fc0;
        piRam200d5fc0 = piVar4;
        *(undefined4 *)(iRam200d5fb8 + uVar6 * 4) = 0x200d5fc0;
        if (*piVar4 != 0) {
          uVar6 = *(uint *)(*piVar4 + 4);
          if (uVar17 == 0) {
            uVar6 = uVar6 & uVar22;
          }
          else if (uVar29 <= uVar6) {
            uVar6 = uVar6 - uVar29 * (uVar6 / uVar29);
          }
          *(int **)(iRam200d5fb8 + uVar6 * 4) = piVar4;
        }
      }
      else {
        *piVar4 = *piVar10;
        *piVar10 = (int)piVar4;
      }
      iRam200d5fc4 = iRam200d5fc4 + 1;
LAB_0c39b146:
      ppuVar19 = ppuVar19 + 5;
      piVar4 = piVar18;
    }
    func_0x0c434d1e(piVar4);
  }
  do {
    if (ppuVar19 == &puStack_40) {
      func_0x0c0761d8(&puStack_54);
      func_0x0c0761d8(apuStack_68);
      func_0x0c0761d8(auStack_74);
      func_0x0c0761d8(auStack_80);
      func_0x0c07813e(apuStack_68,0x200d5ef8);
      func_0x0c380c06(apuStack_68,0x200d5f54,0x200d5980);
      func_0x0c0761d8(apuStack_68);
      func_0x0c07813e(apuStack_68,0x200d5ef8);
      func_0x0c380c06(apuStack_68,0x200d601c,0x200d5980);
      func_0x0c0761d8(apuStack_68);
      func_0x0c07813e(apuStack_68,0x200d5ef8);
      func_0x0c380ec0(apuStack_68,0x200d5fb8,0x200d59a0);
      func_0x0c0761d8(apuStack_68);
      return;
    }
    uVar6 = func_0x0c434d3e(ppuVar19);
    uVar29 = uRam200d5fbc;
    if (uRam200d5fbc != 0) {
      uVar22 = uRam200d5fbc - 1;
      uVar17 = uRam200d5fbc & uVar22;
      if (uVar17 == 0) {
        uStack_84 = uVar6 & uVar22;
      }
      else {
        uStack_84 = uVar6;
        if (uRam200d5fbc <= uVar6) {
          uStack_84 = uVar6 - uRam200d5fbc * (uVar6 / uRam200d5fbc);
        }
      }
      piVar4 = *(int **)(iRam200d5fb8 + uStack_84 * 4);
      if (piVar4 != (int *)0x0) {
        for (piVar4 = (int *)*piVar4; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
          uVar12 = piVar4[1];
          if (uVar6 != uVar12) {
            if (uVar17 == 0) {
              uVar12 = uVar12 & uVar22;
            }
            else if (uVar29 <= uVar12) {
              uVar12 = uVar12 - uVar29 * (uVar12 / uVar29);
            }
            if (uStack_84 != uVar12) break;
          }
          bVar2 = *(byte *)(piVar4 + 2);
          if ((bVar2 & 1) == 0) {
            puVar13 = (undefined *)(uint)(bVar2 >> 1);
          }
          else {
            puVar13 = (undefined *)piVar4[3];
          }
          bVar3 = *(byte *)ppuVar19;
          if ((bVar3 & 1) == 0) {
            puVar25 = (undefined *)(uint)(bVar3 >> 1);
          }
          else {
            puVar25 = ppuVar19[1];
          }
          if (puVar13 == puVar25) {
            if ((bVar2 & 1) == 0) {
              pbVar7 = (byte *)((int)piVar4 + 9);
            }
            else {
              pbVar7 = (byte *)piVar4[4];
            }
            pbVar9 = (byte *)((int)ppuVar19 + 1);
            if ((bVar3 & 1) != 0) {
              pbVar9 = ppuVar19[2];
            }
            if ((bVar2 & 1) == 0) {
              pbVar9 = pbVar9 + -1;
              pbVar14 = pbVar7 + (int)puVar13;
              while( true ) {
                if (pbVar7 == pbVar14) goto LAB_0c39b304;
                pbVar9 = pbVar9 + 1;
                if (*pbVar7 != *pbVar9) break;
                pbVar7 = pbVar7 + 1;
              }
            }
            else {
              iVar23 = func_0x0c06ee02();
              if (iVar23 == 0) goto LAB_0c39b304;
            }
          }
        }
      }
    }
    piVar4 = (int *)func_0x0c4916d8(0x1c);
    if (piVar4 + 2 != (int *)0x0) {
      func_0x0c47257c(piVar4 + 2,ppuVar19);
    }
    *piVar4 = 0;
    fVar27 = fRam200d5fc8;
    fVar26 = (float)(iRam200d5fc4 + 1);
    fVar28 = (float)uVar29 * fRam200d5fc8;
    piVar4[1] = uVar6;
    if ((fVar26 != fVar28 && fVar26 < fVar28 == (NAN(fVar26) || NAN(fVar28))) || (uVar29 == 0)) {
      if (uVar29 < 3) {
        uVar17 = 0;
      }
      else if ((uVar29 - 1 & uVar29) == 0) {
        uVar17 = 1;
      }
      else {
        uVar17 = 0;
      }
      uVar17 = (uVar17 ^ 1) + uVar29 * 2;
      fVar27 = (float)func_0x0c488238(fVar26 / fVar27);
      uVar29 = (uint)(0.0 < fVar27) * (int)fVar27;
      if (uVar29 < uVar17) {
        uVar29 = uVar17;
      }
      func_0x0c34ff16(0x200d5fb8,uVar29);
      uVar29 = uRam200d5fbc;
      if ((uRam200d5fbc & uRam200d5fbc - 1) == 0) {
        uStack_84 = uRam200d5fbc - 1 & uVar6;
      }
      else {
        uStack_84 = uVar6;
        if (uRam200d5fbc <= uVar6) {
          uStack_84 = uVar6 - uRam200d5fbc * (uVar6 / uRam200d5fbc);
        }
      }
    }
    iVar23 = iRam200d5fb8;
    piVar18 = *(int **)(iRam200d5fb8 + uStack_84 * 4);
    if (piVar18 == (int *)0x0) {
      *piVar4 = (int)piRam200d5fc0;
      piRam200d5fc0 = piVar4;
      *(undefined4 *)(iVar23 + uStack_84 * 4) = 0x200d5fc0;
      if (*piVar4 != 0) {
        uVar6 = *(uint *)(*piVar4 + 4);
        if ((uVar29 & uVar29 - 1) == 0) {
          uVar6 = uVar6 & uVar29 - 1;
        }
        else if (uVar29 <= uVar6) {
          uVar6 = uVar6 - uVar29 * (uVar6 / uVar29);
        }
        *(int **)(iRam200d5fb8 + uVar6 * 4) = piVar4;
      }
    }
    else {
      *piVar4 = *piVar18;
      *piVar18 = (int)piVar4;
    }
    iRam200d5fc4 = iRam200d5fc4 + 1;
LAB_0c39b304:
    ppuVar19 = ppuVar19 + 5;
  } while( true );
}



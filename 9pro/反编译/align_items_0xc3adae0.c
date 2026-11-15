// align_items @ 0xc3adae0  (thumb)

void align_items(void)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  int *piVar4;
  undefined *puVar5;
  char *pcVar6;
  byte *pbVar7;
  undefined *puVar8;
  char *pcVar9;
  byte *pbVar10;
  int *piVar11;
  int *piVar12;
  char *pcVar13;
  uint uVar14;
  byte *pbVar15;
  uint uVar16;
  undefined *puVar17;
  undefined *puVar18;
  uint uVar19;
  undefined **ppuVar20;
  undefined *unaff_r6;
  int iVar21;
  uint uVar22;
  undefined **ppuVar23;
  uint uVar24;
  undefined *unaff_r11;
  undefined *puVar25;
  uint uVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  int iStack_a8;
  uint uStack_a4;
  undefined1 auStack_a0 [12];
  undefined1 auStack_94 [12];
  undefined *apuStack_88 [3];
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined *puStack_74;
  undefined *puStack_70;
  undefined1 uStack_6c;
  undefined *puStack_68;
  undefined *puStack_64;
  undefined *puStack_60;
  undefined1 uStack_5c;
  undefined4 uStack_58;
  undefined *puStack_54;
  undefined *puStack_50;
  undefined1 uStack_4c;
  undefined4 uStack_48;
  undefined *puStack_44;
  undefined *puStack_40;
  undefined1 uStack_3c;
  undefined4 uStack_38;
  undefined *puStack_34;
  undefined *puStack_30;
  undefined1 uStack_2c;
  undefined *puStack_28;
  
  apuStack_88[1] = &UNK_0c428305;
  apuStack_88[2] = &UNK_0c4275e1;
  puStack_7c._0_1_ = 2;
  apuStack_88[0] = (undefined *)0x98;
  if (puRam200d6164 == (undefined *)0x0) {
    ppuVar20 = apuStack_88;
  }
  else {
    piVar4 = (int *)func_0x0c34d40c(0x200d6160);
    if (piVar4 == (int *)0x0) {
      ppuVar20 = apuStack_88;
      iVar21 = 0;
    }
    else {
      piVar4[2] = 0x98;
      piVar4[3] = (int)apuStack_88[1];
      puVar5 = (undefined *)0x98;
      piVar4[4] = (int)apuStack_88[2];
      piVar4[1] = 0x98;
      *(undefined1 *)(piVar4 + 5) = puStack_7c._0_1_;
      iVar21 = *piVar4;
      if (puRam200d6164 != (undefined *)0x0) {
        puVar8 = puRam200d6164 + -1;
        if (((uint)puRam200d6164 & (uint)puVar8) == 0) {
          puVar5 = (undefined *)((uint)puVar8 & 0x98);
        }
        else if (puRam200d6164 < (undefined *)0x99) {
          puVar5 = (undefined *)(0x98 - (int)puRam200d6164 * (0x98U / (uint)puRam200d6164));
        }
        piVar11 = *(int **)(iRam200d6160 + (int)puVar5 * 4);
        if (piVar11 != (int *)0x0) {
          for (piVar11 = (int *)*piVar11; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
            puVar25 = (undefined *)piVar11[1];
            if (((uint)puRam200d6164 & (uint)puVar8) == 0) {
              puVar25 = (undefined *)((uint)puVar25 & (uint)puVar8);
            }
            else if (puRam200d6164 <= puVar25) {
              puVar25 = puVar25 + -((int)puRam200d6164 * ((uint)puVar25 / (uint)puRam200d6164));
            }
            if (puVar5 != puVar25) break;
            if (piVar11[2] == piVar4[2]) goto LAB_0c3adbf2;
          }
        }
      }
      fVar27 = (float)(iRam200d616c + 1);
      fVar28 = (float)puRam200d6164 * fRam200d6170;
      if ((fVar27 != fVar28 && fVar27 < fVar28 == (NAN(fVar27) || NAN(fVar28))) ||
         (puRam200d6164 == (undefined *)0x0)) {
        if (puRam200d6164 < (undefined *)0x3) {
          uVar16 = 0;
        }
        else {
          uVar16 = (uint)(((uint)(puRam200d6164 + -1) & (uint)puRam200d6164) == 0);
        }
        uVar22 = (uVar16 ^ 1) + (int)puRam200d6164 * 2;
        fVar27 = (float)func_0x0c488238(fVar27 / fRam200d6170);
        uVar16 = (uint)(0.0 < fVar27) * (int)fVar27;
        if (uVar16 < uVar22) {
          uVar16 = uVar22;
        }
        func_0x0c37ee90(0x200d6160,uVar16);
      }
      puVar5 = puRam200d6164;
      puVar8 = (undefined *)piVar4[1];
      puVar25 = puRam200d6164 + -1;
      uVar16 = (uint)puRam200d6164 & (uint)puVar25;
      if (uVar16 == 0) {
        puVar8 = (undefined *)((uint)puVar8 & (uint)puVar25);
      }
      else if (puRam200d6164 <= puVar8) {
        puVar8 = puVar8 + -((int)puRam200d6164 * ((uint)puVar8 / (uint)puRam200d6164));
      }
      piVar11 = *(int **)(iRam200d6160 + (int)puVar8 * 4);
      if (piVar11 == (int *)0x0) {
        *piVar4 = (int)piRam200d6168;
        piRam200d6168 = piVar4;
        *(undefined4 *)(iRam200d6160 + (int)puVar8 * 4) = 0x200d6168;
        if (*piVar4 != 0) {
          puVar8 = *(undefined **)(*piVar4 + 4);
          if (uVar16 == 0) {
            puVar8 = (undefined *)((uint)puVar8 & (uint)puVar25);
          }
          else if (puVar5 <= puVar8) {
            puVar8 = puVar8 + -((int)puVar5 * ((uint)puVar8 / (uint)puVar5));
          }
          *(int **)(iRam200d6160 + (int)puVar8 * 4) = piVar4;
        }
      }
      else {
        *piVar4 = *piVar11;
        *piVar11 = (int)piVar4;
      }
      iRam200d616c = iRam200d616c + 1;
LAB_0c3adbf2:
      ppuVar20 = &puStack_78;
    }
    func_0x0c422c70(iVar21);
  }
LAB_0c3adbfe:
  ppuVar23 = ppuVar20;
  puVar5 = puRam200d6164;
  if (&puStack_78 != ppuVar23) {
    puVar8 = *ppuVar23;
    ppuVar20 = ppuVar23 + 4;
    if (puRam200d6164 != (undefined *)0x0) {
      puVar25 = puRam200d6164 + -1;
      if (((uint)puRam200d6164 & (uint)puVar25) == 0) {
        unaff_r6 = (undefined *)((uint)puVar8 & (uint)puVar25);
      }
      else {
        unaff_r6 = puVar8;
        if (puRam200d6164 <= puVar8) {
          unaff_r6 = puVar8 + -((int)puRam200d6164 * ((uint)puVar8 / (uint)puRam200d6164));
        }
      }
      piVar4 = *(int **)(iRam200d6160 + (int)unaff_r6 * 4);
      if (piVar4 != (int *)0x0) {
        for (piVar4 = (int *)*piVar4; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
          puVar17 = (undefined *)piVar4[1];
          if (puVar8 != puVar17) {
            if (((uint)puRam200d6164 & (uint)puVar25) == 0) {
              puVar17 = (undefined *)((uint)puVar17 & (uint)puVar25);
            }
            else if (puRam200d6164 <= puVar17) {
              puVar17 = puVar17 + -((int)puRam200d6164 * ((uint)puVar17 / (uint)puRam200d6164));
            }
            if (unaff_r6 != puVar17) break;
          }
          if (puVar8 == (undefined *)piVar4[2]) goto LAB_0c3adbfe;
        }
      }
    }
    piVar4 = (int *)func_0x0c4916d8(0x18);
    if ((uint *)(piVar4 + 2) != (uint *)0x0) {
      puVar25 = ppuVar23[1];
      puVar17 = ppuVar23[2];
      puVar18 = ppuVar23[3];
      piVar4[2] = (int)*ppuVar23;
      piVar4[3] = (int)puVar25;
      piVar4[4] = (int)puVar17;
      piVar4[5] = (int)puVar18;
    }
    *piVar4 = 0;
    fVar27 = fRam200d6170;
    fVar28 = (float)(iRam200d616c + 1);
    fVar29 = (float)puVar5 * fRam200d6170;
    piVar4[1] = (int)puVar8;
    if ((fVar28 != fVar29 && fVar28 < fVar29 == (NAN(fVar28) || NAN(fVar29))) ||
       (puVar5 == (undefined *)0x0)) {
      if (puVar5 < (undefined *)0x3) {
        uVar16 = 0;
      }
      else if (((uint)(puVar5 + -1) & (uint)puVar5) == 0) {
        uVar16 = 1;
      }
      else {
        uVar16 = 0;
      }
      uVar22 = (uVar16 ^ 1) + (int)puVar5 * 2;
      fVar27 = (float)func_0x0c488238(fVar28 / fVar27);
      uVar16 = (uint)(0.0 < fVar27) * (int)fVar27;
      if (uVar16 < uVar22) {
        uVar16 = uVar22;
      }
      func_0x0c37ee90(0x200d6160,uVar16);
      puVar5 = puRam200d6164;
      if (((uint)puRam200d6164 & (uint)(puRam200d6164 + -1)) == 0) {
        unaff_r6 = (undefined *)((uint)puVar8 & (uint)(puRam200d6164 + -1));
      }
      else {
        unaff_r6 = puVar8;
        if (puRam200d6164 <= puVar8) {
          unaff_r6 = puVar8 + -((int)puRam200d6164 * ((uint)puVar8 / (uint)puRam200d6164));
        }
      }
    }
    iVar21 = iRam200d6160;
    piVar11 = *(int **)(iRam200d6160 + (int)unaff_r6 * 4);
    if (piVar11 == (int *)0x0) {
      piVar11 = piVar4;
      *piVar4 = (int)piRam200d6168;
      piRam200d6168 = piVar11;
      *(undefined4 *)(iVar21 + (int)unaff_r6 * 4) = 0x200d6168;
      if (*piVar4 != 0) {
        puVar8 = *(undefined **)(*piVar4 + 4);
        if (((uint)puVar5 & (uint)(puVar5 + -1)) == 0) {
          puVar8 = (undefined *)((uint)puVar8 & (uint)(puVar5 + -1));
        }
        else if (puVar5 <= puVar8) {
          puVar8 = puVar8 + -((int)puVar5 * ((uint)puVar8 / (uint)puVar5));
        }
        *(int **)(iRam200d6160 + (int)puVar8 * 4) = piVar4;
      }
    }
    else {
      *piVar4 = *piVar11;
      *piVar11 = (int)piVar4;
    }
    iRam200d616c = iRam200d616c + 1;
    goto LAB_0c3adbfe;
  }
  puStack_78 = (undefined *)0x2765;
  puStack_74 = &UNK_0c42b31d;
  apuStack_88[0] = (undefined *)0x276a;
  puStack_70 = &UNK_0c4280ad;
  puStack_68 = (undefined *)0x2751;
  puStack_64 = &UNK_0c42b337;
  apuStack_88[1] = &UNK_0c4283c1;
  puStack_60 = &UNK_0c428105;
  uStack_58 = 0x2737;
  puStack_54 = &UNK_0c42b351;
  apuStack_88[2] = &UNK_0c427605;
  puStack_50 = &UNK_0c427fa7;
  uStack_48 = 0x2717;
  puStack_44 = &UNK_0c42815d;
  puStack_40 = &UNK_0c4281b9;
  uStack_38 = 0x2755;
  puStack_7c = (undefined *)CONCAT31(puStack_7c._1_3_,2);
  uStack_6c = 2;
  uStack_5c = 2;
  uStack_4c = 2;
  uStack_3c = 2;
  puStack_34 = &UNK_0c427cc5;
  uStack_2c = 2;
  puStack_30 = &UNK_0c42761d;
  if (puRam200d6334 == (undefined *)0x0) {
    ppuVar20 = apuStack_88;
  }
  else {
    piVar4 = (int *)func_0x0c34d40c(0x200d6330);
    iStack_a8 = 7;
    ppuVar20 = apuStack_88;
    while (piVar4 != (int *)0x0) {
      iStack_a8 = iStack_a8 + -1;
      if (iStack_a8 == 0) {
        ppuVar20 = &puStack_28;
        break;
      }
      puVar5 = *ppuVar20;
      piVar4[2] = (int)puVar5;
      puVar8 = ppuVar20[2];
      piVar4[3] = (int)ppuVar20[1];
      piVar4[4] = (int)puVar8;
      uVar1 = *(undefined1 *)(ppuVar20 + 3);
      piVar4[1] = (int)puVar5;
      *(undefined1 *)(piVar4 + 5) = uVar1;
      piVar11 = (int *)*piVar4;
      if (puRam200d6334 != (undefined *)0x0) {
        puVar8 = puRam200d6334 + -1;
        if (((uint)puRam200d6334 & (uint)puVar8) == 0) {
          puVar5 = (undefined *)((uint)puVar5 & (uint)puVar8);
        }
        else if (puRam200d6334 <= puVar5) {
          puVar5 = puVar5 + -((int)puRam200d6334 * ((uint)puVar5 / (uint)puRam200d6334));
        }
        piVar12 = *(int **)(iRam200d6330 + (int)puVar5 * 4);
        if (piVar12 != (int *)0x0) {
          for (piVar12 = (int *)*piVar12; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
            puVar25 = (undefined *)piVar12[1];
            if (((uint)puRam200d6334 & (uint)puVar8) == 0) {
              puVar25 = (undefined *)((uint)puVar25 & (uint)puVar8);
            }
            else if (puRam200d6334 <= puVar25) {
              puVar25 = puVar25 + -((int)puRam200d6334 * ((uint)puVar25 / (uint)puRam200d6334));
            }
            if (puVar5 != puVar25) break;
            if (piVar12[2] == piVar4[2]) goto LAB_0c3adf52;
          }
        }
      }
      fVar27 = (float)(iRam200d633c + 1);
      fVar28 = (float)puRam200d6334 * fRam200d6340;
      if ((fVar27 != fVar28 && fVar27 < fVar28 == (NAN(fVar27) || NAN(fVar28))) ||
         (puRam200d6334 == (undefined *)0x0)) {
        if (puRam200d6334 < (undefined *)0x3) {
          uVar16 = 0;
        }
        else if (((uint)(puRam200d6334 + -1) & (uint)puRam200d6334) == 0) {
          uVar16 = 1;
        }
        else {
          uVar16 = 0;
        }
        uVar22 = (uVar16 ^ 1) + (int)puRam200d6334 * 2;
        fVar27 = (float)func_0x0c488238(fVar27 / fRam200d6340);
        uVar16 = (uint)(0.0 < fVar27) * (int)fVar27;
        if (uVar16 < uVar22) {
          uVar16 = uVar22;
        }
        func_0x0c37ee90(0x200d6330,uVar16);
      }
      puVar5 = puRam200d6334;
      puVar25 = (undefined *)piVar4[1];
      puVar8 = puRam200d6334 + -1;
      uVar16 = (uint)puRam200d6334 & (uint)puVar8;
      if (uVar16 == 0) {
        puVar25 = (undefined *)((uint)puVar25 & (uint)puVar8);
      }
      else if (puRam200d6334 <= puVar25) {
        puVar25 = puVar25 + -((int)puRam200d6334 * ((uint)puVar25 / (uint)puRam200d6334));
      }
      piVar12 = *(int **)(iRam200d6330 + (int)puVar25 * 4);
      if (piVar12 == (int *)0x0) {
        *piVar4 = (int)piRam200d6338;
        piRam200d6338 = piVar4;
        *(undefined4 *)(iRam200d6330 + (int)puVar25 * 4) = 0x200d6338;
        if (*piVar4 != 0) {
          puVar25 = *(undefined **)(*piVar4 + 4);
          if (uVar16 == 0) {
            puVar25 = (undefined *)((uint)puVar25 & (uint)puVar8);
          }
          else if (puVar5 <= puVar25) {
            puVar25 = puVar25 + -((int)puVar5 * ((uint)puVar25 / (uint)puVar5));
          }
          *(int **)(iRam200d6330 + (int)puVar25 * 4) = piVar4;
        }
      }
      else {
        *piVar4 = *piVar12;
        *piVar12 = (int)piVar4;
      }
      iRam200d633c = iRam200d633c + 1;
LAB_0c3adf52:
      ppuVar20 = ppuVar20 + 4;
      piVar4 = piVar11;
    }
    func_0x0c422c70(piVar4);
  }
LAB_0c3ae084:
  ppuVar23 = ppuVar20;
  puVar5 = puRam200d6334;
  if (&puStack_28 != ppuVar23) {
    puVar8 = *ppuVar23;
    ppuVar20 = ppuVar23 + 4;
    if (puRam200d6334 != (undefined *)0x0) {
      puVar25 = puRam200d6334 + -1;
      if (((uint)puRam200d6334 & (uint)puVar25) == 0) {
        unaff_r11 = (undefined *)((uint)puVar8 & (uint)puVar25);
      }
      else {
        unaff_r11 = puVar8;
        if (puRam200d6334 <= puVar8) {
          unaff_r11 = puVar8 + -((int)puRam200d6334 * ((uint)puVar8 / (uint)puRam200d6334));
        }
      }
      piVar4 = *(int **)(iRam200d6330 + (int)unaff_r11 * 4);
      if (piVar4 != (int *)0x0) {
        for (piVar4 = (int *)*piVar4; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
          puVar17 = (undefined *)piVar4[1];
          if (puVar8 != puVar17) {
            if (((uint)puRam200d6334 & (uint)puVar25) == 0) {
              puVar17 = (undefined *)((uint)puVar17 & (uint)puVar25);
            }
            else if (puRam200d6334 <= puVar17) {
              puVar17 = puVar17 + -((int)puRam200d6334 * ((uint)puVar17 / (uint)puRam200d6334));
            }
            if (unaff_r11 != puVar17) break;
          }
          if (puVar8 == (undefined *)piVar4[2]) goto LAB_0c3ae084;
        }
      }
    }
    piVar4 = (int *)func_0x0c4916d8(0x18);
    if ((uint *)(piVar4 + 2) != (uint *)0x0) {
      puVar25 = ppuVar23[1];
      puVar17 = ppuVar23[2];
      puVar18 = ppuVar23[3];
      piVar4[2] = (int)*ppuVar23;
      piVar4[3] = (int)puVar25;
      piVar4[4] = (int)puVar17;
      piVar4[5] = (int)puVar18;
    }
    *piVar4 = 0;
    fVar27 = fRam200d6340;
    fVar28 = (float)(iRam200d633c + 1);
    fVar29 = (float)puVar5 * fRam200d6340;
    piVar4[1] = (int)puVar8;
    if ((fVar28 != fVar29 && fVar28 < fVar29 == (NAN(fVar28) || NAN(fVar29))) ||
       (puVar5 == (undefined *)0x0)) {
      if (puVar5 < (undefined *)0x3) {
        uVar16 = 0;
      }
      else if (((uint)(puVar5 + -1) & (uint)puVar5) == 0) {
        uVar16 = 1;
      }
      else {
        uVar16 = 0;
      }
      uVar22 = (uVar16 ^ 1) + (int)puVar5 * 2;
      fVar27 = (float)func_0x0c488238(fVar28 / fVar27);
      uVar16 = (uint)(0.0 < fVar27) * (int)fVar27;
      if (uVar16 < uVar22) {
        uVar16 = uVar22;
      }
      func_0x0c37ee90(0x200d6330,uVar16);
      puVar5 = puRam200d6334;
      if (((uint)puRam200d6334 & (uint)(puRam200d6334 + -1)) == 0) {
        unaff_r11 = (undefined *)((uint)puVar8 & (uint)(puRam200d6334 + -1));
      }
      else {
        unaff_r11 = puVar8;
        if (puRam200d6334 <= puVar8) {
          unaff_r11 = puVar8 + -((int)puRam200d6334 * ((uint)puVar8 / (uint)puRam200d6334));
        }
      }
    }
    iVar21 = iRam200d6330;
    piVar11 = *(int **)(iRam200d6330 + (int)unaff_r11 * 4);
    if (piVar11 == (int *)0x0) {
      piVar11 = piVar4;
      *piVar4 = (int)piRam200d6338;
      piRam200d6338 = piVar11;
      *(undefined4 *)(iVar21 + (int)unaff_r11 * 4) = 0x200d6338;
      if (*piVar4 != 0) {
        puVar8 = *(undefined **)(*piVar4 + 4);
        if (((uint)puVar5 & (uint)(puVar5 + -1)) == 0) {
          puVar8 = (undefined *)((uint)puVar8 & (uint)(puVar5 + -1));
        }
        else if (puVar5 <= puVar8) {
          puVar8 = puVar8 + -((int)puVar5 * ((uint)puVar8 / (uint)puVar5));
        }
        *(int **)(iRam200d6330 + (int)puVar8 * 4) = piVar4;
      }
    }
    else {
      *piVar4 = *piVar11;
      *piVar11 = (int)piVar4;
    }
    iRam200d633c = iRam200d633c + 1;
    goto LAB_0c3ae084;
  }
  func_0x0c0781a8(auStack_a0,0x2c7464d3,5);
  func_0x0c07813e(apuStack_88,auStack_a0);
  puStack_7c = &UNK_0c4284fd;
  puStack_78 = (undefined *)((uint)puStack_78 & 0xffffff00);
  func_0x0c0781a8(auStack_94,0x2c6398c3,4);
  func_0x0c07813e(&puStack_74,auStack_94);
  puStack_64 = (undefined *)((uint)puStack_64 & 0xffffff00);
  puStack_68 = &UNK_0c428399;
  if (uRam200d6398 == 0) {
    ppuVar20 = apuStack_88;
  }
  else {
    piVar4 = (int *)func_0x0c34d40c(0x200d6394);
    iStack_a8 = 3;
    ppuVar20 = apuStack_88;
    while (piVar4 != (int *)0x0) {
      iStack_a8 = iStack_a8 + -1;
      if (iStack_a8 == 0) {
        ppuVar20 = &puStack_60;
        break;
      }
      pbVar7 = (byte *)(piVar4 + 2);
      func_0x0c477d7a(pbVar7,ppuVar20);
      piVar4[5] = (int)ppuVar20[3];
      *(byte *)(piVar4 + 6) = *(byte *)(ppuVar20 + 4);
      piVar11 = (int *)*piVar4;
      uVar22 = func_0x0c434d3e(pbVar7);
      piVar4[1] = uVar22;
      uVar16 = uRam200d6398;
      if (uRam200d6398 != 0) {
        uVar24 = uRam200d6398 - 1;
        uVar19 = uRam200d6398 & uVar24;
        if (uVar19 == 0) {
          uVar22 = uVar22 & uVar24;
        }
        else if (uRam200d6398 <= uVar22) {
          uVar22 = uVar22 - uRam200d6398 * (uVar22 / uRam200d6398);
        }
        piVar12 = *(int **)(iRam200d6394 + uVar22 * 4);
        if (piVar12 != (int *)0x0) {
          for (piVar12 = (int *)*piVar12; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
            uVar14 = piVar12[1];
            if (uVar19 == 0) {
              uVar14 = uVar14 & uVar24;
            }
            else if (uVar16 <= uVar14) {
              uVar14 = uVar14 - uVar16 * (uVar14 / uVar16);
            }
            if (uVar22 != uVar14) break;
            bVar2 = *(byte *)(piVar12 + 2);
            if ((bVar2 & 1) == 0) {
              uVar14 = (uint)(bVar2 >> 1);
            }
            else {
              uVar14 = piVar12[3];
            }
            bVar3 = *pbVar7;
            if ((bVar3 & 1) == 0) {
              uVar26 = (uint)(bVar3 >> 1);
            }
            else {
              uVar26 = piVar4[3];
            }
            if (uVar26 == uVar14) {
              if ((bVar2 & 1) == 0) {
                pcVar6 = (char *)((int)piVar12 + 9);
              }
              else {
                pcVar6 = (char *)piVar12[4];
              }
              iVar21 = (int)piVar4 + 9;
              if ((bVar3 & 1) != 0) {
                iVar21 = piVar4[4];
              }
              if ((bVar2 & 1) == 0) {
                pcVar9 = (char *)(iVar21 + -1);
                pcVar13 = pcVar6 + uVar14;
                while( true ) {
                  if (pcVar6 == pcVar13) goto LAB_0c3ae31e;
                  pcVar9 = pcVar9 + 1;
                  if (*pcVar6 != *pcVar9) break;
                  pcVar6 = pcVar6 + 1;
                }
              }
              else {
                iVar21 = func_0x0c06ee02();
                if (iVar21 == 0) goto LAB_0c3ae31e;
              }
            }
          }
        }
      }
      fVar27 = (float)(iRam200d63a0 + 1);
      fVar28 = (float)uVar16 * fRam200d63a4;
      if ((fVar27 != fVar28 && fVar27 < fVar28 == (NAN(fVar27) || NAN(fVar28))) || (uVar16 == 0)) {
        if (uVar16 < 3) {
          uVar22 = 0;
        }
        else if ((uVar16 - 1 & uVar16) == 0) {
          uVar22 = 1;
        }
        else {
          uVar22 = 0;
        }
        uVar22 = (uVar22 ^ 1) + uVar16 * 2;
        fVar27 = (float)func_0x0c488238(fVar27 / fRam200d63a4);
        uVar16 = (uint)(0.0 < fVar27) * (int)fVar27;
        if (uVar16 < uVar22) {
          uVar16 = uVar22;
        }
        func_0x0c34ff16(0x200d6394,uVar16);
      }
      uVar16 = uRam200d6398;
      uVar22 = piVar4[1];
      uVar24 = uRam200d6398 - 1;
      uVar19 = uRam200d6398 & uVar24;
      if (uVar19 == 0) {
        uVar22 = uVar22 & uVar24;
      }
      else if (uRam200d6398 <= uVar22) {
        uVar22 = uVar22 - uRam200d6398 * (uVar22 / uRam200d6398);
      }
      piVar12 = *(int **)(iRam200d6394 + uVar22 * 4);
      if (piVar12 == (int *)0x0) {
        *piVar4 = (int)piRam200d639c;
        piRam200d639c = piVar4;
        *(undefined4 *)(iRam200d6394 + uVar22 * 4) = 0x200d639c;
        if (*piVar4 != 0) {
          uVar22 = *(uint *)(*piVar4 + 4);
          if (uVar19 == 0) {
            uVar22 = uVar22 & uVar24;
          }
          else if (uVar16 <= uVar22) {
            uVar22 = uVar22 - uVar16 * (uVar22 / uVar16);
          }
          *(int **)(iRam200d6394 + uVar22 * 4) = piVar4;
        }
      }
      else {
        *piVar4 = *piVar12;
        *piVar12 = (int)piVar4;
      }
      iRam200d63a0 = iRam200d63a0 + 1;
LAB_0c3ae31e:
      ppuVar20 = ppuVar20 + 5;
      piVar4 = piVar11;
    }
    func_0x0c434d1e(piVar4);
  }
  do {
    if (ppuVar20 == &puStack_60) {
      func_0x0c0761d8(&puStack_74);
      func_0x0c0761d8(apuStack_88);
      func_0x0c0761d8(auStack_94);
      func_0x0c0761d8(auStack_a0);
      func_0x0c07813e(apuStack_88,0x200d647c);
      func_0x0c380c06(apuStack_88,0x200d6160,0x200d5980);
      func_0x0c0761d8(apuStack_88);
      func_0x0c07813e(apuStack_88,0x200d647c);
      func_0x0c380c06(apuStack_88,0x200d6330,0x200d5980);
      func_0x0c0761d8(apuStack_88);
      func_0x0c07813e(apuStack_88,0x200d647c);
      func_0x0c380ec0(apuStack_88,0x200d6394,0x200d59a0);
      func_0x0c0761d8(apuStack_88);
      return;
    }
    uVar22 = func_0x0c434d3e(ppuVar20);
    uVar16 = uRam200d6398;
    if (uRam200d6398 != 0) {
      uVar24 = uRam200d6398 - 1;
      uVar19 = uRam200d6398 & uVar24;
      if (uVar19 == 0) {
        uStack_a4 = uVar22 & uVar24;
      }
      else {
        uStack_a4 = uVar22;
        if (uRam200d6398 <= uVar22) {
          uStack_a4 = uVar22 - uRam200d6398 * (uVar22 / uRam200d6398);
        }
      }
      piVar4 = *(int **)(iRam200d6394 + uStack_a4 * 4);
      if (piVar4 != (int *)0x0) {
        for (piVar4 = (int *)*piVar4; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
          uVar14 = piVar4[1];
          if (uVar22 != uVar14) {
            if (uVar19 == 0) {
              uVar14 = uVar14 & uVar24;
            }
            else if (uVar16 <= uVar14) {
              uVar14 = uVar14 - uVar16 * (uVar14 / uVar16);
            }
            if (uStack_a4 != uVar14) break;
          }
          bVar2 = *(byte *)(piVar4 + 2);
          if ((bVar2 & 1) == 0) {
            puVar5 = (undefined *)(uint)(bVar2 >> 1);
          }
          else {
            puVar5 = (undefined *)piVar4[3];
          }
          bVar3 = *(byte *)ppuVar20;
          if ((bVar3 & 1) == 0) {
            puVar8 = (undefined *)(uint)(bVar3 >> 1);
          }
          else {
            puVar8 = ppuVar20[1];
          }
          if (puVar5 == puVar8) {
            if ((bVar2 & 1) == 0) {
              pbVar7 = (byte *)((int)piVar4 + 9);
            }
            else {
              pbVar7 = (byte *)piVar4[4];
            }
            pbVar10 = (byte *)((int)ppuVar20 + 1);
            if ((bVar3 & 1) != 0) {
              pbVar10 = ppuVar20[2];
            }
            if ((bVar2 & 1) == 0) {
              pbVar10 = pbVar10 + -1;
              pbVar15 = pbVar7 + (int)puVar5;
              while( true ) {
                if (pbVar7 == pbVar15) goto LAB_0c3ae4e6;
                pbVar10 = pbVar10 + 1;
                if (*pbVar7 != *pbVar10) break;
                pbVar7 = pbVar7 + 1;
              }
            }
            else {
              iVar21 = func_0x0c06ee02();
              if (iVar21 == 0) goto LAB_0c3ae4e6;
            }
          }
        }
      }
    }
    piVar4 = (int *)func_0x0c4916d8(0x1c);
    if (piVar4 + 2 != (int *)0x0) {
      func_0x0c47257c(piVar4 + 2,ppuVar20);
    }
    *piVar4 = 0;
    fVar27 = fRam200d63a4;
    fVar28 = (float)(iRam200d63a0 + 1);
    fVar29 = (float)uVar16 * fRam200d63a4;
    piVar4[1] = uVar22;
    if ((fVar28 != fVar29 && fVar28 < fVar29 == (NAN(fVar28) || NAN(fVar29))) || (uVar16 == 0)) {
      if (uVar16 < 3) {
        uVar19 = 0;
      }
      else if ((uVar16 - 1 & uVar16) == 0) {
        uVar19 = 1;
      }
      else {
        uVar19 = 0;
      }
      uVar19 = (uVar19 ^ 1) + uVar16 * 2;
      fVar27 = (float)func_0x0c488238(fVar28 / fVar27);
      uVar16 = (uint)(0.0 < fVar27) * (int)fVar27;
      if (uVar16 < uVar19) {
        uVar16 = uVar19;
      }
      func_0x0c34ff16(0x200d6394,uVar16);
      uVar16 = uRam200d6398;
      if ((uRam200d6398 & uRam200d6398 - 1) == 0) {
        uStack_a4 = uRam200d6398 - 1 & uVar22;
      }
      else {
        uStack_a4 = uVar22;
        if (uRam200d6398 <= uVar22) {
          uStack_a4 = uVar22 - uRam200d6398 * (uVar22 / uRam200d6398);
        }
      }
    }
    iVar21 = iRam200d6394;
    piVar11 = *(int **)(iRam200d6394 + uStack_a4 * 4);
    if (piVar11 == (int *)0x0) {
      *piVar4 = (int)piRam200d639c;
      piRam200d639c = piVar4;
      *(undefined4 *)(iVar21 + uStack_a4 * 4) = 0x200d639c;
      if (*piVar4 != 0) {
        uVar22 = *(uint *)(*piVar4 + 4);
        if ((uVar16 & uVar16 - 1) == 0) {
          uVar22 = uVar22 & uVar16 - 1;
        }
        else if (uVar16 <= uVar22) {
          uVar22 = uVar22 - uVar16 * (uVar22 / uVar16);
        }
        *(int **)(iRam200d6394 + uVar22 * 4) = piVar4;
      }
    }
    else {
      *piVar4 = *piVar11;
      *piVar11 = (int)piVar4;
    }
    iRam200d63a0 = iRam200d63a0 + 1;
LAB_0c3ae4e6:
    ppuVar20 = ppuVar20 + 5;
  } while( true );
}



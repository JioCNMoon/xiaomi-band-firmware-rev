//  @ 0xc3adab4  (thumb)

void FUN_0c3adab4(undefined4 param_1,int param_2)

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
  undefined4 unaff_r4;
  uint unaff_r5;
  undefined **ppuVar20;
  undefined *puVar21;
  int iVar22;
  uint uVar23;
  undefined **ppuVar24;
  uint uVar25;
  undefined *unaff_r11;
  undefined *puVar26;
  uint uVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined4 uStack000000b8;
  undefined4 uStack000000e8;
  undefined4 uStack0000014c;
  undefined4 uStack00000184;
  int iStack_c0;
  uint uStack_bc;
  undefined1 auStack_b8 [12];
  undefined1 auStack_ac [12];
  undefined *apuStack_a0 [3];
  undefined *puStack_94;
  undefined *puStack_90;
  undefined *puStack_8c;
  undefined *puStack_88;
  undefined1 uStack_84;
  undefined *puStack_80;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 uStack_74;
  undefined4 uStack_70;
  undefined *puStack_6c;
  undefined *puStack_68;
  undefined1 uStack_64;
  undefined4 uStack_60;
  undefined *puStack_5c;
  undefined *puStack_58;
  undefined1 uStack_54;
  undefined4 uStack_50;
  undefined *puStack_4c;
  undefined *puStack_48;
  undefined1 uStack_44;
  undefined *puStack_40;
  
  puVar21 = (undefined *)(param_2 - 6);
  uStack000000b8 = 0xc3add84;
  uStack000000e8 = 0xc3add84;
  uStack0000014c = 0xc3add84;
  uStack00000184 = 0xc3add84;
  *(undefined4 *)(unaff_r5 + 0x50) = unaff_r4;
  apuStack_a0[1] = &UNK_0c428305;
  apuStack_a0[2] = &UNK_0c4275e1;
  puStack_94._0_1_ = 2;
  apuStack_a0[0] = (undefined *)0x98;
  if (puRam200d6164 == (undefined *)0x0) {
    ppuVar20 = apuStack_a0;
  }
  else {
    piVar4 = (int *)func_0x0c34d40c(0x200d6160,&UNK_0c4281b9,0xc3add84 >> (unaff_r5 & 0xff));
    if (piVar4 == (int *)0x0) {
      ppuVar20 = apuStack_a0;
      iVar22 = 0;
    }
    else {
      piVar4[2] = 0x98;
      piVar4[3] = (int)apuStack_a0[1];
      puVar5 = (undefined *)0x98;
      piVar4[4] = (int)apuStack_a0[2];
      piVar4[1] = 0x98;
      *(undefined1 *)(piVar4 + 5) = puStack_94._0_1_;
      iVar22 = *piVar4;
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
            puVar26 = (undefined *)piVar11[1];
            if (((uint)puRam200d6164 & (uint)puVar8) == 0) {
              puVar26 = (undefined *)((uint)puVar26 & (uint)puVar8);
            }
            else if (puRam200d6164 <= puVar26) {
              puVar26 = puVar26 + -((int)puRam200d6164 * ((uint)puVar26 / (uint)puRam200d6164));
            }
            if (puVar5 != puVar26) break;
            if (piVar11[2] == piVar4[2]) goto LAB_0c3adbf2;
          }
        }
      }
      fVar28 = (float)(iRam200d616c + 1);
      fVar29 = (float)puRam200d6164 * fRam200d6170;
      if ((fVar28 != fVar29 && fVar28 < fVar29 == (NAN(fVar28) || NAN(fVar29))) ||
         (puRam200d6164 == (undefined *)0x0)) {
        if (puRam200d6164 < (undefined *)0x3) {
          uVar16 = 0;
        }
        else {
          uVar16 = (uint)(((uint)(puRam200d6164 + -1) & (uint)puRam200d6164) == 0);
        }
        uVar23 = (uVar16 ^ 1) + (int)puRam200d6164 * 2;
        fVar28 = (float)func_0x0c488238(fVar28 / fRam200d6170);
        uVar16 = (uint)(0.0 < fVar28) * (int)fVar28;
        if (uVar16 < uVar23) {
          uVar16 = uVar23;
        }
        func_0x0c37ee90(0x200d6160,uVar16);
      }
      puVar5 = puRam200d6164;
      puVar8 = (undefined *)piVar4[1];
      puVar26 = puRam200d6164 + -1;
      uVar16 = (uint)puRam200d6164 & (uint)puVar26;
      if (uVar16 == 0) {
        puVar8 = (undefined *)((uint)puVar8 & (uint)puVar26);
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
            puVar8 = (undefined *)((uint)puVar8 & (uint)puVar26);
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
      ppuVar20 = &puStack_90;
    }
    func_0x0c422c70(iVar22);
  }
LAB_0c3adbfe:
  ppuVar24 = ppuVar20;
  puVar5 = puRam200d6164;
  if (&puStack_90 != ppuVar24) {
    puVar8 = *ppuVar24;
    ppuVar20 = ppuVar24 + 4;
    if (puRam200d6164 != (undefined *)0x0) {
      puVar26 = puRam200d6164 + -1;
      if (((uint)puRam200d6164 & (uint)puVar26) == 0) {
        puVar21 = (undefined *)((uint)puVar8 & (uint)puVar26);
      }
      else {
        puVar21 = puVar8;
        if (puRam200d6164 <= puVar8) {
          puVar21 = puVar8 + -((int)puRam200d6164 * ((uint)puVar8 / (uint)puRam200d6164));
        }
      }
      piVar4 = *(int **)(iRam200d6160 + (int)puVar21 * 4);
      if (piVar4 != (int *)0x0) {
        for (piVar4 = (int *)*piVar4; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
          puVar18 = (undefined *)piVar4[1];
          if (puVar8 != puVar18) {
            if (((uint)puRam200d6164 & (uint)puVar26) == 0) {
              puVar18 = (undefined *)((uint)puVar18 & (uint)puVar26);
            }
            else if (puRam200d6164 <= puVar18) {
              puVar18 = puVar18 + -((int)puRam200d6164 * ((uint)puVar18 / (uint)puRam200d6164));
            }
            if (puVar21 != puVar18) break;
          }
          if (puVar8 == (undefined *)piVar4[2]) goto LAB_0c3adbfe;
        }
      }
    }
    piVar4 = (int *)func_0x0c4916d8(0x18);
    if ((uint *)(piVar4 + 2) != (uint *)0x0) {
      puVar26 = ppuVar24[1];
      puVar18 = ppuVar24[2];
      puVar17 = ppuVar24[3];
      piVar4[2] = (int)*ppuVar24;
      piVar4[3] = (int)puVar26;
      piVar4[4] = (int)puVar18;
      piVar4[5] = (int)puVar17;
    }
    *piVar4 = 0;
    fVar28 = fRam200d6170;
    fVar29 = (float)(iRam200d616c + 1);
    fVar30 = (float)puVar5 * fRam200d6170;
    piVar4[1] = (int)puVar8;
    if ((fVar29 != fVar30 && fVar29 < fVar30 == (NAN(fVar29) || NAN(fVar30))) ||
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
      uVar23 = (uVar16 ^ 1) + (int)puVar5 * 2;
      fVar28 = (float)func_0x0c488238(fVar29 / fVar28);
      uVar16 = (uint)(0.0 < fVar28) * (int)fVar28;
      if (uVar16 < uVar23) {
        uVar16 = uVar23;
      }
      func_0x0c37ee90(0x200d6160,uVar16);
      puVar5 = puRam200d6164;
      if (((uint)puRam200d6164 & (uint)(puRam200d6164 + -1)) == 0) {
        puVar21 = (undefined *)((uint)puVar8 & (uint)(puRam200d6164 + -1));
      }
      else {
        puVar21 = puVar8;
        if (puRam200d6164 <= puVar8) {
          puVar21 = puVar8 + -((int)puRam200d6164 * ((uint)puVar8 / (uint)puRam200d6164));
        }
      }
    }
    iVar22 = iRam200d6160;
    piVar11 = *(int **)(iRam200d6160 + (int)puVar21 * 4);
    if (piVar11 == (int *)0x0) {
      piVar11 = piVar4;
      *piVar4 = (int)piRam200d6168;
      piRam200d6168 = piVar11;
      *(undefined4 *)(iVar22 + (int)puVar21 * 4) = 0x200d6168;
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
  puStack_90 = (undefined *)0x2765;
  puStack_8c = &UNK_0c42b31d;
  apuStack_a0[0] = (undefined *)0x276a;
  puStack_88 = &UNK_0c4280ad;
  puStack_80 = (undefined *)0x2751;
  puStack_7c = &UNK_0c42b337;
  apuStack_a0[1] = &UNK_0c4283c1;
  puStack_78 = &UNK_0c428105;
  uStack_70 = 0x2737;
  puStack_6c = &UNK_0c42b351;
  apuStack_a0[2] = &UNK_0c427605;
  puStack_68 = &UNK_0c427fa7;
  uStack_60 = 0x2717;
  puStack_5c = &UNK_0c42815d;
  puStack_58 = &UNK_0c4281b9;
  uStack_50 = 0x2755;
  puStack_94 = (undefined *)CONCAT31(puStack_94._1_3_,2);
  uStack_84 = 2;
  uStack_74 = 2;
  uStack_64 = 2;
  uStack_54 = 2;
  puStack_4c = &UNK_0c427cc5;
  uStack_44 = 2;
  puStack_48 = &UNK_0c42761d;
  if (puRam200d6334 == (undefined *)0x0) {
    ppuVar20 = apuStack_a0;
  }
  else {
    piVar4 = (int *)func_0x0c34d40c(0x200d6330);
    iStack_c0 = 7;
    ppuVar20 = apuStack_a0;
    while (piVar4 != (int *)0x0) {
      iStack_c0 = iStack_c0 + -1;
      if (iStack_c0 == 0) {
        ppuVar20 = &puStack_40;
        break;
      }
      puVar21 = *ppuVar20;
      piVar4[2] = (int)puVar21;
      puVar5 = ppuVar20[2];
      piVar4[3] = (int)ppuVar20[1];
      piVar4[4] = (int)puVar5;
      uVar1 = *(undefined1 *)(ppuVar20 + 3);
      piVar4[1] = (int)puVar21;
      *(undefined1 *)(piVar4 + 5) = uVar1;
      piVar11 = (int *)*piVar4;
      if (puRam200d6334 != (undefined *)0x0) {
        puVar5 = puRam200d6334 + -1;
        if (((uint)puRam200d6334 & (uint)puVar5) == 0) {
          puVar21 = (undefined *)((uint)puVar21 & (uint)puVar5);
        }
        else if (puRam200d6334 <= puVar21) {
          puVar21 = puVar21 + -((int)puRam200d6334 * ((uint)puVar21 / (uint)puRam200d6334));
        }
        piVar12 = *(int **)(iRam200d6330 + (int)puVar21 * 4);
        if (piVar12 != (int *)0x0) {
          for (piVar12 = (int *)*piVar12; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
            puVar8 = (undefined *)piVar12[1];
            if (((uint)puRam200d6334 & (uint)puVar5) == 0) {
              puVar8 = (undefined *)((uint)puVar8 & (uint)puVar5);
            }
            else if (puRam200d6334 <= puVar8) {
              puVar8 = puVar8 + -((int)puRam200d6334 * ((uint)puVar8 / (uint)puRam200d6334));
            }
            if (puVar21 != puVar8) break;
            if (piVar12[2] == piVar4[2]) goto LAB_0c3adf52;
          }
        }
      }
      fVar28 = (float)(iRam200d633c + 1);
      fVar29 = (float)puRam200d6334 * fRam200d6340;
      if ((fVar28 != fVar29 && fVar28 < fVar29 == (NAN(fVar28) || NAN(fVar29))) ||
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
        uVar23 = (uVar16 ^ 1) + (int)puRam200d6334 * 2;
        fVar28 = (float)func_0x0c488238(fVar28 / fRam200d6340);
        uVar16 = (uint)(0.0 < fVar28) * (int)fVar28;
        if (uVar16 < uVar23) {
          uVar16 = uVar23;
        }
        func_0x0c37ee90(0x200d6330,uVar16);
      }
      puVar21 = puRam200d6334;
      puVar8 = (undefined *)piVar4[1];
      puVar5 = puRam200d6334 + -1;
      uVar16 = (uint)puRam200d6334 & (uint)puVar5;
      if (uVar16 == 0) {
        puVar8 = (undefined *)((uint)puVar8 & (uint)puVar5);
      }
      else if (puRam200d6334 <= puVar8) {
        puVar8 = puVar8 + -((int)puRam200d6334 * ((uint)puVar8 / (uint)puRam200d6334));
      }
      piVar12 = *(int **)(iRam200d6330 + (int)puVar8 * 4);
      if (piVar12 == (int *)0x0) {
        *piVar4 = (int)piRam200d6338;
        piRam200d6338 = piVar4;
        *(undefined4 *)(iRam200d6330 + (int)puVar8 * 4) = 0x200d6338;
        if (*piVar4 != 0) {
          puVar8 = *(undefined **)(*piVar4 + 4);
          if (uVar16 == 0) {
            puVar8 = (undefined *)((uint)puVar8 & (uint)puVar5);
          }
          else if (puVar21 <= puVar8) {
            puVar8 = puVar8 + -((int)puVar21 * ((uint)puVar8 / (uint)puVar21));
          }
          *(int **)(iRam200d6330 + (int)puVar8 * 4) = piVar4;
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
  ppuVar24 = ppuVar20;
  puVar21 = puRam200d6334;
  if (&puStack_40 != ppuVar24) {
    puVar5 = *ppuVar24;
    ppuVar20 = ppuVar24 + 4;
    if (puRam200d6334 != (undefined *)0x0) {
      puVar8 = puRam200d6334 + -1;
      if (((uint)puRam200d6334 & (uint)puVar8) == 0) {
        unaff_r11 = (undefined *)((uint)puVar5 & (uint)puVar8);
      }
      else {
        unaff_r11 = puVar5;
        if (puRam200d6334 <= puVar5) {
          unaff_r11 = puVar5 + -((int)puRam200d6334 * ((uint)puVar5 / (uint)puRam200d6334));
        }
      }
      piVar4 = *(int **)(iRam200d6330 + (int)unaff_r11 * 4);
      if (piVar4 != (int *)0x0) {
        for (piVar4 = (int *)*piVar4; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
          puVar26 = (undefined *)piVar4[1];
          if (puVar5 != puVar26) {
            if (((uint)puRam200d6334 & (uint)puVar8) == 0) {
              puVar26 = (undefined *)((uint)puVar26 & (uint)puVar8);
            }
            else if (puRam200d6334 <= puVar26) {
              puVar26 = puVar26 + -((int)puRam200d6334 * ((uint)puVar26 / (uint)puRam200d6334));
            }
            if (unaff_r11 != puVar26) break;
          }
          if (puVar5 == (undefined *)piVar4[2]) goto LAB_0c3ae084;
        }
      }
    }
    piVar4 = (int *)func_0x0c4916d8(0x18);
    if ((uint *)(piVar4 + 2) != (uint *)0x0) {
      puVar8 = ppuVar24[1];
      puVar26 = ppuVar24[2];
      puVar18 = ppuVar24[3];
      piVar4[2] = (int)*ppuVar24;
      piVar4[3] = (int)puVar8;
      piVar4[4] = (int)puVar26;
      piVar4[5] = (int)puVar18;
    }
    *piVar4 = 0;
    fVar28 = fRam200d6340;
    fVar29 = (float)(iRam200d633c + 1);
    fVar30 = (float)puVar21 * fRam200d6340;
    piVar4[1] = (int)puVar5;
    if ((fVar29 != fVar30 && fVar29 < fVar30 == (NAN(fVar29) || NAN(fVar30))) ||
       (puVar21 == (undefined *)0x0)) {
      if (puVar21 < (undefined *)0x3) {
        uVar16 = 0;
      }
      else if (((uint)(puVar21 + -1) & (uint)puVar21) == 0) {
        uVar16 = 1;
      }
      else {
        uVar16 = 0;
      }
      uVar23 = (uVar16 ^ 1) + (int)puVar21 * 2;
      fVar28 = (float)func_0x0c488238(fVar29 / fVar28);
      uVar16 = (uint)(0.0 < fVar28) * (int)fVar28;
      if (uVar16 < uVar23) {
        uVar16 = uVar23;
      }
      func_0x0c37ee90(0x200d6330,uVar16);
      puVar21 = puRam200d6334;
      if (((uint)puRam200d6334 & (uint)(puRam200d6334 + -1)) == 0) {
        unaff_r11 = (undefined *)((uint)puVar5 & (uint)(puRam200d6334 + -1));
      }
      else {
        unaff_r11 = puVar5;
        if (puRam200d6334 <= puVar5) {
          unaff_r11 = puVar5 + -((int)puRam200d6334 * ((uint)puVar5 / (uint)puRam200d6334));
        }
      }
    }
    iVar22 = iRam200d6330;
    piVar11 = *(int **)(iRam200d6330 + (int)unaff_r11 * 4);
    if (piVar11 == (int *)0x0) {
      piVar11 = piVar4;
      *piVar4 = (int)piRam200d6338;
      piRam200d6338 = piVar11;
      *(undefined4 *)(iVar22 + (int)unaff_r11 * 4) = 0x200d6338;
      if (*piVar4 != 0) {
        puVar5 = *(undefined **)(*piVar4 + 4);
        if (((uint)puVar21 & (uint)(puVar21 + -1)) == 0) {
          puVar5 = (undefined *)((uint)puVar5 & (uint)(puVar21 + -1));
        }
        else if (puVar21 <= puVar5) {
          puVar5 = puVar5 + -((int)puVar21 * ((uint)puVar5 / (uint)puVar21));
        }
        *(int **)(iRam200d6330 + (int)puVar5 * 4) = piVar4;
      }
    }
    else {
      *piVar4 = *piVar11;
      *piVar11 = (int)piVar4;
    }
    iRam200d633c = iRam200d633c + 1;
    goto LAB_0c3ae084;
  }
  func_0x0c0781a8(auStack_b8,0x2c7464d3,5);
  func_0x0c07813e(apuStack_a0,auStack_b8);
  puStack_94 = &UNK_0c4284fd;
  puStack_90 = (undefined *)((uint)puStack_90 & 0xffffff00);
  func_0x0c0781a8(auStack_ac,0x2c6398c3,4);
  func_0x0c07813e(&puStack_8c,auStack_ac);
  puStack_7c = (undefined *)((uint)puStack_7c & 0xffffff00);
  puStack_80 = &UNK_0c428399;
  if (uRam200d6398 == 0) {
    ppuVar20 = apuStack_a0;
  }
  else {
    piVar4 = (int *)func_0x0c34d40c(0x200d6394);
    iStack_c0 = 3;
    ppuVar20 = apuStack_a0;
    while (piVar4 != (int *)0x0) {
      iStack_c0 = iStack_c0 + -1;
      if (iStack_c0 == 0) {
        ppuVar20 = &puStack_78;
        break;
      }
      pbVar7 = (byte *)(piVar4 + 2);
      func_0x0c477d7a(pbVar7,ppuVar20);
      piVar4[5] = (int)ppuVar20[3];
      *(byte *)(piVar4 + 6) = *(byte *)(ppuVar20 + 4);
      piVar11 = (int *)*piVar4;
      uVar23 = func_0x0c434d3e(pbVar7);
      piVar4[1] = uVar23;
      uVar16 = uRam200d6398;
      if (uRam200d6398 != 0) {
        uVar25 = uRam200d6398 - 1;
        uVar19 = uRam200d6398 & uVar25;
        if (uVar19 == 0) {
          uVar23 = uVar23 & uVar25;
        }
        else if (uRam200d6398 <= uVar23) {
          uVar23 = uVar23 - uRam200d6398 * (uVar23 / uRam200d6398);
        }
        piVar12 = *(int **)(iRam200d6394 + uVar23 * 4);
        if (piVar12 != (int *)0x0) {
          for (piVar12 = (int *)*piVar12; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
            uVar14 = piVar12[1];
            if (uVar19 == 0) {
              uVar14 = uVar14 & uVar25;
            }
            else if (uVar16 <= uVar14) {
              uVar14 = uVar14 - uVar16 * (uVar14 / uVar16);
            }
            if (uVar23 != uVar14) break;
            bVar2 = *(byte *)(piVar12 + 2);
            if ((bVar2 & 1) == 0) {
              uVar14 = (uint)(bVar2 >> 1);
            }
            else {
              uVar14 = piVar12[3];
            }
            bVar3 = *pbVar7;
            if ((bVar3 & 1) == 0) {
              uVar27 = (uint)(bVar3 >> 1);
            }
            else {
              uVar27 = piVar4[3];
            }
            if (uVar27 == uVar14) {
              if ((bVar2 & 1) == 0) {
                pcVar6 = (char *)((int)piVar12 + 9);
              }
              else {
                pcVar6 = (char *)piVar12[4];
              }
              iVar22 = (int)piVar4 + 9;
              if ((bVar3 & 1) != 0) {
                iVar22 = piVar4[4];
              }
              if ((bVar2 & 1) == 0) {
                pcVar9 = (char *)(iVar22 + -1);
                pcVar13 = pcVar6 + uVar14;
                while( true ) {
                  if (pcVar6 == pcVar13) goto LAB_0c3ae31e;
                  pcVar9 = pcVar9 + 1;
                  if (*pcVar6 != *pcVar9) break;
                  pcVar6 = pcVar6 + 1;
                }
              }
              else {
                iVar22 = func_0x0c06ee02();
                if (iVar22 == 0) goto LAB_0c3ae31e;
              }
            }
          }
        }
      }
      fVar28 = (float)(iRam200d63a0 + 1);
      fVar29 = (float)uVar16 * fRam200d63a4;
      if ((fVar28 != fVar29 && fVar28 < fVar29 == (NAN(fVar28) || NAN(fVar29))) || (uVar16 == 0)) {
        if (uVar16 < 3) {
          uVar23 = 0;
        }
        else if ((uVar16 - 1 & uVar16) == 0) {
          uVar23 = 1;
        }
        else {
          uVar23 = 0;
        }
        uVar23 = (uVar23 ^ 1) + uVar16 * 2;
        fVar28 = (float)func_0x0c488238(fVar28 / fRam200d63a4);
        uVar16 = (uint)(0.0 < fVar28) * (int)fVar28;
        if (uVar16 < uVar23) {
          uVar16 = uVar23;
        }
        func_0x0c34ff16(0x200d6394,uVar16);
      }
      uVar16 = uRam200d6398;
      uVar23 = piVar4[1];
      uVar25 = uRam200d6398 - 1;
      uVar19 = uRam200d6398 & uVar25;
      if (uVar19 == 0) {
        uVar23 = uVar23 & uVar25;
      }
      else if (uRam200d6398 <= uVar23) {
        uVar23 = uVar23 - uRam200d6398 * (uVar23 / uRam200d6398);
      }
      piVar12 = *(int **)(iRam200d6394 + uVar23 * 4);
      if (piVar12 == (int *)0x0) {
        *piVar4 = (int)piRam200d639c;
        piRam200d639c = piVar4;
        *(undefined4 *)(iRam200d6394 + uVar23 * 4) = 0x200d639c;
        if (*piVar4 != 0) {
          uVar23 = *(uint *)(*piVar4 + 4);
          if (uVar19 == 0) {
            uVar23 = uVar23 & uVar25;
          }
          else if (uVar16 <= uVar23) {
            uVar23 = uVar23 - uVar16 * (uVar23 / uVar16);
          }
          *(int **)(iRam200d6394 + uVar23 * 4) = piVar4;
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
    if (ppuVar20 == &puStack_78) {
      func_0x0c0761d8(&puStack_8c);
      func_0x0c0761d8(apuStack_a0);
      func_0x0c0761d8(auStack_ac);
      func_0x0c0761d8(auStack_b8);
      func_0x0c07813e(apuStack_a0,0x200d647c);
      func_0x0c380c06(apuStack_a0,0x200d6160,0x200d5980);
      func_0x0c0761d8(apuStack_a0);
      func_0x0c07813e(apuStack_a0,0x200d647c);
      func_0x0c380c06(apuStack_a0,0x200d6330,0x200d5980);
      func_0x0c0761d8(apuStack_a0);
      func_0x0c07813e(apuStack_a0,0x200d647c);
      func_0x0c380ec0(apuStack_a0,0x200d6394,0x200d59a0);
      func_0x0c0761d8(apuStack_a0);
      return;
    }
    uVar23 = func_0x0c434d3e(ppuVar20);
    uVar16 = uRam200d6398;
    if (uRam200d6398 != 0) {
      uVar25 = uRam200d6398 - 1;
      uVar19 = uRam200d6398 & uVar25;
      if (uVar19 == 0) {
        uStack_bc = uVar23 & uVar25;
      }
      else {
        uStack_bc = uVar23;
        if (uRam200d6398 <= uVar23) {
          uStack_bc = uVar23 - uRam200d6398 * (uVar23 / uRam200d6398);
        }
      }
      piVar4 = *(int **)(iRam200d6394 + uStack_bc * 4);
      if (piVar4 != (int *)0x0) {
        for (piVar4 = (int *)*piVar4; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
          uVar14 = piVar4[1];
          if (uVar23 != uVar14) {
            if (uVar19 == 0) {
              uVar14 = uVar14 & uVar25;
            }
            else if (uVar16 <= uVar14) {
              uVar14 = uVar14 - uVar16 * (uVar14 / uVar16);
            }
            if (uStack_bc != uVar14) break;
          }
          bVar2 = *(byte *)(piVar4 + 2);
          if ((bVar2 & 1) == 0) {
            puVar21 = (undefined *)(uint)(bVar2 >> 1);
          }
          else {
            puVar21 = (undefined *)piVar4[3];
          }
          bVar3 = *(byte *)ppuVar20;
          if ((bVar3 & 1) == 0) {
            puVar5 = (undefined *)(uint)(bVar3 >> 1);
          }
          else {
            puVar5 = ppuVar20[1];
          }
          if (puVar21 == puVar5) {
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
              pbVar15 = pbVar7 + (int)puVar21;
              while( true ) {
                if (pbVar7 == pbVar15) goto LAB_0c3ae4e6;
                pbVar10 = pbVar10 + 1;
                if (*pbVar7 != *pbVar10) break;
                pbVar7 = pbVar7 + 1;
              }
            }
            else {
              iVar22 = func_0x0c06ee02();
              if (iVar22 == 0) goto LAB_0c3ae4e6;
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
    fVar28 = fRam200d63a4;
    fVar29 = (float)(iRam200d63a0 + 1);
    fVar30 = (float)uVar16 * fRam200d63a4;
    piVar4[1] = uVar23;
    if ((fVar29 != fVar30 && fVar29 < fVar30 == (NAN(fVar29) || NAN(fVar30))) || (uVar16 == 0)) {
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
      fVar28 = (float)func_0x0c488238(fVar29 / fVar28);
      uVar16 = (uint)(0.0 < fVar28) * (int)fVar28;
      if (uVar16 < uVar19) {
        uVar16 = uVar19;
      }
      func_0x0c34ff16(0x200d6394,uVar16);
      uVar16 = uRam200d6398;
      if ((uRam200d6398 & uRam200d6398 - 1) == 0) {
        uStack_bc = uRam200d6398 - 1 & uVar23;
      }
      else {
        uStack_bc = uVar23;
        if (uRam200d6398 <= uVar23) {
          uStack_bc = uVar23 - uRam200d6398 * (uVar23 / uRam200d6398);
        }
      }
    }
    iVar22 = iRam200d6394;
    piVar11 = *(int **)(iRam200d6394 + uStack_bc * 4);
    if (piVar11 == (int *)0x0) {
      *piVar4 = (int)piRam200d639c;
      piRam200d639c = piVar4;
      *(undefined4 *)(iVar22 + uStack_bc * 4) = 0x200d639c;
      if (*piVar4 != 0) {
        uVar23 = *(uint *)(*piVar4 + 4);
        if ((uVar16 & uVar16 - 1) == 0) {
          uVar23 = uVar23 & uVar16 - 1;
        }
        else if (uVar16 <= uVar23) {
          uVar23 = uVar23 - uVar16 * (uVar23 / uVar16);
        }
        *(int **)(iRam200d6394 + uVar23 * 4) = piVar4;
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



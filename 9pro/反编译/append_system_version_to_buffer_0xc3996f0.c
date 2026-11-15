// append_system_version_to_buffer @ 0xc3996f0  (thumb)

void append_system_version_to_buffer
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined *param_4)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  int *piVar4;
  undefined *puVar5;
  char *pcVar6;
  uint uVar7;
  byte *pbVar8;
  char *pcVar9;
  byte *pbVar10;
  int *piVar11;
  char *pcVar12;
  uint uVar13;
  undefined *puVar14;
  byte *pbVar15;
  undefined *puVar16;
  undefined *puVar17;
  uint uVar18;
  int *piVar19;
  undefined **ppuVar20;
  int iVar21;
  undefined **ppuVar22;
  undefined *unaff_r10;
  uint uVar23;
  undefined *unaff_r11;
  uint uVar24;
  undefined *puVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  uint uVar29;
  int iStack_90;
  uint uStack_8c;
  undefined *apuStack_88 [3];
  undefined *puStack_7c;
  undefined4 uStack_78;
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
  
  uStack_78 = param_3;
  apuStack_88[0] = param_4;
  puStack_74 = &UNK_0c41c161;
  puStack_70 = &UNK_0c416925;
  apuStack_88[1] = &UNK_0c4166d5;
  puStack_68 = (undefined *)0x81;
  apuStack_88[2] = &UNK_0c415149;
  puStack_7c._0_1_ = 2;
  puStack_64 = &UNK_0c41c1ed;
  uStack_6c = 2;
  puStack_60 = &UNK_0c416999;
  uStack_5c = 2;
  uStack_4c = 2;
  uStack_3c = 2;
  uStack_58 = 0x82;
  uStack_38 = 0x6a;
  puStack_54 = &UNK_0c41c301;
  puStack_34 = &UNK_0c41c479;
  puStack_50 = &UNK_0c416ac3;
  puStack_30 = &UNK_0c4174e1;
  uStack_48 = 0x83;
  uStack_2c = 8;
  puStack_44 = &UNK_0c41c3bd;
  puStack_40 = &UNK_0c416bb3;
  if (puRam200d5f44 == (undefined *)0x0) {
    ppuVar20 = apuStack_88;
  }
  else {
    piVar4 = (int *)func_0x0c34d40c(0x200d5f40);
    iStack_90 = 7;
    ppuVar20 = apuStack_88;
    while (piVar4 != (int *)0x0) {
      iStack_90 = iStack_90 + -1;
      if (iStack_90 == 0) {
        ppuVar20 = &puStack_28;
        break;
      }
      puVar14 = *ppuVar20;
      piVar4[2] = (int)puVar14;
      puVar25 = ppuVar20[2];
      piVar4[3] = (int)ppuVar20[1];
      piVar4[4] = (int)puVar25;
      uVar1 = *(undefined1 *)(ppuVar20 + 3);
      piVar4[1] = (int)puVar14;
      *(undefined1 *)(piVar4 + 5) = uVar1;
      piVar19 = (int *)*piVar4;
      if (puRam200d5f44 != (undefined *)0x0) {
        puVar25 = puRam200d5f44 + -1;
        if (((uint)puRam200d5f44 & (uint)puVar25) == 0) {
          puVar14 = (undefined *)((uint)puVar14 & (uint)puVar25);
        }
        else if (puRam200d5f44 <= puVar14) {
          puVar14 = puVar14 + -((int)puRam200d5f44 * ((uint)puVar14 / (uint)puRam200d5f44));
        }
        piVar11 = *(int **)(iRam200d5f40 + (int)puVar14 * 4);
        if (piVar11 != (int *)0x0) {
          for (piVar11 = (int *)*piVar11; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
            puVar5 = (undefined *)piVar11[1];
            if (((uint)puRam200d5f44 & (uint)puVar25) == 0) {
              puVar5 = (undefined *)((uint)puVar5 & (uint)puVar25);
            }
            else if (puRam200d5f44 <= puVar5) {
              puVar5 = puVar5 + -((int)puRam200d5f44 * ((uint)puVar5 / (uint)puRam200d5f44));
            }
            if (puVar14 != puVar5) break;
            if (piVar11[2] == piVar4[2]) goto LAB_0c399856;
          }
        }
      }
      fVar27 = (float)(iRam200d5f4c + 1);
      fVar26 = (float)puRam200d5f44 * fRam200d5f50;
      if ((fVar27 != fVar26 && fVar27 < fVar26 == (NAN(fVar27) || NAN(fVar26))) ||
         (puRam200d5f44 == (undefined *)0x0)) {
        if (puRam200d5f44 < (undefined *)0x3) {
          uVar29 = 0;
        }
        else if (((uint)(puRam200d5f44 + -1) & (uint)puRam200d5f44) == 0) {
          uVar29 = 1;
        }
        else {
          uVar29 = 0;
        }
        uVar7 = (uVar29 ^ 1) + (int)puRam200d5f44 * 2;
        fVar27 = (float)func_0x0c488238(fVar27 / fRam200d5f50);
        uVar29 = (uint)(0.0 < fVar27) * (int)fVar27;
        if (uVar29 < uVar7) {
          uVar29 = uVar7;
        }
        func_0x0c37ee90(0x200d5f40,uVar29);
      }
      puVar14 = puRam200d5f44;
      puVar5 = (undefined *)piVar4[1];
      puVar25 = puRam200d5f44 + -1;
      uVar29 = (uint)puRam200d5f44 & (uint)puVar25;
      if (uVar29 == 0) {
        puVar5 = (undefined *)((uint)puVar5 & (uint)puVar25);
      }
      else if (puRam200d5f44 <= puVar5) {
        puVar5 = puVar5 + -((int)puRam200d5f44 * ((uint)puVar5 / (uint)puRam200d5f44));
      }
      piVar11 = *(int **)(iRam200d5f40 + (int)puVar5 * 4);
      if (piVar11 == (int *)0x0) {
        *piVar4 = (int)piRam200d5f48;
        piRam200d5f48 = piVar4;
        *(undefined4 *)(iRam200d5f40 + (int)puVar5 * 4) = 0x200d5f48;
        if (*piVar4 != 0) {
          puVar5 = *(undefined **)(*piVar4 + 4);
          if (uVar29 == 0) {
            puVar5 = (undefined *)((uint)puVar5 & (uint)puVar25);
          }
          else if (puVar14 <= puVar5) {
            puVar5 = puVar5 + -((int)puVar14 * ((uint)puVar5 / (uint)puVar14));
          }
          *(int **)(iRam200d5f40 + (int)puVar5 * 4) = piVar4;
        }
      }
      else {
        *piVar4 = *piVar11;
        *piVar11 = (int)piVar4;
      }
      iRam200d5f4c = iRam200d5f4c + 1;
LAB_0c399856:
      ppuVar20 = ppuVar20 + 4;
      piVar4 = piVar19;
    }
    func_0x0c422c70(piVar4);
  }
LAB_0c399786:
  ppuVar22 = ppuVar20;
  puVar14 = puRam200d5f44;
  if (&puStack_28 != ppuVar22) {
    puVar25 = *ppuVar22;
    ppuVar20 = ppuVar22 + 4;
    if (puRam200d5f44 != (undefined *)0x0) {
      puVar5 = puRam200d5f44 + -1;
      if (((uint)puRam200d5f44 & (uint)puVar5) == 0) {
        unaff_r10 = (undefined *)((uint)puVar25 & (uint)puVar5);
      }
      else {
        unaff_r10 = puVar25;
        if (puRam200d5f44 <= puVar25) {
          unaff_r10 = puVar25 + -((int)puRam200d5f44 * ((uint)puVar25 / (uint)puRam200d5f44));
        }
      }
      piVar4 = *(int **)(iRam200d5f40 + (int)unaff_r10 * 4);
      if (piVar4 != (int *)0x0) {
        for (piVar4 = (int *)*piVar4; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
          puVar16 = (undefined *)piVar4[1];
          if (puVar25 != puVar16) {
            if (((uint)puRam200d5f44 & (uint)puVar5) == 0) {
              puVar16 = (undefined *)((uint)puVar16 & (uint)puVar5);
            }
            else if (puRam200d5f44 <= puVar16) {
              puVar16 = puVar16 + -((int)puRam200d5f44 * ((uint)puVar16 / (uint)puRam200d5f44));
            }
            if (unaff_r10 != puVar16) break;
          }
          if (puVar25 == (undefined *)piVar4[2]) goto LAB_0c399786;
        }
      }
    }
    piVar4 = (int *)func_0x0c4916d8(0x18);
    if ((uint *)(piVar4 + 2) != (uint *)0x0) {
      puVar5 = ppuVar22[1];
      puVar16 = ppuVar22[2];
      puVar17 = ppuVar22[3];
      piVar4[2] = (int)*ppuVar22;
      piVar4[3] = (int)puVar5;
      piVar4[4] = (int)puVar16;
      piVar4[5] = (int)puVar17;
    }
    *piVar4 = 0;
    fVar27 = fRam200d5f50;
    fVar26 = (float)(iRam200d5f4c + 1);
    fVar28 = (float)puVar14 * fRam200d5f50;
    piVar4[1] = (int)puVar25;
    if ((fVar26 != fVar28 && fVar26 < fVar28 == (NAN(fVar26) || NAN(fVar28))) ||
       (puVar14 == (undefined *)0x0)) {
      if (puVar14 < (undefined *)0x3) {
        uVar29 = 0;
      }
      else if (((uint)(puVar14 + -1) & (uint)puVar14) == 0) {
        uVar29 = 1;
      }
      else {
        uVar29 = 0;
      }
      uVar7 = (uVar29 ^ 1) + (int)puVar14 * 2;
      fVar27 = (float)func_0x0c488238(fVar26 / fVar27);
      uVar29 = (uint)(0.0 < fVar27) * (int)fVar27;
      if (uVar29 < uVar7) {
        uVar29 = uVar7;
      }
      func_0x0c37ee90(0x200d5f40,uVar29);
      puVar14 = puRam200d5f44;
      if (((uint)puRam200d5f44 & (uint)(puRam200d5f44 + -1)) == 0) {
        unaff_r10 = (undefined *)((uint)puVar25 & (uint)(puRam200d5f44 + -1));
      }
      else {
        unaff_r10 = puVar25;
        if (puRam200d5f44 <= puVar25) {
          unaff_r10 = puVar25 + -((int)puRam200d5f44 * ((uint)puVar25 / (uint)puRam200d5f44));
        }
      }
    }
    iVar21 = iRam200d5f40;
    piVar19 = *(int **)(iRam200d5f40 + (int)unaff_r10 * 4);
    if (piVar19 == (int *)0x0) {
      piVar19 = piVar4;
      *piVar4 = (int)piRam200d5f48;
      piRam200d5f48 = piVar19;
      *(undefined4 *)(iVar21 + (int)unaff_r10 * 4) = 0x200d5f48;
      if (*piVar4 != 0) {
        puVar25 = *(undefined **)(*piVar4 + 4);
        if (((uint)puVar14 & (uint)(puVar14 + -1)) == 0) {
          puVar25 = (undefined *)((uint)puVar25 & (uint)(puVar14 + -1));
        }
        else if (puVar14 <= puVar25) {
          puVar25 = puVar25 + -((int)puVar14 * ((uint)puVar25 / (uint)puVar14));
        }
        *(int **)(iRam200d5f40 + (int)puVar25 * 4) = piVar4;
      }
    }
    else {
      *piVar4 = *piVar19;
      *piVar19 = (int)piVar4;
    }
    iRam200d5f4c = iRam200d5f4c + 1;
    goto LAB_0c399786;
  }
  apuStack_88[0] = (undefined *)0x2760;
  apuStack_88[1] = &UNK_0c417319;
  apuStack_88[2] = &UNK_0c416d6b;
  uStack_78 = 0x2715;
  puStack_7c = (undefined *)CONCAT31(puStack_7c._1_3_,2);
  puStack_74 = &UNK_0c416d19;
  uStack_6c = 2;
  puStack_70 = &UNK_0c41516d;
  if (puRam200d600c == (undefined *)0x0) {
    ppuVar20 = apuStack_88;
  }
  else {
    piVar4 = (int *)func_0x0c34d40c(0x200d6008);
    iVar21 = 3;
    ppuVar20 = apuStack_88;
    while (piVar4 != (int *)0x0) {
      iVar21 = iVar21 + -1;
      if (iVar21 == 0) {
        ppuVar20 = &puStack_68;
        break;
      }
      puVar14 = *ppuVar20;
      piVar4[2] = (int)puVar14;
      puVar25 = ppuVar20[2];
      piVar4[3] = (int)ppuVar20[1];
      piVar4[4] = (int)puVar25;
      uVar1 = *(undefined1 *)(ppuVar20 + 3);
      piVar4[1] = (int)puVar14;
      *(undefined1 *)(piVar4 + 5) = uVar1;
      piVar19 = (int *)*piVar4;
      if (puRam200d600c != (undefined *)0x0) {
        puVar25 = puRam200d600c + -1;
        if (((uint)puRam200d600c & (uint)puVar25) == 0) {
          puVar14 = (undefined *)((uint)puVar14 & (uint)puVar25);
        }
        else if (puRam200d600c <= puVar14) {
          puVar14 = puVar14 + -((int)puRam200d600c * ((uint)puVar14 / (uint)puRam200d600c));
        }
        piVar11 = *(int **)(iRam200d6008 + (int)puVar14 * 4);
        if (piVar11 != (int *)0x0) {
          for (piVar11 = (int *)*piVar11; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
            puVar5 = (undefined *)piVar11[1];
            if (((uint)puRam200d600c & (uint)puVar25) == 0) {
              puVar5 = (undefined *)((uint)puVar5 & (uint)puVar25);
            }
            else if (puRam200d600c <= puVar5) {
              puVar5 = puVar5 + -((int)puRam200d600c * ((uint)puVar5 / (uint)puRam200d600c));
            }
            if (puVar14 != puVar5) break;
            if (piVar11[2] == piVar4[2]) goto LAB_0c399b4e;
          }
        }
      }
      fVar27 = (float)(iRam200d6014 + 1);
      fVar26 = (float)puRam200d600c * fRam200d6018;
      if ((fVar27 != fVar26 && fVar27 < fVar26 == (NAN(fVar27) || NAN(fVar26))) ||
         (puRam200d600c == (undefined *)0x0)) {
        if (puRam200d600c < (undefined *)0x3) {
          uVar29 = 0;
        }
        else if (((uint)(puRam200d600c + -1) & (uint)puRam200d600c) == 0) {
          uVar29 = 1;
        }
        else {
          uVar29 = 0;
        }
        uVar7 = (uVar29 ^ 1) + (int)puRam200d600c * 2;
        fVar27 = (float)func_0x0c488238(fVar27 / fRam200d6018);
        uVar29 = (uint)(0.0 < fVar27) * (int)fVar27;
        if (uVar29 < uVar7) {
          uVar29 = uVar7;
        }
        func_0x0c37ee90(0x200d6008,uVar29);
      }
      puVar14 = puRam200d600c;
      puVar25 = (undefined *)piVar4[1];
      puVar5 = puRam200d600c + -1;
      uVar29 = (uint)puRam200d600c & (uint)puVar5;
      if (uVar29 == 0) {
        puVar25 = (undefined *)((uint)puVar25 & (uint)puVar5);
      }
      else if (puRam200d600c <= puVar25) {
        puVar25 = puVar25 + -((int)puRam200d600c * ((uint)puVar25 / (uint)puRam200d600c));
      }
      piVar11 = *(int **)(iRam200d6008 + (int)puVar25 * 4);
      if (piVar11 == (int *)0x0) {
        *piVar4 = (int)piRam200d6010;
        piRam200d6010 = piVar4;
        *(undefined4 *)(iRam200d6008 + (int)puVar25 * 4) = 0x200d6010;
        if (*piVar4 != 0) {
          puVar25 = *(undefined **)(*piVar4 + 4);
          if (uVar29 == 0) {
            puVar25 = (undefined *)((uint)puVar25 & (uint)puVar5);
          }
          else if (puVar14 <= puVar25) {
            puVar25 = puVar25 + -((int)puVar14 * ((uint)puVar25 / (uint)puVar14));
          }
          *(int **)(iRam200d6008 + (int)puVar25 * 4) = piVar4;
        }
      }
      else {
        *piVar4 = *piVar11;
        *piVar11 = (int)piVar4;
      }
      iRam200d6014 = iRam200d6014 + 1;
LAB_0c399b4e:
      ppuVar20 = ppuVar20 + 4;
      piVar4 = piVar19;
    }
    func_0x0c422c70(piVar4);
  }
LAB_0c399c82:
  ppuVar22 = ppuVar20;
  puVar14 = puRam200d600c;
  if (&puStack_68 != ppuVar22) {
    puVar25 = *ppuVar22;
    ppuVar20 = ppuVar22 + 4;
    if (puRam200d600c != (undefined *)0x0) {
      puVar5 = puRam200d600c + -1;
      if (((uint)puRam200d600c & (uint)puVar5) == 0) {
        unaff_r11 = (undefined *)((uint)puVar25 & (uint)puVar5);
      }
      else {
        unaff_r11 = puVar25;
        if (puRam200d600c <= puVar25) {
          unaff_r11 = puVar25 + -((int)puRam200d600c * ((uint)puVar25 / (uint)puRam200d600c));
        }
      }
      piVar4 = *(int **)(iRam200d6008 + (int)unaff_r11 * 4);
      if (piVar4 != (int *)0x0) {
        for (piVar4 = (int *)*piVar4; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
          puVar16 = (undefined *)piVar4[1];
          if (puVar25 != puVar16) {
            if (((uint)puRam200d600c & (uint)puVar5) == 0) {
              puVar16 = (undefined *)((uint)puVar16 & (uint)puVar5);
            }
            else if (puRam200d600c <= puVar16) {
              puVar16 = puVar16 + -((int)puRam200d600c * ((uint)puVar16 / (uint)puRam200d600c));
            }
            if (unaff_r11 != puVar16) break;
          }
          if (puVar25 == (undefined *)piVar4[2]) goto LAB_0c399c82;
        }
      }
    }
    piVar4 = (int *)func_0x0c4916d8(0x18);
    if ((uint *)(piVar4 + 2) != (uint *)0x0) {
      puVar5 = ppuVar22[1];
      puVar16 = ppuVar22[2];
      puVar17 = ppuVar22[3];
      piVar4[2] = (int)*ppuVar22;
      piVar4[3] = (int)puVar5;
      piVar4[4] = (int)puVar16;
      piVar4[5] = (int)puVar17;
    }
    *piVar4 = 0;
    fVar27 = fRam200d6018;
    fVar26 = (float)(iRam200d6014 + 1);
    fVar28 = (float)puVar14 * fRam200d6018;
    piVar4[1] = (int)puVar25;
    if ((fVar26 != fVar28 && fVar26 < fVar28 == (NAN(fVar26) || NAN(fVar28))) ||
       (puVar14 == (undefined *)0x0)) {
      if (puVar14 < (undefined *)0x3) {
        uVar29 = 0;
      }
      else if (((uint)(puVar14 + -1) & (uint)puVar14) == 0) {
        uVar29 = 1;
      }
      else {
        uVar29 = 0;
      }
      uVar7 = (uVar29 ^ 1) + (int)puVar14 * 2;
      fVar27 = (float)func_0x0c488238(fVar26 / fVar27);
      uVar29 = (uint)(0.0 < fVar27) * (int)fVar27;
      if (uVar29 < uVar7) {
        uVar29 = uVar7;
      }
      func_0x0c37ee90(0x200d6008,uVar29);
      puVar14 = puRam200d600c;
      if (((uint)puRam200d600c & (uint)(puRam200d600c + -1)) == 0) {
        unaff_r11 = (undefined *)((uint)puVar25 & (uint)(puRam200d600c + -1));
      }
      else {
        unaff_r11 = puVar25;
        if (puRam200d600c <= puVar25) {
          unaff_r11 = puVar25 + -((int)puRam200d600c * ((uint)puVar25 / (uint)puRam200d600c));
        }
      }
    }
    iVar21 = iRam200d6008;
    piVar19 = *(int **)(iRam200d6008 + (int)unaff_r11 * 4);
    if (piVar19 == (int *)0x0) {
      piVar19 = piVar4;
      *piVar4 = (int)piRam200d6010;
      piRam200d6010 = piVar19;
      *(undefined4 *)(iVar21 + (int)unaff_r11 * 4) = 0x200d6010;
      if (*piVar4 != 0) {
        puVar25 = *(undefined **)(*piVar4 + 4);
        if (((uint)puVar14 & (uint)(puVar14 + -1)) == 0) {
          puVar25 = (undefined *)((uint)puVar25 & (uint)(puVar14 + -1));
        }
        else if (puVar14 <= puVar25) {
          puVar25 = puVar25 + -((int)puVar14 * ((uint)puVar25 / (uint)puVar14));
        }
        *(int **)(iRam200d6008 + (int)puVar25 * 4) = piVar4;
      }
    }
    else {
      *piVar4 = *piVar19;
      *piVar19 = (int)piVar4;
    }
    iRam200d6014 = iRam200d6014 + 1;
    goto LAB_0c399c82;
  }
  func_0x0c0781a8(apuStack_88,0x2c743c4d,0xe);
  puStack_7c = &UNK_0c41518d;
  uStack_78 = CONCAT31(uStack_78._1_3_,2);
  func_0x0c0781a8(&puStack_74,0x2c744c52,0xd);
  puStack_64 = (undefined *)CONCAT31(puStack_64._1_3_,2);
  puStack_68 = &UNK_0c415193;
  if (uRam200d6084 == 0) {
    ppuVar20 = apuStack_88;
  }
  else {
    piVar4 = (int *)func_0x0c34d40c(0x200d6080);
    iStack_90 = 3;
    ppuVar20 = apuStack_88;
    while (piVar4 != (int *)0x0) {
      iStack_90 = iStack_90 + -1;
      if (iStack_90 == 0) {
        ppuVar20 = &puStack_60;
        break;
      }
      pbVar8 = (byte *)(piVar4 + 2);
      func_0x0c477d7a(pbVar8,ppuVar20);
      piVar4[5] = (int)ppuVar20[3];
      *(byte *)(piVar4 + 6) = *(byte *)(ppuVar20 + 4);
      piVar19 = (int *)*piVar4;
      uVar7 = func_0x0c434d3e(pbVar8);
      piVar4[1] = uVar7;
      uVar29 = uRam200d6084;
      if (uRam200d6084 != 0) {
        uVar23 = uRam200d6084 - 1;
        uVar18 = uRam200d6084 & uVar23;
        if (uVar18 == 0) {
          uVar7 = uVar7 & uVar23;
        }
        else if (uRam200d6084 <= uVar7) {
          uVar7 = uVar7 - uRam200d6084 * (uVar7 / uRam200d6084);
        }
        piVar11 = *(int **)(iRam200d6080 + uVar7 * 4);
        if (piVar11 != (int *)0x0) {
          for (piVar11 = (int *)*piVar11; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
            uVar13 = piVar11[1];
            if (uVar18 == 0) {
              uVar13 = uVar13 & uVar23;
            }
            else if (uVar29 <= uVar13) {
              uVar13 = uVar13 - uVar29 * (uVar13 / uVar29);
            }
            if (uVar7 != uVar13) break;
            bVar2 = *(byte *)(piVar11 + 2);
            if ((bVar2 & 1) == 0) {
              uVar13 = (uint)(bVar2 >> 1);
            }
            else {
              uVar13 = piVar11[3];
            }
            bVar3 = *pbVar8;
            if ((bVar3 & 1) == 0) {
              uVar24 = (uint)(bVar3 >> 1);
            }
            else {
              uVar24 = piVar4[3];
            }
            if (uVar24 == uVar13) {
              if ((bVar2 & 1) == 0) {
                pcVar6 = (char *)((int)piVar11 + 9);
              }
              else {
                pcVar6 = (char *)piVar11[4];
              }
              iVar21 = (int)piVar4 + 9;
              if ((bVar3 & 1) != 0) {
                iVar21 = piVar4[4];
              }
              if ((bVar2 & 1) == 0) {
                pcVar9 = (char *)(iVar21 + -1);
                pcVar12 = pcVar6 + uVar13;
                while( true ) {
                  if (pcVar6 == pcVar12) goto LAB_0c399f02;
                  pcVar9 = pcVar9 + 1;
                  if (*pcVar6 != *pcVar9) break;
                  pcVar6 = pcVar6 + 1;
                }
              }
              else {
                iVar21 = func_0x0c06ee02();
                if (iVar21 == 0) goto LAB_0c399f02;
              }
            }
          }
        }
      }
      fVar27 = (float)(iRam200d608c + 1);
      fVar26 = (float)uVar29 * fRam200d6090;
      if ((fVar27 != fVar26 && fVar27 < fVar26 == (NAN(fVar27) || NAN(fVar26))) || (uVar29 == 0)) {
        if (uVar29 < 3) {
          uVar7 = 0;
        }
        else if ((uVar29 - 1 & uVar29) == 0) {
          uVar7 = 1;
        }
        else {
          uVar7 = 0;
        }
        uVar7 = (uVar7 ^ 1) + uVar29 * 2;
        fVar27 = (float)func_0x0c488238(fVar27 / fRam200d6090);
        uVar29 = (uint)(0.0 < fVar27) * (int)fVar27;
        if (uVar29 < uVar7) {
          uVar29 = uVar7;
        }
        func_0x0c34ff16(0x200d6080,uVar29);
      }
      uVar29 = uRam200d6084;
      uVar7 = piVar4[1];
      uVar23 = uRam200d6084 - 1;
      uVar18 = uRam200d6084 & uVar23;
      if (uVar18 == 0) {
        uVar7 = uVar7 & uVar23;
      }
      else if (uRam200d6084 <= uVar7) {
        uVar7 = uVar7 - uRam200d6084 * (uVar7 / uRam200d6084);
      }
      piVar11 = *(int **)(iRam200d6080 + uVar7 * 4);
      if (piVar11 == (int *)0x0) {
        *piVar4 = (int)piRam200d6088;
        piRam200d6088 = piVar4;
        *(undefined4 *)(iRam200d6080 + uVar7 * 4) = 0x200d6088;
        if (*piVar4 != 0) {
          uVar7 = *(uint *)(*piVar4 + 4);
          if (uVar18 == 0) {
            uVar7 = uVar7 & uVar23;
          }
          else if (uVar29 <= uVar7) {
            uVar7 = uVar7 - uVar29 * (uVar7 / uVar29);
          }
          *(int **)(iRam200d6080 + uVar7 * 4) = piVar4;
        }
      }
      else {
        *piVar4 = *piVar11;
        *piVar11 = (int)piVar4;
      }
      iRam200d608c = iRam200d608c + 1;
LAB_0c399f02:
      ppuVar20 = ppuVar20 + 5;
      piVar4 = piVar19;
    }
    func_0x0c434d1e(piVar4);
  }
  do {
    if (ppuVar20 == &puStack_60) {
      func_0x0c0761d8(&puStack_74);
      func_0x0c0761d8(apuStack_88);
      func_0x0c07813e(apuStack_88,0x200d5ee0);
      func_0x0c380c06(apuStack_88,0x200d5f40,0x200d5980);
      func_0x0c0761d8(apuStack_88);
      func_0x0c07813e(apuStack_88,0x200d5ee0);
      func_0x0c380c06(apuStack_88,0x200d6008,0x200d5980);
      func_0x0c0761d8(apuStack_88);
      func_0x0c07813e(apuStack_88,0x200d5ee0);
      func_0x0c380ec0(apuStack_88,0x200d6080,0x200d59a0);
      func_0x0c0761d8(apuStack_88);
      return;
    }
    uVar7 = func_0x0c434d3e(ppuVar20);
    uVar29 = uRam200d6084;
    if (uRam200d6084 != 0) {
      uVar23 = uRam200d6084 - 1;
      uVar18 = uRam200d6084 & uVar23;
      if (uVar18 == 0) {
        uStack_8c = uVar7 & uVar23;
      }
      else {
        uStack_8c = uVar7;
        if (uRam200d6084 <= uVar7) {
          uStack_8c = uVar7 - uRam200d6084 * (uVar7 / uRam200d6084);
        }
      }
      piVar4 = *(int **)(iRam200d6080 + uStack_8c * 4);
      if (piVar4 != (int *)0x0) {
        for (piVar4 = (int *)*piVar4; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
          uVar13 = piVar4[1];
          if (uVar7 != uVar13) {
            if (uVar18 == 0) {
              uVar13 = uVar13 & uVar23;
            }
            else if (uVar29 <= uVar13) {
              uVar13 = uVar13 - uVar29 * (uVar13 / uVar29);
            }
            if (uStack_8c != uVar13) break;
          }
          bVar2 = *(byte *)(piVar4 + 2);
          if ((bVar2 & 1) == 0) {
            puVar14 = (undefined *)(uint)(bVar2 >> 1);
          }
          else {
            puVar14 = (undefined *)piVar4[3];
          }
          bVar3 = *(byte *)ppuVar20;
          if ((bVar3 & 1) == 0) {
            puVar25 = (undefined *)(uint)(bVar3 >> 1);
          }
          else {
            puVar25 = ppuVar20[1];
          }
          if (puVar14 == puVar25) {
            if ((bVar2 & 1) == 0) {
              pbVar8 = (byte *)((int)piVar4 + 9);
            }
            else {
              pbVar8 = (byte *)piVar4[4];
            }
            pbVar10 = (byte *)((int)ppuVar20 + 1);
            if ((bVar3 & 1) != 0) {
              pbVar10 = ppuVar20[2];
            }
            if ((bVar2 & 1) == 0) {
              pbVar10 = pbVar10 + -1;
              pbVar15 = pbVar8 + (int)puVar14;
              while( true ) {
                if (pbVar8 == pbVar15) goto LAB_0c39a0ca;
                pbVar10 = pbVar10 + 1;
                if (*pbVar8 != *pbVar10) break;
                pbVar8 = pbVar8 + 1;
              }
            }
            else {
              iVar21 = func_0x0c06ee02();
              if (iVar21 == 0) goto LAB_0c39a0ca;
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
    fVar27 = fRam200d6090;
    fVar26 = (float)(iRam200d608c + 1);
    fVar28 = (float)uVar29 * fRam200d6090;
    piVar4[1] = uVar7;
    if ((fVar26 != fVar28 && fVar26 < fVar28 == (NAN(fVar26) || NAN(fVar28))) || (uVar29 == 0)) {
      if (uVar29 < 3) {
        uVar18 = 0;
      }
      else if ((uVar29 - 1 & uVar29) == 0) {
        uVar18 = 1;
      }
      else {
        uVar18 = 0;
      }
      uVar18 = (uVar18 ^ 1) + uVar29 * 2;
      fVar27 = (float)func_0x0c488238(fVar26 / fVar27);
      uVar29 = (uint)(0.0 < fVar27) * (int)fVar27;
      if (uVar29 < uVar18) {
        uVar29 = uVar18;
      }
      func_0x0c34ff16(0x200d6080,uVar29);
      uVar29 = uRam200d6084;
      if ((uRam200d6084 & uRam200d6084 - 1) == 0) {
        uStack_8c = uRam200d6084 - 1 & uVar7;
      }
      else {
        uStack_8c = uVar7;
        if (uRam200d6084 <= uVar7) {
          uStack_8c = uVar7 - uRam200d6084 * (uVar7 / uRam200d6084);
        }
      }
    }
    iVar21 = iRam200d6080;
    piVar19 = *(int **)(iRam200d6080 + uStack_8c * 4);
    if (piVar19 == (int *)0x0) {
      *piVar4 = (int)piRam200d6088;
      piRam200d6088 = piVar4;
      *(undefined4 *)(iVar21 + uStack_8c * 4) = 0x200d6088;
      if (*piVar4 != 0) {
        uVar7 = *(uint *)(*piVar4 + 4);
        if ((uVar29 & uVar29 - 1) == 0) {
          uVar7 = uVar7 & uVar29 - 1;
        }
        else if (uVar29 <= uVar7) {
          uVar7 = uVar7 - uVar29 * (uVar7 / uVar29);
        }
        *(int **)(iRam200d6080 + uVar7 * 4) = piVar4;
      }
    }
    else {
      *piVar4 = *piVar19;
      *piVar19 = (int)piVar4;
    }
    iRam200d608c = iRam200d608c + 1;
LAB_0c39a0ca:
    ppuVar20 = ppuVar20 + 5;
  } while( true );
}



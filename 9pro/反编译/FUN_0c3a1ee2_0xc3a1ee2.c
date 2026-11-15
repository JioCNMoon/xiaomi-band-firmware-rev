//  @ 0xc3a1ee2  (thumb)

void FUN_0c3a1ee2(undefined4 param_1,undefined4 param_2,undefined4 param_3)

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
  undefined **ppuVar21;
  int iVar22;
  undefined *unaff_r10;
  uint uVar23;
  undefined *unaff_r11;
  uint uVar24;
  undefined *puVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  uint uVar29;
  int iStack_e0;
  uint uStack_dc;
  undefined1 auStack_d4 [12];
  undefined *apuStack_c8 [3];
  undefined *puStack_bc;
  uint uStack_b8;
  undefined *puStack_b4;
  undefined *puStack_b0;
  undefined1 uStack_ac;
  undefined4 uStack_a8;
  undefined *puStack_a4;
  undefined *puStack_a0;
  undefined1 uStack_9c;
  undefined4 uStack_98;
  undefined *puStack_94;
  undefined *puStack_90;
  undefined1 uStack_8c;
  undefined4 uStack_88;
  undefined *puStack_84;
  undefined *puStack_80;
  undefined1 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined *puStack_70;
  undefined1 uStack_6c;
  undefined4 uStack_68;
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
  
  uStack_b8 = param_3;
  puStack_b4 = &UNK_0c41dea1;
  apuStack_c8[0] = (undefined *)0x46;
  puStack_b0 = &UNK_0c41df1d;
  uStack_a8 = 0x48;
  puStack_a4 = &UNK_0c420e49;
  apuStack_c8[1] = &UNK_0c41de8f;
  puStack_a0 = &UNK_0c41df47;
  uStack_98 = 0x49;
  puStack_94 = (undefined *)0xc420fa9;
  apuStack_c8[2] = &UNK_0c41def3;
  puStack_90 = &UNK_0c41dfab;
  uStack_88 = 0x4a;
  puStack_84 = (undefined *)0xc420fb7;
  puStack_bc._0_1_ = 2;
  puStack_80 = &UNK_0c41dfbd;
  uStack_78 = 0x4b;
  uStack_ac = 2;
  uStack_74 = 0xc420fc5;
  uStack_9c = 2;
  puStack_70 = &UNK_0c41dfcf;
  uStack_68 = 0x4c;
  uStack_8c = 2;
  puStack_64 = (undefined *)0xc420fd3;
  uStack_7c = 2;
  puStack_60 = &UNK_0c41dfe1;
  uStack_58 = 0x72;
  uStack_6c = 2;
  puStack_54 = &UNK_0c41e033;
  uStack_5c = 2;
  puStack_50 = &UNK_0c41da85;
  uStack_48 = 0x73;
  puStack_44 = &UNK_0c420e65;
  uStack_4c = 2;
  puStack_40 = &UNK_0c41e161;
  uStack_38 = 8;
  uStack_3c = 2;
  puStack_34 = &UNK_0c41e041;
  uStack_2c = 2;
  puStack_30 = &UNK_0c41da9d;
  if (puRam200d60c4 == (undefined *)0x0) {
    ppuVar20 = apuStack_c8;
  }
  else {
    piVar4 = (int *)func_0x0c34d40c(0x200d60c0);
    iVar22 = 0xb;
    ppuVar20 = apuStack_c8;
    while (piVar4 != (int *)0x0) {
      iVar22 = iVar22 + -1;
      if (iVar22 == 0) {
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
      if (puRam200d60c4 != (undefined *)0x0) {
        puVar25 = puRam200d60c4 + -1;
        if (((uint)puRam200d60c4 & (uint)puVar25) == 0) {
          puVar14 = (undefined *)((uint)puVar14 & (uint)puVar25);
        }
        else if (puRam200d60c4 <= puVar14) {
          puVar14 = puVar14 + -((int)puRam200d60c4 * ((uint)puVar14 / (uint)puRam200d60c4));
        }
        piVar11 = *(int **)(iRam200d60c0 + (int)puVar14 * 4);
        if (piVar11 != (int *)0x0) {
          for (piVar11 = (int *)*piVar11; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
            puVar5 = (undefined *)piVar11[1];
            if (((uint)puRam200d60c4 & (uint)puVar25) == 0) {
              puVar5 = (undefined *)((uint)puVar5 & (uint)puVar25);
            }
            else if (puRam200d60c4 <= puVar5) {
              puVar5 = puVar5 + -((int)puRam200d60c4 * ((uint)puVar5 / (uint)puRam200d60c4));
            }
            if (puVar14 != puVar5) break;
            if (piVar11[2] == piVar4[2]) goto LAB_0c3a2154;
          }
        }
      }
      fVar27 = (float)(iRam200d60cc + 1);
      fVar26 = (float)puRam200d60c4 * fRam200d60d0;
      if ((fVar27 != fVar26 && fVar27 < fVar26 == (NAN(fVar27) || NAN(fVar26))) ||
         (puRam200d60c4 == (undefined *)0x0)) {
        if (puRam200d60c4 < (undefined *)0x3) {
          uVar29 = 0;
        }
        else if (((uint)(puRam200d60c4 + -1) & (uint)puRam200d60c4) == 0) {
          uVar29 = 1;
        }
        else {
          uVar29 = 0;
        }
        uVar7 = (uVar29 ^ 1) + (int)puRam200d60c4 * 2;
        fVar27 = (float)func_0x0c488238(fVar27 / fRam200d60d0);
        uVar29 = (uint)(0.0 < fVar27) * (int)fVar27;
        if (uVar29 < uVar7) {
          uVar29 = uVar7;
        }
        func_0x0c37ee90(0x200d60c0,uVar29);
      }
      puVar14 = puRam200d60c4;
      puVar25 = (undefined *)piVar4[1];
      puVar5 = puRam200d60c4 + -1;
      uVar29 = (uint)puRam200d60c4 & (uint)puVar5;
      if (uVar29 == 0) {
        puVar25 = (undefined *)((uint)puVar25 & (uint)puVar5);
      }
      else if (puRam200d60c4 <= puVar25) {
        puVar25 = puVar25 + -((int)puRam200d60c4 * ((uint)puVar25 / (uint)puRam200d60c4));
      }
      piVar11 = *(int **)(iRam200d60c0 + (int)puVar25 * 4);
      if (piVar11 == (int *)0x0) {
        *piVar4 = (int)piRam200d60c8;
        piRam200d60c8 = piVar4;
        *(undefined4 *)(iRam200d60c0 + (int)puVar25 * 4) = 0x200d60c8;
        if (*piVar4 != 0) {
          puVar25 = *(undefined **)(*piVar4 + 4);
          if (uVar29 == 0) {
            puVar25 = (undefined *)((uint)puVar25 & (uint)puVar5);
          }
          else if (puVar14 <= puVar25) {
            puVar25 = puVar25 + -((int)puVar14 * ((uint)puVar25 / (uint)puVar14));
          }
          *(int **)(iRam200d60c0 + (int)puVar25 * 4) = piVar4;
        }
      }
      else {
        *piVar4 = *piVar11;
        *piVar11 = (int)piVar4;
      }
      iRam200d60cc = iRam200d60cc + 1;
LAB_0c3a2154:
      ppuVar20 = ppuVar20 + 4;
      piVar4 = piVar19;
    }
    func_0x0c422c70(piVar4);
  }
LAB_0c3a1fd2:
  ppuVar21 = ppuVar20;
  puVar14 = puRam200d60c4;
  if (&puStack_28 != ppuVar21) {
    puVar25 = *ppuVar21;
    ppuVar20 = ppuVar21 + 4;
    if (puRam200d60c4 != (undefined *)0x0) {
      puVar5 = puRam200d60c4 + -1;
      if (((uint)puRam200d60c4 & (uint)puVar5) == 0) {
        unaff_r10 = (undefined *)((uint)puVar25 & (uint)puVar5);
      }
      else {
        unaff_r10 = puVar25;
        if (puRam200d60c4 <= puVar25) {
          unaff_r10 = puVar25 + -((int)puRam200d60c4 * ((uint)puVar25 / (uint)puRam200d60c4));
        }
      }
      piVar4 = *(int **)(iRam200d60c0 + (int)unaff_r10 * 4);
      if (piVar4 != (int *)0x0) {
        for (piVar4 = (int *)*piVar4; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
          puVar16 = (undefined *)piVar4[1];
          if (puVar25 != puVar16) {
            if (((uint)puRam200d60c4 & (uint)puVar5) == 0) {
              puVar16 = (undefined *)((uint)puVar16 & (uint)puVar5);
            }
            else if (puRam200d60c4 <= puVar16) {
              puVar16 = puVar16 + -((int)puRam200d60c4 * ((uint)puVar16 / (uint)puRam200d60c4));
            }
            if (unaff_r10 != puVar16) break;
          }
          if (puVar25 == (undefined *)piVar4[2]) goto LAB_0c3a1fd2;
        }
      }
    }
    piVar4 = (int *)func_0x0c4916d8(0x18);
    if ((uint *)(piVar4 + 2) != (uint *)0x0) {
      puVar5 = ppuVar21[1];
      puVar16 = ppuVar21[2];
      puVar17 = ppuVar21[3];
      piVar4[2] = (int)*ppuVar21;
      piVar4[3] = (int)puVar5;
      piVar4[4] = (int)puVar16;
      piVar4[5] = (int)puVar17;
    }
    *piVar4 = 0;
    fVar27 = fRam200d60d0;
    fVar26 = (float)(iRam200d60cc + 1);
    fVar28 = (float)puVar14 * fRam200d60d0;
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
      func_0x0c37ee90(0x200d60c0,uVar29);
      puVar14 = puRam200d60c4;
      if (((uint)puRam200d60c4 & (uint)(puRam200d60c4 + -1)) == 0) {
        unaff_r10 = (undefined *)((uint)puVar25 & (uint)(puRam200d60c4 + -1));
      }
      else {
        unaff_r10 = puVar25;
        if (puRam200d60c4 <= puVar25) {
          unaff_r10 = puVar25 + -((int)puRam200d60c4 * ((uint)puVar25 / (uint)puRam200d60c4));
        }
      }
    }
    iVar22 = iRam200d60c0;
    piVar19 = *(int **)(iRam200d60c0 + (int)unaff_r10 * 4);
    if (piVar19 == (int *)0x0) {
      piVar19 = piVar4;
      *piVar4 = (int)piRam200d60c8;
      piRam200d60c8 = piVar19;
      *(undefined4 *)(iVar22 + (int)unaff_r10 * 4) = 0x200d60c8;
      if (*piVar4 != 0) {
        puVar25 = *(undefined **)(*piVar4 + 4);
        if (((uint)puVar14 & (uint)(puVar14 + -1)) == 0) {
          puVar25 = (undefined *)((uint)puVar25 & (uint)(puVar14 + -1));
        }
        else if (puVar14 <= puVar25) {
          puVar25 = puVar25 + -((int)puVar14 * ((uint)puVar25 / (uint)puVar14));
        }
        *(int **)(iRam200d60c0 + (int)puVar25 * 4) = piVar4;
      }
    }
    else {
      *piVar4 = *piVar19;
      *piVar19 = (int)piVar4;
    }
    iRam200d60cc = iRam200d60cc + 1;
    goto LAB_0c3a1fd2;
  }
  uStack_b8 = 0x2717;
  puStack_b4 = &UNK_0c41e803;
  apuStack_c8[0] = (undefined *)0x2733;
  puStack_b0 = &UNK_0c41e34f;
  uStack_a8 = 0x2735;
  puStack_a4 = (undefined *)0xc420f31;
  apuStack_c8[1] = (undefined *)0xc420ee1;
  puStack_a0 = &UNK_0c41e421;
  uStack_98 = 0x2734;
  puStack_94 = &UNK_0c41e477;
  apuStack_c8[2] = &UNK_0c41e2d5;
  puStack_90 = &UNK_0c41e379;
  uStack_88 = 0x2737;
  puStack_84 = &UNK_0c41e2ff;
  puStack_bc = (undefined *)CONCAT31(puStack_bc._1_3_,2);
  puStack_80 = &UNK_0c41e3a3;
  uStack_78 = 0x2722;
  uStack_ac = 2;
  uStack_74 = 0xc420f49;
  uStack_9c = 2;
  puStack_70 = &UNK_0c41e44d;
  uStack_68 = 0x276b;
  uStack_8c = 2;
  puStack_64 = &UNK_0c41e4c3;
  uStack_7c = 2;
  puStack_60 = &UNK_0c41e3cd;
  uStack_58 = 0x2744;
  uStack_6c = 2;
  puStack_54 = (undefined *)0xc420fe1;
  uStack_5c = 2;
  puStack_50 = &UNK_0c41dff3;
  uStack_4c = 2;
  uStack_48 = 0x273e;
  puStack_44 = (undefined *)0xc420ff1;
  uStack_3c = 2;
  puStack_40 = &UNK_0c41e013;
  uStack_38 = 0x2726;
  uStack_2c = 2;
  puStack_34 = &UNK_0c41e49d;
  puStack_30 = &UNK_0c41e3f7;
  if (puRam200d626c == (undefined *)0x0) {
    ppuVar20 = apuStack_c8;
  }
  else {
    piVar4 = (int *)func_0x0c34d40c(0x200d6268);
    iStack_e0 = 0xb;
    ppuVar20 = apuStack_c8;
    while (piVar4 != (int *)0x0) {
      iStack_e0 = iStack_e0 + -1;
      if (iStack_e0 == 0) {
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
      if (puRam200d626c != (undefined *)0x0) {
        puVar25 = puRam200d626c + -1;
        if (((uint)puRam200d626c & (uint)puVar25) == 0) {
          puVar14 = (undefined *)((uint)puVar14 & (uint)puVar25);
        }
        else if (puRam200d626c <= puVar14) {
          puVar14 = puVar14 + -((int)puRam200d626c * ((uint)puVar14 / (uint)puRam200d626c));
        }
        piVar11 = *(int **)(iRam200d6268 + (int)puVar14 * 4);
        if (piVar11 != (int *)0x0) {
          for (piVar11 = (int *)*piVar11; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
            puVar5 = (undefined *)piVar11[1];
            if (((uint)puRam200d626c & (uint)puVar25) == 0) {
              puVar5 = (undefined *)((uint)puVar5 & (uint)puVar25);
            }
            else if (puRam200d626c <= puVar5) {
              puVar5 = puVar5 + -((int)puRam200d626c * ((uint)puVar5 / (uint)puRam200d626c));
            }
            if (puVar14 != puVar5) break;
            if (piVar11[2] == piVar4[2]) goto LAB_0c3a24a8;
          }
        }
      }
      fVar27 = (float)(iRam200d6274 + 1);
      fVar26 = (float)puRam200d626c * fRam200d6278;
      if ((fVar27 != fVar26 && fVar27 < fVar26 == (NAN(fVar27) || NAN(fVar26))) ||
         (puRam200d626c == (undefined *)0x0)) {
        if (puRam200d626c < (undefined *)0x3) {
          uVar29 = 0;
        }
        else if (((uint)(puRam200d626c + -1) & (uint)puRam200d626c) == 0) {
          uVar29 = 1;
        }
        else {
          uVar29 = 0;
        }
        uVar7 = (uVar29 ^ 1) + (int)puRam200d626c * 2;
        fVar27 = (float)func_0x0c488238(fVar27 / fRam200d6278);
        uVar29 = (uint)(0.0 < fVar27) * (int)fVar27;
        if (uVar29 < uVar7) {
          uVar29 = uVar7;
        }
        func_0x0c37ee90(0x200d6268,uVar29);
      }
      puVar14 = puRam200d626c;
      puVar5 = (undefined *)piVar4[1];
      puVar25 = puRam200d626c + -1;
      uVar29 = (uint)puRam200d626c & (uint)puVar25;
      if (uVar29 == 0) {
        puVar5 = (undefined *)((uint)puVar5 & (uint)puVar25);
      }
      else if (puRam200d626c <= puVar5) {
        puVar5 = puVar5 + -((int)puRam200d626c * ((uint)puVar5 / (uint)puRam200d626c));
      }
      piVar11 = *(int **)(iRam200d6268 + (int)puVar5 * 4);
      if (piVar11 == (int *)0x0) {
        *piVar4 = (int)piRam200d6270;
        piRam200d6270 = piVar4;
        *(undefined4 *)(iRam200d6268 + (int)puVar5 * 4) = 0x200d6270;
        if (*piVar4 != 0) {
          puVar5 = *(undefined **)(*piVar4 + 4);
          if (uVar29 == 0) {
            puVar5 = (undefined *)((uint)puVar5 & (uint)puVar25);
          }
          else if (puVar14 <= puVar5) {
            puVar5 = puVar5 + -((int)puVar14 * ((uint)puVar5 / (uint)puVar14));
          }
          *(int **)(iRam200d6268 + (int)puVar5 * 4) = piVar4;
        }
      }
      else {
        *piVar4 = *piVar11;
        *piVar11 = (int)piVar4;
      }
      iRam200d6274 = iRam200d6274 + 1;
LAB_0c3a24a8:
      ppuVar20 = ppuVar20 + 4;
      piVar4 = piVar19;
    }
    func_0x0c422c70(piVar4);
  }
LAB_0c3a25e4:
  ppuVar21 = ppuVar20;
  puVar14 = puRam200d626c;
  if (&puStack_28 != ppuVar21) {
    puVar25 = *ppuVar21;
    ppuVar20 = ppuVar21 + 4;
    if (puRam200d626c != (undefined *)0x0) {
      puVar5 = puRam200d626c + -1;
      if (((uint)puRam200d626c & (uint)puVar5) == 0) {
        unaff_r11 = (undefined *)((uint)puVar25 & (uint)puVar5);
      }
      else {
        unaff_r11 = puVar25;
        if (puRam200d626c <= puVar25) {
          unaff_r11 = puVar25 + -((int)puRam200d626c * ((uint)puVar25 / (uint)puRam200d626c));
        }
      }
      piVar4 = *(int **)(iRam200d6268 + (int)unaff_r11 * 4);
      if (piVar4 != (int *)0x0) {
        for (piVar4 = (int *)*piVar4; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
          puVar16 = (undefined *)piVar4[1];
          if (puVar25 != puVar16) {
            if (((uint)puRam200d626c & (uint)puVar5) == 0) {
              puVar16 = (undefined *)((uint)puVar16 & (uint)puVar5);
            }
            else if (puRam200d626c <= puVar16) {
              puVar16 = puVar16 + -((int)puRam200d626c * ((uint)puVar16 / (uint)puRam200d626c));
            }
            if (unaff_r11 != puVar16) break;
          }
          if (puVar25 == (undefined *)piVar4[2]) goto LAB_0c3a25e4;
        }
      }
    }
    piVar4 = (int *)func_0x0c4916d8(0x18);
    if ((uint *)(piVar4 + 2) != (uint *)0x0) {
      puVar5 = ppuVar21[1];
      puVar16 = ppuVar21[2];
      puVar17 = ppuVar21[3];
      piVar4[2] = (int)*ppuVar21;
      piVar4[3] = (int)puVar5;
      piVar4[4] = (int)puVar16;
      piVar4[5] = (int)puVar17;
    }
    *piVar4 = 0;
    fVar27 = fRam200d6278;
    fVar26 = (float)(iRam200d6274 + 1);
    fVar28 = (float)puVar14 * fRam200d6278;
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
      func_0x0c37ee90(0x200d6268,uVar29);
      puVar14 = puRam200d626c;
      if (((uint)puRam200d626c & (uint)(puRam200d626c + -1)) == 0) {
        unaff_r11 = (undefined *)((uint)puVar25 & (uint)(puRam200d626c + -1));
      }
      else {
        unaff_r11 = puVar25;
        if (puRam200d626c <= puVar25) {
          unaff_r11 = puVar25 + -((int)puRam200d626c * ((uint)puVar25 / (uint)puRam200d626c));
        }
      }
    }
    iVar22 = iRam200d6268;
    piVar19 = *(int **)(iRam200d6268 + (int)unaff_r11 * 4);
    if (piVar19 == (int *)0x0) {
      piVar19 = piVar4;
      *piVar4 = (int)piRam200d6270;
      piRam200d6270 = piVar19;
      *(undefined4 *)(iVar22 + (int)unaff_r11 * 4) = 0x200d6270;
      if (*piVar4 != 0) {
        puVar25 = *(undefined **)(*piVar4 + 4);
        if (((uint)puVar14 & (uint)(puVar14 + -1)) == 0) {
          puVar25 = (undefined *)((uint)puVar25 & (uint)(puVar14 + -1));
        }
        else if (puVar14 <= puVar25) {
          puVar25 = puVar25 + -((int)puVar14 * ((uint)puVar25 / (uint)puVar14));
        }
        *(int **)(iRam200d6268 + (int)puVar25 * 4) = piVar4;
      }
    }
    else {
      *piVar4 = *piVar19;
      *piVar19 = (int)piVar4;
    }
    iRam200d6274 = iRam200d6274 + 1;
    goto LAB_0c3a25e4;
  }
  func_0x0c0781a8(auStack_d4,0x2c73eecf,7);
  func_0x0c07813e(apuStack_c8,auStack_d4);
  puStack_bc = &UNK_0c421df9;
  uStack_b8 = uStack_b8 & 0xffffff00;
  if (uRam200d61a4 == 0) {
    ppuVar20 = apuStack_c8;
  }
  else {
    piVar4 = (int *)func_0x0c34d40c(0x200d61a0);
    iVar22 = 2;
    ppuVar20 = apuStack_c8;
    while (piVar4 != (int *)0x0) {
      if (iVar22 == 1) {
        ppuVar20 = &puStack_b4;
        break;
      }
      pbVar8 = (byte *)(piVar4 + 2);
      func_0x0c477d7a(pbVar8,ppuVar20);
      piVar4[5] = (int)ppuVar20[3];
      *(byte *)(piVar4 + 6) = *(byte *)(ppuVar20 + 4);
      piVar19 = (int *)*piVar4;
      uVar7 = func_0x0c434d3e(pbVar8);
      piVar4[1] = uVar7;
      uVar29 = uRam200d61a4;
      if (uRam200d61a4 != 0) {
        uVar23 = uRam200d61a4 - 1;
        uVar18 = uRam200d61a4 & uVar23;
        if (uVar18 == 0) {
          uVar7 = uVar7 & uVar23;
        }
        else if (uRam200d61a4 <= uVar7) {
          uVar7 = uVar7 - uRam200d61a4 * (uVar7 / uRam200d61a4);
        }
        piVar11 = *(int **)(iRam200d61a0 + uVar7 * 4);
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
              iVar22 = (int)piVar4 + 9;
              if ((bVar3 & 1) != 0) {
                iVar22 = piVar4[4];
              }
              if ((bVar2 & 1) == 0) {
                pcVar9 = (char *)(iVar22 + -1);
                pcVar12 = pcVar6 + uVar13;
                while( true ) {
                  if (pcVar6 == pcVar12) goto LAB_0c3a2846;
                  pcVar9 = pcVar9 + 1;
                  if (*pcVar6 != *pcVar9) break;
                  pcVar6 = pcVar6 + 1;
                }
              }
              else {
                iVar22 = func_0x0c06ee02();
                if (iVar22 == 0) goto LAB_0c3a2846;
              }
            }
          }
        }
      }
      fVar27 = (float)(iRam200d61ac + 1);
      fVar26 = (float)uVar29 * fRam200d61b0;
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
        fVar27 = (float)func_0x0c488238(fVar27 / fRam200d61b0);
        uVar29 = (uint)(0.0 < fVar27) * (int)fVar27;
        if (uVar29 < uVar7) {
          uVar29 = uVar7;
        }
        func_0x0c34ff16(0x200d61a0,uVar29);
      }
      uVar29 = uRam200d61a4;
      uVar7 = piVar4[1];
      uVar23 = uRam200d61a4 - 1;
      uVar18 = uRam200d61a4 & uVar23;
      if (uVar18 == 0) {
        uVar7 = uVar7 & uVar23;
      }
      else if (uRam200d61a4 <= uVar7) {
        uVar7 = uVar7 - uRam200d61a4 * (uVar7 / uRam200d61a4);
      }
      piVar11 = *(int **)(iRam200d61a0 + uVar7 * 4);
      if (piVar11 == (int *)0x0) {
        *piVar4 = (int)piRam200d61a8;
        piRam200d61a8 = piVar4;
        *(undefined4 *)(iRam200d61a0 + uVar7 * 4) = 0x200d61a8;
        if (*piVar4 != 0) {
          uVar7 = *(uint *)(*piVar4 + 4);
          if (uVar18 == 0) {
            uVar7 = uVar7 & uVar23;
          }
          else if (uVar29 <= uVar7) {
            uVar7 = uVar7 - uVar29 * (uVar7 / uVar29);
          }
          *(int **)(iRam200d61a0 + uVar7 * 4) = piVar4;
        }
      }
      else {
        *piVar4 = *piVar11;
        *piVar11 = (int)piVar4;
      }
      iRam200d61ac = iRam200d61ac + 1;
LAB_0c3a2846:
      iVar22 = 1;
      ppuVar20 = ppuVar20 + 5;
      piVar4 = piVar19;
    }
    func_0x0c434d1e(piVar4);
  }
  do {
    if (ppuVar20 == &puStack_b4) {
      func_0x0c0761d8(apuStack_c8);
      func_0x0c0761d8(auStack_d4);
      func_0x0c07813e(apuStack_c8,0x200d60a0);
      func_0x0c380c06(apuStack_c8,0x200d60c0,0x200d5980);
      func_0x0c0761d8(apuStack_c8);
      func_0x0c07813e(apuStack_c8,0x200d60a0);
      func_0x0c380c06(apuStack_c8,0x200d6268,0x200d5980);
      func_0x0c0761d8(apuStack_c8);
      func_0x0c07813e(apuStack_c8,0x200d60a0);
      func_0x0c380ec0(apuStack_c8,0x200d61a0,0x200d59a0);
      func_0x0c0761d8(apuStack_c8);
      return;
    }
    uVar7 = func_0x0c434d3e(ppuVar20);
    uVar29 = uRam200d61a4;
    if (uRam200d61a4 != 0) {
      uVar23 = uRam200d61a4 - 1;
      uVar18 = uRam200d61a4 & uVar23;
      if (uVar18 == 0) {
        uStack_dc = uVar7 & uVar23;
      }
      else {
        uStack_dc = uVar7;
        if (uRam200d61a4 <= uVar7) {
          uStack_dc = uVar7 - uRam200d61a4 * (uVar7 / uRam200d61a4);
        }
      }
      piVar4 = *(int **)(iRam200d61a0 + uStack_dc * 4);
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
            if (uStack_dc != uVar13) break;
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
                if (pbVar8 == pbVar15) goto LAB_0c3a2a02;
                pbVar10 = pbVar10 + 1;
                if (*pbVar8 != *pbVar10) break;
                pbVar8 = pbVar8 + 1;
              }
            }
            else {
              iVar22 = func_0x0c06ee02();
              if (iVar22 == 0) goto LAB_0c3a2a02;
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
    fVar27 = fRam200d61b0;
    fVar26 = (float)(iRam200d61ac + 1);
    fVar28 = (float)uVar29 * fRam200d61b0;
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
      func_0x0c34ff16(0x200d61a0,uVar29);
      uVar29 = uRam200d61a4;
      if ((uRam200d61a4 & uRam200d61a4 - 1) == 0) {
        uStack_dc = uRam200d61a4 - 1 & uVar7;
      }
      else {
        uStack_dc = uVar7;
        if (uRam200d61a4 <= uVar7) {
          uStack_dc = uVar7 - uRam200d61a4 * (uVar7 / uRam200d61a4);
        }
      }
    }
    iVar22 = iRam200d61a0;
    piVar19 = *(int **)(iRam200d61a0 + uStack_dc * 4);
    if (piVar19 == (int *)0x0) {
      *piVar4 = (int)piRam200d61a8;
      piRam200d61a8 = piVar4;
      *(undefined4 *)(iVar22 + uStack_dc * 4) = 0x200d61a8;
      if (*piVar4 != 0) {
        uVar7 = *(uint *)(*piVar4 + 4);
        if ((uVar29 & uVar29 - 1) == 0) {
          uVar7 = uVar7 & uVar29 - 1;
        }
        else if (uVar29 <= uVar7) {
          uVar7 = uVar7 - uVar29 * (uVar7 / uVar29);
        }
        *(int **)(iRam200d61a0 + uVar7 * 4) = piVar4;
      }
    }
    else {
      *piVar4 = *piVar19;
      *piVar19 = (int)piVar4;
    }
    iRam200d61ac = iRam200d61ac + 1;
LAB_0c3a2a02:
    ppuVar20 = ppuVar20 + 5;
  } while( true );
}



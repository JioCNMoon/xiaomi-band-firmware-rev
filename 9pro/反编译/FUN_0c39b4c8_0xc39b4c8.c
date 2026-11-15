//  @ 0xc39b4c8  (thumb)

void FUN_0c39b4c8(void)

{
  int *piVar1;
  uint uVar2;
  uint *puVar3;
  int *piVar4;
  uint uVar5;
  uint in_r3;
  uint *puVar6;
  uint uVar7;
  int *piVar8;
  uint *puVar9;
  int iVar10;
  uint uVar11;
  uint unaff_r10;
  uint unaff_r11;
  float fVar12;
  float fVar13;
  float fVar14;
  uint uVar15;
  int iStack_d4;
  uint uStack_d0;
  undefined *puStack_cc;
  undefined4 uStack_c8;
  undefined *puStack_c4;
  undefined4 uStack_c0;
  undefined1 uStack_bc;
  undefined4 uStack_b8;
  undefined *puStack_b4;
  undefined4 uStack_b0;
  undefined *puStack_ac;
  undefined4 uStack_a8;
  undefined1 uStack_a4;
  uint uStack_a0;
  undefined *puStack_9c;
  undefined4 uStack_98;
  undefined *puStack_94;
  undefined4 uStack_90;
  undefined1 uStack_8c;
  undefined4 uStack_88;
  undefined *puStack_84;
  undefined4 uStack_80;
  undefined *puStack_7c;
  undefined4 uStack_78;
  undefined1 uStack_74;
  undefined4 uStack_70;
  undefined *puStack_6c;
  undefined4 uStack_68;
  undefined *puStack_64;
  undefined4 uStack_60;
  undefined1 uStack_5c;
  undefined4 uStack_58;
  undefined *puStack_54;
  undefined4 uStack_50;
  undefined *puStack_4c;
  undefined4 uStack_48;
  undefined1 uStack_44;
  undefined4 uStack_40;
  undefined *puStack_3c;
  undefined4 uStack_38;
  undefined *puStack_34;
  undefined4 uStack_30;
  undefined1 uStack_2c;
  uint uStack_28;
  
  uStack_d0 = in_r3;
  uStack_b8 = 0x2758;
  puStack_cc = (undefined *)0xc4177ab;
  puStack_b4 = &UNK_0c4177c3;
  uStack_b0 = 0;
  puStack_c4 = &UNK_0c415951;
  uStack_c0 = 0;
  puStack_ac = &UNK_0c415971;
  uStack_a8 = 0;
  uStack_a0 = 0x2759;
  puStack_9c = &UNK_0c418bf7;
  uStack_98 = 0;
  uStack_c8 = 0;
  puStack_94 = &UNK_0c4159b9;
  uStack_90 = 0;
  uStack_88 = 0x275a;
  uStack_bc = 2;
  puStack_84 = &UNK_0c418c11;
  uStack_80 = 0;
  uStack_a4 = 2;
  puStack_7c = &UNK_0c4159bf;
  uStack_78 = 0;
  uStack_70 = 0x275b;
  uStack_8c = 2;
  puStack_6c = &UNK_0c418c2b;
  uStack_68 = 0;
  uStack_74 = 2;
  puStack_64 = &UNK_0c4159c5;
  uStack_60 = 0;
  uStack_5c = 2;
  uStack_58 = 0x275c;
  puStack_54 = &UNK_0c418c45;
  uStack_50 = 0;
  uStack_44 = 2;
  puStack_4c = &UNK_0c4159cb;
  uStack_48 = 0;
  uStack_40 = 0x2719;
  uStack_2c = 2;
  puStack_3c = &UNK_0c4176e5;
  uStack_38 = 0;
  puStack_34 = &UNK_0c415991;
  uStack_30 = 0;
  if (uRam200d605c == 0) {
    puVar9 = &uStack_d0;
  }
  else {
    piVar1 = (int *)func_0x0c34d40c(0x200d6058);
    iStack_d4 = 8;
    puVar9 = &uStack_d0;
    while (piVar1 != (int *)0x0) {
      iStack_d4 = iStack_d4 + -1;
      if (iStack_d4 == 0) {
        puVar9 = &uStack_28;
        break;
      }
      puVar6 = puVar9 + 1;
      piVar1[2] = *puVar9;
      puVar3 = (uint *)(piVar1 + 3);
      do {
        uVar15 = *puVar6;
        uVar11 = puVar6[1];
        puVar6 = puVar6 + 2;
        *puVar3 = uVar15;
        puVar3[1] = uVar11;
        puVar3 = puVar3 + 2;
      } while (puVar6 != puVar9 + 5);
      *(char *)puVar3 = (char)*puVar6;
      uVar15 = piVar1[2];
      piVar8 = (int *)*piVar1;
      piVar1[1] = uVar15;
      if (uRam200d605c != 0) {
        uVar11 = uRam200d605c - 1;
        if ((uRam200d605c & uVar11) == 0) {
          uVar15 = uVar15 & uVar11;
        }
        else if (uRam200d605c <= uVar15) {
          uVar15 = uVar15 - uRam200d605c * (uVar15 / uRam200d605c);
        }
        piVar4 = *(int **)(iRam200d6058 + uVar15 * 4);
        if (piVar4 != (int *)0x0) {
          for (piVar4 = (int *)*piVar4; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
            uVar2 = piVar4[1];
            if ((uRam200d605c & uVar11) == 0) {
              uVar2 = uVar2 & uVar11;
            }
            else if (uRam200d605c <= uVar2) {
              uVar2 = uVar2 - uRam200d605c * (uVar2 / uRam200d605c);
            }
            if (uVar15 != uVar2) break;
            if (piVar4[2] == piVar1[2]) goto LAB_0c39b688;
          }
        }
      }
      fVar13 = (float)(iRam200d6064 + 1);
      fVar12 = (float)uRam200d605c * fRam200d6068;
      if ((fVar13 != fVar12 && fVar13 < fVar12 == (NAN(fVar13) || NAN(fVar12))) ||
         (uRam200d605c == 0)) {
        if (uRam200d605c < 3) {
          uVar15 = 0;
        }
        else if ((uRam200d605c - 1 & uRam200d605c) == 0) {
          uVar15 = 1;
        }
        else {
          uVar15 = 0;
        }
        uVar11 = (uVar15 ^ 1) + uRam200d605c * 2;
        fVar13 = (float)func_0x0c488238(fVar13 / fRam200d6068);
        uVar15 = (uint)(0.0 < fVar13) * (int)fVar13;
        if (uVar15 < uVar11) {
          uVar15 = uVar11;
        }
        func_0x0c37ee90(0x200d6058,uVar15);
      }
      uVar15 = uRam200d605c;
      uVar2 = piVar1[1];
      uVar11 = uRam200d605c - 1;
      uVar5 = uRam200d605c & uVar11;
      if (uVar5 == 0) {
        uVar2 = uVar2 & uVar11;
      }
      else if (uRam200d605c <= uVar2) {
        uVar2 = uVar2 - uRam200d605c * (uVar2 / uRam200d605c);
      }
      piVar4 = *(int **)(iRam200d6058 + uVar2 * 4);
      if (piVar4 == (int *)0x0) {
        *piVar1 = (int)piRam200d6060;
        piRam200d6060 = piVar1;
        *(undefined4 *)(iRam200d6058 + uVar2 * 4) = 0x200d6060;
        if (*piVar1 != 0) {
          uVar2 = *(uint *)(*piVar1 + 4);
          if (uVar5 == 0) {
            uVar2 = uVar2 & uVar11;
          }
          else if (uVar15 <= uVar2) {
            uVar2 = uVar2 - uVar15 * (uVar2 / uVar15);
          }
          *(int **)(iRam200d6058 + uVar2 * 4) = piVar1;
        }
      }
      else {
        *piVar1 = *piVar4;
        *piVar4 = (int)piVar1;
      }
      iRam200d6064 = iRam200d6064 + 1;
LAB_0c39b688:
      puVar9 = puVar9 + 6;
      piVar1 = piVar8;
    }
    func_0x0c422948(piVar1);
  }
LAB_0c39b59a:
  puVar3 = puVar9;
  uVar15 = uRam200d605c;
  if (&uStack_28 != puVar3) {
    uVar11 = *puVar3;
    puVar9 = puVar3 + 6;
    if (uRam200d605c != 0) {
      uVar2 = uRam200d605c - 1;
      if ((uRam200d605c & uVar2) == 0) {
        unaff_r10 = uVar11 & uVar2;
      }
      else {
        unaff_r10 = uVar11;
        if (uRam200d605c <= uVar11) {
          unaff_r10 = uVar11 - uRam200d605c * (uVar11 / uRam200d605c);
        }
      }
      piVar1 = *(int **)(iRam200d6058 + unaff_r10 * 4);
      if (piVar1 != (int *)0x0) {
        for (piVar1 = (int *)*piVar1; piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
          uVar5 = piVar1[1];
          if (uVar11 != uVar5) {
            if ((uRam200d605c & uVar2) == 0) {
              uVar5 = uVar5 & uVar2;
            }
            else if (uRam200d605c <= uVar5) {
              uVar5 = uVar5 - uRam200d605c * (uVar5 / uRam200d605c);
            }
            if (unaff_r10 != uVar5) break;
          }
          if (uVar11 == piVar1[2]) goto LAB_0c39b59a;
        }
      }
    }
    piVar1 = (int *)func_0x0c4916d8(0x20);
    if ((uint *)(piVar1 + 2) != (uint *)0x0) {
      uVar2 = puVar3[1];
      uVar5 = puVar3[2];
      uVar7 = puVar3[3];
      piVar1[2] = *puVar3;
      piVar1[3] = uVar2;
      piVar1[4] = uVar5;
      piVar1[5] = uVar7;
      uVar2 = puVar3[5];
      piVar1[6] = puVar3[4];
      piVar1[7] = uVar2;
    }
    *piVar1 = 0;
    fVar13 = fRam200d6068;
    fVar12 = (float)(iRam200d6064 + 1);
    fVar14 = (float)uVar15 * fRam200d6068;
    piVar1[1] = uVar11;
    if ((fVar12 != fVar14 && fVar12 < fVar14 == (NAN(fVar12) || NAN(fVar14))) || (uVar15 == 0)) {
      if (uVar15 < 3) {
        uVar2 = 0;
      }
      else if ((uVar15 - 1 & uVar15) == 0) {
        uVar2 = 1;
      }
      else {
        uVar2 = 0;
      }
      uVar2 = (uVar2 ^ 1) + uVar15 * 2;
      fVar13 = (float)func_0x0c488238(fVar12 / fVar13);
      uVar15 = (uint)(0.0 < fVar13) * (int)fVar13;
      if (uVar15 < uVar2) {
        uVar15 = uVar2;
      }
      func_0x0c37ee90(0x200d6058,uVar15);
      uVar15 = uRam200d605c;
      if ((uRam200d605c & uRam200d605c - 1) == 0) {
        unaff_r10 = uVar11 & uRam200d605c - 1;
      }
      else {
        unaff_r10 = uVar11;
        if (uRam200d605c <= uVar11) {
          unaff_r10 = uVar11 - uRam200d605c * (uVar11 / uRam200d605c);
        }
      }
    }
    iVar10 = iRam200d6058;
    piVar8 = *(int **)(iRam200d6058 + unaff_r10 * 4);
    if (piVar8 == (int *)0x0) {
      piVar8 = piVar1;
      *piVar1 = (int)piRam200d6060;
      piRam200d6060 = piVar8;
      *(undefined4 *)(iVar10 + unaff_r10 * 4) = 0x200d6060;
      if (*piVar1 != 0) {
        uVar11 = *(uint *)(*piVar1 + 4);
        if ((uVar15 & uVar15 - 1) == 0) {
          uVar11 = uVar11 & uVar15 - 1;
        }
        else if (uVar15 <= uVar11) {
          uVar11 = uVar11 - uVar15 * (uVar11 / uVar15);
        }
        *(int **)(iRam200d6058 + uVar11 * 4) = piVar1;
      }
    }
    else {
      *piVar1 = *piVar8;
      *piVar8 = (int)piVar1;
    }
    iRam200d6064 = iRam200d6064 + 1;
    goto LAB_0c39b59a;
  }
  uStack_d0 = 0x87;
  puStack_cc = &UNK_0c4177dd;
  uStack_b8 = 0x6c;
  puStack_c4 = (undefined *)0xc417709;
  uStack_c0 = 0;
  puStack_b4 = &UNK_0c4159d1;
  uStack_b0 = 0;
  uStack_c8 = 0;
  puStack_ac = &UNK_0c416d61;
  uStack_a8 = 0;
  uStack_bc = 2;
  uStack_a4 = 2;
  if (uRam200d5f94 == 0) {
    puVar9 = &uStack_d0;
  }
  else {
    piVar1 = (int *)func_0x0c34d40c(0x200d5f90);
    iVar10 = 3;
    puVar9 = &uStack_d0;
    while (piVar1 != (int *)0x0) {
      iVar10 = iVar10 + -1;
      if (iVar10 == 0) {
        puVar9 = &uStack_a0;
        break;
      }
      puVar6 = puVar9 + 1;
      piVar1[2] = *puVar9;
      puVar3 = (uint *)(piVar1 + 3);
      do {
        uVar15 = *puVar6;
        uVar11 = puVar6[1];
        puVar6 = puVar6 + 2;
        *puVar3 = uVar15;
        puVar3[1] = uVar11;
        puVar3 = puVar3 + 2;
      } while (puVar6 != puVar9 + 5);
      *(char *)puVar3 = (char)*puVar6;
      uVar15 = piVar1[2];
      piVar8 = (int *)*piVar1;
      piVar1[1] = uVar15;
      if (uRam200d5f94 != 0) {
        uVar11 = uRam200d5f94 - 1;
        if ((uRam200d5f94 & uVar11) == 0) {
          uVar15 = uVar15 & uVar11;
        }
        else if (uRam200d5f94 <= uVar15) {
          uVar15 = uVar15 - uRam200d5f94 * (uVar15 / uRam200d5f94);
        }
        piVar4 = *(int **)(iRam200d5f90 + uVar15 * 4);
        if (piVar4 != (int *)0x0) {
          for (piVar4 = (int *)*piVar4; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
            uVar2 = piVar4[1];
            if ((uRam200d5f94 & uVar11) == 0) {
              uVar2 = uVar2 & uVar11;
            }
            else if (uRam200d5f94 <= uVar2) {
              uVar2 = uVar2 - uRam200d5f94 * (uVar2 / uRam200d5f94);
            }
            if (uVar15 != uVar2) break;
            if (piVar4[2] == piVar1[2]) goto LAB_0c39b9a6;
          }
        }
      }
      fVar13 = (float)(iRam200d5f9c + 1);
      fVar12 = (float)uRam200d5f94 * fRam200d5fa0;
      if ((fVar13 != fVar12 && fVar13 < fVar12 == (NAN(fVar13) || NAN(fVar12))) ||
         (uRam200d5f94 == 0)) {
        if (uRam200d5f94 < 3) {
          uVar15 = 0;
        }
        else if ((uRam200d5f94 - 1 & uRam200d5f94) == 0) {
          uVar15 = 1;
        }
        else {
          uVar15 = 0;
        }
        uVar11 = (uVar15 ^ 1) + uRam200d5f94 * 2;
        fVar13 = (float)func_0x0c488238(fVar13 / fRam200d5fa0);
        uVar15 = (uint)(0.0 < fVar13) * (int)fVar13;
        if (uVar15 < uVar11) {
          uVar15 = uVar11;
        }
        func_0x0c37ee90(0x200d5f90,uVar15);
      }
      uVar15 = uRam200d5f94;
      uVar11 = piVar1[1];
      uVar5 = uRam200d5f94 - 1;
      uVar2 = uRam200d5f94 & uVar5;
      if (uVar2 == 0) {
        uVar11 = uVar11 & uVar5;
      }
      else if (uRam200d5f94 <= uVar11) {
        uVar11 = uVar11 - uRam200d5f94 * (uVar11 / uRam200d5f94);
      }
      piVar4 = *(int **)(iRam200d5f90 + uVar11 * 4);
      if (piVar4 == (int *)0x0) {
        *piVar1 = (int)piRam200d5f98;
        piRam200d5f98 = piVar1;
        *(undefined4 *)(iRam200d5f90 + uVar11 * 4) = 0x200d5f98;
        if (*piVar1 != 0) {
          uVar11 = *(uint *)(*piVar1 + 4);
          if (uVar2 == 0) {
            uVar11 = uVar11 & uVar5;
          }
          else if (uVar15 <= uVar11) {
            uVar11 = uVar11 - uVar15 * (uVar11 / uVar15);
          }
          *(int **)(iRam200d5f90 + uVar11 * 4) = piVar1;
        }
      }
      else {
        *piVar1 = *piVar4;
        *piVar4 = (int)piVar1;
      }
      iRam200d5f9c = iRam200d5f9c + 1;
LAB_0c39b9a6:
      puVar9 = puVar9 + 6;
      piVar1 = piVar8;
    }
    func_0x0c422948(piVar1);
  }
LAB_0c39bada:
  do {
    puVar3 = puVar9;
    uVar15 = uRam200d5f94;
    if (&uStack_a0 == puVar3) {
      func_0x0c07813e(&uStack_d0,0x200d5eec);
      func_0x0c380c06(&uStack_d0,0x200d6058,0x200d5980);
      func_0x0c0761d8(&uStack_d0);
      func_0x0c07813e(&uStack_d0,0x200d5eec);
      func_0x0c380c06(&uStack_d0,0x200d5f90,0x200d5980);
      func_0x0c0761d8(&uStack_d0);
      return;
    }
    uVar11 = *puVar3;
    puVar9 = puVar3 + 6;
    if (uRam200d5f94 != 0) {
      uVar2 = uRam200d5f94 - 1;
      if ((uRam200d5f94 & uVar2) == 0) {
        unaff_r11 = uVar11 & uVar2;
      }
      else {
        unaff_r11 = uVar11;
        if (uRam200d5f94 <= uVar11) {
          unaff_r11 = uVar11 - uRam200d5f94 * (uVar11 / uRam200d5f94);
        }
      }
      piVar1 = *(int **)(iRam200d5f90 + unaff_r11 * 4);
      if (piVar1 != (int *)0x0) {
        for (piVar1 = (int *)*piVar1; piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
          uVar5 = piVar1[1];
          if (uVar11 != uVar5) {
            if ((uRam200d5f94 & uVar2) == 0) {
              uVar5 = uVar5 & uVar2;
            }
            else if (uRam200d5f94 <= uVar5) {
              uVar5 = uVar5 - uRam200d5f94 * (uVar5 / uRam200d5f94);
            }
            if (unaff_r11 != uVar5) break;
          }
          if (uVar11 == piVar1[2]) goto LAB_0c39bada;
        }
      }
    }
    piVar1 = (int *)func_0x0c4916d8(0x20);
    if ((uint *)(piVar1 + 2) != (uint *)0x0) {
      uVar2 = puVar3[1];
      uVar5 = puVar3[2];
      uVar7 = puVar3[3];
      piVar1[2] = *puVar3;
      piVar1[3] = uVar2;
      piVar1[4] = uVar5;
      piVar1[5] = uVar7;
      uVar2 = puVar3[5];
      piVar1[6] = puVar3[4];
      piVar1[7] = uVar2;
    }
    *piVar1 = 0;
    fVar13 = fRam200d5fa0;
    fVar12 = (float)(iRam200d5f9c + 1);
    fVar14 = (float)uVar15 * fRam200d5fa0;
    piVar1[1] = uVar11;
    if ((fVar12 != fVar14 && fVar12 < fVar14 == (NAN(fVar12) || NAN(fVar14))) || (uVar15 == 0)) {
      if (uVar15 < 3) {
        uVar2 = 0;
      }
      else if ((uVar15 - 1 & uVar15) == 0) {
        uVar2 = 1;
      }
      else {
        uVar2 = 0;
      }
      uVar2 = (uVar2 ^ 1) + uVar15 * 2;
      fVar13 = (float)func_0x0c488238(fVar12 / fVar13);
      uVar15 = (uint)(0.0 < fVar13) * (int)fVar13;
      if (uVar15 < uVar2) {
        uVar15 = uVar2;
      }
      func_0x0c37ee90(0x200d5f90,uVar15);
      uVar15 = uRam200d5f94;
      if ((uRam200d5f94 & uRam200d5f94 - 1) == 0) {
        unaff_r11 = uVar11 & uRam200d5f94 - 1;
      }
      else {
        unaff_r11 = uVar11;
        if (uRam200d5f94 <= uVar11) {
          unaff_r11 = uVar11 - uRam200d5f94 * (uVar11 / uRam200d5f94);
        }
      }
    }
    iVar10 = iRam200d5f90;
    piVar8 = *(int **)(iRam200d5f90 + unaff_r11 * 4);
    if (piVar8 == (int *)0x0) {
      piVar8 = piVar1;
      *piVar1 = (int)piRam200d5f98;
      piRam200d5f98 = piVar8;
      *(undefined4 *)(iVar10 + unaff_r11 * 4) = 0x200d5f98;
      if (*piVar1 != 0) {
        uVar11 = *(uint *)(*piVar1 + 4);
        if ((uVar15 & uVar15 - 1) == 0) {
          uVar11 = uVar11 & uVar15 - 1;
        }
        else if (uVar15 <= uVar11) {
          uVar11 = uVar11 - uVar15 * (uVar11 / uVar15);
        }
        *(int **)(iRam200d5f90 + uVar11 * 4) = piVar1;
      }
    }
    else {
      *piVar1 = *piVar8;
      *piVar8 = (int)piVar1;
    }
    iRam200d5f9c = iRam200d5f9c + 1;
  } while( true );
}



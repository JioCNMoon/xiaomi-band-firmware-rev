//  @ 0xc3ae6a4  (thumb)

void FUN_0c3ae6a4(void)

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
  uint uVar24;
  undefined *puVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  uint uVar29;
  int iStack_c4;
  uint uStack_c0;
  uint uStack_bc;
  undefined1 auStack_b8 [12];
  undefined1 auStack_ac [12];
  undefined1 auStack_a0 [12];
  undefined1 auStack_94 [12];
  undefined *apuStack_88 [3];
  undefined *puStack_7c;
  uint uStack_78;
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
  undefined1 auStack_4c [4];
  undefined4 uStack_48;
  undefined *puStack_44;
  undefined *puStack_40;
  undefined1 uStack_3c;
  undefined *puStack_38;
  undefined *puStack_34;
  undefined *puStack_30;
  undefined1 uStack_2c;
  undefined *puStack_28;
  
  if (iRam200d6178 != 0) {
    func_0x0c34d40c();
    func_0x0c422c70();
  }
  uStack_78 = 0x2736;
  puStack_74 = &UNK_0c42b11d;
  apuStack_88[0] = (undefined *)0x2732;
  puStack_70 = &UNK_0c427ff9;
  puStack_68 = (undefined *)0x274f;
  puStack_64 = &UNK_0c42816f;
  apuStack_88[1] = &UNK_0c4316c9;
  puStack_60 = &UNK_0c428209;
  uStack_58 = 0x272d;
  puStack_54 = &UNK_0c431c39;
  apuStack_88[2] = &UNK_0c428749;
  puStack_50 = &UNK_0c428259;
  uStack_48 = 0x2722;
  puStack_44 = &UNK_0c42868d;
  puStack_40 = &UNK_0c4286c9;
  puStack_38 = (undefined *)0x272c;
  puStack_7c = (undefined *)CONCAT31(puStack_7c._1_3_,2);
  uStack_6c = 2;
  uStack_5c = 2;
  auStack_4c[0] = 2;
  uStack_3c = 2;
  puStack_34 = &UNK_0c427d0d;
  uStack_2c = 2;
  puStack_30 = &UNK_0c42768d;
  if (puRam200d6348 == (undefined *)0x0) {
    ppuVar20 = apuStack_88;
  }
  else {
    piVar4 = (int *)func_0x0c34d40c(0x200d6344);
    iVar22 = 7;
    ppuVar20 = apuStack_88;
    while (piVar4 != (int *)0x0) {
      iVar22 = iVar22 + -1;
      if (iVar22 == 0) {
        ppuVar20 = &puStack_28;
        break;
      }
      puVar14 = *ppuVar20;
      piVar19 = (int *)*piVar4;
      piVar4[2] = (int)puVar14;
      puVar25 = ppuVar20[2];
      piVar4[3] = (int)ppuVar20[1];
      piVar4[4] = (int)puVar25;
      uVar1 = *(undefined1 *)(ppuVar20 + 3);
      piVar4[1] = (int)puVar14;
      *(undefined1 *)(piVar4 + 5) = uVar1;
      if (puRam200d6348 != (undefined *)0x0) {
        puVar25 = puRam200d6348 + -1;
        if (((uint)puRam200d6348 & (uint)puVar25) == 0) {
          puVar14 = (undefined *)((uint)puVar14 & (uint)puVar25);
        }
        else if (puRam200d6348 <= puVar14) {
          puVar14 = puVar14 + -((int)puRam200d6348 * ((uint)puVar14 / (uint)puRam200d6348));
        }
        piVar11 = *(int **)(iRam200d6344 + (int)puVar14 * 4);
        if (piVar11 != (int *)0x0) {
          for (piVar11 = (int *)*piVar11; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
            puVar5 = (undefined *)piVar11[1];
            if (((uint)puRam200d6348 & (uint)puVar25) == 0) {
              puVar5 = (undefined *)((uint)puVar5 & (uint)puVar25);
            }
            else if (puRam200d6348 <= puVar5) {
              puVar5 = puVar5 + -((int)puRam200d6348 * ((uint)puVar5 / (uint)puRam200d6348));
            }
            if (puVar14 != puVar5) break;
            if (piVar11[2] == piVar4[2]) goto LAB_0c3ae7d0;
          }
        }
      }
      fVar27 = (float)(iRam200d6350 + 1);
      fVar26 = (float)puRam200d6348 * fRam200d6354;
      if ((fVar27 != fVar26 && fVar27 < fVar26 == (NAN(fVar27) || NAN(fVar26))) ||
         (puRam200d6348 == (undefined *)0x0)) {
        if (puRam200d6348 < (undefined *)0x3) {
          uVar29 = 0;
        }
        else if (((uint)(puRam200d6348 + -1) & (uint)puRam200d6348) == 0) {
          uVar29 = 1;
        }
        else {
          uVar29 = 0;
        }
        uVar7 = (uVar29 ^ 1) + (int)puRam200d6348 * 2;
        fVar27 = (float)func_0x0c488238(fVar27 / fRam200d6354);
        uVar29 = (uint)(0.0 < fVar27) * (int)fVar27;
        if (uVar29 < uVar7) {
          uVar29 = uVar7;
        }
        func_0x0c37ee90(0x200d6344,uVar29);
      }
      puVar14 = puRam200d6348;
      puVar25 = (undefined *)piVar4[1];
      puVar5 = puRam200d6348 + -1;
      uVar29 = (uint)puRam200d6348 & (uint)puVar5;
      if (uVar29 == 0) {
        puVar25 = (undefined *)((uint)puVar25 & (uint)puVar5);
      }
      else if (puRam200d6348 <= puVar25) {
        puVar25 = puVar25 + -((int)puRam200d6348 * ((uint)puVar25 / (uint)puRam200d6348));
      }
      piVar11 = *(int **)(iRam200d6344 + (int)puVar25 * 4);
      if (piVar11 == (int *)0x0) {
        *piVar4 = (int)piRam200d634c;
        piRam200d634c = piVar4;
        *(undefined4 *)(iRam200d6344 + (int)puVar25 * 4) = 0x200d634c;
        if (*piVar4 != 0) {
          puVar25 = *(undefined **)(*piVar4 + 4);
          if (uVar29 == 0) {
            puVar25 = (undefined *)((uint)puVar25 & (uint)puVar5);
          }
          else if (puVar14 <= puVar25) {
            puVar25 = puVar25 + -((int)puVar14 * ((uint)puVar25 / (uint)puVar14));
          }
          *(int **)(iRam200d6344 + (int)puVar25 * 4) = piVar4;
        }
      }
      else {
        *piVar4 = *piVar11;
        *piVar11 = (int)piVar4;
      }
      iRam200d6350 = iRam200d6350 + 1;
LAB_0c3ae7d0:
      ppuVar20 = ppuVar20 + 4;
      piVar4 = piVar19;
    }
    func_0x0c422c70(piVar4);
  }
LAB_0c3ae946:
  ppuVar21 = ppuVar20;
  puVar14 = puRam200d6348;
  if (&puStack_28 != ppuVar21) {
    puVar25 = *ppuVar21;
    ppuVar20 = ppuVar21 + 4;
    if (puRam200d6348 != (undefined *)0x0) {
      puVar5 = puRam200d6348 + -1;
      if (((uint)puRam200d6348 & (uint)puVar5) == 0) {
        unaff_r10 = (undefined *)((uint)puVar25 & (uint)puVar5);
      }
      else {
        unaff_r10 = puVar25;
        if (puRam200d6348 <= puVar25) {
          unaff_r10 = puVar25 + -((int)puRam200d6348 * ((uint)puVar25 / (uint)puRam200d6348));
        }
      }
      piVar4 = *(int **)(iRam200d6344 + (int)unaff_r10 * 4);
      if (piVar4 != (int *)0x0) {
        for (piVar4 = (int *)*piVar4; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
          puVar16 = (undefined *)piVar4[1];
          if (puVar25 != puVar16) {
            if (((uint)puRam200d6348 & (uint)puVar5) == 0) {
              puVar16 = (undefined *)((uint)puVar16 & (uint)puVar5);
            }
            else if (puRam200d6348 <= puVar16) {
              puVar16 = puVar16 + -((int)puRam200d6348 * ((uint)puVar16 / (uint)puRam200d6348));
            }
            if (unaff_r10 != puVar16) break;
          }
          if (puVar25 == (undefined *)piVar4[2]) goto LAB_0c3ae946;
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
    fVar27 = fRam200d6354;
    fVar26 = (float)(iRam200d6350 + 1);
    fVar28 = (float)puVar14 * fRam200d6354;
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
      func_0x0c37ee90(0x200d6344,uVar29);
      puVar14 = puRam200d6348;
      if (((uint)puRam200d6348 & (uint)(puRam200d6348 + -1)) == 0) {
        unaff_r10 = (undefined *)((uint)puVar25 & (uint)(puRam200d6348 + -1));
      }
      else {
        unaff_r10 = puVar25;
        if (puRam200d6348 <= puVar25) {
          unaff_r10 = puVar25 + -((int)puRam200d6348 * ((uint)puVar25 / (uint)puRam200d6348));
        }
      }
    }
    iVar22 = iRam200d6344;
    piVar19 = *(int **)(iRam200d6344 + (int)unaff_r10 * 4);
    if (piVar19 == (int *)0x0) {
      piVar19 = piVar4;
      *piVar4 = (int)piRam200d634c;
      piRam200d634c = piVar19;
      *(undefined4 *)(iVar22 + (int)unaff_r10 * 4) = 0x200d634c;
      if (*piVar4 != 0) {
        puVar25 = *(undefined **)(*piVar4 + 4);
        if (((uint)puVar14 & (uint)(puVar14 + -1)) == 0) {
          puVar25 = (undefined *)((uint)puVar25 & (uint)(puVar14 + -1));
        }
        else if (puVar14 <= puVar25) {
          puVar25 = puVar25 + -((int)puVar14 * ((uint)puVar25 / (uint)puVar14));
        }
        *(int **)(iRam200d6344 + (int)puVar25 * 4) = piVar4;
      }
    }
    else {
      *piVar4 = *piVar19;
      *piVar19 = (int)piVar4;
    }
    iRam200d6350 = iRam200d6350 + 1;
    goto LAB_0c3ae946;
  }
  func_0x0c0781a8(auStack_b8,0x2c7464d3,5);
  func_0x0c07813e(apuStack_88,auStack_b8);
  puStack_7c = &UNK_0c4288b9;
  uStack_78 = uStack_78 & 0xffffff00;
  func_0x0c0781a8(auStack_ac,0x2c69a595,5);
  func_0x0c07813e(&puStack_74,auStack_ac);
  puStack_68 = &UNK_0c4277c9;
  puStack_64 = (undefined *)((uint)puStack_64 & 0xffffff00);
  func_0x0c0781a8(auStack_a0,0x2c6398c3,4);
  func_0x0c07813e(&puStack_60,auStack_a0);
  puStack_54 = &UNK_0c438089;
  puStack_50 = (undefined *)((uint)puStack_50 & 0xffffff00);
  func_0x0c0781a8(auStack_94,0x2c6d91c1,6);
  func_0x0c07813e(auStack_4c,auStack_94);
  uStack_3c = 0;
  puStack_40 = &UNK_0c432d59;
  if (uRam200d63ac == 0) {
    ppuVar20 = apuStack_88;
  }
  else {
    piVar4 = (int *)func_0x0c34d40c(0x200d63a8);
    iStack_c4 = 5;
    ppuVar20 = apuStack_88;
    while (piVar4 != (int *)0x0) {
      iStack_c4 = iStack_c4 + -1;
      if (iStack_c4 == 0) {
        ppuVar20 = &puStack_38;
        break;
      }
      pbVar8 = (byte *)(piVar4 + 2);
      func_0x0c477d7a(pbVar8,ppuVar20);
      piVar4[5] = (int)ppuVar20[3];
      *(byte *)(piVar4 + 6) = *(byte *)(ppuVar20 + 4);
      piVar19 = (int *)*piVar4;
      uVar7 = func_0x0c434d3e(pbVar8);
      piVar4[1] = uVar7;
      uVar29 = uRam200d63ac;
      if (uRam200d63ac != 0) {
        uVar23 = uRam200d63ac - 1;
        uVar18 = uRam200d63ac & uVar23;
        if (uVar18 == 0) {
          uVar7 = uVar7 & uVar23;
        }
        else if (uRam200d63ac <= uVar7) {
          uVar7 = uVar7 - uRam200d63ac * (uVar7 / uRam200d63ac);
        }
        piVar11 = *(int **)(iRam200d63a8 + uVar7 * 4);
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
                  if (pcVar6 == pcVar12) goto LAB_0c3aec02;
                  pcVar9 = pcVar9 + 1;
                  if (*pcVar6 != *pcVar9) break;
                  pcVar6 = pcVar6 + 1;
                }
              }
              else {
                iVar22 = func_0x0c06ee02();
                if (iVar22 == 0) goto LAB_0c3aec02;
              }
            }
          }
        }
      }
      fVar27 = (float)(iRam200d63b4 + 1);
      fVar26 = (float)uVar29 * fRam200d63b8;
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
        fVar27 = (float)func_0x0c488238(fVar27 / fRam200d63b8);
        uVar29 = (uint)(0.0 < fVar27) * (int)fVar27;
        if (uVar29 < uVar7) {
          uVar29 = uVar7;
        }
        func_0x0c34ff16(0x200d63a8,uVar29);
      }
      uVar29 = uRam200d63ac;
      uVar7 = piVar4[1];
      uVar23 = uRam200d63ac - 1;
      uVar18 = uRam200d63ac & uVar23;
      if (uVar18 == 0) {
        uVar7 = uVar7 & uVar23;
      }
      else if (uRam200d63ac <= uVar7) {
        uVar7 = uVar7 - uRam200d63ac * (uVar7 / uRam200d63ac);
      }
      piVar11 = *(int **)(iRam200d63a8 + uVar7 * 4);
      if (piVar11 == (int *)0x0) {
        *piVar4 = (int)piRam200d63b0;
        piRam200d63b0 = piVar4;
        *(undefined4 *)(iRam200d63a8 + uVar7 * 4) = 0x200d63b0;
        if (*piVar4 != 0) {
          uVar7 = *(uint *)(*piVar4 + 4);
          if (uVar18 == 0) {
            uVar7 = uVar7 & uVar23;
          }
          else if (uVar29 <= uVar7) {
            uVar7 = uVar7 - uVar29 * (uVar7 / uVar29);
          }
          *(int **)(iRam200d63a8 + uVar7 * 4) = piVar4;
        }
      }
      else {
        *piVar4 = *piVar11;
        *piVar11 = (int)piVar4;
      }
      iRam200d63b4 = iRam200d63b4 + 1;
LAB_0c3aec02:
      ppuVar20 = ppuVar20 + 5;
      piVar4 = piVar19;
    }
    func_0x0c434d1e(piVar4);
  }
  for (; ppuVar20 != &puStack_38; ppuVar20 = ppuVar20 + 5) {
    uVar7 = func_0x0c434d3e(ppuVar20);
    uVar29 = uRam200d63ac;
    if (uRam200d63ac != 0) {
      uVar23 = uRam200d63ac - 1;
      uVar18 = uRam200d63ac & uVar23;
      if (uVar18 == 0) {
        uStack_bc = uVar7 & uVar23;
      }
      else {
        uStack_bc = uVar7;
        if (uRam200d63ac <= uVar7) {
          uStack_bc = uVar7 - uRam200d63ac * (uVar7 / uRam200d63ac);
        }
      }
      piVar4 = *(int **)(iRam200d63a8 + uStack_bc * 4);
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
            if (uStack_bc != uVar13) break;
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
                if (pbVar8 == pbVar15) goto LAB_0c3aede8;
                pbVar10 = pbVar10 + 1;
                if (*pbVar8 != *pbVar10) break;
                pbVar8 = pbVar8 + 1;
              }
            }
            else {
              iVar22 = func_0x0c06ee02();
              if (iVar22 == 0) goto LAB_0c3aede8;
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
    fVar27 = fRam200d63b8;
    fVar26 = (float)(iRam200d63b4 + 1);
    fVar28 = (float)uVar29 * fRam200d63b8;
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
      func_0x0c34ff16(0x200d63a8,uVar29);
      uVar29 = uRam200d63ac;
      if ((uRam200d63ac & uRam200d63ac - 1) == 0) {
        uStack_bc = uRam200d63ac - 1 & uVar7;
      }
      else {
        uStack_bc = uVar7;
        if (uRam200d63ac <= uVar7) {
          uStack_bc = uVar7 - uRam200d63ac * (uVar7 / uRam200d63ac);
        }
      }
    }
    iVar22 = iRam200d63a8;
    piVar19 = *(int **)(iRam200d63a8 + uStack_bc * 4);
    if (piVar19 == (int *)0x0) {
      *piVar4 = (int)piRam200d63b0;
      piRam200d63b0 = piVar4;
      *(undefined4 *)(iVar22 + uStack_bc * 4) = 0x200d63b0;
      if (*piVar4 != 0) {
        uVar7 = *(uint *)(*piVar4 + 4);
        if ((uVar29 & uVar29 - 1) == 0) {
          uVar7 = uVar7 & uVar29 - 1;
        }
        else if (uVar29 <= uVar7) {
          uVar7 = uVar7 - uVar29 * (uVar7 / uVar29);
        }
        *(int **)(iRam200d63a8 + uVar7 * 4) = piVar4;
      }
    }
    else {
      *piVar4 = *piVar19;
      *piVar19 = (int)piVar4;
    }
    iRam200d63b4 = iRam200d63b4 + 1;
LAB_0c3aede8:
  }
  do {
    ppuVar20 = ppuVar20 + -5;
    func_0x0c0761d8(ppuVar20);
  } while (ppuVar20 != apuStack_88);
  func_0x0c0761d8(auStack_94);
  func_0x0c0761d8(auStack_a0);
  func_0x0c0761d8(auStack_ac);
  func_0x0c0761d8(auStack_b8);
  func_0x0c0781a8(auStack_94,0x2c70c55a,8);
  func_0x0c07813e(ppuVar20,auStack_94);
  puStack_7c = &UNK_0c432d95;
  uStack_78 = uStack_78 & 0xffffff00;
  if (uRam200d61b8 != 0) {
    piVar4 = (int *)func_0x0c34d40c(0x200d61b4);
    iVar22 = 2;
    while (piVar4 != (int *)0x0) {
      if (iVar22 == 1) {
        ppuVar20 = &puStack_74;
        break;
      }
      pbVar8 = (byte *)(piVar4 + 2);
      func_0x0c477d7a(pbVar8,ppuVar20);
      piVar4[5] = (int)ppuVar20[3];
      *(byte *)(piVar4 + 6) = *(byte *)(ppuVar20 + 4);
      piVar19 = (int *)*piVar4;
      uVar7 = func_0x0c434d3e(pbVar8);
      piVar4[1] = uVar7;
      uVar29 = uRam200d61b8;
      if (uRam200d61b8 != 0) {
        uVar23 = uRam200d61b8 - 1;
        uVar18 = uRam200d61b8 & uVar23;
        if (uVar18 == 0) {
          uVar7 = uVar7 & uVar23;
        }
        else if (uRam200d61b8 <= uVar7) {
          uVar7 = uVar7 - uRam200d61b8 * (uVar7 / uRam200d61b8);
        }
        piVar11 = *(int **)(iRam200d61b4 + uVar7 * 4);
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
                  if (pcVar6 == pcVar12) goto LAB_0c3af06c;
                  pcVar9 = pcVar9 + 1;
                  if (*pcVar6 != *pcVar9) break;
                  pcVar6 = pcVar6 + 1;
                }
              }
              else {
                iVar22 = func_0x0c06ee02();
                if (iVar22 == 0) goto LAB_0c3af06c;
              }
            }
          }
        }
      }
      fVar27 = (float)(iRam200d61c0 + 1);
      fVar26 = (float)uVar29 * fRam200d61c4;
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
        fVar27 = (float)func_0x0c488238(fVar27 / fRam200d61c4);
        uVar29 = (uint)(0.0 < fVar27) * (int)fVar27;
        if (uVar29 < uVar7) {
          uVar29 = uVar7;
        }
        func_0x0c34ff16(0x200d61b4,uVar29);
      }
      uVar29 = uRam200d61b8;
      uVar7 = piVar4[1];
      uVar23 = uRam200d61b8 - 1;
      uVar18 = uRam200d61b8 & uVar23;
      if (uVar18 == 0) {
        uVar7 = uVar7 & uVar23;
      }
      else if (uRam200d61b8 <= uVar7) {
        uVar7 = uVar7 - uRam200d61b8 * (uVar7 / uRam200d61b8);
      }
      piVar11 = *(int **)(iRam200d61b4 + uVar7 * 4);
      if (piVar11 == (int *)0x0) {
        *piVar4 = (int)piRam200d61bc;
        piRam200d61bc = piVar4;
        *(undefined4 *)(iRam200d61b4 + uVar7 * 4) = 0x200d61bc;
        if (*piVar4 != 0) {
          uVar7 = *(uint *)(*piVar4 + 4);
          if (uVar18 == 0) {
            uVar7 = uVar7 & uVar23;
          }
          else if (uVar29 <= uVar7) {
            uVar7 = uVar7 - uVar29 * (uVar7 / uVar29);
          }
          *(int **)(iRam200d61b4 + uVar7 * 4) = piVar4;
        }
      }
      else {
        *piVar4 = *piVar11;
        *piVar11 = (int)piVar4;
      }
      iRam200d61c0 = iRam200d61c0 + 1;
LAB_0c3af06c:
      iVar22 = 1;
      ppuVar20 = ppuVar20 + 5;
      piVar4 = piVar19;
    }
    func_0x0c434d1e(piVar4);
  }
  do {
    if (ppuVar20 == &puStack_74) {
      func_0x0c0761d8(apuStack_88);
      func_0x0c0761d8(auStack_94);
      func_0x0c07813e(apuStack_88,0x200d64dc);
      func_0x0c380c06(apuStack_88,0x200d6344,0x200d5980);
      func_0x0c0761d8(apuStack_88);
      func_0x0c07813e(apuStack_88,0x200d64dc);
      func_0x0c380ec0(apuStack_88,0x200d63a8,0x200d59a0);
      func_0x0c0761d8(apuStack_88);
      func_0x0c07813e(apuStack_88,0x200d64dc);
      func_0x0c380ec0(apuStack_88,0x200d61b4,0x200d59a0);
      func_0x0c0761d8(apuStack_88);
      return;
    }
    uVar7 = func_0x0c434d3e(ppuVar20);
    uVar29 = uRam200d61b8;
    if (uRam200d61b8 != 0) {
      uVar23 = uRam200d61b8 - 1;
      uVar18 = uRam200d61b8 & uVar23;
      if (uVar18 == 0) {
        uStack_c0 = uVar7 & uVar23;
      }
      else {
        uStack_c0 = uVar7;
        if (uRam200d61b8 <= uVar7) {
          uStack_c0 = uVar7 - uRam200d61b8 * (uVar7 / uRam200d61b8);
        }
      }
      piVar4 = *(int **)(iRam200d61b4 + uStack_c0 * 4);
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
            if (uStack_c0 != uVar13) break;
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
                if (pbVar8 == pbVar15) goto LAB_0c3af228;
                pbVar10 = pbVar10 + 1;
                if (*pbVar8 != *pbVar10) break;
                pbVar8 = pbVar8 + 1;
              }
            }
            else {
              iVar22 = func_0x0c06ee02();
              if (iVar22 == 0) goto LAB_0c3af228;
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
    fVar27 = fRam200d61c4;
    fVar26 = (float)(iRam200d61c0 + 1);
    fVar28 = (float)uVar29 * fRam200d61c4;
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
      func_0x0c34ff16(0x200d61b4,uVar29);
      uVar29 = uRam200d61b8;
      if ((uRam200d61b8 & uRam200d61b8 - 1) == 0) {
        uStack_c0 = uRam200d61b8 - 1 & uVar7;
      }
      else {
        uStack_c0 = uVar7;
        if (uRam200d61b8 <= uVar7) {
          uStack_c0 = uVar7 - uRam200d61b8 * (uVar7 / uRam200d61b8);
        }
      }
    }
    iVar22 = iRam200d61b4;
    piVar19 = *(int **)(iRam200d61b4 + uStack_c0 * 4);
    if (piVar19 == (int *)0x0) {
      *piVar4 = (int)piRam200d61bc;
      piRam200d61bc = piVar4;
      *(undefined4 *)(iVar22 + uStack_c0 * 4) = 0x200d61bc;
      if (*piVar4 != 0) {
        uVar7 = *(uint *)(*piVar4 + 4);
        if ((uVar29 & uVar29 - 1) == 0) {
          uVar7 = uVar7 & uVar29 - 1;
        }
        else if (uVar29 <= uVar7) {
          uVar7 = uVar7 - uVar29 * (uVar7 / uVar29);
        }
        *(int **)(iRam200d61b4 + uVar7 * 4) = piVar4;
      }
    }
    else {
      *piVar4 = *piVar19;
      *piVar19 = (int)piVar4;
    }
    iRam200d61c0 = iRam200d61c0 + 1;
LAB_0c3af228:
    ppuVar20 = ppuVar20 + 5;
  } while( true );
}



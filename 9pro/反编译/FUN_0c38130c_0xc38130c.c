// FUN_0c38130c @ 0xc38130c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c38130c(void)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  uint *puVar4;
  char *pcVar5;
  uint uVar6;
  byte *pbVar7;
  char *pcVar8;
  byte *pbVar9;
  int *piVar10;
  int iVar11;
  char *pcVar12;
  byte *pbVar13;
  undefined1 in_r3;
  int iVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  int *piVar18;
  uint *puVar19;
  int *unaff_r4;
  uint *puVar20;
  uint *unaff_r7;
  uint uVar21;
  uint unaff_r11;
  uint uVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  
  *(undefined1 *)(unaff_r7 + 0x29) = in_r3;
  unaff_r7[0x28] = (uint)&UNK_0c3fc953;
  unaff_r7[0x2a] = 0x2769;
  *(undefined1 *)(unaff_r7 + 0x2d) = in_r3;
  unaff_r7[0x2b] = (uint)&UNK_0c3fc791;
  iVar14 = unaff_r4[1];
  unaff_r7[0x2c] = (uint)&UNK_0c3fc821;
  if (iVar14 == 0) {
    puVar20 = unaff_r7 + 6;
  }
  else {
    puVar4 = (uint *)columnReverse();
    unaff_r7[4] = 0xb;
    puVar20 = unaff_r7 + 6;
    while (puVar4 != (uint *)0x0) {
      uVar15 = unaff_r7[4];
      unaff_r7[4] = uVar15 - 1;
      if (uVar15 - 1 == 0) {
        puVar20 = unaff_r7 + 0x2e;
        break;
      }
      uVar6 = *puVar20;
      puVar4[2] = uVar6;
      uVar15 = puVar20[2];
      puVar4[3] = puVar20[1];
      puVar4[4] = uVar15;
      uVar15 = puVar20[3];
      puVar4[1] = uVar6;
      *(char *)(puVar4 + 5) = (char)uVar15;
      unaff_r7[3] = *puVar4;
      uVar15 = unaff_r4[1];
      if (uVar15 != 0) {
        uVar17 = uVar15 - 1;
        if ((uVar15 & uVar17) == 0) {
          uVar6 = uVar6 & uVar17;
        }
        else if (uVar15 <= uVar6) {
          uVar6 = uVar6 - uVar15 * (uVar6 / uVar15);
        }
        piVar18 = *(int **)(*unaff_r4 + uVar6 * 4);
        if (piVar18 != (int *)0x0) {
          for (piVar18 = (int *)*piVar18; piVar18 != (int *)0x0; piVar18 = (int *)*piVar18) {
            uVar21 = piVar18[1];
            if ((uVar15 & uVar17) == 0) {
              uVar21 = uVar21 & uVar17;
            }
            else if (uVar15 <= uVar21) {
              uVar21 = uVar21 - uVar15 * (uVar21 / uVar15);
            }
            if (uVar6 != uVar21) break;
            if (piVar18[2] == puVar4[2]) goto LAB_0c381612;
          }
        }
      }
      fVar24 = (float)(unaff_r4[3] + 1);
      fVar23 = (float)uVar15 * (float)unaff_r4[4];
      if ((fVar24 != fVar23 && fVar24 < fVar23 == (NAN(fVar24) || NAN(fVar23))) || (uVar15 == 0)) {
        FUN_0c488238(fVar24 / (float)unaff_r4[4]);
        FUN_0c37ee90();
      }
      uVar17 = unaff_r4[1];
      uVar6 = puVar4[1];
      uVar15 = uVar17 - 1;
      if ((uVar17 & uVar15) == 0) {
        uVar6 = uVar6 & uVar15;
      }
      else if (uVar17 <= uVar6) {
        uVar6 = uVar6 - uVar17 * (uVar6 / uVar17);
      }
      puVar19 = *(uint **)(*unaff_r4 + uVar6 * 4);
      if (puVar19 == (uint *)0x0) {
        *puVar4 = unaff_r4[2];
        unaff_r4[2] = (int)puVar4;
        *(undefined4 *)(*unaff_r4 + uVar6 * 4) = 0x200d5ba8;
        if (*puVar4 != 0) {
          uVar6 = *(uint *)(*puVar4 + 4);
          if ((uVar17 & uVar15) == 0) {
            uVar6 = uVar6 & uVar15;
          }
          else if (uVar17 <= uVar6) {
            uVar6 = uVar6 - uVar17 * (uVar6 / uVar17);
          }
          *(uint **)(*unaff_r4 + uVar6 * 4) = puVar4;
        }
      }
      else {
        *puVar4 = *puVar19;
        *puVar19 = (uint)puVar4;
      }
      unaff_r4[3] = unaff_r4[3] + 1;
LAB_0c381612:
      puVar20 = puVar20 + 4;
      puVar4 = (uint *)unaff_r7[3];
    }
    FUN_0c422c70(puVar4);
  }
LAB_0c38174a:
  puVar4 = puVar20;
  if (unaff_r7 + 0x2e != puVar4) {
    uVar15 = unaff_r4[1];
    uVar6 = *puVar4;
    puVar20 = puVar4 + 4;
    if (uVar15 != 0) {
      uVar17 = uVar15 - 1;
      if ((uVar15 & uVar17) == 0) {
        unaff_r11 = uVar6 & uVar17;
      }
      else {
        unaff_r11 = uVar6;
        if (uVar15 <= uVar6) {
          unaff_r11 = uVar6 - uVar15 * (uVar6 / uVar15);
        }
      }
      piVar18 = *(int **)(*unaff_r4 + unaff_r11 * 4);
      if (piVar18 != (int *)0x0) {
        for (piVar18 = (int *)*piVar18; piVar18 != (int *)0x0; piVar18 = (int *)*piVar18) {
          uVar21 = piVar18[1];
          if (uVar6 != uVar21) {
            if ((uVar15 & uVar17) == 0) {
              uVar21 = uVar21 & uVar17;
            }
            else if (uVar15 <= uVar21) {
              uVar21 = uVar21 - uVar15 * (uVar21 / uVar15);
            }
            if (unaff_r11 != uVar21) break;
          }
          if (uVar6 == piVar18[2]) goto LAB_0c38174a;
        }
      }
    }
    unaff_r7[4] = (uint)puVar4;
    piVar18 = (int *)FUN_0c4916d8(0x18);
    if (piVar18 + 2 != (int *)0x0) {
      piVar10 = (int *)unaff_r7[4];
      iVar14 = piVar10[1];
      iVar11 = piVar10[2];
      iVar16 = piVar10[3];
      piVar18[2] = *piVar10;
      piVar18[3] = iVar14;
      piVar18[4] = iVar11;
      piVar18[5] = iVar16;
    }
    *piVar18 = 0;
    fVar23 = (float)unaff_r4[4];
    fVar24 = (float)(unaff_r4[3] + 1);
    fVar25 = (float)uVar15 * fVar23;
    piVar18[1] = uVar6;
    if ((fVar24 != fVar25 && fVar24 < fVar25 == (NAN(fVar24) || NAN(fVar25))) || (uVar15 == 0)) {
      if (uVar15 < 3) {
        uVar17 = 0;
      }
      else if ((uVar15 - 1 & uVar15) == 0) {
        uVar17 = 1;
      }
      else {
        uVar17 = 0;
      }
      uVar17 = (uVar17 ^ 1) + uVar15 * 2;
      fVar24 = (float)FUN_0c488238(fVar24 / fVar23);
      uVar15 = (uint)(0.0 < fVar24) * (int)fVar24;
      if (uVar15 < uVar17) {
        uVar15 = uVar17;
      }
      FUN_0c37ee90(0x200d5ba0,uVar15);
      uVar15 = unaff_r4[1];
      if ((uVar15 & uVar15 - 1) == 0) {
        unaff_r11 = uVar6 & uVar15 - 1;
      }
      else {
        unaff_r11 = uVar6;
        if (uVar15 <= uVar6) {
          unaff_r11 = uVar6 - uVar15 * (uVar6 / uVar15);
        }
      }
    }
    iVar14 = *unaff_r4;
    piVar10 = *(int **)(iVar14 + unaff_r11 * 4);
    if (piVar10 == (int *)0x0) {
      iVar11 = unaff_r4[2];
      unaff_r4[2] = (int)piVar18;
      *piVar18 = iVar11;
      *(undefined4 *)(iVar14 + unaff_r11 * 4) = 0x200d5ba8;
      if (*piVar18 != 0) {
        uVar6 = *(uint *)(*piVar18 + 4);
        if ((uVar15 & uVar15 - 1) == 0) {
          uVar6 = uVar6 & uVar15 - 1;
        }
        else if (uVar15 <= uVar6) {
          uVar6 = uVar6 - uVar15 * (uVar6 / uVar15);
        }
        *(int **)(*unaff_r4 + uVar6 * 4) = piVar18;
      }
    }
    else {
      *piVar18 = *piVar10;
      *piVar10 = (int)piVar18;
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    goto LAB_0c38174a;
  }
  FUN_0c0781a8(unaff_r7 + 6,0x2c73eee0,0x14);
  unaff_r7[9] = (uint)&UNK_0c3fe0d9;
  *(undefined1 *)(unaff_r7 + 10) = 2;
  FUN_0c0781a8(unaff_r7 + 0xb,0x2c73eef5,0x13);
  unaff_r7[0xe] = (uint)&UNK_0c3fc125;
  *(undefined1 *)(unaff_r7 + 0xf) = 2;
  FUN_0c0781a8(unaff_r7 + 0x10,0x2c73ef09,0x12);
  unaff_r7[0x13] = (uint)&UNK_0c3fe129;
  *(undefined1 *)(unaff_r7 + 0x14) = 2;
  FUN_0c0781a8(unaff_r7 + 0x15,0x2c73ef1c,0x11);
  *(undefined1 *)(unaff_r7 + 0x19) = 2;
  unaff_r7[0x18] = (uint)&UNK_0c3fc141;
  if (uRam200d5be0 == 0) {
    puVar20 = unaff_r7 + 6;
  }
  else {
    puVar4 = (uint *)columnReverse(0x200d5bdc);
    unaff_r7[4] = 5;
    puVar20 = unaff_r7 + 6;
    while (puVar4 != (uint *)0x0) {
      uVar15 = unaff_r7[4];
      unaff_r7[4] = uVar15 - 1;
      if (uVar15 - 1 == 0) {
        puVar20 = unaff_r7 + 0x1a;
        break;
      }
      puVar19 = puVar4 + 2;
      FUN_0c477d7a(puVar19,puVar20);
      puVar4[5] = puVar20[3];
      *(byte *)(puVar4 + 6) = (byte)puVar20[4];
      unaff_r7[3] = *puVar4;
      uVar6 = FUN_0c434d3e(puVar19);
      puVar4[1] = uVar6;
      uVar15 = uRam200d5be0;
      if (uRam200d5be0 != 0) {
        uVar21 = uRam200d5be0 - 1;
        uVar17 = uRam200d5be0 & uVar21;
        unaff_r7[2] = uVar17;
        if (uVar17 == 0) {
          uVar6 = uVar6 & uVar21;
        }
        else if (uVar15 <= uVar6) {
          uVar6 = uVar6 - uVar15 * (uVar6 / uVar15);
        }
        piVar18 = *(int **)(iRam200d5bdc + uVar6 * 4);
        if (piVar18 != (int *)0x0) {
          piVar18 = (int *)*piVar18;
          unaff_r7[1] = (int)puVar4 + 9;
          for (; piVar18 != (int *)0x0; piVar18 = (int *)*piVar18) {
            uVar17 = piVar18[1];
            if (unaff_r7[2] == 0) {
              uVar17 = uVar17 & uVar21;
            }
            else if (uVar15 <= uVar17) {
              uVar17 = uVar17 - uVar15 * (uVar17 / uVar15);
            }
            if (uVar6 != uVar17) break;
            bVar2 = *(byte *)(piVar18 + 2);
            if ((bVar2 & 1) == 0) {
              uVar17 = (uint)(bVar2 >> 1);
            }
            else {
              uVar17 = piVar18[3];
            }
            bVar1 = (byte)*puVar19;
            if ((bVar1 & 1) == 0) {
              uVar22 = (uint)(bVar1 >> 1);
            }
            else {
              uVar22 = puVar4[3];
            }
            if (uVar22 == uVar17) {
              if ((bVar2 & 1) == 0) {
                pcVar5 = (char *)((int)piVar18 + 9);
              }
              else {
                pcVar5 = (char *)piVar18[4];
              }
              if ((bVar1 & 1) == 0) {
                uVar22 = unaff_r7[1];
              }
              else {
                uVar22 = puVar4[4];
              }
              if ((bVar2 & 1) == 0) {
                pcVar8 = (char *)(uVar22 - 1);
                pcVar12 = pcVar5 + uVar17;
                while( true ) {
                  if (pcVar5 == pcVar12) goto LAB_0c381a04;
                  pcVar8 = pcVar8 + 1;
                  if (*pcVar5 != *pcVar8) break;
                  pcVar5 = pcVar5 + 1;
                }
              }
              else {
                *unaff_r7 = uVar21;
                iVar14 = FUN_0c06ee02();
                uVar21 = *unaff_r7;
                if (iVar14 == 0) goto LAB_0c381a04;
              }
            }
          }
        }
      }
      fVar24 = (float)(iRam200d5be8 + 1);
      fVar23 = (float)uVar15 * fRam200d5bec;
      if ((fVar24 != fVar23 && fVar24 < fVar23 == (NAN(fVar24) || NAN(fVar23))) || (uVar15 == 0)) {
        if (uVar15 < 3) {
          uVar6 = 0;
        }
        else if ((uVar15 - 1 & uVar15) == 0) {
          uVar6 = 1;
        }
        else {
          uVar6 = 0;
        }
        uVar6 = (uVar6 ^ 1) + uVar15 * 2;
        fVar24 = (float)FUN_0c488238(fVar24 / fRam200d5bec);
        uVar15 = (uint)(0.0 < fVar24) * (int)fVar24;
        if (uVar15 < uVar6) {
          uVar15 = uVar6;
        }
        FUN_0c34ff16(0x200d5bdc,uVar15);
      }
      uVar15 = uRam200d5be0;
      uVar3 = _slot_uid;
      uVar6 = puVar4[1];
      uVar21 = uRam200d5be0 - 1;
      uVar17 = uRam200d5be0 & uVar21;
      if (uVar17 == 0) {
        uVar6 = uVar6 & uVar21;
      }
      else if (uRam200d5be0 <= uVar6) {
        uVar6 = uVar6 - uRam200d5be0 * (uVar6 / uRam200d5be0);
      }
      puVar19 = *(uint **)(iRam200d5bdc + uVar6 * 4);
      if (puVar19 == (uint *)0x0) {
        *puVar4 = (uint)puRam200d5be4;
        puRam200d5be4 = puVar4;
        *(undefined4 *)(iRam200d5bdc + uVar6 * 4) = uVar3;
        if (*puVar4 != 0) {
          uVar6 = *(uint *)(*puVar4 + 4);
          if (uVar17 == 0) {
            uVar6 = uVar6 & uVar21;
          }
          else if (uVar15 <= uVar6) {
            uVar6 = uVar6 - uVar15 * (uVar6 / uVar15);
          }
          *(uint **)(iRam200d5bdc + uVar6 * 4) = puVar4;
        }
      }
      else {
        *puVar4 = *puVar19;
        *puVar19 = (uint)puVar4;
      }
      iRam200d5be8 = iRam200d5be8 + 1;
LAB_0c381a04:
      puVar20 = puVar20 + 5;
      puVar4 = (uint *)unaff_r7[3];
    }
    FUN_0c434d1e(puVar4);
  }
  do {
    if (puVar20 == unaff_r7 + 0x1a) {
      do {
        puVar20 = puVar20 + -5;
        FUN_0c0761d8(puVar20);
      } while (puVar20 != unaff_r7 + 6);
      FUN_0c07813e(puVar20,0x200d5ad0);
      FUN_0c380c06(puVar20,0x200d5b18,0x200d5980);
      FUN_0c0761d8(puVar20);
      FUN_0c07813e(puVar20,0x200d5ad0);
      FUN_0c380c06(puVar20,0x200d5ba0,0x200d5980);
      FUN_0c0761d8(puVar20);
      FUN_0c07813e(puVar20,0x200d5ad0);
      FUN_0c380ec0(puVar20,0x200d5bdc,0x200d59a0);
      FUN_0c0761d8(puVar20);
      return;
    }
    uVar6 = FUN_0c434d3e(puVar20);
    uVar15 = uRam200d5be0;
    if (uRam200d5be0 != 0) {
      uVar21 = uRam200d5be0 - 1;
      uVar17 = uRam200d5be0 & uVar21;
      unaff_r7[4] = uVar17;
      if (uVar17 == 0) {
        uVar17 = uVar6 & uVar21;
LAB_0c381b16:
        unaff_r7[5] = uVar17;
      }
      else {
        if (uVar15 <= uVar6) {
          uVar17 = uVar6 - uVar15 * (uVar6 / uVar15);
          goto LAB_0c381b16;
        }
        unaff_r7[5] = uVar6;
      }
      piVar18 = *(int **)(iRam200d5bdc + unaff_r7[5] * 4);
      if (piVar18 != (int *)0x0) {
        for (piVar18 = (int *)*piVar18; piVar18 != (int *)0x0; piVar18 = (int *)*piVar18) {
          uVar17 = piVar18[1];
          if (uVar6 != uVar17) {
            if (unaff_r7[4] == 0) {
              uVar17 = uVar17 & uVar21;
            }
            else if (uVar15 <= uVar17) {
              uVar17 = uVar17 - uVar15 * (uVar17 / uVar15);
            }
            if (unaff_r7[5] != uVar17) break;
          }
          bVar2 = *(byte *)(piVar18 + 2);
          if ((bVar2 & 1) == 0) {
            uVar17 = (uint)(bVar2 >> 1);
          }
          else {
            uVar17 = piVar18[3];
          }
          bVar1 = (byte)*puVar20;
          if ((bVar1 & 1) == 0) {
            uVar22 = (uint)(bVar1 >> 1);
          }
          else {
            uVar22 = puVar20[1];
          }
          if (uVar17 == uVar22) {
            if ((bVar2 & 1) == 0) {
              pbVar7 = (byte *)((int)piVar18 + 9);
            }
            else {
              pbVar7 = (byte *)piVar18[4];
            }
            pbVar9 = (byte *)((int)puVar20 + 1);
            if ((bVar1 & 1) != 0) {
              pbVar9 = (byte *)puVar20[2];
            }
            if ((bVar2 & 1) == 0) {
              pbVar9 = pbVar9 + -1;
              pbVar13 = pbVar7 + uVar17;
              while( true ) {
                if (pbVar7 == pbVar13) goto LAB_0c381bc4;
                pbVar9 = pbVar9 + 1;
                if (*pbVar7 != *pbVar9) break;
                pbVar7 = pbVar7 + 1;
              }
            }
            else {
              iVar14 = FUN_0c06ee02();
              if (iVar14 == 0) goto LAB_0c381bc4;
            }
          }
        }
      }
    }
    puVar4 = (uint *)FUN_0c4916d8(0x1c);
    if (puVar4 + 2 != (uint *)0x0) {
      FUN_0c47257c(puVar4 + 2,puVar20);
    }
    *puVar4 = 0;
    fVar24 = fRam200d5bec;
    fVar23 = (float)(iRam200d5be8 + 1);
    fVar25 = (float)uVar15 * fRam200d5bec;
    puVar4[1] = uVar6;
    if ((fVar23 != fVar25 && fVar23 < fVar25 == (NAN(fVar23) || NAN(fVar25))) || (uVar15 == 0)) {
      if (uVar15 < 3) {
        uVar17 = 0;
      }
      else if ((uVar15 - 1 & uVar15) == 0) {
        uVar17 = 1;
      }
      else {
        uVar17 = 0;
      }
      uVar17 = (uVar17 ^ 1) + uVar15 * 2;
      fVar24 = (float)FUN_0c488238(fVar23 / fVar24);
      uVar15 = (uint)(0.0 < fVar24) * (int)fVar24;
      if (uVar15 < uVar17) {
        uVar15 = uVar17;
      }
      FUN_0c34ff16(0x200d5bdc,uVar15);
      uVar15 = uRam200d5be0;
      if ((uRam200d5be0 & uRam200d5be0 - 1) == 0) {
        uVar6 = uRam200d5be0 - 1 & uVar6;
      }
      else {
        if (uVar6 < uRam200d5be0) {
          unaff_r7[5] = uVar6;
          goto LAB_0c381cca;
        }
        uVar6 = uVar6 - uRam200d5be0 * (uVar6 / uRam200d5be0);
      }
      unaff_r7[5] = uVar6;
    }
LAB_0c381cca:
    iVar14 = iRam200d5bdc;
    puVar19 = *(uint **)(iRam200d5bdc + unaff_r7[5] * 4);
    if (puVar19 == (uint *)0x0) {
      *puVar4 = (uint)puRam200d5be4;
      puRam200d5be4 = puVar4;
      *(undefined4 *)(iVar14 + unaff_r7[5] * 4) = 0x200d5be4;
      if (*puVar4 != 0) {
        uVar6 = *(uint *)(*puVar4 + 4);
        if ((uVar15 & uVar15 - 1) == 0) {
          uVar6 = uVar6 & uVar15 - 1;
        }
        else if (uVar15 <= uVar6) {
          uVar6 = uVar6 - uVar15 * (uVar6 / uVar15);
        }
        *(uint **)(iRam200d5bdc + uVar6 * 4) = puVar4;
      }
    }
    else {
      *puVar4 = *puVar19;
      *puVar19 = (uint)puVar4;
    }
    iRam200d5be8 = iRam200d5be8 + 1;
LAB_0c381bc4:
    puVar20 = puVar20 + 5;
  } while( true );
}



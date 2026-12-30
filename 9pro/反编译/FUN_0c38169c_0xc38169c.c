// FUN_0c38169c @ 0xc38169c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c38169c(void)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  uint uVar4;
  uint *puVar5;
  char *pcVar6;
  byte *pbVar7;
  int iVar8;
  uint uVar9;
  char *pcVar10;
  byte *pbVar11;
  uint *puVar12;
  int *piVar13;
  int iVar14;
  char *pcVar15;
  byte *pbVar16;
  uint in_r3;
  int iVar17;
  uint uVar18;
  int *piVar19;
  uint *puVar20;
  int *unaff_r4;
  uint *unaff_r5;
  uint *unaff_r7;
  uint *unaff_r9;
  uint uVar21;
  uint unaff_r11;
  uint uVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  
code_r0x0c38169c:
  uVar9 = unaff_r5[1];
  uVar4 = in_r3 - 1;
  if ((in_r3 & uVar4) == 0) {
    uVar9 = uVar9 & uVar4;
  }
  else if (in_r3 <= uVar9) {
    uVar9 = uVar9 - in_r3 * (uVar9 / in_r3);
  }
  puVar12 = *(uint **)(*unaff_r4 + uVar9 * 4);
  if (puVar12 == (uint *)0x0) {
    *unaff_r5 = unaff_r4[2];
    unaff_r4[2] = (int)unaff_r5;
    *(undefined4 *)(*unaff_r4 + uVar9 * 4) = 0x200d5ba8;
    if (*unaff_r5 != 0) {
      uVar9 = *(uint *)(*unaff_r5 + 4);
      if ((in_r3 & uVar4) == 0) {
        uVar9 = uVar9 & uVar4;
      }
      else if (in_r3 <= uVar9) {
        uVar9 = uVar9 - in_r3 * (uVar9 / in_r3);
      }
      *(uint **)(*unaff_r4 + uVar9 * 4) = unaff_r5;
    }
  }
  else {
    *unaff_r5 = *puVar12;
    *puVar12 = (uint)unaff_r5;
  }
  unaff_r4[3] = unaff_r4[3] + 1;
  puVar12 = unaff_r9;
  do {
    unaff_r5 = (uint *)unaff_r7[3];
    unaff_r9 = puVar12 + 4;
    if (unaff_r5 == (uint *)0x0) {
LAB_0c381356:
      FUN_0c422c70(unaff_r5);
      break;
    }
    uVar4 = unaff_r7[4];
    unaff_r7[4] = uVar4 - 1;
    if (uVar4 - 1 == 0) {
      unaff_r9 = unaff_r7 + 0x2e;
      goto LAB_0c381356;
    }
    uVar9 = *unaff_r9;
    unaff_r5[2] = uVar9;
    uVar4 = puVar12[6];
    unaff_r5[3] = puVar12[5];
    unaff_r5[4] = uVar4;
    uVar4 = puVar12[7];
    unaff_r5[1] = uVar9;
    *(char *)(unaff_r5 + 5) = (char)uVar4;
    unaff_r7[3] = *unaff_r5;
    uVar4 = unaff_r4[1];
    if (uVar4 == 0) goto LAB_0c38163c;
    uVar18 = uVar4 - 1;
    if ((uVar4 & uVar18) == 0) {
      uVar9 = uVar9 & uVar18;
    }
    else if (uVar4 <= uVar9) {
      uVar9 = uVar9 - uVar4 * (uVar9 / uVar4);
    }
    piVar19 = *(int **)(*unaff_r4 + uVar9 * 4);
    if (piVar19 == (int *)0x0) goto LAB_0c38163c;
    piVar19 = (int *)*piVar19;
    while( true ) {
      if (piVar19 == (int *)0x0) goto LAB_0c38163c;
      uVar21 = piVar19[1];
      if ((uVar4 & uVar18) == 0) {
        uVar21 = uVar21 & uVar18;
      }
      else if (uVar4 <= uVar21) {
        uVar21 = uVar21 - uVar4 * (uVar21 / uVar4);
      }
      if (uVar9 != uVar21) goto LAB_0c38163c;
      puVar12 = unaff_r9;
      if (piVar19[2] == unaff_r5[2]) break;
      piVar19 = (int *)*piVar19;
    }
  } while( true );
LAB_0c38174a:
  puVar12 = unaff_r9;
  if (unaff_r7 + 0x2e != puVar12) {
    uVar4 = unaff_r4[1];
    uVar9 = *puVar12;
    unaff_r9 = puVar12 + 4;
    if (uVar4 != 0) {
      uVar18 = uVar4 - 1;
      if ((uVar4 & uVar18) == 0) {
        unaff_r11 = uVar9 & uVar18;
      }
      else {
        unaff_r11 = uVar9;
        if (uVar4 <= uVar9) {
          unaff_r11 = uVar9 - uVar4 * (uVar9 / uVar4);
        }
      }
      piVar19 = *(int **)(*unaff_r4 + unaff_r11 * 4);
      if (piVar19 != (int *)0x0) {
        for (piVar19 = (int *)*piVar19; piVar19 != (int *)0x0; piVar19 = (int *)*piVar19) {
          uVar21 = piVar19[1];
          if (uVar9 != uVar21) {
            if ((uVar4 & uVar18) == 0) {
              uVar21 = uVar21 & uVar18;
            }
            else if (uVar4 <= uVar21) {
              uVar21 = uVar21 - uVar4 * (uVar21 / uVar4);
            }
            if (unaff_r11 != uVar21) break;
          }
          if (uVar9 == piVar19[2]) goto LAB_0c38174a;
        }
      }
    }
    unaff_r7[4] = (uint)puVar12;
    piVar19 = (int *)FUN_0c4916d8(0x18);
    if (piVar19 + 2 != (int *)0x0) {
      piVar13 = (int *)unaff_r7[4];
      iVar8 = piVar13[1];
      iVar14 = piVar13[2];
      iVar17 = piVar13[3];
      piVar19[2] = *piVar13;
      piVar19[3] = iVar8;
      piVar19[4] = iVar14;
      piVar19[5] = iVar17;
    }
    *piVar19 = 0;
    fVar23 = (float)unaff_r4[4];
    fVar24 = (float)(unaff_r4[3] + 1);
    fVar25 = (float)uVar4 * fVar23;
    piVar19[1] = uVar9;
    if ((fVar24 != fVar25 && fVar24 < fVar25 == (NAN(fVar24) || NAN(fVar25))) || (uVar4 == 0)) {
      if (uVar4 < 3) {
        uVar18 = 0;
      }
      else if ((uVar4 - 1 & uVar4) == 0) {
        uVar18 = 1;
      }
      else {
        uVar18 = 0;
      }
      uVar18 = (uVar18 ^ 1) + uVar4 * 2;
      fVar24 = (float)FUN_0c488238(fVar24 / fVar23);
      uVar4 = (uint)(0.0 < fVar24) * (int)fVar24;
      if (uVar4 < uVar18) {
        uVar4 = uVar18;
      }
      FUN_0c37ee90(0x200d5ba0,uVar4);
      uVar4 = unaff_r4[1];
      if ((uVar4 & uVar4 - 1) == 0) {
        unaff_r11 = uVar9 & uVar4 - 1;
      }
      else {
        unaff_r11 = uVar9;
        if (uVar4 <= uVar9) {
          unaff_r11 = uVar9 - uVar4 * (uVar9 / uVar4);
        }
      }
    }
    iVar8 = *unaff_r4;
    piVar13 = *(int **)(iVar8 + unaff_r11 * 4);
    if (piVar13 == (int *)0x0) {
      iVar14 = unaff_r4[2];
      unaff_r4[2] = (int)piVar19;
      *piVar19 = iVar14;
      *(undefined4 *)(iVar8 + unaff_r11 * 4) = 0x200d5ba8;
      if (*piVar19 != 0) {
        uVar9 = *(uint *)(*piVar19 + 4);
        if ((uVar4 & uVar4 - 1) == 0) {
          uVar9 = uVar9 & uVar4 - 1;
        }
        else if (uVar4 <= uVar9) {
          uVar9 = uVar9 - uVar4 * (uVar9 / uVar4);
        }
        *(int **)(*unaff_r4 + uVar9 * 4) = piVar19;
      }
    }
    else {
      *piVar19 = *piVar13;
      *piVar13 = (int)piVar19;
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
    puVar12 = unaff_r7 + 6;
  }
  else {
    puVar5 = (uint *)columnReverse(0x200d5bdc);
    unaff_r7[4] = 5;
    puVar12 = unaff_r7 + 6;
    while (puVar5 != (uint *)0x0) {
      uVar4 = unaff_r7[4];
      unaff_r7[4] = uVar4 - 1;
      if (uVar4 - 1 == 0) {
        puVar12 = unaff_r7 + 0x1a;
        break;
      }
      puVar20 = puVar5 + 2;
      FUN_0c477d7a(puVar20,puVar12);
      puVar5[5] = puVar12[3];
      *(byte *)(puVar5 + 6) = (byte)puVar12[4];
      unaff_r7[3] = *puVar5;
      uVar9 = FUN_0c434d3e(puVar20);
      puVar5[1] = uVar9;
      uVar4 = uRam200d5be0;
      if (uRam200d5be0 != 0) {
        uVar21 = uRam200d5be0 - 1;
        uVar18 = uRam200d5be0 & uVar21;
        unaff_r7[2] = uVar18;
        if (uVar18 == 0) {
          uVar9 = uVar9 & uVar21;
        }
        else if (uVar4 <= uVar9) {
          uVar9 = uVar9 - uVar4 * (uVar9 / uVar4);
        }
        piVar19 = *(int **)(iRam200d5bdc + uVar9 * 4);
        if (piVar19 != (int *)0x0) {
          piVar19 = (int *)*piVar19;
          unaff_r7[1] = (int)puVar5 + 9;
          for (; piVar19 != (int *)0x0; piVar19 = (int *)*piVar19) {
            uVar18 = piVar19[1];
            if (unaff_r7[2] == 0) {
              uVar18 = uVar18 & uVar21;
            }
            else if (uVar4 <= uVar18) {
              uVar18 = uVar18 - uVar4 * (uVar18 / uVar4);
            }
            if (uVar9 != uVar18) break;
            bVar2 = *(byte *)(piVar19 + 2);
            if ((bVar2 & 1) == 0) {
              uVar18 = (uint)(bVar2 >> 1);
            }
            else {
              uVar18 = piVar19[3];
            }
            bVar1 = (byte)*puVar20;
            if ((bVar1 & 1) == 0) {
              uVar22 = (uint)(bVar1 >> 1);
            }
            else {
              uVar22 = puVar5[3];
            }
            if (uVar22 == uVar18) {
              if ((bVar2 & 1) == 0) {
                pcVar6 = (char *)((int)piVar19 + 9);
              }
              else {
                pcVar6 = (char *)piVar19[4];
              }
              if ((bVar1 & 1) == 0) {
                uVar22 = unaff_r7[1];
              }
              else {
                uVar22 = puVar5[4];
              }
              if ((bVar2 & 1) == 0) {
                pcVar10 = (char *)(uVar22 - 1);
                pcVar15 = pcVar6 + uVar18;
                while( true ) {
                  if (pcVar6 == pcVar15) goto LAB_0c381a04;
                  pcVar10 = pcVar10 + 1;
                  if (*pcVar6 != *pcVar10) break;
                  pcVar6 = pcVar6 + 1;
                }
              }
              else {
                *unaff_r7 = uVar21;
                iVar8 = FUN_0c06ee02();
                uVar21 = *unaff_r7;
                if (iVar8 == 0) goto LAB_0c381a04;
              }
            }
          }
        }
      }
      fVar24 = (float)(iRam200d5be8 + 1);
      fVar23 = (float)uVar4 * fRam200d5bec;
      if ((fVar24 != fVar23 && fVar24 < fVar23 == (NAN(fVar24) || NAN(fVar23))) || (uVar4 == 0)) {
        if (uVar4 < 3) {
          uVar9 = 0;
        }
        else if ((uVar4 - 1 & uVar4) == 0) {
          uVar9 = 1;
        }
        else {
          uVar9 = 0;
        }
        uVar9 = (uVar9 ^ 1) + uVar4 * 2;
        fVar24 = (float)FUN_0c488238(fVar24 / fRam200d5bec);
        uVar4 = (uint)(0.0 < fVar24) * (int)fVar24;
        if (uVar4 < uVar9) {
          uVar4 = uVar9;
        }
        FUN_0c34ff16(0x200d5bdc,uVar4);
      }
      uVar4 = uRam200d5be0;
      uVar3 = _slot_uid;
      uVar9 = puVar5[1];
      uVar21 = uRam200d5be0 - 1;
      uVar18 = uRam200d5be0 & uVar21;
      if (uVar18 == 0) {
        uVar9 = uVar9 & uVar21;
      }
      else if (uRam200d5be0 <= uVar9) {
        uVar9 = uVar9 - uRam200d5be0 * (uVar9 / uRam200d5be0);
      }
      puVar20 = *(uint **)(iRam200d5bdc + uVar9 * 4);
      if (puVar20 == (uint *)0x0) {
        *puVar5 = (uint)puRam200d5be4;
        puRam200d5be4 = puVar5;
        *(undefined4 *)(iRam200d5bdc + uVar9 * 4) = uVar3;
        if (*puVar5 != 0) {
          uVar9 = *(uint *)(*puVar5 + 4);
          if (uVar18 == 0) {
            uVar9 = uVar9 & uVar21;
          }
          else if (uVar4 <= uVar9) {
            uVar9 = uVar9 - uVar4 * (uVar9 / uVar4);
          }
          *(uint **)(iRam200d5bdc + uVar9 * 4) = puVar5;
        }
      }
      else {
        *puVar5 = *puVar20;
        *puVar20 = (uint)puVar5;
      }
      iRam200d5be8 = iRam200d5be8 + 1;
LAB_0c381a04:
      puVar12 = puVar12 + 5;
      puVar5 = (uint *)unaff_r7[3];
    }
    FUN_0c434d1e(puVar5);
  }
  do {
    if (puVar12 == unaff_r7 + 0x1a) {
      do {
        puVar12 = puVar12 + -5;
        FUN_0c0761d8(puVar12);
      } while (puVar12 != unaff_r7 + 6);
      FUN_0c07813e(puVar12,0x200d5ad0);
      FUN_0c380c06(puVar12,0x200d5b18,0x200d5980);
      FUN_0c0761d8(puVar12);
      FUN_0c07813e(puVar12,0x200d5ad0);
      FUN_0c380c06(puVar12,0x200d5ba0,0x200d5980);
      FUN_0c0761d8(puVar12);
      FUN_0c07813e(puVar12,0x200d5ad0);
      FUN_0c380ec0(puVar12,0x200d5bdc,0x200d59a0);
      FUN_0c0761d8(puVar12);
      return;
    }
    uVar9 = FUN_0c434d3e(puVar12);
    uVar4 = uRam200d5be0;
    if (uRam200d5be0 != 0) {
      uVar21 = uRam200d5be0 - 1;
      uVar18 = uRam200d5be0 & uVar21;
      unaff_r7[4] = uVar18;
      if (uVar18 == 0) {
        uVar18 = uVar9 & uVar21;
LAB_0c381b16:
        unaff_r7[5] = uVar18;
      }
      else {
        if (uVar4 <= uVar9) {
          uVar18 = uVar9 - uVar4 * (uVar9 / uVar4);
          goto LAB_0c381b16;
        }
        unaff_r7[5] = uVar9;
      }
      piVar19 = *(int **)(iRam200d5bdc + unaff_r7[5] * 4);
      if (piVar19 != (int *)0x0) {
        for (piVar19 = (int *)*piVar19; piVar19 != (int *)0x0; piVar19 = (int *)*piVar19) {
          uVar18 = piVar19[1];
          if (uVar9 != uVar18) {
            if (unaff_r7[4] == 0) {
              uVar18 = uVar18 & uVar21;
            }
            else if (uVar4 <= uVar18) {
              uVar18 = uVar18 - uVar4 * (uVar18 / uVar4);
            }
            if (unaff_r7[5] != uVar18) break;
          }
          bVar2 = *(byte *)(piVar19 + 2);
          if ((bVar2 & 1) == 0) {
            uVar18 = (uint)(bVar2 >> 1);
          }
          else {
            uVar18 = piVar19[3];
          }
          bVar1 = (byte)*puVar12;
          if ((bVar1 & 1) == 0) {
            uVar22 = (uint)(bVar1 >> 1);
          }
          else {
            uVar22 = puVar12[1];
          }
          if (uVar18 == uVar22) {
            if ((bVar2 & 1) == 0) {
              pbVar7 = (byte *)((int)piVar19 + 9);
            }
            else {
              pbVar7 = (byte *)piVar19[4];
            }
            pbVar11 = (byte *)((int)puVar12 + 1);
            if ((bVar1 & 1) != 0) {
              pbVar11 = (byte *)puVar12[2];
            }
            if ((bVar2 & 1) == 0) {
              pbVar11 = pbVar11 + -1;
              pbVar16 = pbVar7 + uVar18;
              while( true ) {
                if (pbVar7 == pbVar16) goto LAB_0c381bc4;
                pbVar11 = pbVar11 + 1;
                if (*pbVar7 != *pbVar11) break;
                pbVar7 = pbVar7 + 1;
              }
            }
            else {
              iVar8 = FUN_0c06ee02();
              if (iVar8 == 0) goto LAB_0c381bc4;
            }
          }
        }
      }
    }
    puVar5 = (uint *)FUN_0c4916d8(0x1c);
    if (puVar5 + 2 != (uint *)0x0) {
      FUN_0c47257c(puVar5 + 2,puVar12);
    }
    *puVar5 = 0;
    fVar24 = fRam200d5bec;
    fVar23 = (float)(iRam200d5be8 + 1);
    fVar25 = (float)uVar4 * fRam200d5bec;
    puVar5[1] = uVar9;
    if ((fVar23 != fVar25 && fVar23 < fVar25 == (NAN(fVar23) || NAN(fVar25))) || (uVar4 == 0)) {
      if (uVar4 < 3) {
        uVar18 = 0;
      }
      else if ((uVar4 - 1 & uVar4) == 0) {
        uVar18 = 1;
      }
      else {
        uVar18 = 0;
      }
      uVar18 = (uVar18 ^ 1) + uVar4 * 2;
      fVar24 = (float)FUN_0c488238(fVar23 / fVar24);
      uVar4 = (uint)(0.0 < fVar24) * (int)fVar24;
      if (uVar4 < uVar18) {
        uVar4 = uVar18;
      }
      FUN_0c34ff16(0x200d5bdc,uVar4);
      uVar4 = uRam200d5be0;
      if ((uRam200d5be0 & uRam200d5be0 - 1) == 0) {
        uVar9 = uRam200d5be0 - 1 & uVar9;
      }
      else {
        if (uVar9 < uRam200d5be0) {
          unaff_r7[5] = uVar9;
          goto LAB_0c381cca;
        }
        uVar9 = uVar9 - uRam200d5be0 * (uVar9 / uRam200d5be0);
      }
      unaff_r7[5] = uVar9;
    }
LAB_0c381cca:
    iVar8 = iRam200d5bdc;
    puVar20 = *(uint **)(iRam200d5bdc + unaff_r7[5] * 4);
    if (puVar20 == (uint *)0x0) {
      *puVar5 = (uint)puRam200d5be4;
      puRam200d5be4 = puVar5;
      *(undefined4 *)(iVar8 + unaff_r7[5] * 4) = 0x200d5be4;
      if (*puVar5 != 0) {
        uVar9 = *(uint *)(*puVar5 + 4);
        if ((uVar4 & uVar4 - 1) == 0) {
          uVar9 = uVar9 & uVar4 - 1;
        }
        else if (uVar4 <= uVar9) {
          uVar9 = uVar9 - uVar4 * (uVar9 / uVar4);
        }
        *(uint **)(iRam200d5bdc + uVar9 * 4) = puVar5;
      }
    }
    else {
      *puVar5 = *puVar20;
      *puVar20 = (uint)puVar5;
    }
    iRam200d5be8 = iRam200d5be8 + 1;
LAB_0c381bc4:
    puVar12 = puVar12 + 5;
  } while( true );
LAB_0c38163c:
  fVar24 = (float)(unaff_r4[3] + 1);
  fVar23 = (float)uVar4 * (float)unaff_r4[4];
  if ((fVar24 != fVar23 && fVar24 < fVar23 == (NAN(fVar24) || NAN(fVar23))) || (uVar4 == 0)) {
    FUN_0c488238(fVar24 / (float)unaff_r4[4]);
    FUN_0c37ee90();
  }
  in_r3 = unaff_r4[1];
  goto code_r0x0c38169c;
}



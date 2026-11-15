//  @ 0xc3aded4  (thumb)

void FUN_0c3aded4(void)

{
  byte bVar1;
  byte bVar2;
  uint *puVar3;
  char *pcVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  char *pcVar8;
  byte *pbVar9;
  int iVar10;
  uint *puVar11;
  char *pcVar12;
  byte *pbVar13;
  uint uVar14;
  int iVar15;
  uint in_r3;
  uint uVar16;
  int *piVar17;
  uint *puVar18;
  uint unaff_r4;
  int *unaff_r5;
  uint *puVar19;
  uint unaff_r6;
  uint *unaff_r7;
  int *unaff_r9;
  uint *unaff_r10;
  uint uVar20;
  uint unaff_r11;
  uint uVar21;
  char in_CY;
  float fVar22;
  float fVar23;
  float fVar24;
  
code_r0x0c3aded4:
  if (in_CY != '\0') {
    in_r3 = in_r3 - unaff_r4 * (in_r3 / unaff_r4);
  }
  do {
    *(int **)(*unaff_r5 + in_r3 * 4) = unaff_r9;
LAB_0c3adeb6:
    do {
      unaff_r5[3] = unaff_r5[3] + 1;
      while( true ) {
        puVar19 = unaff_r10;
        unaff_r10 = puVar19 + 4;
        if (unaff_r7 + 0x10 == puVar19) {
          unaff_r7[0x10] = 0x2765;
          unaff_r7[0x11] = (uint)&UNK_0c42b31d;
          unaff_r7[0xc] = 0x276a;
          unaff_r7[0x12] = (uint)&UNK_0c4280ad;
          unaff_r7[0x14] = 0x2751;
          unaff_r7[0x15] = (uint)&UNK_0c42b337;
          unaff_r7[0xd] = (uint)&UNK_0c4283c1;
          unaff_r7[0x16] = (uint)&UNK_0c428105;
          unaff_r7[0x18] = 0x2737;
          unaff_r7[0x19] = (uint)&UNK_0c42b351;
          unaff_r7[0xe] = (uint)&UNK_0c427605;
          unaff_r7[0x1a] = (uint)&UNK_0c427fa7;
          unaff_r7[0x1c] = 0x2717;
          unaff_r7[0x1d] = (uint)&UNK_0c42815d;
          unaff_r7[0x1e] = (uint)&UNK_0c4281b9;
          unaff_r7[0x20] = 0x2755;
          *(undefined1 *)(unaff_r7 + 0xf) = 2;
          *(undefined1 *)(unaff_r7 + 0x13) = 2;
          *(undefined1 *)(unaff_r7 + 0x17) = 2;
          *(undefined1 *)(unaff_r7 + 0x1b) = 2;
          *(undefined1 *)(unaff_r7 + 0x1f) = 2;
          unaff_r7[0x21] = (uint)&UNK_0c427cc5;
          *(undefined1 *)(unaff_r7 + 0x23) = 2;
          uVar14 = uRam200d6334;
          unaff_r7[0x22] = (uint)&UNK_0c42761d;
          if (uVar14 != 0) {
            puVar3 = (uint *)func_0x0c34d40c(0x200d6330);
            unaff_r7[4] = 7;
            puVar19 = unaff_r7 + 0xc;
            goto LAB_0c3adc9e;
          }
          puVar19 = unaff_r7 + 0xc;
          goto LAB_0c3ae084;
        }
        unaff_r4 = unaff_r5[1];
        uVar14 = *puVar19;
        if (unaff_r4 == 0) break;
        uVar5 = unaff_r4 - 1;
        if ((unaff_r4 & uVar5) == 0) {
          unaff_r6 = uVar14 & uVar5;
        }
        else {
          unaff_r6 = uVar14;
          if (unaff_r4 <= uVar14) {
            unaff_r6 = uVar14 - unaff_r4 * (uVar14 / unaff_r4);
          }
        }
        piVar17 = *(int **)(*unaff_r5 + unaff_r6 * 4);
        if (piVar17 == (int *)0x0) break;
        piVar17 = (int *)*piVar17;
        while( true ) {
          if (piVar17 == (int *)0x0) goto LAB_0c3addfc;
          uVar16 = piVar17[1];
          if (uVar14 != uVar16) {
            if ((unaff_r4 & uVar5) == 0) {
              uVar16 = uVar16 & uVar5;
            }
            else if (unaff_r4 <= uVar16) {
              uVar16 = uVar16 - unaff_r4 * (uVar16 / unaff_r4);
            }
            if (unaff_r6 != uVar16) goto LAB_0c3addfc;
          }
          if (uVar14 == piVar17[2]) break;
          piVar17 = (int *)*piVar17;
        }
      }
LAB_0c3addfc:
      unaff_r7[4] = (uint)puVar19;
      unaff_r9 = (int *)func_0x0c4916d8(0x18);
      if (unaff_r9 + 2 != (int *)0x0) {
        piVar17 = (int *)unaff_r7[4];
        iVar7 = piVar17[1];
        iVar10 = piVar17[2];
        iVar15 = piVar17[3];
        unaff_r9[2] = *piVar17;
        unaff_r9[3] = iVar7;
        unaff_r9[4] = iVar10;
        unaff_r9[5] = iVar15;
      }
      *unaff_r9 = 0;
      fVar22 = (float)unaff_r5[4];
      fVar23 = (float)(unaff_r5[3] + 1);
      fVar24 = (float)unaff_r4 * fVar22;
      unaff_r9[1] = uVar14;
      if ((fVar23 != fVar24 && fVar23 < fVar24 == (NAN(fVar23) || NAN(fVar24))) || (unaff_r4 == 0))
      {
        if (unaff_r4 < 3) {
          uVar5 = 0;
        }
        else if ((unaff_r4 - 1 & unaff_r4) == 0) {
          uVar5 = 1;
        }
        else {
          uVar5 = 0;
        }
        uVar16 = (uVar5 ^ 1) + unaff_r4 * 2;
        fVar23 = (float)func_0x0c488238(fVar23 / fVar22);
        uVar5 = (uint)(0.0 < fVar23) * (int)fVar23;
        if (uVar5 < uVar16) {
          uVar5 = uVar16;
        }
        func_0x0c37ee90(0x200d6160,uVar5);
        unaff_r4 = unaff_r5[1];
        if ((unaff_r4 & unaff_r4 - 1) == 0) {
          unaff_r6 = uVar14 & unaff_r4 - 1;
        }
        else {
          unaff_r6 = uVar14;
          if (unaff_r4 <= uVar14) {
            unaff_r6 = uVar14 - unaff_r4 * (uVar14 / unaff_r4);
          }
        }
      }
      iVar7 = *unaff_r5;
      piVar17 = *(int **)(iVar7 + unaff_r6 * 4);
      if (piVar17 != (int *)0x0) {
        *unaff_r9 = *piVar17;
        *piVar17 = (int)unaff_r9;
        goto LAB_0c3adeb6;
      }
      iVar10 = unaff_r5[2];
      unaff_r5[2] = (int)unaff_r9;
      *unaff_r9 = iVar10;
      *(undefined4 *)(iVar7 + unaff_r6 * 4) = 0x200d6168;
    } while (*unaff_r9 == 0);
    in_r3 = *(uint *)(*unaff_r9 + 4);
    if ((unaff_r4 & unaff_r4 - 1) != 0) goto LAB_0c3aded2;
    in_r3 = in_r3 & unaff_r4 - 1;
  } while( true );
LAB_0c3adc9e:
  if (puVar3 == (uint *)0x0) goto LAB_0c3adcae;
  uVar14 = unaff_r7[4];
  unaff_r7[4] = uVar14 - 1;
  if (uVar14 - 1 == 0) {
    puVar19 = unaff_r7 + 0x24;
    goto LAB_0c3adcae;
  }
  uVar5 = *puVar19;
  puVar3[2] = uVar5;
  uVar14 = puVar19[2];
  puVar3[3] = puVar19[1];
  puVar3[4] = uVar14;
  uVar14 = puVar19[3];
  puVar3[1] = uVar5;
  *(char *)(puVar3 + 5) = (char)uVar14;
  unaff_r7[3] = *puVar3;
  if (uRam200d6334 != 0) {
    uVar14 = uRam200d6334 - 1;
    if ((uRam200d6334 & uVar14) == 0) {
      uVar5 = uVar5 & uVar14;
    }
    else if (uRam200d6334 <= uVar5) {
      uVar5 = uVar5 - uRam200d6334 * (uVar5 / uRam200d6334);
    }
    piVar17 = *(int **)(iRam200d6330 + uVar5 * 4);
    if (piVar17 != (int *)0x0) {
      for (piVar17 = (int *)*piVar17; piVar17 != (int *)0x0; piVar17 = (int *)*piVar17) {
        uVar16 = piVar17[1];
        if ((uRam200d6334 & uVar14) == 0) {
          uVar16 = uVar16 & uVar14;
        }
        else if (uRam200d6334 <= uVar16) {
          uVar16 = uVar16 - uRam200d6334 * (uVar16 / uRam200d6334);
        }
        if (uVar5 != uVar16) break;
        if (piVar17[2] == puVar3[2]) goto LAB_0c3adf52;
      }
    }
  }
  fVar23 = (float)(iRam200d633c + 1);
  fVar22 = (float)uRam200d6334 * fRam200d6340;
  if ((fVar23 != fVar22 && fVar23 < fVar22 == (NAN(fVar23) || NAN(fVar22))) || (uRam200d6334 == 0))
  {
    if (uRam200d6334 < 3) {
      uVar14 = 0;
    }
    else if ((uRam200d6334 - 1 & uRam200d6334) == 0) {
      uVar14 = 1;
    }
    else {
      uVar14 = 0;
    }
    uVar5 = (uVar14 ^ 1) + uRam200d6334 * 2;
    fVar23 = (float)func_0x0c488238(fVar23 / fRam200d6340);
    uVar14 = (uint)(0.0 < fVar23) * (int)fVar23;
    if (uVar14 < uVar5) {
      uVar14 = uVar5;
    }
    func_0x0c37ee90(0x200d6330,uVar14);
  }
  uVar14 = uRam200d6334;
  uVar16 = puVar3[1];
  uVar5 = uRam200d6334 - 1;
  uVar20 = uRam200d6334 & uVar5;
  if (uVar20 == 0) {
    uVar16 = uVar16 & uVar5;
  }
  else if (uRam200d6334 <= uVar16) {
    uVar16 = uVar16 - uRam200d6334 * (uVar16 / uRam200d6334);
  }
  puVar18 = *(uint **)(iRam200d6330 + uVar16 * 4);
  if (puVar18 == (uint *)0x0) {
    *puVar3 = (uint)puRam200d6338;
    puRam200d6338 = puVar3;
    *(undefined4 *)(iRam200d6330 + uVar16 * 4) = 0x200d6338;
    if (*puVar3 != 0) {
      uVar16 = *(uint *)(*puVar3 + 4);
      if (uVar20 == 0) {
        uVar16 = uVar16 & uVar5;
      }
      else if (uVar14 <= uVar16) {
        uVar16 = uVar16 - uVar14 * (uVar16 / uVar14);
      }
      *(uint **)(iRam200d6330 + uVar16 * 4) = puVar3;
    }
  }
  else {
    *puVar3 = *puVar18;
    *puVar18 = (uint)puVar3;
  }
  iRam200d633c = iRam200d633c + 1;
LAB_0c3adf52:
  puVar3 = (uint *)unaff_r7[3];
  puVar19 = puVar19 + 4;
  goto LAB_0c3adc9e;
LAB_0c3adcae:
  func_0x0c422c70(puVar3);
LAB_0c3ae084:
  puVar3 = puVar19;
  uVar14 = uRam200d6334;
  if (unaff_r7 + 0x24 != puVar3) {
    uVar5 = *puVar3;
    puVar19 = puVar3 + 4;
    if (uRam200d6334 != 0) {
      uVar16 = uRam200d6334 - 1;
      if ((uRam200d6334 & uVar16) == 0) {
        unaff_r11 = uVar5 & uVar16;
      }
      else {
        unaff_r11 = uVar5;
        if (uRam200d6334 <= uVar5) {
          unaff_r11 = uVar5 - uRam200d6334 * (uVar5 / uRam200d6334);
        }
      }
      piVar17 = *(int **)(iRam200d6330 + unaff_r11 * 4);
      if (piVar17 != (int *)0x0) {
        for (piVar17 = (int *)*piVar17; piVar17 != (int *)0x0; piVar17 = (int *)*piVar17) {
          uVar20 = piVar17[1];
          if (uVar5 != uVar20) {
            if ((uRam200d6334 & uVar16) == 0) {
              uVar20 = uVar20 & uVar16;
            }
            else if (uRam200d6334 <= uVar20) {
              uVar20 = uVar20 - uRam200d6334 * (uVar20 / uRam200d6334);
            }
            if (unaff_r11 != uVar20) break;
          }
          if (uVar5 == piVar17[2]) goto LAB_0c3ae084;
        }
      }
    }
    unaff_r7[4] = (uint)puVar3;
    puVar18 = (uint *)func_0x0c4916d8(0x18);
    if (puVar18 + 2 != (uint *)0x0) {
      puVar11 = (uint *)unaff_r7[4];
      uVar16 = puVar11[1];
      uVar20 = puVar11[2];
      uVar21 = puVar11[3];
      puVar18[2] = *puVar11;
      puVar18[3] = uVar16;
      puVar18[4] = uVar20;
      puVar18[5] = uVar21;
    }
    *puVar18 = 0;
    fVar23 = fRam200d6340;
    fVar22 = (float)(iRam200d633c + 1);
    fVar24 = (float)uVar14 * fRam200d6340;
    puVar18[1] = uVar5;
    if ((fVar22 != fVar24 && fVar22 < fVar24 == (NAN(fVar22) || NAN(fVar24))) || (uVar14 == 0)) {
      if (uVar14 < 3) {
        uVar16 = 0;
      }
      else if ((uVar14 - 1 & uVar14) == 0) {
        uVar16 = 1;
      }
      else {
        uVar16 = 0;
      }
      uVar16 = (uVar16 ^ 1) + uVar14 * 2;
      fVar23 = (float)func_0x0c488238(fVar22 / fVar23);
      uVar14 = (uint)(0.0 < fVar23) * (int)fVar23;
      if (uVar14 < uVar16) {
        uVar14 = uVar16;
      }
      func_0x0c37ee90(0x200d6330,uVar14);
      uVar14 = uRam200d6334;
      if ((uRam200d6334 & uRam200d6334 - 1) == 0) {
        unaff_r11 = uVar5 & uRam200d6334 - 1;
      }
      else {
        unaff_r11 = uVar5;
        if (uRam200d6334 <= uVar5) {
          unaff_r11 = uVar5 - uRam200d6334 * (uVar5 / uRam200d6334);
        }
      }
    }
    iVar7 = iRam200d6330;
    puVar11 = *(uint **)(iRam200d6330 + unaff_r11 * 4);
    if (puVar11 == (uint *)0x0) {
      puVar11 = puVar18;
      *puVar18 = (uint)puRam200d6338;
      puRam200d6338 = puVar11;
      *(undefined4 *)(iVar7 + unaff_r11 * 4) = 0x200d6338;
      if (*puVar18 != 0) {
        uVar5 = *(uint *)(*puVar18 + 4);
        if ((uVar14 & uVar14 - 1) == 0) {
          uVar5 = uVar5 & uVar14 - 1;
        }
        else if (uVar14 <= uVar5) {
          uVar5 = uVar5 - uVar14 * (uVar5 / uVar14);
        }
        *(uint **)(iRam200d6330 + uVar5 * 4) = puVar18;
      }
    }
    else {
      *puVar18 = *puVar11;
      *puVar11 = (uint)puVar18;
    }
    iRam200d633c = iRam200d633c + 1;
    goto LAB_0c3ae084;
  }
  func_0x0c0781a8(unaff_r7 + 6,0x2c7464d3,5);
  func_0x0c07813e(unaff_r7 + 0xc,unaff_r7 + 6);
  unaff_r7[0xf] = (uint)&UNK_0c4284fd;
  *(undefined1 *)(unaff_r7 + 0x10) = 0;
  func_0x0c0781a8(unaff_r7 + 9,0x2c6398c3,4);
  func_0x0c07813e(unaff_r7 + 0x11,unaff_r7 + 9);
  *(undefined1 *)(unaff_r7 + 0x15) = 0;
  unaff_r7[0x14] = (uint)&UNK_0c428399;
  if (uRam200d6398 == 0) {
    puVar19 = unaff_r7 + 0xc;
  }
  else {
    puVar3 = (uint *)func_0x0c34d40c(0x200d6394);
    unaff_r7[4] = 3;
    puVar19 = unaff_r7 + 0xc;
    while (puVar3 != (uint *)0x0) {
      uVar14 = unaff_r7[4];
      unaff_r7[4] = uVar14 - 1;
      if (uVar14 - 1 == 0) {
        puVar19 = unaff_r7 + 0x16;
        break;
      }
      puVar18 = puVar3 + 2;
      func_0x0c477d7a(puVar18,puVar19);
      puVar3[5] = puVar19[3];
      *(byte *)(puVar3 + 6) = (byte)puVar19[4];
      unaff_r7[3] = *puVar3;
      uVar5 = func_0x0c434d3e(puVar18);
      puVar3[1] = uVar5;
      uVar14 = uRam200d6398;
      if (uRam200d6398 != 0) {
        uVar20 = uRam200d6398 - 1;
        uVar16 = uRam200d6398 & uVar20;
        unaff_r7[2] = uVar16;
        if (uVar16 == 0) {
          uVar5 = uVar5 & uVar20;
        }
        else if (uVar14 <= uVar5) {
          uVar5 = uVar5 - uVar14 * (uVar5 / uVar14);
        }
        piVar17 = *(int **)(iRam200d6394 + uVar5 * 4);
        if (piVar17 != (int *)0x0) {
          piVar17 = (int *)*piVar17;
          unaff_r7[1] = (int)puVar3 + 9;
          for (; piVar17 != (int *)0x0; piVar17 = (int *)*piVar17) {
            uVar16 = piVar17[1];
            if (unaff_r7[2] == 0) {
              uVar16 = uVar16 & uVar20;
            }
            else if (uVar14 <= uVar16) {
              uVar16 = uVar16 - uVar14 * (uVar16 / uVar14);
            }
            if (uVar5 != uVar16) break;
            bVar2 = *(byte *)(piVar17 + 2);
            if ((bVar2 & 1) == 0) {
              uVar16 = (uint)(bVar2 >> 1);
            }
            else {
              uVar16 = piVar17[3];
            }
            bVar1 = (byte)*puVar18;
            if ((bVar1 & 1) == 0) {
              uVar21 = (uint)(bVar1 >> 1);
            }
            else {
              uVar21 = puVar3[3];
            }
            if (uVar21 == uVar16) {
              if ((bVar2 & 1) == 0) {
                pcVar4 = (char *)((int)piVar17 + 9);
              }
              else {
                pcVar4 = (char *)piVar17[4];
              }
              if ((bVar1 & 1) == 0) {
                uVar21 = unaff_r7[1];
              }
              else {
                uVar21 = puVar3[4];
              }
              if ((bVar2 & 1) == 0) {
                pcVar8 = (char *)(uVar21 - 1);
                pcVar12 = pcVar4 + uVar16;
                while( true ) {
                  if (pcVar4 == pcVar12) goto LAB_0c3ae31e;
                  pcVar8 = pcVar8 + 1;
                  if (*pcVar4 != *pcVar8) break;
                  pcVar4 = pcVar4 + 1;
                }
              }
              else {
                *unaff_r7 = uVar20;
                iVar7 = func_0x0c06ee02();
                uVar20 = *unaff_r7;
                if (iVar7 == 0) goto LAB_0c3ae31e;
              }
            }
          }
        }
      }
      fVar23 = (float)(iRam200d63a0 + 1);
      fVar22 = (float)uVar14 * fRam200d63a4;
      if ((fVar23 != fVar22 && fVar23 < fVar22 == (NAN(fVar23) || NAN(fVar22))) || (uVar14 == 0)) {
        if (uVar14 < 3) {
          uVar5 = 0;
        }
        else if ((uVar14 - 1 & uVar14) == 0) {
          uVar5 = 1;
        }
        else {
          uVar5 = 0;
        }
        uVar5 = (uVar5 ^ 1) + uVar14 * 2;
        fVar23 = (float)func_0x0c488238(fVar23 / fRam200d63a4);
        uVar14 = (uint)(0.0 < fVar23) * (int)fVar23;
        if (uVar14 < uVar5) {
          uVar14 = uVar5;
        }
        func_0x0c34ff16(0x200d6394,uVar14);
      }
      uVar14 = uRam200d6398;
      uVar5 = puVar3[1];
      uVar20 = uRam200d6398 - 1;
      uVar16 = uRam200d6398 & uVar20;
      if (uVar16 == 0) {
        uVar5 = uVar5 & uVar20;
      }
      else if (uRam200d6398 <= uVar5) {
        uVar5 = uVar5 - uRam200d6398 * (uVar5 / uRam200d6398);
      }
      puVar18 = *(uint **)(iRam200d6394 + uVar5 * 4);
      if (puVar18 == (uint *)0x0) {
        *puVar3 = (uint)puRam200d639c;
        puRam200d639c = puVar3;
        *(undefined4 *)(iRam200d6394 + uVar5 * 4) = 0x200d639c;
        if (*puVar3 != 0) {
          uVar5 = *(uint *)(*puVar3 + 4);
          if (uVar16 == 0) {
            uVar5 = uVar5 & uVar20;
          }
          else if (uVar14 <= uVar5) {
            uVar5 = uVar5 - uVar14 * (uVar5 / uVar14);
          }
          *(uint **)(iRam200d6394 + uVar5 * 4) = puVar3;
        }
      }
      else {
        *puVar3 = *puVar18;
        *puVar18 = (uint)puVar3;
      }
      iRam200d63a0 = iRam200d63a0 + 1;
LAB_0c3ae31e:
      puVar19 = puVar19 + 5;
      puVar3 = (uint *)unaff_r7[3];
    }
    func_0x0c434d1e(puVar3);
  }
  do {
    if (puVar19 == unaff_r7 + 0x16) {
      func_0x0c0761d8(unaff_r7 + 0x11);
      func_0x0c0761d8(unaff_r7 + 0xc);
      func_0x0c0761d8(unaff_r7 + 9);
      func_0x0c0761d8(unaff_r7 + 6);
      func_0x0c07813e(unaff_r7 + 0xc,0x200d647c);
      func_0x0c380c06(unaff_r7 + 0xc,0x200d6160,0x200d5980);
      func_0x0c0761d8(unaff_r7 + 0xc);
      func_0x0c07813e(unaff_r7 + 0xc,0x200d647c);
      func_0x0c380c06(unaff_r7 + 0xc,0x200d6330,0x200d5980);
      func_0x0c0761d8(unaff_r7 + 0xc);
      func_0x0c07813e(unaff_r7 + 0xc,0x200d647c);
      func_0x0c380ec0(unaff_r7 + 0xc,0x200d6394,0x200d59a0);
      func_0x0c0761d8(unaff_r7 + 0xc);
      return;
    }
    uVar5 = func_0x0c434d3e(puVar19);
    uVar14 = uRam200d6398;
    if (uRam200d6398 != 0) {
      uVar20 = uRam200d6398 - 1;
      uVar16 = uRam200d6398 & uVar20;
      unaff_r7[4] = uVar16;
      if (uVar16 == 0) {
        uVar16 = uVar5 & uVar20;
LAB_0c3ae430:
        unaff_r7[5] = uVar16;
      }
      else {
        if (uVar14 <= uVar5) {
          uVar16 = uVar5 - uVar14 * (uVar5 / uVar14);
          goto LAB_0c3ae430;
        }
        unaff_r7[5] = uVar5;
      }
      piVar17 = *(int **)(iRam200d6394 + unaff_r7[5] * 4);
      if (piVar17 != (int *)0x0) {
        for (piVar17 = (int *)*piVar17; piVar17 != (int *)0x0; piVar17 = (int *)*piVar17) {
          uVar16 = piVar17[1];
          if (uVar5 != uVar16) {
            if (unaff_r7[4] == 0) {
              uVar16 = uVar16 & uVar20;
            }
            else if (uVar14 <= uVar16) {
              uVar16 = uVar16 - uVar14 * (uVar16 / uVar14);
            }
            if (unaff_r7[5] != uVar16) break;
          }
          bVar2 = *(byte *)(piVar17 + 2);
          if ((bVar2 & 1) == 0) {
            uVar16 = (uint)(bVar2 >> 1);
          }
          else {
            uVar16 = piVar17[3];
          }
          bVar1 = (byte)*puVar19;
          if ((bVar1 & 1) == 0) {
            uVar21 = (uint)(bVar1 >> 1);
          }
          else {
            uVar21 = puVar19[1];
          }
          if (uVar16 == uVar21) {
            if ((bVar2 & 1) == 0) {
              pbVar6 = (byte *)((int)piVar17 + 9);
            }
            else {
              pbVar6 = (byte *)piVar17[4];
            }
            pbVar9 = (byte *)((int)puVar19 + 1);
            if ((bVar1 & 1) != 0) {
              pbVar9 = (byte *)puVar19[2];
            }
            if ((bVar2 & 1) == 0) {
              pbVar9 = pbVar9 + -1;
              pbVar13 = pbVar6 + uVar16;
              while( true ) {
                if (pbVar6 == pbVar13) goto LAB_0c3ae4e6;
                pbVar9 = pbVar9 + 1;
                if (*pbVar6 != *pbVar9) break;
                pbVar6 = pbVar6 + 1;
              }
            }
            else {
              iVar7 = func_0x0c06ee02();
              if (iVar7 == 0) goto LAB_0c3ae4e6;
            }
          }
        }
      }
    }
    puVar3 = (uint *)func_0x0c4916d8(0x1c);
    if (puVar3 + 2 != (uint *)0x0) {
      func_0x0c47257c(puVar3 + 2,puVar19);
    }
    *puVar3 = 0;
    fVar23 = fRam200d63a4;
    fVar22 = (float)(iRam200d63a0 + 1);
    fVar24 = (float)uVar14 * fRam200d63a4;
    puVar3[1] = uVar5;
    if ((fVar22 != fVar24 && fVar22 < fVar24 == (NAN(fVar22) || NAN(fVar24))) || (uVar14 == 0)) {
      if (uVar14 < 3) {
        uVar16 = 0;
      }
      else if ((uVar14 - 1 & uVar14) == 0) {
        uVar16 = 1;
      }
      else {
        uVar16 = 0;
      }
      uVar16 = (uVar16 ^ 1) + uVar14 * 2;
      fVar23 = (float)func_0x0c488238(fVar22 / fVar23);
      uVar14 = (uint)(0.0 < fVar23) * (int)fVar23;
      if (uVar14 < uVar16) {
        uVar14 = uVar16;
      }
      func_0x0c34ff16(0x200d6394,uVar14);
      uVar14 = uRam200d6398;
      if ((uRam200d6398 & uRam200d6398 - 1) == 0) {
        uVar5 = uRam200d6398 - 1 & uVar5;
      }
      else {
        if (uVar5 < uRam200d6398) {
          unaff_r7[5] = uVar5;
          goto LAB_0c3ae60e;
        }
        uVar5 = uVar5 - uRam200d6398 * (uVar5 / uRam200d6398);
      }
      unaff_r7[5] = uVar5;
    }
LAB_0c3ae60e:
    iVar7 = iRam200d6394;
    puVar18 = *(uint **)(iRam200d6394 + unaff_r7[5] * 4);
    if (puVar18 == (uint *)0x0) {
      *puVar3 = (uint)puRam200d639c;
      puRam200d639c = puVar3;
      *(undefined4 *)(iVar7 + unaff_r7[5] * 4) = 0x200d639c;
      if (*puVar3 != 0) {
        uVar5 = *(uint *)(*puVar3 + 4);
        if ((uVar14 & uVar14 - 1) == 0) {
          uVar5 = uVar5 & uVar14 - 1;
        }
        else if (uVar14 <= uVar5) {
          uVar5 = uVar5 - uVar14 * (uVar5 / uVar14);
        }
        *(uint **)(iRam200d6394 + uVar5 * 4) = puVar3;
      }
    }
    else {
      *puVar3 = *puVar18;
      *puVar18 = (uint)puVar3;
    }
    iRam200d63a0 = iRam200d63a0 + 1;
LAB_0c3ae4e6:
    puVar19 = puVar19 + 5;
  } while( true );
LAB_0c3aded2:
  in_CY = unaff_r4 <= in_r3;
  goto code_r0x0c3aded4;
}



//  @ 0xc399ac0  (thumb)

void FUN_0c399ac0(void)

{
  byte bVar1;
  byte bVar2;
  uint *puVar3;
  char *pcVar4;
  byte *pbVar5;
  char *pcVar6;
  byte *pbVar7;
  int iVar8;
  uint *puVar9;
  char *pcVar10;
  byte *pbVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint *puVar18;
  int *unaff_r4;
  uint unaff_r5;
  uint *puVar19;
  uint unaff_r6;
  uint *unaff_r7;
  int *unaff_r8;
  uint *unaff_r9;
  uint uVar20;
  uint unaff_r11;
  uint uVar21;
  char in_CY;
  float fVar22;
  float fVar23;
  float fVar24;
  
  do {
    uVar16 = unaff_r6;
    if (in_CY != '\0') {
      uVar16 = unaff_r6 - unaff_r5 * (unaff_r6 / unaff_r5);
    }
LAB_0c399a84:
    do {
      iVar8 = *unaff_r4;
      piVar13 = *(int **)(iVar8 + uVar16 * 4);
      if (piVar13 == (int *)0x0) {
        iVar14 = unaff_r4[2];
        unaff_r4[2] = (int)unaff_r8;
        *unaff_r8 = iVar14;
        *(undefined4 *)(iVar8 + uVar16 * 4) = 0x200d5f48;
        if (*unaff_r8 != 0) {
          uVar15 = *(uint *)(*unaff_r8 + 4);
          if ((unaff_r5 & unaff_r5 - 1) == 0) {
            uVar15 = uVar15 & unaff_r5 - 1;
          }
          else if (unaff_r5 <= uVar15) {
            uVar15 = uVar15 - unaff_r5 * (uVar15 / unaff_r5);
          }
          *(int **)(*unaff_r4 + uVar15 * 4) = unaff_r8;
        }
      }
      else {
        *unaff_r8 = *piVar13;
        *piVar13 = (int)unaff_r8;
      }
      unaff_r4[3] = unaff_r4[3] + 1;
      while( true ) {
        puVar19 = unaff_r9;
        unaff_r9 = puVar19 + 4;
        if (unaff_r7 + 0x1e == puVar19) {
          unaff_r7[6] = 0x2760;
          unaff_r7[7] = (uint)&UNK_0c417319;
          unaff_r7[8] = (uint)&UNK_0c416d6b;
          unaff_r7[10] = 0x2715;
          *(undefined1 *)(unaff_r7 + 9) = 2;
          unaff_r7[0xb] = (uint)&UNK_0c416d19;
          *(undefined1 *)(unaff_r7 + 0xd) = 2;
          uVar16 = uRam200d600c;
          unaff_r7[0xc] = (uint)&UNK_0c41516d;
          if (uVar16 != 0) {
            puVar3 = (uint *)func_0x0c34d40c(0x200d6008);
            iVar8 = 3;
            puVar19 = unaff_r7 + 6;
            goto LAB_0c3997d8;
          }
          puVar19 = unaff_r7 + 6;
          goto LAB_0c399c82;
        }
        unaff_r5 = unaff_r4[1];
        unaff_r6 = *puVar19;
        if (unaff_r5 == 0) break;
        uVar15 = unaff_r5 - 1;
        if ((unaff_r5 & uVar15) == 0) {
          uVar16 = unaff_r6 & uVar15;
        }
        else {
          uVar16 = unaff_r6;
          if (unaff_r5 <= unaff_r6) {
            uVar16 = unaff_r6 - unaff_r5 * (unaff_r6 / unaff_r5);
          }
        }
        piVar13 = *(int **)(*unaff_r4 + uVar16 * 4);
        if (piVar13 == (int *)0x0) break;
        piVar13 = (int *)*piVar13;
        while( true ) {
          if (piVar13 == (int *)0x0) goto LAB_0c3999f8;
          uVar17 = piVar13[1];
          if (unaff_r6 != uVar17) {
            if ((unaff_r5 & uVar15) == 0) {
              uVar17 = uVar17 & uVar15;
            }
            else if (unaff_r5 <= uVar17) {
              uVar17 = uVar17 - unaff_r5 * (uVar17 / unaff_r5);
            }
            if (uVar16 != uVar17) goto LAB_0c3999f8;
          }
          if (unaff_r6 == piVar13[2]) break;
          piVar13 = (int *)*piVar13;
        }
      }
LAB_0c3999f8:
      unaff_r7[4] = (uint)puVar19;
      unaff_r8 = (int *)func_0x0c4916d8(0x18);
      if (unaff_r8 + 2 != (int *)0x0) {
        piVar13 = (int *)unaff_r7[4];
        iVar8 = piVar13[1];
        iVar14 = piVar13[2];
        iVar12 = piVar13[3];
        unaff_r8[2] = *piVar13;
        unaff_r8[3] = iVar8;
        unaff_r8[4] = iVar14;
        unaff_r8[5] = iVar12;
      }
      *unaff_r8 = 0;
      fVar22 = (float)unaff_r4[4];
      fVar23 = (float)(unaff_r4[3] + 1);
      fVar24 = (float)unaff_r5 * fVar22;
      unaff_r8[1] = unaff_r6;
    } while ((fVar23 == fVar24 || fVar23 < fVar24 != (NAN(fVar23) || NAN(fVar24))) &&
            (unaff_r5 != 0));
    if (unaff_r5 < 3) {
      uVar16 = 0;
    }
    else if ((unaff_r5 - 1 & unaff_r5) == 0) {
      uVar16 = 1;
    }
    else {
      uVar16 = 0;
    }
    uVar15 = (uVar16 ^ 1) + unaff_r5 * 2;
    fVar23 = (float)func_0x0c488238(fVar23 / fVar22);
    uVar16 = (uint)(0.0 < fVar23) * (int)fVar23;
    if (uVar16 < uVar15) {
      uVar16 = uVar15;
    }
    func_0x0c37ee90(0x200d5f40,uVar16);
    unaff_r5 = unaff_r4[1];
    if ((unaff_r5 & unaff_r5 - 1) == 0) {
      uVar16 = unaff_r6 & unaff_r5 - 1;
      goto LAB_0c399a84;
    }
    in_CY = unaff_r5 <= unaff_r6;
  } while( true );
LAB_0c3997d8:
  if (puVar3 == (uint *)0x0) goto LAB_0c3997e6;
  iVar8 = iVar8 + -1;
  if (iVar8 == 0) {
    puVar19 = unaff_r7 + 0xe;
    goto LAB_0c3997e6;
  }
  uVar15 = *puVar19;
  puVar3[2] = uVar15;
  uVar16 = puVar19[2];
  puVar3[3] = puVar19[1];
  puVar3[4] = uVar16;
  uVar16 = puVar19[3];
  puVar3[1] = uVar15;
  *(char *)(puVar3 + 5) = (char)uVar16;
  unaff_r7[4] = *puVar3;
  if (uRam200d600c != 0) {
    uVar16 = uRam200d600c - 1;
    if ((uRam200d600c & uVar16) == 0) {
      uVar15 = uVar15 & uVar16;
    }
    else if (uRam200d600c <= uVar15) {
      uVar15 = uVar15 - uRam200d600c * (uVar15 / uRam200d600c);
    }
    piVar13 = *(int **)(iRam200d6008 + uVar15 * 4);
    if (piVar13 != (int *)0x0) {
      for (piVar13 = (int *)*piVar13; piVar13 != (int *)0x0; piVar13 = (int *)*piVar13) {
        uVar17 = piVar13[1];
        if ((uRam200d600c & uVar16) == 0) {
          uVar17 = uVar17 & uVar16;
        }
        else if (uRam200d600c <= uVar17) {
          uVar17 = uVar17 - uRam200d600c * (uVar17 / uRam200d600c);
        }
        if (uVar15 != uVar17) break;
        if (piVar13[2] == puVar3[2]) goto LAB_0c399b4e;
      }
    }
  }
  fVar23 = (float)(iRam200d6014 + 1);
  fVar22 = (float)uRam200d600c * fRam200d6018;
  if ((fVar23 != fVar22 && fVar23 < fVar22 == (NAN(fVar23) || NAN(fVar22))) || (uRam200d600c == 0))
  {
    if (uRam200d600c < 3) {
      uVar16 = 0;
    }
    else if ((uRam200d600c - 1 & uRam200d600c) == 0) {
      uVar16 = 1;
    }
    else {
      uVar16 = 0;
    }
    uVar15 = (uVar16 ^ 1) + uRam200d600c * 2;
    fVar23 = (float)func_0x0c488238(fVar23 / fRam200d6018);
    uVar16 = (uint)(0.0 < fVar23) * (int)fVar23;
    if (uVar16 < uVar15) {
      uVar16 = uVar15;
    }
    func_0x0c37ee90(0x200d6008,uVar16);
  }
  uVar16 = uRam200d600c;
  uVar15 = puVar3[1];
  uVar20 = uRam200d600c - 1;
  uVar17 = uRam200d600c & uVar20;
  if (uVar17 == 0) {
    uVar15 = uVar15 & uVar20;
  }
  else if (uRam200d600c <= uVar15) {
    uVar15 = uVar15 - uRam200d600c * (uVar15 / uRam200d600c);
  }
  puVar18 = *(uint **)(iRam200d6008 + uVar15 * 4);
  if (puVar18 == (uint *)0x0) {
    *puVar3 = (uint)puRam200d6010;
    puRam200d6010 = puVar3;
    *(undefined4 *)(iRam200d6008 + uVar15 * 4) = 0x200d6010;
    if (*puVar3 != 0) {
      uVar15 = *(uint *)(*puVar3 + 4);
      if (uVar17 == 0) {
        uVar15 = uVar15 & uVar20;
      }
      else if (uVar16 <= uVar15) {
        uVar15 = uVar15 - uVar16 * (uVar15 / uVar16);
      }
      *(uint **)(iRam200d6008 + uVar15 * 4) = puVar3;
    }
  }
  else {
    *puVar3 = *puVar18;
    *puVar18 = (uint)puVar3;
  }
  iRam200d6014 = iRam200d6014 + 1;
LAB_0c399b4e:
  puVar3 = (uint *)unaff_r7[4];
  puVar19 = puVar19 + 4;
  goto LAB_0c3997d8;
LAB_0c3997e6:
  func_0x0c422c70(puVar3);
LAB_0c399c82:
  puVar3 = puVar19;
  uVar16 = uRam200d600c;
  if (unaff_r7 + 0xe != puVar3) {
    uVar15 = *puVar3;
    puVar19 = puVar3 + 4;
    if (uRam200d600c != 0) {
      uVar17 = uRam200d600c - 1;
      if ((uRam200d600c & uVar17) == 0) {
        unaff_r11 = uVar15 & uVar17;
      }
      else {
        unaff_r11 = uVar15;
        if (uRam200d600c <= uVar15) {
          unaff_r11 = uVar15 - uRam200d600c * (uVar15 / uRam200d600c);
        }
      }
      piVar13 = *(int **)(iRam200d6008 + unaff_r11 * 4);
      if (piVar13 != (int *)0x0) {
        for (piVar13 = (int *)*piVar13; piVar13 != (int *)0x0; piVar13 = (int *)*piVar13) {
          uVar20 = piVar13[1];
          if (uVar15 != uVar20) {
            if ((uRam200d600c & uVar17) == 0) {
              uVar20 = uVar20 & uVar17;
            }
            else if (uRam200d600c <= uVar20) {
              uVar20 = uVar20 - uRam200d600c * (uVar20 / uRam200d600c);
            }
            if (unaff_r11 != uVar20) break;
          }
          if (uVar15 == piVar13[2]) goto LAB_0c399c82;
        }
      }
    }
    unaff_r7[4] = (uint)puVar3;
    puVar18 = (uint *)func_0x0c4916d8(0x18);
    if (puVar18 + 2 != (uint *)0x0) {
      puVar9 = (uint *)unaff_r7[4];
      uVar17 = puVar9[1];
      uVar20 = puVar9[2];
      uVar21 = puVar9[3];
      puVar18[2] = *puVar9;
      puVar18[3] = uVar17;
      puVar18[4] = uVar20;
      puVar18[5] = uVar21;
    }
    *puVar18 = 0;
    fVar23 = fRam200d6018;
    fVar22 = (float)(iRam200d6014 + 1);
    fVar24 = (float)uVar16 * fRam200d6018;
    puVar18[1] = uVar15;
    if ((fVar22 != fVar24 && fVar22 < fVar24 == (NAN(fVar22) || NAN(fVar24))) || (uVar16 == 0)) {
      if (uVar16 < 3) {
        uVar17 = 0;
      }
      else if ((uVar16 - 1 & uVar16) == 0) {
        uVar17 = 1;
      }
      else {
        uVar17 = 0;
      }
      uVar17 = (uVar17 ^ 1) + uVar16 * 2;
      fVar23 = (float)func_0x0c488238(fVar22 / fVar23);
      uVar16 = (uint)(0.0 < fVar23) * (int)fVar23;
      if (uVar16 < uVar17) {
        uVar16 = uVar17;
      }
      func_0x0c37ee90(0x200d6008,uVar16);
      uVar16 = uRam200d600c;
      if ((uRam200d600c & uRam200d600c - 1) == 0) {
        unaff_r11 = uVar15 & uRam200d600c - 1;
      }
      else {
        unaff_r11 = uVar15;
        if (uRam200d600c <= uVar15) {
          unaff_r11 = uVar15 - uRam200d600c * (uVar15 / uRam200d600c);
        }
      }
    }
    iVar8 = iRam200d6008;
    puVar9 = *(uint **)(iRam200d6008 + unaff_r11 * 4);
    if (puVar9 == (uint *)0x0) {
      puVar9 = puVar18;
      *puVar18 = (uint)puRam200d6010;
      puRam200d6010 = puVar9;
      *(undefined4 *)(iVar8 + unaff_r11 * 4) = 0x200d6010;
      if (*puVar18 != 0) {
        uVar15 = *(uint *)(*puVar18 + 4);
        if ((uVar16 & uVar16 - 1) == 0) {
          uVar15 = uVar15 & uVar16 - 1;
        }
        else if (uVar16 <= uVar15) {
          uVar15 = uVar15 - uVar16 * (uVar15 / uVar16);
        }
        *(uint **)(iRam200d6008 + uVar15 * 4) = puVar18;
      }
    }
    else {
      *puVar18 = *puVar9;
      *puVar9 = (uint)puVar18;
    }
    iRam200d6014 = iRam200d6014 + 1;
    goto LAB_0c399c82;
  }
  func_0x0c0781a8(unaff_r7 + 6,0x2c743c4d,0xe);
  unaff_r7[9] = (uint)&UNK_0c41518d;
  *(undefined1 *)(unaff_r7 + 10) = 2;
  func_0x0c0781a8(unaff_r7 + 0xb,0x2c744c52,0xd);
  *(undefined1 *)(unaff_r7 + 0xf) = 2;
  unaff_r7[0xe] = (uint)&UNK_0c415193;
  if (uRam200d6084 == 0) {
    puVar19 = unaff_r7 + 6;
  }
  else {
    puVar3 = (uint *)func_0x0c34d40c(0x200d6080);
    unaff_r7[4] = 3;
    puVar19 = unaff_r7 + 6;
    while (puVar3 != (uint *)0x0) {
      uVar16 = unaff_r7[4];
      unaff_r7[4] = uVar16 - 1;
      if (uVar16 - 1 == 0) {
        puVar19 = unaff_r7 + 0x10;
        break;
      }
      puVar18 = puVar3 + 2;
      func_0x0c477d7a(puVar18,puVar19);
      puVar3[5] = puVar19[3];
      *(byte *)(puVar3 + 6) = (byte)puVar19[4];
      unaff_r7[3] = *puVar3;
      uVar15 = func_0x0c434d3e(puVar18);
      puVar3[1] = uVar15;
      uVar16 = uRam200d6084;
      if (uRam200d6084 != 0) {
        uVar20 = uRam200d6084 - 1;
        uVar17 = uRam200d6084 & uVar20;
        unaff_r7[2] = uVar17;
        if (uVar17 == 0) {
          uVar15 = uVar15 & uVar20;
        }
        else if (uVar16 <= uVar15) {
          uVar15 = uVar15 - uVar16 * (uVar15 / uVar16);
        }
        piVar13 = *(int **)(iRam200d6080 + uVar15 * 4);
        if (piVar13 != (int *)0x0) {
          piVar13 = (int *)*piVar13;
          unaff_r7[1] = (int)puVar3 + 9;
          for (; piVar13 != (int *)0x0; piVar13 = (int *)*piVar13) {
            uVar17 = piVar13[1];
            if (unaff_r7[2] == 0) {
              uVar17 = uVar17 & uVar20;
            }
            else if (uVar16 <= uVar17) {
              uVar17 = uVar17 - uVar16 * (uVar17 / uVar16);
            }
            if (uVar15 != uVar17) break;
            bVar2 = *(byte *)(piVar13 + 2);
            if ((bVar2 & 1) == 0) {
              uVar17 = (uint)(bVar2 >> 1);
            }
            else {
              uVar17 = piVar13[3];
            }
            bVar1 = (byte)*puVar18;
            if ((bVar1 & 1) == 0) {
              uVar21 = (uint)(bVar1 >> 1);
            }
            else {
              uVar21 = puVar3[3];
            }
            if (uVar21 == uVar17) {
              if ((bVar2 & 1) == 0) {
                pcVar4 = (char *)((int)piVar13 + 9);
              }
              else {
                pcVar4 = (char *)piVar13[4];
              }
              if ((bVar1 & 1) == 0) {
                uVar21 = unaff_r7[1];
              }
              else {
                uVar21 = puVar3[4];
              }
              if ((bVar2 & 1) == 0) {
                pcVar6 = (char *)(uVar21 - 1);
                pcVar10 = pcVar4 + uVar17;
                while( true ) {
                  if (pcVar4 == pcVar10) goto LAB_0c399f02;
                  pcVar6 = pcVar6 + 1;
                  if (*pcVar4 != *pcVar6) break;
                  pcVar4 = pcVar4 + 1;
                }
              }
              else {
                *unaff_r7 = uVar20;
                iVar8 = func_0x0c06ee02();
                uVar20 = *unaff_r7;
                if (iVar8 == 0) goto LAB_0c399f02;
              }
            }
          }
        }
      }
      fVar23 = (float)(iRam200d608c + 1);
      fVar22 = (float)uVar16 * fRam200d6090;
      if ((fVar23 != fVar22 && fVar23 < fVar22 == (NAN(fVar23) || NAN(fVar22))) || (uVar16 == 0)) {
        if (uVar16 < 3) {
          uVar15 = 0;
        }
        else if ((uVar16 - 1 & uVar16) == 0) {
          uVar15 = 1;
        }
        else {
          uVar15 = 0;
        }
        uVar15 = (uVar15 ^ 1) + uVar16 * 2;
        fVar23 = (float)func_0x0c488238(fVar23 / fRam200d6090);
        uVar16 = (uint)(0.0 < fVar23) * (int)fVar23;
        if (uVar16 < uVar15) {
          uVar16 = uVar15;
        }
        func_0x0c34ff16(0x200d6080,uVar16);
      }
      uVar16 = uRam200d6084;
      uVar15 = puVar3[1];
      uVar20 = uRam200d6084 - 1;
      uVar17 = uRam200d6084 & uVar20;
      if (uVar17 == 0) {
        uVar15 = uVar15 & uVar20;
      }
      else if (uRam200d6084 <= uVar15) {
        uVar15 = uVar15 - uRam200d6084 * (uVar15 / uRam200d6084);
      }
      puVar18 = *(uint **)(iRam200d6080 + uVar15 * 4);
      if (puVar18 == (uint *)0x0) {
        *puVar3 = (uint)puRam200d6088;
        puRam200d6088 = puVar3;
        *(undefined4 *)(iRam200d6080 + uVar15 * 4) = 0x200d6088;
        if (*puVar3 != 0) {
          uVar15 = *(uint *)(*puVar3 + 4);
          if (uVar17 == 0) {
            uVar15 = uVar15 & uVar20;
          }
          else if (uVar16 <= uVar15) {
            uVar15 = uVar15 - uVar16 * (uVar15 / uVar16);
          }
          *(uint **)(iRam200d6080 + uVar15 * 4) = puVar3;
        }
      }
      else {
        *puVar3 = *puVar18;
        *puVar18 = (uint)puVar3;
      }
      iRam200d608c = iRam200d608c + 1;
LAB_0c399f02:
      puVar19 = puVar19 + 5;
      puVar3 = (uint *)unaff_r7[3];
    }
    func_0x0c434d1e(puVar3);
  }
  do {
    if (puVar19 == unaff_r7 + 0x10) {
      func_0x0c0761d8(unaff_r7 + 0xb);
      func_0x0c0761d8(unaff_r7 + 6);
      func_0x0c07813e(unaff_r7 + 6,0x200d5ee0);
      func_0x0c380c06(unaff_r7 + 6,0x200d5f40,0x200d5980);
      func_0x0c0761d8(unaff_r7 + 6);
      func_0x0c07813e(unaff_r7 + 6,0x200d5ee0);
      func_0x0c380c06(unaff_r7 + 6,0x200d6008,0x200d5980);
      func_0x0c0761d8(unaff_r7 + 6);
      func_0x0c07813e(unaff_r7 + 6,0x200d5ee0);
      func_0x0c380ec0(unaff_r7 + 6,0x200d6080,0x200d59a0);
      func_0x0c0761d8(unaff_r7 + 6);
      return;
    }
    uVar15 = func_0x0c434d3e(puVar19);
    uVar16 = uRam200d6084;
    if (uRam200d6084 != 0) {
      uVar20 = uRam200d6084 - 1;
      uVar17 = uRam200d6084 & uVar20;
      unaff_r7[4] = uVar17;
      if (uVar17 == 0) {
        uVar17 = uVar15 & uVar20;
LAB_0c39a014:
        unaff_r7[5] = uVar17;
      }
      else {
        if (uVar16 <= uVar15) {
          uVar17 = uVar15 - uVar16 * (uVar15 / uVar16);
          goto LAB_0c39a014;
        }
        unaff_r7[5] = uVar15;
      }
      piVar13 = *(int **)(iRam200d6080 + unaff_r7[5] * 4);
      if (piVar13 != (int *)0x0) {
        for (piVar13 = (int *)*piVar13; piVar13 != (int *)0x0; piVar13 = (int *)*piVar13) {
          uVar17 = piVar13[1];
          if (uVar15 != uVar17) {
            if (unaff_r7[4] == 0) {
              uVar17 = uVar17 & uVar20;
            }
            else if (uVar16 <= uVar17) {
              uVar17 = uVar17 - uVar16 * (uVar17 / uVar16);
            }
            if (unaff_r7[5] != uVar17) break;
          }
          bVar2 = *(byte *)(piVar13 + 2);
          if ((bVar2 & 1) == 0) {
            uVar17 = (uint)(bVar2 >> 1);
          }
          else {
            uVar17 = piVar13[3];
          }
          bVar1 = (byte)*puVar19;
          if ((bVar1 & 1) == 0) {
            uVar21 = (uint)(bVar1 >> 1);
          }
          else {
            uVar21 = puVar19[1];
          }
          if (uVar17 == uVar21) {
            if ((bVar2 & 1) == 0) {
              pbVar5 = (byte *)((int)piVar13 + 9);
            }
            else {
              pbVar5 = (byte *)piVar13[4];
            }
            pbVar7 = (byte *)((int)puVar19 + 1);
            if ((bVar1 & 1) != 0) {
              pbVar7 = (byte *)puVar19[2];
            }
            if ((bVar2 & 1) == 0) {
              pbVar7 = pbVar7 + -1;
              pbVar11 = pbVar5 + uVar17;
              while( true ) {
                if (pbVar5 == pbVar11) goto LAB_0c39a0ca;
                pbVar7 = pbVar7 + 1;
                if (*pbVar5 != *pbVar7) break;
                pbVar5 = pbVar5 + 1;
              }
            }
            else {
              iVar8 = func_0x0c06ee02();
              if (iVar8 == 0) goto LAB_0c39a0ca;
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
    fVar23 = fRam200d6090;
    fVar22 = (float)(iRam200d608c + 1);
    fVar24 = (float)uVar16 * fRam200d6090;
    puVar3[1] = uVar15;
    if ((fVar22 != fVar24 && fVar22 < fVar24 == (NAN(fVar22) || NAN(fVar24))) || (uVar16 == 0)) {
      if (uVar16 < 3) {
        uVar17 = 0;
      }
      else if ((uVar16 - 1 & uVar16) == 0) {
        uVar17 = 1;
      }
      else {
        uVar17 = 0;
      }
      uVar17 = (uVar17 ^ 1) + uVar16 * 2;
      fVar23 = (float)func_0x0c488238(fVar22 / fVar23);
      uVar16 = (uint)(0.0 < fVar23) * (int)fVar23;
      if (uVar16 < uVar17) {
        uVar16 = uVar17;
      }
      func_0x0c34ff16(0x200d6080,uVar16);
      uVar16 = uRam200d6084;
      if ((uRam200d6084 & uRam200d6084 - 1) == 0) {
        uVar15 = uRam200d6084 - 1 & uVar15;
      }
      else {
        if (uVar15 < uRam200d6084) {
          unaff_r7[5] = uVar15;
          goto LAB_0c39a1e2;
        }
        uVar15 = uVar15 - uRam200d6084 * (uVar15 / uRam200d6084);
      }
      unaff_r7[5] = uVar15;
    }
LAB_0c39a1e2:
    iVar8 = iRam200d6080;
    puVar18 = *(uint **)(iRam200d6080 + unaff_r7[5] * 4);
    if (puVar18 == (uint *)0x0) {
      *puVar3 = (uint)puRam200d6088;
      puRam200d6088 = puVar3;
      *(undefined4 *)(iVar8 + unaff_r7[5] * 4) = 0x200d6088;
      if (*puVar3 != 0) {
        uVar15 = *(uint *)(*puVar3 + 4);
        if ((uVar16 & uVar16 - 1) == 0) {
          uVar15 = uVar15 & uVar16 - 1;
        }
        else if (uVar16 <= uVar15) {
          uVar15 = uVar15 - uVar16 * (uVar15 / uVar16);
        }
        *(uint **)(iRam200d6080 + uVar15 * 4) = puVar3;
      }
    }
    else {
      *puVar3 = *puVar18;
      *puVar18 = (uint)puVar3;
    }
    iRam200d608c = iRam200d608c + 1;
LAB_0c39a0ca:
    puVar19 = puVar19 + 5;
  } while( true );
}



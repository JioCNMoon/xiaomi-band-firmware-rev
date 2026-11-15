//  @ 0xc399a1c  (thumb)

void FUN_0c399a1c(void)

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
  uint uVar13;
  int *piVar14;
  int iVar15;
  uint uVar16;
  uint *puVar17;
  int *unaff_r4;
  uint unaff_r5;
  uint uVar18;
  uint *puVar19;
  uint unaff_r6;
  uint *unaff_r7;
  int *unaff_r8;
  uint *unaff_r9;
  uint unaff_r10;
  uint uVar20;
  uint unaff_r11;
  uint uVar21;
  float fVar22;
  float fVar23;
  uint in_s15;
  float fVar24;
  
  do {
    fVar23 = (float)unaff_r4[4];
    fVar22 = (float)(unaff_r4[3] + 1);
    fVar24 = (float)in_s15 * fVar23;
    unaff_r8[1] = unaff_r6;
    if ((fVar22 != fVar24 && fVar22 < fVar24 == (NAN(fVar22) || NAN(fVar24))) || (unaff_r5 == 0)) {
      if (unaff_r5 < 3) {
        uVar13 = 0;
      }
      else if ((unaff_r5 - 1 & unaff_r5) == 0) {
        uVar13 = 1;
      }
      else {
        uVar13 = 0;
      }
      uVar18 = (uVar13 ^ 1) + unaff_r5 * 2;
      fVar22 = (float)func_0x0c488238(fVar22 / fVar23);
      uVar13 = (uint)(0.0 < fVar22) * (int)fVar22;
      if (uVar13 < uVar18) {
        uVar13 = uVar18;
      }
      func_0x0c37ee90(0x200d5f40,uVar13);
      unaff_r5 = unaff_r4[1];
      if ((unaff_r5 & unaff_r5 - 1) == 0) {
        unaff_r10 = unaff_r6 & unaff_r5 - 1;
      }
      else {
        unaff_r10 = unaff_r6;
        if (unaff_r5 <= unaff_r6) {
          unaff_r10 = unaff_r6 - unaff_r5 * (unaff_r6 / unaff_r5);
        }
      }
    }
    iVar8 = *unaff_r4;
    piVar14 = *(int **)(iVar8 + unaff_r10 * 4);
    if (piVar14 == (int *)0x0) {
      iVar15 = unaff_r4[2];
      unaff_r4[2] = (int)unaff_r8;
      *unaff_r8 = iVar15;
      *(undefined4 *)(iVar8 + unaff_r10 * 4) = 0x200d5f48;
      if (*unaff_r8 != 0) {
        uVar13 = *(uint *)(*unaff_r8 + 4);
        if ((unaff_r5 & unaff_r5 - 1) == 0) {
          uVar13 = uVar13 & unaff_r5 - 1;
        }
        else if (unaff_r5 <= uVar13) {
          uVar13 = uVar13 - unaff_r5 * (uVar13 / unaff_r5);
        }
        *(int **)(*unaff_r4 + uVar13 * 4) = unaff_r8;
      }
    }
    else {
      *unaff_r8 = *piVar14;
      *piVar14 = (int)unaff_r8;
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
        uVar13 = uRam200d600c;
        unaff_r7[0xc] = (uint)&UNK_0c41516d;
        if (uVar13 != 0) {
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
      uVar13 = unaff_r5 - 1;
      if ((unaff_r5 & uVar13) == 0) {
        unaff_r10 = unaff_r6 & uVar13;
      }
      else {
        unaff_r10 = unaff_r6;
        if (unaff_r5 <= unaff_r6) {
          unaff_r10 = unaff_r6 - unaff_r5 * (unaff_r6 / unaff_r5);
        }
      }
      piVar14 = *(int **)(*unaff_r4 + unaff_r10 * 4);
      if (piVar14 == (int *)0x0) break;
      piVar14 = (int *)*piVar14;
      while( true ) {
        if (piVar14 == (int *)0x0) goto LAB_0c3999f8;
        uVar18 = piVar14[1];
        if (unaff_r6 != uVar18) {
          if ((unaff_r5 & uVar13) == 0) {
            uVar18 = uVar18 & uVar13;
          }
          else if (unaff_r5 <= uVar18) {
            uVar18 = uVar18 - unaff_r5 * (uVar18 / unaff_r5);
          }
          if (unaff_r10 != uVar18) goto LAB_0c3999f8;
        }
        if (unaff_r6 == piVar14[2]) break;
        piVar14 = (int *)*piVar14;
      }
    }
LAB_0c3999f8:
    unaff_r7[4] = (uint)puVar19;
    unaff_r8 = (int *)func_0x0c4916d8(0x18);
    if (unaff_r8 + 2 != (int *)0x0) {
      piVar14 = (int *)unaff_r7[4];
      iVar8 = piVar14[1];
      iVar15 = piVar14[2];
      iVar12 = piVar14[3];
      unaff_r8[2] = *piVar14;
      unaff_r8[3] = iVar8;
      unaff_r8[4] = iVar15;
      unaff_r8[5] = iVar12;
    }
    *unaff_r8 = 0;
    in_s15 = unaff_r5;
  } while( true );
LAB_0c3997d8:
  if (puVar3 == (uint *)0x0) goto LAB_0c3997e6;
  iVar8 = iVar8 + -1;
  if (iVar8 == 0) {
    puVar19 = unaff_r7 + 0xe;
    goto LAB_0c3997e6;
  }
  uVar18 = *puVar19;
  puVar3[2] = uVar18;
  uVar13 = puVar19[2];
  puVar3[3] = puVar19[1];
  puVar3[4] = uVar13;
  uVar13 = puVar19[3];
  puVar3[1] = uVar18;
  *(char *)(puVar3 + 5) = (char)uVar13;
  unaff_r7[4] = *puVar3;
  if (uRam200d600c != 0) {
    uVar13 = uRam200d600c - 1;
    if ((uRam200d600c & uVar13) == 0) {
      uVar18 = uVar18 & uVar13;
    }
    else if (uRam200d600c <= uVar18) {
      uVar18 = uVar18 - uRam200d600c * (uVar18 / uRam200d600c);
    }
    piVar14 = *(int **)(iRam200d6008 + uVar18 * 4);
    if (piVar14 != (int *)0x0) {
      for (piVar14 = (int *)*piVar14; piVar14 != (int *)0x0; piVar14 = (int *)*piVar14) {
        uVar16 = piVar14[1];
        if ((uRam200d600c & uVar13) == 0) {
          uVar16 = uVar16 & uVar13;
        }
        else if (uRam200d600c <= uVar16) {
          uVar16 = uVar16 - uRam200d600c * (uVar16 / uRam200d600c);
        }
        if (uVar18 != uVar16) break;
        if (piVar14[2] == puVar3[2]) goto LAB_0c399b4e;
      }
    }
  }
  fVar22 = (float)(iRam200d6014 + 1);
  fVar23 = (float)uRam200d600c * fRam200d6018;
  if ((fVar22 != fVar23 && fVar22 < fVar23 == (NAN(fVar22) || NAN(fVar23))) || (uRam200d600c == 0))
  {
    if (uRam200d600c < 3) {
      uVar13 = 0;
    }
    else if ((uRam200d600c - 1 & uRam200d600c) == 0) {
      uVar13 = 1;
    }
    else {
      uVar13 = 0;
    }
    uVar18 = (uVar13 ^ 1) + uRam200d600c * 2;
    fVar22 = (float)func_0x0c488238(fVar22 / fRam200d6018);
    uVar13 = (uint)(0.0 < fVar22) * (int)fVar22;
    if (uVar13 < uVar18) {
      uVar13 = uVar18;
    }
    func_0x0c37ee90(0x200d6008,uVar13);
  }
  uVar13 = uRam200d600c;
  uVar18 = puVar3[1];
  uVar20 = uRam200d600c - 1;
  uVar16 = uRam200d600c & uVar20;
  if (uVar16 == 0) {
    uVar18 = uVar18 & uVar20;
  }
  else if (uRam200d600c <= uVar18) {
    uVar18 = uVar18 - uRam200d600c * (uVar18 / uRam200d600c);
  }
  puVar17 = *(uint **)(iRam200d6008 + uVar18 * 4);
  if (puVar17 == (uint *)0x0) {
    *puVar3 = (uint)puRam200d6010;
    puRam200d6010 = puVar3;
    *(undefined4 *)(iRam200d6008 + uVar18 * 4) = 0x200d6010;
    if (*puVar3 != 0) {
      uVar18 = *(uint *)(*puVar3 + 4);
      if (uVar16 == 0) {
        uVar18 = uVar18 & uVar20;
      }
      else if (uVar13 <= uVar18) {
        uVar18 = uVar18 - uVar13 * (uVar18 / uVar13);
      }
      *(uint **)(iRam200d6008 + uVar18 * 4) = puVar3;
    }
  }
  else {
    *puVar3 = *puVar17;
    *puVar17 = (uint)puVar3;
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
  uVar13 = uRam200d600c;
  if (unaff_r7 + 0xe != puVar3) {
    uVar18 = *puVar3;
    puVar19 = puVar3 + 4;
    if (uRam200d600c != 0) {
      uVar16 = uRam200d600c - 1;
      if ((uRam200d600c & uVar16) == 0) {
        unaff_r11 = uVar18 & uVar16;
      }
      else {
        unaff_r11 = uVar18;
        if (uRam200d600c <= uVar18) {
          unaff_r11 = uVar18 - uRam200d600c * (uVar18 / uRam200d600c);
        }
      }
      piVar14 = *(int **)(iRam200d6008 + unaff_r11 * 4);
      if (piVar14 != (int *)0x0) {
        for (piVar14 = (int *)*piVar14; piVar14 != (int *)0x0; piVar14 = (int *)*piVar14) {
          uVar20 = piVar14[1];
          if (uVar18 != uVar20) {
            if ((uRam200d600c & uVar16) == 0) {
              uVar20 = uVar20 & uVar16;
            }
            else if (uRam200d600c <= uVar20) {
              uVar20 = uVar20 - uRam200d600c * (uVar20 / uRam200d600c);
            }
            if (unaff_r11 != uVar20) break;
          }
          if (uVar18 == piVar14[2]) goto LAB_0c399c82;
        }
      }
    }
    unaff_r7[4] = (uint)puVar3;
    puVar17 = (uint *)func_0x0c4916d8(0x18);
    if (puVar17 + 2 != (uint *)0x0) {
      puVar9 = (uint *)unaff_r7[4];
      uVar16 = puVar9[1];
      uVar20 = puVar9[2];
      uVar21 = puVar9[3];
      puVar17[2] = *puVar9;
      puVar17[3] = uVar16;
      puVar17[4] = uVar20;
      puVar17[5] = uVar21;
    }
    *puVar17 = 0;
    fVar22 = fRam200d6018;
    fVar23 = (float)(iRam200d6014 + 1);
    fVar24 = (float)uVar13 * fRam200d6018;
    puVar17[1] = uVar18;
    if ((fVar23 != fVar24 && fVar23 < fVar24 == (NAN(fVar23) || NAN(fVar24))) || (uVar13 == 0)) {
      if (uVar13 < 3) {
        uVar16 = 0;
      }
      else if ((uVar13 - 1 & uVar13) == 0) {
        uVar16 = 1;
      }
      else {
        uVar16 = 0;
      }
      uVar16 = (uVar16 ^ 1) + uVar13 * 2;
      fVar22 = (float)func_0x0c488238(fVar23 / fVar22);
      uVar13 = (uint)(0.0 < fVar22) * (int)fVar22;
      if (uVar13 < uVar16) {
        uVar13 = uVar16;
      }
      func_0x0c37ee90(0x200d6008,uVar13);
      uVar13 = uRam200d600c;
      if ((uRam200d600c & uRam200d600c - 1) == 0) {
        unaff_r11 = uVar18 & uRam200d600c - 1;
      }
      else {
        unaff_r11 = uVar18;
        if (uRam200d600c <= uVar18) {
          unaff_r11 = uVar18 - uRam200d600c * (uVar18 / uRam200d600c);
        }
      }
    }
    iVar8 = iRam200d6008;
    puVar9 = *(uint **)(iRam200d6008 + unaff_r11 * 4);
    if (puVar9 == (uint *)0x0) {
      puVar9 = puVar17;
      *puVar17 = (uint)puRam200d6010;
      puRam200d6010 = puVar9;
      *(undefined4 *)(iVar8 + unaff_r11 * 4) = 0x200d6010;
      if (*puVar17 != 0) {
        uVar18 = *(uint *)(*puVar17 + 4);
        if ((uVar13 & uVar13 - 1) == 0) {
          uVar18 = uVar18 & uVar13 - 1;
        }
        else if (uVar13 <= uVar18) {
          uVar18 = uVar18 - uVar13 * (uVar18 / uVar13);
        }
        *(uint **)(iRam200d6008 + uVar18 * 4) = puVar17;
      }
    }
    else {
      *puVar17 = *puVar9;
      *puVar9 = (uint)puVar17;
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
      uVar13 = unaff_r7[4];
      unaff_r7[4] = uVar13 - 1;
      if (uVar13 - 1 == 0) {
        puVar19 = unaff_r7 + 0x10;
        break;
      }
      puVar17 = puVar3 + 2;
      func_0x0c477d7a(puVar17,puVar19);
      puVar3[5] = puVar19[3];
      *(byte *)(puVar3 + 6) = (byte)puVar19[4];
      unaff_r7[3] = *puVar3;
      uVar18 = func_0x0c434d3e(puVar17);
      puVar3[1] = uVar18;
      uVar13 = uRam200d6084;
      if (uRam200d6084 != 0) {
        uVar20 = uRam200d6084 - 1;
        uVar16 = uRam200d6084 & uVar20;
        unaff_r7[2] = uVar16;
        if (uVar16 == 0) {
          uVar18 = uVar18 & uVar20;
        }
        else if (uVar13 <= uVar18) {
          uVar18 = uVar18 - uVar13 * (uVar18 / uVar13);
        }
        piVar14 = *(int **)(iRam200d6080 + uVar18 * 4);
        if (piVar14 != (int *)0x0) {
          piVar14 = (int *)*piVar14;
          unaff_r7[1] = (int)puVar3 + 9;
          for (; piVar14 != (int *)0x0; piVar14 = (int *)*piVar14) {
            uVar16 = piVar14[1];
            if (unaff_r7[2] == 0) {
              uVar16 = uVar16 & uVar20;
            }
            else if (uVar13 <= uVar16) {
              uVar16 = uVar16 - uVar13 * (uVar16 / uVar13);
            }
            if (uVar18 != uVar16) break;
            bVar2 = *(byte *)(piVar14 + 2);
            if ((bVar2 & 1) == 0) {
              uVar16 = (uint)(bVar2 >> 1);
            }
            else {
              uVar16 = piVar14[3];
            }
            bVar1 = (byte)*puVar17;
            if ((bVar1 & 1) == 0) {
              uVar21 = (uint)(bVar1 >> 1);
            }
            else {
              uVar21 = puVar3[3];
            }
            if (uVar21 == uVar16) {
              if ((bVar2 & 1) == 0) {
                pcVar4 = (char *)((int)piVar14 + 9);
              }
              else {
                pcVar4 = (char *)piVar14[4];
              }
              if ((bVar1 & 1) == 0) {
                uVar21 = unaff_r7[1];
              }
              else {
                uVar21 = puVar3[4];
              }
              if ((bVar2 & 1) == 0) {
                pcVar6 = (char *)(uVar21 - 1);
                pcVar10 = pcVar4 + uVar16;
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
      fVar22 = (float)(iRam200d608c + 1);
      fVar23 = (float)uVar13 * fRam200d6090;
      if ((fVar22 != fVar23 && fVar22 < fVar23 == (NAN(fVar22) || NAN(fVar23))) || (uVar13 == 0)) {
        if (uVar13 < 3) {
          uVar18 = 0;
        }
        else if ((uVar13 - 1 & uVar13) == 0) {
          uVar18 = 1;
        }
        else {
          uVar18 = 0;
        }
        uVar18 = (uVar18 ^ 1) + uVar13 * 2;
        fVar22 = (float)func_0x0c488238(fVar22 / fRam200d6090);
        uVar13 = (uint)(0.0 < fVar22) * (int)fVar22;
        if (uVar13 < uVar18) {
          uVar13 = uVar18;
        }
        func_0x0c34ff16(0x200d6080,uVar13);
      }
      uVar13 = uRam200d6084;
      uVar18 = puVar3[1];
      uVar20 = uRam200d6084 - 1;
      uVar16 = uRam200d6084 & uVar20;
      if (uVar16 == 0) {
        uVar18 = uVar18 & uVar20;
      }
      else if (uRam200d6084 <= uVar18) {
        uVar18 = uVar18 - uRam200d6084 * (uVar18 / uRam200d6084);
      }
      puVar17 = *(uint **)(iRam200d6080 + uVar18 * 4);
      if (puVar17 == (uint *)0x0) {
        *puVar3 = (uint)puRam200d6088;
        puRam200d6088 = puVar3;
        *(undefined4 *)(iRam200d6080 + uVar18 * 4) = 0x200d6088;
        if (*puVar3 != 0) {
          uVar18 = *(uint *)(*puVar3 + 4);
          if (uVar16 == 0) {
            uVar18 = uVar18 & uVar20;
          }
          else if (uVar13 <= uVar18) {
            uVar18 = uVar18 - uVar13 * (uVar18 / uVar13);
          }
          *(uint **)(iRam200d6080 + uVar18 * 4) = puVar3;
        }
      }
      else {
        *puVar3 = *puVar17;
        *puVar17 = (uint)puVar3;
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
    uVar18 = func_0x0c434d3e(puVar19);
    uVar13 = uRam200d6084;
    if (uRam200d6084 != 0) {
      uVar20 = uRam200d6084 - 1;
      uVar16 = uRam200d6084 & uVar20;
      unaff_r7[4] = uVar16;
      if (uVar16 == 0) {
        uVar16 = uVar18 & uVar20;
LAB_0c39a014:
        unaff_r7[5] = uVar16;
      }
      else {
        if (uVar13 <= uVar18) {
          uVar16 = uVar18 - uVar13 * (uVar18 / uVar13);
          goto LAB_0c39a014;
        }
        unaff_r7[5] = uVar18;
      }
      piVar14 = *(int **)(iRam200d6080 + unaff_r7[5] * 4);
      if (piVar14 != (int *)0x0) {
        for (piVar14 = (int *)*piVar14; piVar14 != (int *)0x0; piVar14 = (int *)*piVar14) {
          uVar16 = piVar14[1];
          if (uVar18 != uVar16) {
            if (unaff_r7[4] == 0) {
              uVar16 = uVar16 & uVar20;
            }
            else if (uVar13 <= uVar16) {
              uVar16 = uVar16 - uVar13 * (uVar16 / uVar13);
            }
            if (unaff_r7[5] != uVar16) break;
          }
          bVar2 = *(byte *)(piVar14 + 2);
          if ((bVar2 & 1) == 0) {
            uVar16 = (uint)(bVar2 >> 1);
          }
          else {
            uVar16 = piVar14[3];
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
              pbVar5 = (byte *)((int)piVar14 + 9);
            }
            else {
              pbVar5 = (byte *)piVar14[4];
            }
            pbVar7 = (byte *)((int)puVar19 + 1);
            if ((bVar1 & 1) != 0) {
              pbVar7 = (byte *)puVar19[2];
            }
            if ((bVar2 & 1) == 0) {
              pbVar7 = pbVar7 + -1;
              pbVar11 = pbVar5 + uVar16;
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
    fVar22 = fRam200d6090;
    fVar23 = (float)(iRam200d608c + 1);
    fVar24 = (float)uVar13 * fRam200d6090;
    puVar3[1] = uVar18;
    if ((fVar23 != fVar24 && fVar23 < fVar24 == (NAN(fVar23) || NAN(fVar24))) || (uVar13 == 0)) {
      if (uVar13 < 3) {
        uVar16 = 0;
      }
      else if ((uVar13 - 1 & uVar13) == 0) {
        uVar16 = 1;
      }
      else {
        uVar16 = 0;
      }
      uVar16 = (uVar16 ^ 1) + uVar13 * 2;
      fVar22 = (float)func_0x0c488238(fVar23 / fVar22);
      uVar13 = (uint)(0.0 < fVar22) * (int)fVar22;
      if (uVar13 < uVar16) {
        uVar13 = uVar16;
      }
      func_0x0c34ff16(0x200d6080,uVar13);
      uVar13 = uRam200d6084;
      if ((uRam200d6084 & uRam200d6084 - 1) == 0) {
        uVar18 = uRam200d6084 - 1 & uVar18;
      }
      else {
        if (uVar18 < uRam200d6084) {
          unaff_r7[5] = uVar18;
          goto LAB_0c39a1e2;
        }
        uVar18 = uVar18 - uRam200d6084 * (uVar18 / uRam200d6084);
      }
      unaff_r7[5] = uVar18;
    }
LAB_0c39a1e2:
    iVar8 = iRam200d6080;
    puVar17 = *(uint **)(iRam200d6080 + unaff_r7[5] * 4);
    if (puVar17 == (uint *)0x0) {
      *puVar3 = (uint)puRam200d6088;
      puRam200d6088 = puVar3;
      *(undefined4 *)(iVar8 + unaff_r7[5] * 4) = 0x200d6088;
      if (*puVar3 != 0) {
        uVar18 = *(uint *)(*puVar3 + 4);
        if ((uVar13 & uVar13 - 1) == 0) {
          uVar18 = uVar18 & uVar13 - 1;
        }
        else if (uVar13 <= uVar18) {
          uVar18 = uVar18 - uVar13 * (uVar18 / uVar13);
        }
        *(uint **)(iRam200d6080 + uVar18 * 4) = puVar3;
      }
    }
    else {
      *puVar3 = *puVar17;
      *puVar17 = (uint)puVar3;
    }
    iRam200d608c = iRam200d608c + 1;
LAB_0c39a0ca:
    puVar19 = puVar19 + 5;
  } while( true );
}



// render_image_bar_create @ 0xc399a04  (thumb)

void render_image_bar_create(int *param_1)

{
  byte bVar1;
  byte bVar2;
  uint *puVar3;
  char *pcVar4;
  byte *pbVar5;
  int iVar6;
  char *pcVar7;
  byte *pbVar8;
  int *piVar9;
  int iVar10;
  uint *puVar11;
  char *pcVar12;
  byte *pbVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint *puVar17;
  int *unaff_r4;
  uint unaff_r5;
  uint uVar18;
  uint *puVar19;
  uint unaff_r6;
  uint *unaff_r7;
  uint *unaff_r9;
  uint unaff_r10;
  uint uVar20;
  uint unaff_r11;
  int *in_r12;
  uint uVar21;
  char in_ZR;
  float fVar22;
  float fVar23;
  float fVar24;
  
  do {
    if (in_ZR == '\0') {
      piVar9 = (int *)unaff_r7[4];
      iVar6 = piVar9[1];
      iVar10 = piVar9[2];
      iVar14 = piVar9[3];
      *in_r12 = *piVar9;
      in_r12[1] = iVar6;
      in_r12[2] = iVar10;
      in_r12[3] = iVar14;
    }
    *param_1 = 0;
    fVar23 = (float)unaff_r4[4];
    fVar22 = (float)(unaff_r4[3] + 1);
    fVar24 = (float)unaff_r5 * fVar23;
    param_1[1] = unaff_r6;
    if ((fVar22 != fVar24 && fVar22 < fVar24 == (NAN(fVar22) || NAN(fVar24))) || (unaff_r5 == 0)) {
      if (unaff_r5 < 3) {
        uVar15 = 0;
      }
      else if ((unaff_r5 - 1 & unaff_r5) == 0) {
        uVar15 = 1;
      }
      else {
        uVar15 = 0;
      }
      uVar18 = (uVar15 ^ 1) + unaff_r5 * 2;
      fVar22 = (float)func_0x0c488238(fVar22 / fVar23);
      uVar15 = (uint)(0.0 < fVar22) * (int)fVar22;
      if (uVar15 < uVar18) {
        uVar15 = uVar18;
      }
      func_0x0c37ee90(0x200d5f40,uVar15);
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
    iVar6 = *unaff_r4;
    piVar9 = *(int **)(iVar6 + unaff_r10 * 4);
    if (piVar9 == (int *)0x0) {
      iVar10 = unaff_r4[2];
      unaff_r4[2] = (int)param_1;
      *param_1 = iVar10;
      *(undefined4 *)(iVar6 + unaff_r10 * 4) = 0x200d5f48;
      if (*param_1 != 0) {
        uVar15 = *(uint *)(*param_1 + 4);
        if ((unaff_r5 & unaff_r5 - 1) == 0) {
          uVar15 = uVar15 & unaff_r5 - 1;
        }
        else if (unaff_r5 <= uVar15) {
          uVar15 = uVar15 - unaff_r5 * (uVar15 / unaff_r5);
        }
        *(int **)(*unaff_r4 + uVar15 * 4) = param_1;
      }
    }
    else {
      *param_1 = *piVar9;
      *piVar9 = (int)param_1;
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
        uVar15 = uRam200d600c;
        unaff_r7[0xc] = (uint)&UNK_0c41516d;
        if (uVar15 != 0) {
          puVar3 = (uint *)func_0x0c34d40c(0x200d6008);
          iVar6 = 3;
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
        unaff_r10 = unaff_r6 & uVar15;
      }
      else {
        unaff_r10 = unaff_r6;
        if (unaff_r5 <= unaff_r6) {
          unaff_r10 = unaff_r6 - unaff_r5 * (unaff_r6 / unaff_r5);
        }
      }
      piVar9 = *(int **)(*unaff_r4 + unaff_r10 * 4);
      if (piVar9 == (int *)0x0) break;
      piVar9 = (int *)*piVar9;
      while( true ) {
        if (piVar9 == (int *)0x0) goto LAB_0c3999f8;
        uVar18 = piVar9[1];
        if (unaff_r6 != uVar18) {
          if ((unaff_r5 & uVar15) == 0) {
            uVar18 = uVar18 & uVar15;
          }
          else if (unaff_r5 <= uVar18) {
            uVar18 = uVar18 - unaff_r5 * (uVar18 / unaff_r5);
          }
          if (unaff_r10 != uVar18) goto LAB_0c3999f8;
        }
        if (unaff_r6 == piVar9[2]) break;
        piVar9 = (int *)*piVar9;
      }
    }
LAB_0c3999f8:
    unaff_r7[4] = (uint)puVar19;
    param_1 = (int *)func_0x0c4916d8(0x18);
    in_r12 = param_1 + 2;
    in_ZR = in_r12 == (int *)0x0;
  } while( true );
LAB_0c3997d8:
  if (puVar3 == (uint *)0x0) goto LAB_0c3997e6;
  iVar6 = iVar6 + -1;
  if (iVar6 == 0) {
    puVar19 = unaff_r7 + 0xe;
    goto LAB_0c3997e6;
  }
  uVar18 = *puVar19;
  puVar3[2] = uVar18;
  uVar15 = puVar19[2];
  puVar3[3] = puVar19[1];
  puVar3[4] = uVar15;
  uVar15 = puVar19[3];
  puVar3[1] = uVar18;
  *(char *)(puVar3 + 5) = (char)uVar15;
  unaff_r7[4] = *puVar3;
  if (uRam200d600c != 0) {
    uVar15 = uRam200d600c - 1;
    if ((uRam200d600c & uVar15) == 0) {
      uVar18 = uVar18 & uVar15;
    }
    else if (uRam200d600c <= uVar18) {
      uVar18 = uVar18 - uRam200d600c * (uVar18 / uRam200d600c);
    }
    piVar9 = *(int **)(iRam200d6008 + uVar18 * 4);
    if (piVar9 != (int *)0x0) {
      for (piVar9 = (int *)*piVar9; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
        uVar16 = piVar9[1];
        if ((uRam200d600c & uVar15) == 0) {
          uVar16 = uVar16 & uVar15;
        }
        else if (uRam200d600c <= uVar16) {
          uVar16 = uVar16 - uRam200d600c * (uVar16 / uRam200d600c);
        }
        if (uVar18 != uVar16) break;
        if (piVar9[2] == puVar3[2]) goto LAB_0c399b4e;
      }
    }
  }
  fVar22 = (float)(iRam200d6014 + 1);
  fVar23 = (float)uRam200d600c * fRam200d6018;
  if ((fVar22 != fVar23 && fVar22 < fVar23 == (NAN(fVar22) || NAN(fVar23))) || (uRam200d600c == 0))
  {
    if (uRam200d600c < 3) {
      uVar15 = 0;
    }
    else if ((uRam200d600c - 1 & uRam200d600c) == 0) {
      uVar15 = 1;
    }
    else {
      uVar15 = 0;
    }
    uVar18 = (uVar15 ^ 1) + uRam200d600c * 2;
    fVar22 = (float)func_0x0c488238(fVar22 / fRam200d6018);
    uVar15 = (uint)(0.0 < fVar22) * (int)fVar22;
    if (uVar15 < uVar18) {
      uVar15 = uVar18;
    }
    func_0x0c37ee90(0x200d6008,uVar15);
  }
  uVar15 = uRam200d600c;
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
      else if (uVar15 <= uVar18) {
        uVar18 = uVar18 - uVar15 * (uVar18 / uVar15);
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
  uVar15 = uRam200d600c;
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
      piVar9 = *(int **)(iRam200d6008 + unaff_r11 * 4);
      if (piVar9 != (int *)0x0) {
        for (piVar9 = (int *)*piVar9; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
          uVar20 = piVar9[1];
          if (uVar18 != uVar20) {
            if ((uRam200d600c & uVar16) == 0) {
              uVar20 = uVar20 & uVar16;
            }
            else if (uRam200d600c <= uVar20) {
              uVar20 = uVar20 - uRam200d600c * (uVar20 / uRam200d600c);
            }
            if (unaff_r11 != uVar20) break;
          }
          if (uVar18 == piVar9[2]) goto LAB_0c399c82;
        }
      }
    }
    unaff_r7[4] = (uint)puVar3;
    puVar17 = (uint *)func_0x0c4916d8(0x18);
    if (puVar17 + 2 != (uint *)0x0) {
      puVar11 = (uint *)unaff_r7[4];
      uVar16 = puVar11[1];
      uVar20 = puVar11[2];
      uVar21 = puVar11[3];
      puVar17[2] = *puVar11;
      puVar17[3] = uVar16;
      puVar17[4] = uVar20;
      puVar17[5] = uVar21;
    }
    *puVar17 = 0;
    fVar22 = fRam200d6018;
    fVar23 = (float)(iRam200d6014 + 1);
    fVar24 = (float)uVar15 * fRam200d6018;
    puVar17[1] = uVar18;
    if ((fVar23 != fVar24 && fVar23 < fVar24 == (NAN(fVar23) || NAN(fVar24))) || (uVar15 == 0)) {
      if (uVar15 < 3) {
        uVar16 = 0;
      }
      else if ((uVar15 - 1 & uVar15) == 0) {
        uVar16 = 1;
      }
      else {
        uVar16 = 0;
      }
      uVar16 = (uVar16 ^ 1) + uVar15 * 2;
      fVar22 = (float)func_0x0c488238(fVar23 / fVar22);
      uVar15 = (uint)(0.0 < fVar22) * (int)fVar22;
      if (uVar15 < uVar16) {
        uVar15 = uVar16;
      }
      func_0x0c37ee90(0x200d6008,uVar15);
      uVar15 = uRam200d600c;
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
    iVar6 = iRam200d6008;
    puVar11 = *(uint **)(iRam200d6008 + unaff_r11 * 4);
    if (puVar11 == (uint *)0x0) {
      puVar11 = puVar17;
      *puVar17 = (uint)puRam200d6010;
      puRam200d6010 = puVar11;
      *(undefined4 *)(iVar6 + unaff_r11 * 4) = 0x200d6010;
      if (*puVar17 != 0) {
        uVar18 = *(uint *)(*puVar17 + 4);
        if ((uVar15 & uVar15 - 1) == 0) {
          uVar18 = uVar18 & uVar15 - 1;
        }
        else if (uVar15 <= uVar18) {
          uVar18 = uVar18 - uVar15 * (uVar18 / uVar15);
        }
        *(uint **)(iRam200d6008 + uVar18 * 4) = puVar17;
      }
    }
    else {
      *puVar17 = *puVar11;
      *puVar11 = (uint)puVar17;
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
      uVar15 = unaff_r7[4];
      unaff_r7[4] = uVar15 - 1;
      if (uVar15 - 1 == 0) {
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
      uVar15 = uRam200d6084;
      if (uRam200d6084 != 0) {
        uVar20 = uRam200d6084 - 1;
        uVar16 = uRam200d6084 & uVar20;
        unaff_r7[2] = uVar16;
        if (uVar16 == 0) {
          uVar18 = uVar18 & uVar20;
        }
        else if (uVar15 <= uVar18) {
          uVar18 = uVar18 - uVar15 * (uVar18 / uVar15);
        }
        piVar9 = *(int **)(iRam200d6080 + uVar18 * 4);
        if (piVar9 != (int *)0x0) {
          piVar9 = (int *)*piVar9;
          unaff_r7[1] = (int)puVar3 + 9;
          for (; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
            uVar16 = piVar9[1];
            if (unaff_r7[2] == 0) {
              uVar16 = uVar16 & uVar20;
            }
            else if (uVar15 <= uVar16) {
              uVar16 = uVar16 - uVar15 * (uVar16 / uVar15);
            }
            if (uVar18 != uVar16) break;
            bVar2 = *(byte *)(piVar9 + 2);
            if ((bVar2 & 1) == 0) {
              uVar16 = (uint)(bVar2 >> 1);
            }
            else {
              uVar16 = piVar9[3];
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
                pcVar4 = (char *)((int)piVar9 + 9);
              }
              else {
                pcVar4 = (char *)piVar9[4];
              }
              if ((bVar1 & 1) == 0) {
                uVar21 = unaff_r7[1];
              }
              else {
                uVar21 = puVar3[4];
              }
              if ((bVar2 & 1) == 0) {
                pcVar7 = (char *)(uVar21 - 1);
                pcVar12 = pcVar4 + uVar16;
                while( true ) {
                  if (pcVar4 == pcVar12) goto LAB_0c399f02;
                  pcVar7 = pcVar7 + 1;
                  if (*pcVar4 != *pcVar7) break;
                  pcVar4 = pcVar4 + 1;
                }
              }
              else {
                *unaff_r7 = uVar20;
                iVar6 = func_0x0c06ee02();
                uVar20 = *unaff_r7;
                if (iVar6 == 0) goto LAB_0c399f02;
              }
            }
          }
        }
      }
      fVar22 = (float)(iRam200d608c + 1);
      fVar23 = (float)uVar15 * fRam200d6090;
      if ((fVar22 != fVar23 && fVar22 < fVar23 == (NAN(fVar22) || NAN(fVar23))) || (uVar15 == 0)) {
        if (uVar15 < 3) {
          uVar18 = 0;
        }
        else if ((uVar15 - 1 & uVar15) == 0) {
          uVar18 = 1;
        }
        else {
          uVar18 = 0;
        }
        uVar18 = (uVar18 ^ 1) + uVar15 * 2;
        fVar22 = (float)func_0x0c488238(fVar22 / fRam200d6090);
        uVar15 = (uint)(0.0 < fVar22) * (int)fVar22;
        if (uVar15 < uVar18) {
          uVar15 = uVar18;
        }
        func_0x0c34ff16(0x200d6080,uVar15);
      }
      uVar15 = uRam200d6084;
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
          else if (uVar15 <= uVar18) {
            uVar18 = uVar18 - uVar15 * (uVar18 / uVar15);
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
    uVar15 = uRam200d6084;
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
        if (uVar15 <= uVar18) {
          uVar16 = uVar18 - uVar15 * (uVar18 / uVar15);
          goto LAB_0c39a014;
        }
        unaff_r7[5] = uVar18;
      }
      piVar9 = *(int **)(iRam200d6080 + unaff_r7[5] * 4);
      if (piVar9 != (int *)0x0) {
        for (piVar9 = (int *)*piVar9; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
          uVar16 = piVar9[1];
          if (uVar18 != uVar16) {
            if (unaff_r7[4] == 0) {
              uVar16 = uVar16 & uVar20;
            }
            else if (uVar15 <= uVar16) {
              uVar16 = uVar16 - uVar15 * (uVar16 / uVar15);
            }
            if (unaff_r7[5] != uVar16) break;
          }
          bVar2 = *(byte *)(piVar9 + 2);
          if ((bVar2 & 1) == 0) {
            uVar16 = (uint)(bVar2 >> 1);
          }
          else {
            uVar16 = piVar9[3];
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
              pbVar5 = (byte *)((int)piVar9 + 9);
            }
            else {
              pbVar5 = (byte *)piVar9[4];
            }
            pbVar8 = (byte *)((int)puVar19 + 1);
            if ((bVar1 & 1) != 0) {
              pbVar8 = (byte *)puVar19[2];
            }
            if ((bVar2 & 1) == 0) {
              pbVar8 = pbVar8 + -1;
              pbVar13 = pbVar5 + uVar16;
              while( true ) {
                if (pbVar5 == pbVar13) goto LAB_0c39a0ca;
                pbVar8 = pbVar8 + 1;
                if (*pbVar5 != *pbVar8) break;
                pbVar5 = pbVar5 + 1;
              }
            }
            else {
              iVar6 = func_0x0c06ee02();
              if (iVar6 == 0) goto LAB_0c39a0ca;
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
    fVar24 = (float)uVar15 * fRam200d6090;
    puVar3[1] = uVar18;
    if ((fVar23 != fVar24 && fVar23 < fVar24 == (NAN(fVar23) || NAN(fVar24))) || (uVar15 == 0)) {
      if (uVar15 < 3) {
        uVar16 = 0;
      }
      else if ((uVar15 - 1 & uVar15) == 0) {
        uVar16 = 1;
      }
      else {
        uVar16 = 0;
      }
      uVar16 = (uVar16 ^ 1) + uVar15 * 2;
      fVar22 = (float)func_0x0c488238(fVar23 / fVar22);
      uVar15 = (uint)(0.0 < fVar22) * (int)fVar22;
      if (uVar15 < uVar16) {
        uVar15 = uVar16;
      }
      func_0x0c34ff16(0x200d6080,uVar15);
      uVar15 = uRam200d6084;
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
    iVar6 = iRam200d6080;
    puVar17 = *(uint **)(iRam200d6080 + unaff_r7[5] * 4);
    if (puVar17 == (uint *)0x0) {
      *puVar3 = (uint)puRam200d6088;
      puRam200d6088 = puVar3;
      *(undefined4 *)(iVar6 + unaff_r7[5] * 4) = 0x200d6088;
      if (*puVar3 != 0) {
        uVar18 = *(uint *)(*puVar3 + 4);
        if ((uVar15 & uVar15 - 1) == 0) {
          uVar18 = uVar18 & uVar15 - 1;
        }
        else if (uVar15 <= uVar18) {
          uVar18 = uVar18 - uVar15 * (uVar18 / uVar15);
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



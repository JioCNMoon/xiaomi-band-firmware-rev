//  @ 0xc399870  (thumb)

void FUN_0c399870(uint param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  uint *puVar3;
  char *pcVar4;
  uint uVar5;
  byte *pbVar6;
  char *pcVar7;
  byte *pbVar8;
  uint uVar9;
  uint *puVar10;
  int *piVar11;
  int iVar12;
  uint *puVar13;
  char *pcVar14;
  byte *pbVar15;
  int iVar16;
  uint uVar17;
  int *piVar18;
  uint *puVar19;
  int *unaff_r4;
  uint *unaff_r5;
  uint unaff_r6;
  uint *unaff_r7;
  int iVar20;
  int *unaff_r8;
  uint *unaff_r9;
  uint unaff_r10;
  uint uVar21;
  uint unaff_r11;
  uint *in_r12;
  uint in_lr;
  uint uVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  
LAB_0c399834:
  while( true ) {
    if (unaff_r8 == (int *)0x0) goto LAB_0c399880;
    uVar9 = unaff_r8[1];
    if (unaff_r6 == 0) {
      uVar9 = uVar9 & in_lr;
    }
    else if (param_4 <= uVar9) {
      uVar9 = uVar9 - param_4 * (uVar9 / param_4);
    }
    if (param_1 != uVar9) goto LAB_0c399880;
    puVar10 = unaff_r9;
    if (unaff_r8[2] == *in_r12) break;
    unaff_r8 = (int *)*unaff_r8;
  }
  do {
    unaff_r5 = (uint *)unaff_r7[3];
    unaff_r9 = puVar10 + 4;
    if (unaff_r5 == (uint *)0x0) {
LAB_0c399780:
      func_0x0c422c70(unaff_r5);
      break;
    }
    uVar9 = unaff_r7[4];
    unaff_r7[4] = uVar9 - 1;
    if (uVar9 - 1 == 0) {
      unaff_r9 = unaff_r7 + 0x1e;
      goto LAB_0c399780;
    }
    param_1 = *unaff_r9;
    in_r12 = unaff_r5 + 2;
    unaff_r5[2] = param_1;
    uVar9 = puVar10[6];
    unaff_r5[3] = puVar10[5];
    unaff_r5[4] = uVar9;
    uVar9 = puVar10[7];
    unaff_r5[1] = param_1;
    *(char *)(unaff_r5 + 5) = (char)uVar9;
    unaff_r7[3] = *unaff_r5;
    param_4 = unaff_r4[1];
    if (param_4 != 0) {
      in_lr = param_4 - 1;
      unaff_r6 = param_4 & in_lr;
      if (unaff_r6 == 0) {
        param_1 = param_1 & in_lr;
      }
      else if (param_4 <= param_1) {
        param_1 = param_1 - param_4 * (param_1 / param_4);
      }
      piVar18 = *(int **)(*unaff_r4 + param_1 * 4);
      if (piVar18 != (int *)0x0) goto code_r0x0c399830;
    }
LAB_0c399880:
    fVar24 = (float)(unaff_r4[3] + 1);
    fVar23 = (float)param_4 * (float)unaff_r4[4];
    if ((fVar24 != fVar23 && fVar24 < fVar23 == (NAN(fVar24) || NAN(fVar23))) || (param_4 == 0)) {
      func_0x0c488238(fVar24 / (float)unaff_r4[4]);
      func_0x0c37ee90();
    }
    uVar17 = unaff_r4[1];
    uVar5 = unaff_r5[1];
    uVar9 = uVar17 - 1;
    if ((uVar17 & uVar9) == 0) {
      uVar5 = uVar5 & uVar9;
    }
    else if (uVar17 <= uVar5) {
      uVar5 = uVar5 - uVar17 * (uVar5 / uVar17);
    }
    puVar10 = *(uint **)(*unaff_r4 + uVar5 * 4);
    if (puVar10 == (uint *)0x0) {
      *unaff_r5 = unaff_r4[2];
      unaff_r4[2] = (int)unaff_r5;
      *(undefined4 *)(*unaff_r4 + uVar5 * 4) = 0x200d5f48;
      if (*unaff_r5 != 0) {
        uVar5 = *(uint *)(*unaff_r5 + 4);
        if ((uVar17 & uVar9) == 0) {
          uVar5 = uVar5 & uVar9;
        }
        else if (uVar17 <= uVar5) {
          uVar5 = uVar5 - uVar17 * (uVar5 / uVar17);
        }
        *(uint **)(*unaff_r4 + uVar5 * 4) = unaff_r5;
      }
    }
    else {
      *unaff_r5 = *puVar10;
      *puVar10 = (uint)unaff_r5;
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    puVar10 = unaff_r9;
  } while( true );
LAB_0c399786:
  puVar10 = unaff_r9;
  if (unaff_r7 + 0x1e != puVar10) {
    uVar9 = unaff_r4[1];
    uVar5 = *puVar10;
    unaff_r9 = puVar10 + 4;
    if (uVar9 != 0) {
      uVar17 = uVar9 - 1;
      if ((uVar9 & uVar17) == 0) {
        unaff_r10 = uVar5 & uVar17;
      }
      else {
        unaff_r10 = uVar5;
        if (uVar9 <= uVar5) {
          unaff_r10 = uVar5 - uVar9 * (uVar5 / uVar9);
        }
      }
      piVar18 = *(int **)(*unaff_r4 + unaff_r10 * 4);
      if (piVar18 != (int *)0x0) {
        for (piVar18 = (int *)*piVar18; piVar18 != (int *)0x0; piVar18 = (int *)*piVar18) {
          uVar21 = piVar18[1];
          if (uVar5 != uVar21) {
            if ((uVar9 & uVar17) == 0) {
              uVar21 = uVar21 & uVar17;
            }
            else if (uVar9 <= uVar21) {
              uVar21 = uVar21 - uVar9 * (uVar21 / uVar9);
            }
            if (unaff_r10 != uVar21) break;
          }
          if (uVar5 == piVar18[2]) goto LAB_0c399786;
        }
      }
    }
    unaff_r7[4] = (uint)puVar10;
    piVar18 = (int *)func_0x0c4916d8(0x18);
    if (piVar18 + 2 != (int *)0x0) {
      piVar11 = (int *)unaff_r7[4];
      iVar20 = piVar11[1];
      iVar12 = piVar11[2];
      iVar16 = piVar11[3];
      piVar18[2] = *piVar11;
      piVar18[3] = iVar20;
      piVar18[4] = iVar12;
      piVar18[5] = iVar16;
    }
    *piVar18 = 0;
    fVar23 = (float)unaff_r4[4];
    fVar24 = (float)(unaff_r4[3] + 1);
    fVar25 = (float)uVar9 * fVar23;
    piVar18[1] = uVar5;
    if ((fVar24 != fVar25 && fVar24 < fVar25 == (NAN(fVar24) || NAN(fVar25))) || (uVar9 == 0)) {
      if (uVar9 < 3) {
        uVar17 = 0;
      }
      else if ((uVar9 - 1 & uVar9) == 0) {
        uVar17 = 1;
      }
      else {
        uVar17 = 0;
      }
      uVar17 = (uVar17 ^ 1) + uVar9 * 2;
      fVar24 = (float)func_0x0c488238(fVar24 / fVar23);
      uVar9 = (uint)(0.0 < fVar24) * (int)fVar24;
      if (uVar9 < uVar17) {
        uVar9 = uVar17;
      }
      func_0x0c37ee90(0x200d5f40,uVar9);
      uVar9 = unaff_r4[1];
      if ((uVar9 & uVar9 - 1) == 0) {
        unaff_r10 = uVar5 & uVar9 - 1;
      }
      else {
        unaff_r10 = uVar5;
        if (uVar9 <= uVar5) {
          unaff_r10 = uVar5 - uVar9 * (uVar5 / uVar9);
        }
      }
    }
    iVar20 = *unaff_r4;
    piVar11 = *(int **)(iVar20 + unaff_r10 * 4);
    if (piVar11 == (int *)0x0) {
      iVar12 = unaff_r4[2];
      unaff_r4[2] = (int)piVar18;
      *piVar18 = iVar12;
      *(undefined4 *)(iVar20 + unaff_r10 * 4) = 0x200d5f48;
      if (*piVar18 != 0) {
        uVar5 = *(uint *)(*piVar18 + 4);
        if ((uVar9 & uVar9 - 1) == 0) {
          uVar5 = uVar5 & uVar9 - 1;
        }
        else if (uVar9 <= uVar5) {
          uVar5 = uVar5 - uVar9 * (uVar5 / uVar9);
        }
        *(int **)(*unaff_r4 + uVar5 * 4) = piVar18;
      }
    }
    else {
      *piVar18 = *piVar11;
      *piVar11 = (int)piVar18;
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    goto LAB_0c399786;
  }
  unaff_r7[6] = 0x2760;
  unaff_r7[7] = (uint)&UNK_0c417319;
  unaff_r7[8] = (uint)&UNK_0c416d6b;
  unaff_r7[10] = 0x2715;
  *(undefined1 *)(unaff_r7 + 9) = 2;
  unaff_r7[0xb] = (uint)&UNK_0c416d19;
  *(undefined1 *)(unaff_r7 + 0xd) = 2;
  uVar9 = uRam200d600c;
  unaff_r7[0xc] = (uint)&UNK_0c41516d;
  if (uVar9 == 0) {
    puVar10 = unaff_r7 + 6;
  }
  else {
    puVar3 = (uint *)func_0x0c34d40c(0x200d6008);
    iVar20 = 3;
    puVar10 = unaff_r7 + 6;
    while (puVar3 != (uint *)0x0) {
      iVar20 = iVar20 + -1;
      if (iVar20 == 0) {
        puVar10 = unaff_r7 + 0xe;
        break;
      }
      uVar5 = *puVar10;
      puVar3[2] = uVar5;
      uVar9 = puVar10[2];
      puVar3[3] = puVar10[1];
      puVar3[4] = uVar9;
      uVar9 = puVar10[3];
      puVar3[1] = uVar5;
      *(char *)(puVar3 + 5) = (char)uVar9;
      unaff_r7[4] = *puVar3;
      if (uRam200d600c != 0) {
        uVar9 = uRam200d600c - 1;
        if ((uRam200d600c & uVar9) == 0) {
          uVar5 = uVar5 & uVar9;
        }
        else if (uRam200d600c <= uVar5) {
          uVar5 = uVar5 - uRam200d600c * (uVar5 / uRam200d600c);
        }
        piVar18 = *(int **)(iRam200d6008 + uVar5 * 4);
        if (piVar18 != (int *)0x0) {
          for (piVar18 = (int *)*piVar18; piVar18 != (int *)0x0; piVar18 = (int *)*piVar18) {
            uVar17 = piVar18[1];
            if ((uRam200d600c & uVar9) == 0) {
              uVar17 = uVar17 & uVar9;
            }
            else if (uRam200d600c <= uVar17) {
              uVar17 = uVar17 - uRam200d600c * (uVar17 / uRam200d600c);
            }
            if (uVar5 != uVar17) break;
            if (piVar18[2] == puVar3[2]) goto LAB_0c399b4e;
          }
        }
      }
      fVar24 = (float)(iRam200d6014 + 1);
      fVar23 = (float)uRam200d600c * fRam200d6018;
      if ((fVar24 != fVar23 && fVar24 < fVar23 == (NAN(fVar24) || NAN(fVar23))) ||
         (uRam200d600c == 0)) {
        if (uRam200d600c < 3) {
          uVar9 = 0;
        }
        else if ((uRam200d600c - 1 & uRam200d600c) == 0) {
          uVar9 = 1;
        }
        else {
          uVar9 = 0;
        }
        uVar5 = (uVar9 ^ 1) + uRam200d600c * 2;
        fVar24 = (float)func_0x0c488238(fVar24 / fRam200d6018);
        uVar9 = (uint)(0.0 < fVar24) * (int)fVar24;
        if (uVar9 < uVar5) {
          uVar9 = uVar5;
        }
        func_0x0c37ee90(0x200d6008,uVar9);
      }
      uVar9 = uRam200d600c;
      uVar5 = puVar3[1];
      uVar21 = uRam200d600c - 1;
      uVar17 = uRam200d600c & uVar21;
      if (uVar17 == 0) {
        uVar5 = uVar5 & uVar21;
      }
      else if (uRam200d600c <= uVar5) {
        uVar5 = uVar5 - uRam200d600c * (uVar5 / uRam200d600c);
      }
      puVar19 = *(uint **)(iRam200d6008 + uVar5 * 4);
      if (puVar19 == (uint *)0x0) {
        *puVar3 = (uint)puRam200d6010;
        puRam200d6010 = puVar3;
        *(undefined4 *)(iRam200d6008 + uVar5 * 4) = 0x200d6010;
        if (*puVar3 != 0) {
          uVar5 = *(uint *)(*puVar3 + 4);
          if (uVar17 == 0) {
            uVar5 = uVar5 & uVar21;
          }
          else if (uVar9 <= uVar5) {
            uVar5 = uVar5 - uVar9 * (uVar5 / uVar9);
          }
          *(uint **)(iRam200d6008 + uVar5 * 4) = puVar3;
        }
      }
      else {
        *puVar3 = *puVar19;
        *puVar19 = (uint)puVar3;
      }
      iRam200d6014 = iRam200d6014 + 1;
LAB_0c399b4e:
      puVar10 = puVar10 + 4;
      puVar3 = (uint *)unaff_r7[4];
    }
    func_0x0c422c70(puVar3);
  }
LAB_0c399c82:
  puVar3 = puVar10;
  uVar9 = uRam200d600c;
  if (unaff_r7 + 0xe != puVar3) {
    uVar5 = *puVar3;
    puVar10 = puVar3 + 4;
    if (uRam200d600c != 0) {
      uVar17 = uRam200d600c - 1;
      if ((uRam200d600c & uVar17) == 0) {
        unaff_r11 = uVar5 & uVar17;
      }
      else {
        unaff_r11 = uVar5;
        if (uRam200d600c <= uVar5) {
          unaff_r11 = uVar5 - uRam200d600c * (uVar5 / uRam200d600c);
        }
      }
      piVar18 = *(int **)(iRam200d6008 + unaff_r11 * 4);
      if (piVar18 != (int *)0x0) {
        for (piVar18 = (int *)*piVar18; piVar18 != (int *)0x0; piVar18 = (int *)*piVar18) {
          uVar21 = piVar18[1];
          if (uVar5 != uVar21) {
            if ((uRam200d600c & uVar17) == 0) {
              uVar21 = uVar21 & uVar17;
            }
            else if (uRam200d600c <= uVar21) {
              uVar21 = uVar21 - uRam200d600c * (uVar21 / uRam200d600c);
            }
            if (unaff_r11 != uVar21) break;
          }
          if (uVar5 == piVar18[2]) goto LAB_0c399c82;
        }
      }
    }
    unaff_r7[4] = (uint)puVar3;
    puVar19 = (uint *)func_0x0c4916d8(0x18);
    if (puVar19 + 2 != (uint *)0x0) {
      puVar13 = (uint *)unaff_r7[4];
      uVar17 = puVar13[1];
      uVar21 = puVar13[2];
      uVar22 = puVar13[3];
      puVar19[2] = *puVar13;
      puVar19[3] = uVar17;
      puVar19[4] = uVar21;
      puVar19[5] = uVar22;
    }
    *puVar19 = 0;
    fVar24 = fRam200d6018;
    fVar23 = (float)(iRam200d6014 + 1);
    fVar25 = (float)uVar9 * fRam200d6018;
    puVar19[1] = uVar5;
    if ((fVar23 != fVar25 && fVar23 < fVar25 == (NAN(fVar23) || NAN(fVar25))) || (uVar9 == 0)) {
      if (uVar9 < 3) {
        uVar17 = 0;
      }
      else if ((uVar9 - 1 & uVar9) == 0) {
        uVar17 = 1;
      }
      else {
        uVar17 = 0;
      }
      uVar17 = (uVar17 ^ 1) + uVar9 * 2;
      fVar24 = (float)func_0x0c488238(fVar23 / fVar24);
      uVar9 = (uint)(0.0 < fVar24) * (int)fVar24;
      if (uVar9 < uVar17) {
        uVar9 = uVar17;
      }
      func_0x0c37ee90(0x200d6008,uVar9);
      uVar9 = uRam200d600c;
      if ((uRam200d600c & uRam200d600c - 1) == 0) {
        unaff_r11 = uVar5 & uRam200d600c - 1;
      }
      else {
        unaff_r11 = uVar5;
        if (uRam200d600c <= uVar5) {
          unaff_r11 = uVar5 - uRam200d600c * (uVar5 / uRam200d600c);
        }
      }
    }
    iVar20 = iRam200d6008;
    puVar13 = *(uint **)(iRam200d6008 + unaff_r11 * 4);
    if (puVar13 == (uint *)0x0) {
      puVar13 = puVar19;
      *puVar19 = (uint)puRam200d6010;
      puRam200d6010 = puVar13;
      *(undefined4 *)(iVar20 + unaff_r11 * 4) = 0x200d6010;
      if (*puVar19 != 0) {
        uVar5 = *(uint *)(*puVar19 + 4);
        if ((uVar9 & uVar9 - 1) == 0) {
          uVar5 = uVar5 & uVar9 - 1;
        }
        else if (uVar9 <= uVar5) {
          uVar5 = uVar5 - uVar9 * (uVar5 / uVar9);
        }
        *(uint **)(iRam200d6008 + uVar5 * 4) = puVar19;
      }
    }
    else {
      *puVar19 = *puVar13;
      *puVar13 = (uint)puVar19;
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
    puVar10 = unaff_r7 + 6;
  }
  else {
    puVar3 = (uint *)func_0x0c34d40c(0x200d6080);
    unaff_r7[4] = 3;
    puVar10 = unaff_r7 + 6;
    while (puVar3 != (uint *)0x0) {
      uVar9 = unaff_r7[4];
      unaff_r7[4] = uVar9 - 1;
      if (uVar9 - 1 == 0) {
        puVar10 = unaff_r7 + 0x10;
        break;
      }
      puVar19 = puVar3 + 2;
      func_0x0c477d7a(puVar19,puVar10);
      puVar3[5] = puVar10[3];
      *(byte *)(puVar3 + 6) = (byte)puVar10[4];
      unaff_r7[3] = *puVar3;
      uVar5 = func_0x0c434d3e(puVar19);
      puVar3[1] = uVar5;
      uVar9 = uRam200d6084;
      if (uRam200d6084 != 0) {
        uVar21 = uRam200d6084 - 1;
        uVar17 = uRam200d6084 & uVar21;
        unaff_r7[2] = uVar17;
        if (uVar17 == 0) {
          uVar5 = uVar5 & uVar21;
        }
        else if (uVar9 <= uVar5) {
          uVar5 = uVar5 - uVar9 * (uVar5 / uVar9);
        }
        piVar18 = *(int **)(iRam200d6080 + uVar5 * 4);
        if (piVar18 != (int *)0x0) {
          piVar18 = (int *)*piVar18;
          unaff_r7[1] = (int)puVar3 + 9;
          for (; piVar18 != (int *)0x0; piVar18 = (int *)*piVar18) {
            uVar17 = piVar18[1];
            if (unaff_r7[2] == 0) {
              uVar17 = uVar17 & uVar21;
            }
            else if (uVar9 <= uVar17) {
              uVar17 = uVar17 - uVar9 * (uVar17 / uVar9);
            }
            if (uVar5 != uVar17) break;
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
              uVar22 = puVar3[3];
            }
            if (uVar22 == uVar17) {
              if ((bVar2 & 1) == 0) {
                pcVar4 = (char *)((int)piVar18 + 9);
              }
              else {
                pcVar4 = (char *)piVar18[4];
              }
              if ((bVar1 & 1) == 0) {
                uVar22 = unaff_r7[1];
              }
              else {
                uVar22 = puVar3[4];
              }
              if ((bVar2 & 1) == 0) {
                pcVar7 = (char *)(uVar22 - 1);
                pcVar14 = pcVar4 + uVar17;
                while( true ) {
                  if (pcVar4 == pcVar14) goto LAB_0c399f02;
                  pcVar7 = pcVar7 + 1;
                  if (*pcVar4 != *pcVar7) break;
                  pcVar4 = pcVar4 + 1;
                }
              }
              else {
                *unaff_r7 = uVar21;
                iVar20 = func_0x0c06ee02();
                uVar21 = *unaff_r7;
                if (iVar20 == 0) goto LAB_0c399f02;
              }
            }
          }
        }
      }
      fVar24 = (float)(iRam200d608c + 1);
      fVar23 = (float)uVar9 * fRam200d6090;
      if ((fVar24 != fVar23 && fVar24 < fVar23 == (NAN(fVar24) || NAN(fVar23))) || (uVar9 == 0)) {
        if (uVar9 < 3) {
          uVar5 = 0;
        }
        else if ((uVar9 - 1 & uVar9) == 0) {
          uVar5 = 1;
        }
        else {
          uVar5 = 0;
        }
        uVar5 = (uVar5 ^ 1) + uVar9 * 2;
        fVar24 = (float)func_0x0c488238(fVar24 / fRam200d6090);
        uVar9 = (uint)(0.0 < fVar24) * (int)fVar24;
        if (uVar9 < uVar5) {
          uVar9 = uVar5;
        }
        func_0x0c34ff16(0x200d6080,uVar9);
      }
      uVar9 = uRam200d6084;
      uVar5 = puVar3[1];
      uVar21 = uRam200d6084 - 1;
      uVar17 = uRam200d6084 & uVar21;
      if (uVar17 == 0) {
        uVar5 = uVar5 & uVar21;
      }
      else if (uRam200d6084 <= uVar5) {
        uVar5 = uVar5 - uRam200d6084 * (uVar5 / uRam200d6084);
      }
      puVar19 = *(uint **)(iRam200d6080 + uVar5 * 4);
      if (puVar19 == (uint *)0x0) {
        *puVar3 = (uint)puRam200d6088;
        puRam200d6088 = puVar3;
        *(undefined4 *)(iRam200d6080 + uVar5 * 4) = 0x200d6088;
        if (*puVar3 != 0) {
          uVar5 = *(uint *)(*puVar3 + 4);
          if (uVar17 == 0) {
            uVar5 = uVar5 & uVar21;
          }
          else if (uVar9 <= uVar5) {
            uVar5 = uVar5 - uVar9 * (uVar5 / uVar9);
          }
          *(uint **)(iRam200d6080 + uVar5 * 4) = puVar3;
        }
      }
      else {
        *puVar3 = *puVar19;
        *puVar19 = (uint)puVar3;
      }
      iRam200d608c = iRam200d608c + 1;
LAB_0c399f02:
      puVar10 = puVar10 + 5;
      puVar3 = (uint *)unaff_r7[3];
    }
    func_0x0c434d1e(puVar3);
  }
  do {
    if (puVar10 == unaff_r7 + 0x10) {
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
    uVar5 = func_0x0c434d3e(puVar10);
    uVar9 = uRam200d6084;
    if (uRam200d6084 != 0) {
      uVar21 = uRam200d6084 - 1;
      uVar17 = uRam200d6084 & uVar21;
      unaff_r7[4] = uVar17;
      if (uVar17 == 0) {
        uVar17 = uVar5 & uVar21;
LAB_0c39a014:
        unaff_r7[5] = uVar17;
      }
      else {
        if (uVar9 <= uVar5) {
          uVar17 = uVar5 - uVar9 * (uVar5 / uVar9);
          goto LAB_0c39a014;
        }
        unaff_r7[5] = uVar5;
      }
      piVar18 = *(int **)(iRam200d6080 + unaff_r7[5] * 4);
      if (piVar18 != (int *)0x0) {
        for (piVar18 = (int *)*piVar18; piVar18 != (int *)0x0; piVar18 = (int *)*piVar18) {
          uVar17 = piVar18[1];
          if (uVar5 != uVar17) {
            if (unaff_r7[4] == 0) {
              uVar17 = uVar17 & uVar21;
            }
            else if (uVar9 <= uVar17) {
              uVar17 = uVar17 - uVar9 * (uVar17 / uVar9);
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
          bVar1 = (byte)*puVar10;
          if ((bVar1 & 1) == 0) {
            uVar22 = (uint)(bVar1 >> 1);
          }
          else {
            uVar22 = puVar10[1];
          }
          if (uVar17 == uVar22) {
            if ((bVar2 & 1) == 0) {
              pbVar6 = (byte *)((int)piVar18 + 9);
            }
            else {
              pbVar6 = (byte *)piVar18[4];
            }
            pbVar8 = (byte *)((int)puVar10 + 1);
            if ((bVar1 & 1) != 0) {
              pbVar8 = (byte *)puVar10[2];
            }
            if ((bVar2 & 1) == 0) {
              pbVar8 = pbVar8 + -1;
              pbVar15 = pbVar6 + uVar17;
              while( true ) {
                if (pbVar6 == pbVar15) goto LAB_0c39a0ca;
                pbVar8 = pbVar8 + 1;
                if (*pbVar6 != *pbVar8) break;
                pbVar6 = pbVar6 + 1;
              }
            }
            else {
              iVar20 = func_0x0c06ee02();
              if (iVar20 == 0) goto LAB_0c39a0ca;
            }
          }
        }
      }
    }
    puVar3 = (uint *)func_0x0c4916d8(0x1c);
    if (puVar3 + 2 != (uint *)0x0) {
      func_0x0c47257c(puVar3 + 2,puVar10);
    }
    *puVar3 = 0;
    fVar24 = fRam200d6090;
    fVar23 = (float)(iRam200d608c + 1);
    fVar25 = (float)uVar9 * fRam200d6090;
    puVar3[1] = uVar5;
    if ((fVar23 != fVar25 && fVar23 < fVar25 == (NAN(fVar23) || NAN(fVar25))) || (uVar9 == 0)) {
      if (uVar9 < 3) {
        uVar17 = 0;
      }
      else if ((uVar9 - 1 & uVar9) == 0) {
        uVar17 = 1;
      }
      else {
        uVar17 = 0;
      }
      uVar17 = (uVar17 ^ 1) + uVar9 * 2;
      fVar24 = (float)func_0x0c488238(fVar23 / fVar24);
      uVar9 = (uint)(0.0 < fVar24) * (int)fVar24;
      if (uVar9 < uVar17) {
        uVar9 = uVar17;
      }
      func_0x0c34ff16(0x200d6080,uVar9);
      uVar9 = uRam200d6084;
      if ((uRam200d6084 & uRam200d6084 - 1) == 0) {
        uVar5 = uRam200d6084 - 1 & uVar5;
      }
      else {
        if (uVar5 < uRam200d6084) {
          unaff_r7[5] = uVar5;
          goto LAB_0c39a1e2;
        }
        uVar5 = uVar5 - uRam200d6084 * (uVar5 / uRam200d6084);
      }
      unaff_r7[5] = uVar5;
    }
LAB_0c39a1e2:
    iVar20 = iRam200d6080;
    puVar19 = *(uint **)(iRam200d6080 + unaff_r7[5] * 4);
    if (puVar19 == (uint *)0x0) {
      *puVar3 = (uint)puRam200d6088;
      puRam200d6088 = puVar3;
      *(undefined4 *)(iVar20 + unaff_r7[5] * 4) = 0x200d6088;
      if (*puVar3 != 0) {
        uVar5 = *(uint *)(*puVar3 + 4);
        if ((uVar9 & uVar9 - 1) == 0) {
          uVar5 = uVar5 & uVar9 - 1;
        }
        else if (uVar9 <= uVar5) {
          uVar5 = uVar5 - uVar9 * (uVar5 / uVar9);
        }
        *(uint **)(iRam200d6080 + uVar5 * 4) = puVar3;
      }
    }
    else {
      *puVar3 = *puVar19;
      *puVar19 = (uint)puVar3;
    }
    iRam200d608c = iRam200d608c + 1;
LAB_0c39a0ca:
    puVar10 = puVar10 + 5;
  } while( true );
code_r0x0c399830:
  unaff_r8 = (int *)*piVar18;
  goto LAB_0c399834;
}



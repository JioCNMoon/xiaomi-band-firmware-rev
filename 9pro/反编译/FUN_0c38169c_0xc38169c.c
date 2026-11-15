//  @ 0xc38169c  (thumb)

void FUN_0c38169c(void)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint *puVar4;
  char *pcVar5;
  byte *pbVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  byte *pbVar10;
  uint *puVar11;
  int *piVar12;
  int iVar13;
  char *pcVar14;
  byte *pbVar15;
  uint in_r3;
  int iVar16;
  uint uVar17;
  int *piVar18;
  uint *puVar19;
  int *unaff_r4;
  uint *unaff_r5;
  uint *unaff_r7;
  uint *unaff_r9;
  uint uVar20;
  uint unaff_r11;
  uint uVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  
code_r0x0c38169c:
  uVar8 = unaff_r5[1];
  uVar3 = in_r3 - 1;
  if ((in_r3 & uVar3) == 0) {
    uVar8 = uVar8 & uVar3;
  }
  else if (in_r3 <= uVar8) {
    uVar8 = uVar8 - in_r3 * (uVar8 / in_r3);
  }
  puVar11 = *(uint **)(*unaff_r4 + uVar8 * 4);
  if (puVar11 == (uint *)0x0) {
    *unaff_r5 = unaff_r4[2];
    unaff_r4[2] = (int)unaff_r5;
    *(undefined4 *)(*unaff_r4 + uVar8 * 4) = 0x200d5ba8;
    if (*unaff_r5 != 0) {
      uVar8 = *(uint *)(*unaff_r5 + 4);
      if ((in_r3 & uVar3) == 0) {
        uVar8 = uVar8 & uVar3;
      }
      else if (in_r3 <= uVar8) {
        uVar8 = uVar8 - in_r3 * (uVar8 / in_r3);
      }
      *(uint **)(*unaff_r4 + uVar8 * 4) = unaff_r5;
    }
  }
  else {
    *unaff_r5 = *puVar11;
    *puVar11 = (uint)unaff_r5;
  }
  unaff_r4[3] = unaff_r4[3] + 1;
  puVar11 = unaff_r9;
  do {
    unaff_r5 = (uint *)unaff_r7[3];
    unaff_r9 = puVar11 + 4;
    if (unaff_r5 == (uint *)0x0) {
LAB_0c381356:
      func_0x0c422c70(unaff_r5);
      break;
    }
    uVar3 = unaff_r7[4];
    unaff_r7[4] = uVar3 - 1;
    if (uVar3 - 1 == 0) {
      unaff_r9 = unaff_r7 + 0x2e;
      goto LAB_0c381356;
    }
    uVar8 = *unaff_r9;
    unaff_r5[2] = uVar8;
    uVar3 = puVar11[6];
    unaff_r5[3] = puVar11[5];
    unaff_r5[4] = uVar3;
    uVar3 = puVar11[7];
    unaff_r5[1] = uVar8;
    *(char *)(unaff_r5 + 5) = (char)uVar3;
    unaff_r7[3] = *unaff_r5;
    uVar3 = unaff_r4[1];
    if (uVar3 == 0) goto LAB_0c38163c;
    uVar17 = uVar3 - 1;
    if ((uVar3 & uVar17) == 0) {
      uVar8 = uVar8 & uVar17;
    }
    else if (uVar3 <= uVar8) {
      uVar8 = uVar8 - uVar3 * (uVar8 / uVar3);
    }
    piVar18 = *(int **)(*unaff_r4 + uVar8 * 4);
    if (piVar18 == (int *)0x0) goto LAB_0c38163c;
    piVar18 = (int *)*piVar18;
    while( true ) {
      if (piVar18 == (int *)0x0) goto LAB_0c38163c;
      uVar20 = piVar18[1];
      if ((uVar3 & uVar17) == 0) {
        uVar20 = uVar20 & uVar17;
      }
      else if (uVar3 <= uVar20) {
        uVar20 = uVar20 - uVar3 * (uVar20 / uVar3);
      }
      if (uVar8 != uVar20) goto LAB_0c38163c;
      puVar11 = unaff_r9;
      if (piVar18[2] == unaff_r5[2]) break;
      piVar18 = (int *)*piVar18;
    }
  } while( true );
LAB_0c38174a:
  puVar11 = unaff_r9;
  if (unaff_r7 + 0x2e != puVar11) {
    uVar3 = unaff_r4[1];
    uVar8 = *puVar11;
    unaff_r9 = puVar11 + 4;
    if (uVar3 != 0) {
      uVar17 = uVar3 - 1;
      if ((uVar3 & uVar17) == 0) {
        unaff_r11 = uVar8 & uVar17;
      }
      else {
        unaff_r11 = uVar8;
        if (uVar3 <= uVar8) {
          unaff_r11 = uVar8 - uVar3 * (uVar8 / uVar3);
        }
      }
      piVar18 = *(int **)(*unaff_r4 + unaff_r11 * 4);
      if (piVar18 != (int *)0x0) {
        for (piVar18 = (int *)*piVar18; piVar18 != (int *)0x0; piVar18 = (int *)*piVar18) {
          uVar20 = piVar18[1];
          if (uVar8 != uVar20) {
            if ((uVar3 & uVar17) == 0) {
              uVar20 = uVar20 & uVar17;
            }
            else if (uVar3 <= uVar20) {
              uVar20 = uVar20 - uVar3 * (uVar20 / uVar3);
            }
            if (unaff_r11 != uVar20) break;
          }
          if (uVar8 == piVar18[2]) goto LAB_0c38174a;
        }
      }
    }
    unaff_r7[4] = (uint)puVar11;
    piVar18 = (int *)func_0x0c4916d8(0x18);
    if (piVar18 + 2 != (int *)0x0) {
      piVar12 = (int *)unaff_r7[4];
      iVar7 = piVar12[1];
      iVar13 = piVar12[2];
      iVar16 = piVar12[3];
      piVar18[2] = *piVar12;
      piVar18[3] = iVar7;
      piVar18[4] = iVar13;
      piVar18[5] = iVar16;
    }
    *piVar18 = 0;
    fVar22 = (float)unaff_r4[4];
    fVar23 = (float)(unaff_r4[3] + 1);
    fVar24 = (float)uVar3 * fVar22;
    piVar18[1] = uVar8;
    if ((fVar23 != fVar24 && fVar23 < fVar24 == (NAN(fVar23) || NAN(fVar24))) || (uVar3 == 0)) {
      if (uVar3 < 3) {
        uVar17 = 0;
      }
      else if ((uVar3 - 1 & uVar3) == 0) {
        uVar17 = 1;
      }
      else {
        uVar17 = 0;
      }
      uVar17 = (uVar17 ^ 1) + uVar3 * 2;
      fVar23 = (float)func_0x0c488238(fVar23 / fVar22);
      uVar3 = (uint)(0.0 < fVar23) * (int)fVar23;
      if (uVar3 < uVar17) {
        uVar3 = uVar17;
      }
      FUN_0c37ee90(0x200d5ba0,uVar3);
      uVar3 = unaff_r4[1];
      if ((uVar3 & uVar3 - 1) == 0) {
        unaff_r11 = uVar8 & uVar3 - 1;
      }
      else {
        unaff_r11 = uVar8;
        if (uVar3 <= uVar8) {
          unaff_r11 = uVar8 - uVar3 * (uVar8 / uVar3);
        }
      }
    }
    iVar7 = *unaff_r4;
    piVar12 = *(int **)(iVar7 + unaff_r11 * 4);
    if (piVar12 == (int *)0x0) {
      iVar13 = unaff_r4[2];
      unaff_r4[2] = (int)piVar18;
      *piVar18 = iVar13;
      *(undefined4 *)(iVar7 + unaff_r11 * 4) = 0x200d5ba8;
      if (*piVar18 != 0) {
        uVar8 = *(uint *)(*piVar18 + 4);
        if ((uVar3 & uVar3 - 1) == 0) {
          uVar8 = uVar8 & uVar3 - 1;
        }
        else if (uVar3 <= uVar8) {
          uVar8 = uVar8 - uVar3 * (uVar8 / uVar3);
        }
        *(int **)(*unaff_r4 + uVar8 * 4) = piVar18;
      }
    }
    else {
      *piVar18 = *piVar12;
      *piVar12 = (int)piVar18;
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    goto LAB_0c38174a;
  }
  func_0x0c0781a8(unaff_r7 + 6,0x2c73eee0,0x14);
  unaff_r7[9] = (uint)&UNK_0c3fe0d9;
  *(undefined1 *)(unaff_r7 + 10) = 2;
  func_0x0c0781a8(unaff_r7 + 0xb,0x2c73eef5,0x13);
  unaff_r7[0xe] = (uint)&UNK_0c3fc125;
  *(undefined1 *)(unaff_r7 + 0xf) = 2;
  func_0x0c0781a8(unaff_r7 + 0x10,0x2c73ef09,0x12);
  unaff_r7[0x13] = (uint)&UNK_0c3fe129;
  *(undefined1 *)(unaff_r7 + 0x14) = 2;
  func_0x0c0781a8(unaff_r7 + 0x15,0x2c73ef1c,0x11);
  *(undefined1 *)(unaff_r7 + 0x19) = 2;
  unaff_r7[0x18] = (uint)&UNK_0c3fc141;
  if (uRam200d5be0 == 0) {
    puVar11 = unaff_r7 + 6;
  }
  else {
    puVar4 = (uint *)func_0x0c34d40c(0x200d5bdc);
    unaff_r7[4] = 5;
    puVar11 = unaff_r7 + 6;
    while (puVar4 != (uint *)0x0) {
      uVar3 = unaff_r7[4];
      unaff_r7[4] = uVar3 - 1;
      if (uVar3 - 1 == 0) {
        puVar11 = unaff_r7 + 0x1a;
        break;
      }
      puVar19 = puVar4 + 2;
      func_0x0c477d7a(puVar19,puVar11);
      puVar4[5] = puVar11[3];
      *(byte *)(puVar4 + 6) = (byte)puVar11[4];
      unaff_r7[3] = *puVar4;
      uVar8 = func_0x0c434d3e(puVar19);
      puVar4[1] = uVar8;
      uVar3 = uRam200d5be0;
      if (uRam200d5be0 != 0) {
        uVar20 = uRam200d5be0 - 1;
        uVar17 = uRam200d5be0 & uVar20;
        unaff_r7[2] = uVar17;
        if (uVar17 == 0) {
          uVar8 = uVar8 & uVar20;
        }
        else if (uVar3 <= uVar8) {
          uVar8 = uVar8 - uVar3 * (uVar8 / uVar3);
        }
        piVar18 = *(int **)(iRam200d5bdc + uVar8 * 4);
        if (piVar18 != (int *)0x0) {
          piVar18 = (int *)*piVar18;
          unaff_r7[1] = (int)puVar4 + 9;
          for (; piVar18 != (int *)0x0; piVar18 = (int *)*piVar18) {
            uVar17 = piVar18[1];
            if (unaff_r7[2] == 0) {
              uVar17 = uVar17 & uVar20;
            }
            else if (uVar3 <= uVar17) {
              uVar17 = uVar17 - uVar3 * (uVar17 / uVar3);
            }
            if (uVar8 != uVar17) break;
            bVar2 = *(byte *)(piVar18 + 2);
            if ((bVar2 & 1) == 0) {
              uVar17 = (uint)(bVar2 >> 1);
            }
            else {
              uVar17 = piVar18[3];
            }
            bVar1 = (byte)*puVar19;
            if ((bVar1 & 1) == 0) {
              uVar21 = (uint)(bVar1 >> 1);
            }
            else {
              uVar21 = puVar4[3];
            }
            if (uVar21 == uVar17) {
              if ((bVar2 & 1) == 0) {
                pcVar5 = (char *)((int)piVar18 + 9);
              }
              else {
                pcVar5 = (char *)piVar18[4];
              }
              if ((bVar1 & 1) == 0) {
                uVar21 = unaff_r7[1];
              }
              else {
                uVar21 = puVar4[4];
              }
              if ((bVar2 & 1) == 0) {
                pcVar9 = (char *)(uVar21 - 1);
                pcVar14 = pcVar5 + uVar17;
                while( true ) {
                  if (pcVar5 == pcVar14) goto LAB_0c381a04;
                  pcVar9 = pcVar9 + 1;
                  if (*pcVar5 != *pcVar9) break;
                  pcVar5 = pcVar5 + 1;
                }
              }
              else {
                *unaff_r7 = uVar20;
                iVar7 = func_0x0c06ee02();
                uVar20 = *unaff_r7;
                if (iVar7 == 0) goto LAB_0c381a04;
              }
            }
          }
        }
      }
      fVar23 = (float)(iRam200d5be8 + 1);
      fVar22 = (float)uVar3 * fRam200d5bec;
      if ((fVar23 != fVar22 && fVar23 < fVar22 == (NAN(fVar23) || NAN(fVar22))) || (uVar3 == 0)) {
        if (uVar3 < 3) {
          uVar8 = 0;
        }
        else if ((uVar3 - 1 & uVar3) == 0) {
          uVar8 = 1;
        }
        else {
          uVar8 = 0;
        }
        uVar8 = (uVar8 ^ 1) + uVar3 * 2;
        fVar23 = (float)func_0x0c488238(fVar23 / fRam200d5bec);
        uVar3 = (uint)(0.0 < fVar23) * (int)fVar23;
        if (uVar3 < uVar8) {
          uVar3 = uVar8;
        }
        func_0x0c34ff16(0x200d5bdc,uVar3);
      }
      uVar3 = uRam200d5be0;
      uVar8 = puVar4[1];
      uVar20 = uRam200d5be0 - 1;
      uVar17 = uRam200d5be0 & uVar20;
      if (uVar17 == 0) {
        uVar8 = uVar8 & uVar20;
      }
      else if (uRam200d5be0 <= uVar8) {
        uVar8 = uVar8 - uRam200d5be0 * (uVar8 / uRam200d5be0);
      }
      puVar19 = *(uint **)(iRam200d5bdc + uVar8 * 4);
      if (puVar19 == (uint *)0x0) {
        *puVar4 = (uint)puRam200d5be4;
        puRam200d5be4 = puVar4;
        *(undefined4 *)(iRam200d5bdc + uVar8 * 4) = 0x200d5be4;
        if (*puVar4 != 0) {
          uVar8 = *(uint *)(*puVar4 + 4);
          if (uVar17 == 0) {
            uVar8 = uVar8 & uVar20;
          }
          else if (uVar3 <= uVar8) {
            uVar8 = uVar8 - uVar3 * (uVar8 / uVar3);
          }
          *(uint **)(iRam200d5bdc + uVar8 * 4) = puVar4;
        }
      }
      else {
        *puVar4 = *puVar19;
        *puVar19 = (uint)puVar4;
      }
      iRam200d5be8 = iRam200d5be8 + 1;
LAB_0c381a04:
      puVar11 = puVar11 + 5;
      puVar4 = (uint *)unaff_r7[3];
    }
    func_0x0c434d1e(puVar4);
  }
  do {
    if (puVar11 == unaff_r7 + 0x1a) {
      do {
        puVar11 = puVar11 + -5;
        func_0x0c0761d8(puVar11);
      } while (puVar11 != unaff_r7 + 6);
      func_0x0c07813e(puVar11,0x200d5ad0);
      FUN_0c380c06(puVar11,0x200d5b18,0x200d5980);
      func_0x0c0761d8(puVar11);
      func_0x0c07813e(puVar11,0x200d5ad0);
      FUN_0c380c06(puVar11,0x200d5ba0,0x200d5980);
      func_0x0c0761d8(puVar11);
      func_0x0c07813e(puVar11,0x200d5ad0);
      FUN_0c380ec0(puVar11,0x200d5bdc,0x200d59a0);
      func_0x0c0761d8(puVar11);
      return;
    }
    uVar8 = func_0x0c434d3e(puVar11);
    uVar3 = uRam200d5be0;
    if (uRam200d5be0 != 0) {
      uVar20 = uRam200d5be0 - 1;
      uVar17 = uRam200d5be0 & uVar20;
      unaff_r7[4] = uVar17;
      if (uVar17 == 0) {
        uVar17 = uVar8 & uVar20;
LAB_0c381b16:
        unaff_r7[5] = uVar17;
      }
      else {
        if (uVar3 <= uVar8) {
          uVar17 = uVar8 - uVar3 * (uVar8 / uVar3);
          goto LAB_0c381b16;
        }
        unaff_r7[5] = uVar8;
      }
      piVar18 = *(int **)(iRam200d5bdc + unaff_r7[5] * 4);
      if (piVar18 != (int *)0x0) {
        for (piVar18 = (int *)*piVar18; piVar18 != (int *)0x0; piVar18 = (int *)*piVar18) {
          uVar17 = piVar18[1];
          if (uVar8 != uVar17) {
            if (unaff_r7[4] == 0) {
              uVar17 = uVar17 & uVar20;
            }
            else if (uVar3 <= uVar17) {
              uVar17 = uVar17 - uVar3 * (uVar17 / uVar3);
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
          bVar1 = (byte)*puVar11;
          if ((bVar1 & 1) == 0) {
            uVar21 = (uint)(bVar1 >> 1);
          }
          else {
            uVar21 = puVar11[1];
          }
          if (uVar17 == uVar21) {
            if ((bVar2 & 1) == 0) {
              pbVar6 = (byte *)((int)piVar18 + 9);
            }
            else {
              pbVar6 = (byte *)piVar18[4];
            }
            pbVar10 = (byte *)((int)puVar11 + 1);
            if ((bVar1 & 1) != 0) {
              pbVar10 = (byte *)puVar11[2];
            }
            if ((bVar2 & 1) == 0) {
              pbVar10 = pbVar10 + -1;
              pbVar15 = pbVar6 + uVar17;
              while( true ) {
                if (pbVar6 == pbVar15) goto LAB_0c381bc4;
                pbVar10 = pbVar10 + 1;
                if (*pbVar6 != *pbVar10) break;
                pbVar6 = pbVar6 + 1;
              }
            }
            else {
              iVar7 = func_0x0c06ee02();
              if (iVar7 == 0) goto LAB_0c381bc4;
            }
          }
        }
      }
    }
    puVar4 = (uint *)func_0x0c4916d8(0x1c);
    if (puVar4 + 2 != (uint *)0x0) {
      func_0x0c47257c(puVar4 + 2,puVar11);
    }
    *puVar4 = 0;
    fVar23 = fRam200d5bec;
    fVar22 = (float)(iRam200d5be8 + 1);
    fVar24 = (float)uVar3 * fRam200d5bec;
    puVar4[1] = uVar8;
    if ((fVar22 != fVar24 && fVar22 < fVar24 == (NAN(fVar22) || NAN(fVar24))) || (uVar3 == 0)) {
      if (uVar3 < 3) {
        uVar17 = 0;
      }
      else if ((uVar3 - 1 & uVar3) == 0) {
        uVar17 = 1;
      }
      else {
        uVar17 = 0;
      }
      uVar17 = (uVar17 ^ 1) + uVar3 * 2;
      fVar23 = (float)func_0x0c488238(fVar22 / fVar23);
      uVar3 = (uint)(0.0 < fVar23) * (int)fVar23;
      if (uVar3 < uVar17) {
        uVar3 = uVar17;
      }
      func_0x0c34ff16(0x200d5bdc,uVar3);
      uVar3 = uRam200d5be0;
      if ((uRam200d5be0 & uRam200d5be0 - 1) == 0) {
        uVar8 = uRam200d5be0 - 1 & uVar8;
      }
      else {
        if (uVar8 < uRam200d5be0) {
          unaff_r7[5] = uVar8;
          goto LAB_0c381cca;
        }
        uVar8 = uVar8 - uRam200d5be0 * (uVar8 / uRam200d5be0);
      }
      unaff_r7[5] = uVar8;
    }
LAB_0c381cca:
    iVar7 = iRam200d5bdc;
    puVar19 = *(uint **)(iRam200d5bdc + unaff_r7[5] * 4);
    if (puVar19 == (uint *)0x0) {
      *puVar4 = (uint)puRam200d5be4;
      puRam200d5be4 = puVar4;
      *(undefined4 *)(iVar7 + unaff_r7[5] * 4) = 0x200d5be4;
      if (*puVar4 != 0) {
        uVar8 = *(uint *)(*puVar4 + 4);
        if ((uVar3 & uVar3 - 1) == 0) {
          uVar8 = uVar8 & uVar3 - 1;
        }
        else if (uVar3 <= uVar8) {
          uVar8 = uVar8 - uVar3 * (uVar8 / uVar3);
        }
        *(uint **)(iRam200d5bdc + uVar8 * 4) = puVar4;
      }
    }
    else {
      *puVar4 = *puVar19;
      *puVar19 = (uint)puVar4;
    }
    iRam200d5be8 = iRam200d5be8 + 1;
LAB_0c381bc4:
    puVar11 = puVar11 + 5;
  } while( true );
LAB_0c38163c:
  fVar23 = (float)(unaff_r4[3] + 1);
  fVar22 = (float)uVar3 * (float)unaff_r4[4];
  if ((fVar23 != fVar22 && fVar23 < fVar22 == (NAN(fVar23) || NAN(fVar22))) || (uVar3 == 0)) {
    func_0x0c488238(fVar23 / (float)unaff_r4[4]);
    FUN_0c37ee90();
  }
  in_r3 = unaff_r4[1];
  goto code_r0x0c38169c;
}



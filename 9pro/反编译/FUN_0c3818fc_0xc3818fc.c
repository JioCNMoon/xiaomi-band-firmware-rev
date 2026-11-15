//  @ 0xc3818fc  (thumb)

void FUN_0c3818fc(void)

{
  byte bVar1;
  byte bVar2;
  uint *puVar3;
  char *pcVar4;
  byte *pbVar5;
  char *pcVar6;
  byte *pbVar7;
  int iVar8;
  char *pcVar9;
  byte *pbVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint *puVar17;
  uint *puVar18;
  int *unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  uint *unaff_r7;
  int *unaff_r8;
  uint *unaff_r9;
  uint uVar19;
  uint uVar20;
  char in_CY;
  float fVar21;
  float fVar22;
  float fVar23;
  
  do {
    uVar11 = unaff_r6;
    if (in_CY != '\0') {
      uVar11 = unaff_r6 - unaff_r5 * (unaff_r6 / unaff_r5);
    }
LAB_0c3818be:
    do {
      iVar8 = *unaff_r4;
      piVar13 = *(int **)(iVar8 + uVar11 * 4);
      if (piVar13 == (int *)0x0) {
        iVar14 = unaff_r4[2];
        unaff_r4[2] = (int)unaff_r8;
        *unaff_r8 = iVar14;
        *(undefined4 *)(iVar8 + uVar11 * 4) = 0x200d5ba8;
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
        puVar18 = unaff_r9;
        unaff_r9 = puVar18 + 4;
        if (unaff_r7 + 0x2e == puVar18) {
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
          if (uRam200d5be0 != 0) {
            puVar3 = (uint *)func_0x0c34d40c(0x200d5bdc);
            unaff_r7[4] = 5;
            puVar18 = unaff_r7 + 6;
            goto LAB_0c3817c2;
          }
          puVar18 = unaff_r7 + 6;
          goto LAB_0c381bc6;
        }
        unaff_r5 = unaff_r4[1];
        unaff_r6 = *puVar18;
        if (unaff_r5 == 0) break;
        uVar15 = unaff_r5 - 1;
        if ((unaff_r5 & uVar15) == 0) {
          uVar11 = unaff_r6 & uVar15;
        }
        else {
          uVar11 = unaff_r6;
          if (unaff_r5 <= unaff_r6) {
            uVar11 = unaff_r6 - unaff_r5 * (unaff_r6 / unaff_r5);
          }
        }
        piVar13 = *(int **)(*unaff_r4 + uVar11 * 4);
        if (piVar13 == (int *)0x0) break;
        piVar13 = (int *)*piVar13;
        while( true ) {
          if (piVar13 == (int *)0x0) goto LAB_0c381832;
          uVar16 = piVar13[1];
          if (unaff_r6 != uVar16) {
            if ((unaff_r5 & uVar15) == 0) {
              uVar16 = uVar16 & uVar15;
            }
            else if (unaff_r5 <= uVar16) {
              uVar16 = uVar16 - unaff_r5 * (uVar16 / unaff_r5);
            }
            if (uVar11 != uVar16) goto LAB_0c381832;
          }
          if (unaff_r6 == piVar13[2]) break;
          piVar13 = (int *)*piVar13;
        }
      }
LAB_0c381832:
      unaff_r7[4] = (uint)puVar18;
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
      fVar21 = (float)unaff_r4[4];
      fVar22 = (float)(unaff_r4[3] + 1);
      fVar23 = (float)unaff_r5 * fVar21;
      unaff_r8[1] = unaff_r6;
    } while ((fVar22 == fVar23 || fVar22 < fVar23 != (NAN(fVar22) || NAN(fVar23))) &&
            (unaff_r5 != 0));
    func_0x0c488238(fVar22 / fVar21);
    FUN_0c37ee90();
    unaff_r5 = unaff_r4[1];
    if ((unaff_r5 & unaff_r5 - 1) == 0) {
      uVar11 = unaff_r6 & unaff_r5 - 1;
      goto LAB_0c3818be;
    }
    in_CY = unaff_r5 <= unaff_r6;
  } while( true );
LAB_0c3817c2:
  if (puVar3 == (uint *)0x0) goto LAB_0c3817d2;
  uVar11 = unaff_r7[4];
  unaff_r7[4] = uVar11 - 1;
  if (uVar11 - 1 == 0) {
    puVar18 = unaff_r7 + 0x1a;
    goto LAB_0c3817d2;
  }
  puVar17 = puVar3 + 2;
  func_0x0c477d7a(puVar17,puVar18);
  puVar3[5] = puVar18[3];
  *(byte *)(puVar3 + 6) = (byte)puVar18[4];
  unaff_r7[3] = *puVar3;
  uVar15 = func_0x0c434d3e(puVar17);
  puVar3[1] = uVar15;
  uVar11 = uRam200d5be0;
  if (uRam200d5be0 != 0) {
    uVar19 = uRam200d5be0 - 1;
    uVar16 = uRam200d5be0 & uVar19;
    unaff_r7[2] = uVar16;
    if (uVar16 == 0) {
      uVar15 = uVar15 & uVar19;
    }
    else if (uVar11 <= uVar15) {
      uVar15 = uVar15 - uVar11 * (uVar15 / uVar11);
    }
    piVar13 = *(int **)(iRam200d5bdc + uVar15 * 4);
    if (piVar13 != (int *)0x0) {
      piVar13 = (int *)*piVar13;
      unaff_r7[1] = (int)puVar3 + 9;
      for (; piVar13 != (int *)0x0; piVar13 = (int *)*piVar13) {
        uVar16 = piVar13[1];
        if (unaff_r7[2] == 0) {
          uVar16 = uVar16 & uVar19;
        }
        else if (uVar11 <= uVar16) {
          uVar16 = uVar16 - uVar11 * (uVar16 / uVar11);
        }
        if (uVar15 != uVar16) break;
        bVar2 = *(byte *)(piVar13 + 2);
        if ((bVar2 & 1) == 0) {
          uVar16 = (uint)(bVar2 >> 1);
        }
        else {
          uVar16 = piVar13[3];
        }
        bVar1 = (byte)*puVar17;
        if ((bVar1 & 1) == 0) {
          uVar20 = (uint)(bVar1 >> 1);
        }
        else {
          uVar20 = puVar3[3];
        }
        if (uVar20 == uVar16) {
          if ((bVar2 & 1) == 0) {
            pcVar4 = (char *)((int)piVar13 + 9);
          }
          else {
            pcVar4 = (char *)piVar13[4];
          }
          if ((bVar1 & 1) == 0) {
            uVar20 = unaff_r7[1];
          }
          else {
            uVar20 = puVar3[4];
          }
          if ((bVar2 & 1) == 0) {
            pcVar6 = (char *)(uVar20 - 1);
            pcVar9 = pcVar4 + uVar16;
            while( true ) {
              if (pcVar4 == pcVar9) goto LAB_0c381a04;
              pcVar6 = pcVar6 + 1;
              if (*pcVar4 != *pcVar6) break;
              pcVar4 = pcVar4 + 1;
            }
          }
          else {
            *unaff_r7 = uVar19;
            iVar8 = func_0x0c06ee02();
            uVar19 = *unaff_r7;
            if (iVar8 == 0) goto LAB_0c381a04;
          }
        }
      }
    }
  }
  fVar22 = (float)(iRam200d5be8 + 1);
  fVar21 = (float)uVar11 * fRam200d5bec;
  if ((fVar22 != fVar21 && fVar22 < fVar21 == (NAN(fVar22) || NAN(fVar21))) || (uVar11 == 0)) {
    if (uVar11 < 3) {
      uVar15 = 0;
    }
    else if ((uVar11 - 1 & uVar11) == 0) {
      uVar15 = 1;
    }
    else {
      uVar15 = 0;
    }
    uVar15 = (uVar15 ^ 1) + uVar11 * 2;
    fVar22 = (float)func_0x0c488238(fVar22 / fRam200d5bec);
    uVar11 = (uint)(0.0 < fVar22) * (int)fVar22;
    if (uVar11 < uVar15) {
      uVar11 = uVar15;
    }
    func_0x0c34ff16(0x200d5bdc,uVar11);
  }
  uVar11 = uRam200d5be0;
  uVar15 = puVar3[1];
  uVar19 = uRam200d5be0 - 1;
  uVar16 = uRam200d5be0 & uVar19;
  if (uVar16 == 0) {
    uVar15 = uVar15 & uVar19;
  }
  else if (uRam200d5be0 <= uVar15) {
    uVar15 = uVar15 - uRam200d5be0 * (uVar15 / uRam200d5be0);
  }
  puVar17 = *(uint **)(iRam200d5bdc + uVar15 * 4);
  if (puVar17 == (uint *)0x0) {
    *puVar3 = (uint)puRam200d5be4;
    puRam200d5be4 = puVar3;
    *(undefined4 *)(iRam200d5bdc + uVar15 * 4) = 0x200d5be4;
    if (*puVar3 != 0) {
      uVar15 = *(uint *)(*puVar3 + 4);
      if (uVar16 == 0) {
        uVar15 = uVar15 & uVar19;
      }
      else if (uVar11 <= uVar15) {
        uVar15 = uVar15 - uVar11 * (uVar15 / uVar11);
      }
      *(uint **)(iRam200d5bdc + uVar15 * 4) = puVar3;
    }
  }
  else {
    *puVar3 = *puVar17;
    *puVar17 = (uint)puVar3;
  }
  iRam200d5be8 = iRam200d5be8 + 1;
LAB_0c381a04:
  puVar3 = (uint *)unaff_r7[3];
  puVar18 = puVar18 + 5;
  goto LAB_0c3817c2;
LAB_0c3817d2:
  func_0x0c434d1e(puVar3);
LAB_0c381bc6:
  do {
    if (puVar18 == unaff_r7 + 0x1a) {
      do {
        puVar18 = puVar18 + -5;
        func_0x0c0761d8(puVar18);
      } while (puVar18 != unaff_r7 + 6);
      func_0x0c07813e(puVar18,0x200d5ad0);
      FUN_0c380c06(puVar18,0x200d5b18,0x200d5980);
      func_0x0c0761d8(puVar18);
      func_0x0c07813e(puVar18,0x200d5ad0);
      FUN_0c380c06(puVar18,0x200d5ba0,0x200d5980);
      func_0x0c0761d8(puVar18);
      func_0x0c07813e(puVar18,0x200d5ad0);
      FUN_0c380ec0(puVar18,0x200d5bdc,0x200d59a0);
      func_0x0c0761d8(puVar18);
      return;
    }
    uVar15 = func_0x0c434d3e(puVar18);
    uVar11 = uRam200d5be0;
    if (uRam200d5be0 != 0) {
      uVar19 = uRam200d5be0 - 1;
      uVar16 = uRam200d5be0 & uVar19;
      unaff_r7[4] = uVar16;
      if (uVar16 == 0) {
        uVar16 = uVar15 & uVar19;
LAB_0c381b16:
        unaff_r7[5] = uVar16;
      }
      else {
        if (uVar11 <= uVar15) {
          uVar16 = uVar15 - uVar11 * (uVar15 / uVar11);
          goto LAB_0c381b16;
        }
        unaff_r7[5] = uVar15;
      }
      piVar13 = *(int **)(iRam200d5bdc + unaff_r7[5] * 4);
      if (piVar13 != (int *)0x0) {
        for (piVar13 = (int *)*piVar13; piVar13 != (int *)0x0; piVar13 = (int *)*piVar13) {
          uVar16 = piVar13[1];
          if (uVar15 != uVar16) {
            if (unaff_r7[4] == 0) {
              uVar16 = uVar16 & uVar19;
            }
            else if (uVar11 <= uVar16) {
              uVar16 = uVar16 - uVar11 * (uVar16 / uVar11);
            }
            if (unaff_r7[5] != uVar16) break;
          }
          bVar2 = *(byte *)(piVar13 + 2);
          if ((bVar2 & 1) == 0) {
            uVar16 = (uint)(bVar2 >> 1);
          }
          else {
            uVar16 = piVar13[3];
          }
          bVar1 = (byte)*puVar18;
          if ((bVar1 & 1) == 0) {
            uVar20 = (uint)(bVar1 >> 1);
          }
          else {
            uVar20 = puVar18[1];
          }
          if (uVar16 == uVar20) {
            if ((bVar2 & 1) == 0) {
              pbVar5 = (byte *)((int)piVar13 + 9);
            }
            else {
              pbVar5 = (byte *)piVar13[4];
            }
            pbVar7 = (byte *)((int)puVar18 + 1);
            if ((bVar1 & 1) != 0) {
              pbVar7 = (byte *)puVar18[2];
            }
            if ((bVar2 & 1) == 0) {
              pbVar7 = pbVar7 + -1;
              pbVar10 = pbVar5 + uVar16;
              while( true ) {
                if (pbVar5 == pbVar10) goto LAB_0c381bc4;
                pbVar7 = pbVar7 + 1;
                if (*pbVar5 != *pbVar7) break;
                pbVar5 = pbVar5 + 1;
              }
            }
            else {
              iVar8 = func_0x0c06ee02();
              if (iVar8 == 0) goto LAB_0c381bc4;
            }
          }
        }
      }
    }
    puVar3 = (uint *)func_0x0c4916d8(0x1c);
    if (puVar3 + 2 != (uint *)0x0) {
      func_0x0c47257c(puVar3 + 2,puVar18);
    }
    *puVar3 = 0;
    fVar22 = fRam200d5bec;
    fVar21 = (float)(iRam200d5be8 + 1);
    fVar23 = (float)uVar11 * fRam200d5bec;
    puVar3[1] = uVar15;
    if ((fVar21 != fVar23 && fVar21 < fVar23 == (NAN(fVar21) || NAN(fVar23))) || (uVar11 == 0)) {
      if (uVar11 < 3) {
        uVar16 = 0;
      }
      else if ((uVar11 - 1 & uVar11) == 0) {
        uVar16 = 1;
      }
      else {
        uVar16 = 0;
      }
      uVar16 = (uVar16 ^ 1) + uVar11 * 2;
      fVar22 = (float)func_0x0c488238(fVar21 / fVar22);
      uVar11 = (uint)(0.0 < fVar22) * (int)fVar22;
      if (uVar11 < uVar16) {
        uVar11 = uVar16;
      }
      func_0x0c34ff16(0x200d5bdc,uVar11);
      uVar11 = uRam200d5be0;
      if ((uRam200d5be0 & uRam200d5be0 - 1) == 0) {
        uVar15 = uRam200d5be0 - 1 & uVar15;
      }
      else {
        if (uVar15 < uRam200d5be0) {
          unaff_r7[5] = uVar15;
          goto LAB_0c381cca;
        }
        uVar15 = uVar15 - uRam200d5be0 * (uVar15 / uRam200d5be0);
      }
      unaff_r7[5] = uVar15;
    }
LAB_0c381cca:
    iVar8 = iRam200d5bdc;
    puVar17 = *(uint **)(iRam200d5bdc + unaff_r7[5] * 4);
    if (puVar17 == (uint *)0x0) {
      *puVar3 = (uint)puRam200d5be4;
      puRam200d5be4 = puVar3;
      *(undefined4 *)(iVar8 + unaff_r7[5] * 4) = 0x200d5be4;
      if (*puVar3 != 0) {
        uVar15 = *(uint *)(*puVar3 + 4);
        if ((uVar11 & uVar11 - 1) == 0) {
          uVar15 = uVar15 & uVar11 - 1;
        }
        else if (uVar11 <= uVar15) {
          uVar15 = uVar15 - uVar11 * (uVar15 / uVar11);
        }
        *(uint **)(iRam200d5bdc + uVar15 * 4) = puVar3;
      }
    }
    else {
      *puVar3 = *puVar17;
      *puVar17 = (uint)puVar3;
    }
    iRam200d5be8 = iRam200d5be8 + 1;
LAB_0c381bc4:
    puVar18 = puVar18 + 5;
  } while( true );
}



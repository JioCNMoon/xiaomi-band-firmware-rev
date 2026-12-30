// FUN_0c3818fc @ 0xc3818fc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3818fc(void)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  uint *puVar4;
  char *pcVar5;
  byte *pbVar6;
  char *pcVar7;
  byte *pbVar8;
  int iVar9;
  char *pcVar10;
  byte *pbVar11;
  uint uVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint *puVar18;
  uint *puVar19;
  int *unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  uint *unaff_r7;
  int *unaff_r8;
  uint *unaff_r9;
  uint uVar20;
  uint uVar21;
  char in_CY;
  float fVar22;
  float fVar23;
  float fVar24;
  
  do {
    uVar12 = unaff_r6;
    if (in_CY != '\0') {
      uVar12 = unaff_r6 - unaff_r5 * (unaff_r6 / unaff_r5);
    }
LAB_0c3818be:
    do {
      iVar9 = *unaff_r4;
      piVar14 = *(int **)(iVar9 + uVar12 * 4);
      if (piVar14 == (int *)0x0) {
        iVar15 = unaff_r4[2];
        unaff_r4[2] = (int)unaff_r8;
        *unaff_r8 = iVar15;
        *(undefined4 *)(iVar9 + uVar12 * 4) = 0x200d5ba8;
        if (*unaff_r8 != 0) {
          uVar16 = *(uint *)(*unaff_r8 + 4);
          if ((unaff_r5 & unaff_r5 - 1) == 0) {
            uVar16 = uVar16 & unaff_r5 - 1;
          }
          else if (unaff_r5 <= uVar16) {
            uVar16 = uVar16 - unaff_r5 * (uVar16 / unaff_r5);
          }
          *(int **)(*unaff_r4 + uVar16 * 4) = unaff_r8;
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
        if (unaff_r7 + 0x2e == puVar19) {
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
          if (uRam200d5be0 != 0) {
            puVar4 = (uint *)columnReverse(0x200d5bdc);
            unaff_r7[4] = 5;
            puVar19 = unaff_r7 + 6;
            goto LAB_0c3817c2;
          }
          puVar19 = unaff_r7 + 6;
          goto LAB_0c381bc6;
        }
        unaff_r5 = unaff_r4[1];
        unaff_r6 = *puVar19;
        if (unaff_r5 == 0) break;
        uVar16 = unaff_r5 - 1;
        if ((unaff_r5 & uVar16) == 0) {
          uVar12 = unaff_r6 & uVar16;
        }
        else {
          uVar12 = unaff_r6;
          if (unaff_r5 <= unaff_r6) {
            uVar12 = unaff_r6 - unaff_r5 * (unaff_r6 / unaff_r5);
          }
        }
        piVar14 = *(int **)(*unaff_r4 + uVar12 * 4);
        if (piVar14 == (int *)0x0) break;
        piVar14 = (int *)*piVar14;
        while( true ) {
          if (piVar14 == (int *)0x0) goto LAB_0c381832;
          uVar17 = piVar14[1];
          if (unaff_r6 != uVar17) {
            if ((unaff_r5 & uVar16) == 0) {
              uVar17 = uVar17 & uVar16;
            }
            else if (unaff_r5 <= uVar17) {
              uVar17 = uVar17 - unaff_r5 * (uVar17 / unaff_r5);
            }
            if (uVar12 != uVar17) goto LAB_0c381832;
          }
          if (unaff_r6 == piVar14[2]) break;
          piVar14 = (int *)*piVar14;
        }
      }
LAB_0c381832:
      unaff_r7[4] = (uint)puVar19;
      unaff_r8 = (int *)FUN_0c4916d8(0x18);
      if (unaff_r8 + 2 != (int *)0x0) {
        piVar14 = (int *)unaff_r7[4];
        iVar9 = piVar14[1];
        iVar15 = piVar14[2];
        iVar13 = piVar14[3];
        unaff_r8[2] = *piVar14;
        unaff_r8[3] = iVar9;
        unaff_r8[4] = iVar15;
        unaff_r8[5] = iVar13;
      }
      *unaff_r8 = 0;
      fVar22 = (float)unaff_r4[4];
      fVar23 = (float)(unaff_r4[3] + 1);
      fVar24 = (float)unaff_r5 * fVar22;
      unaff_r8[1] = unaff_r6;
    } while ((fVar23 == fVar24 || fVar23 < fVar24 != (NAN(fVar23) || NAN(fVar24))) &&
            (unaff_r5 != 0));
    FUN_0c488238(fVar23 / fVar22);
    FUN_0c37ee90();
    unaff_r5 = unaff_r4[1];
    if ((unaff_r5 & unaff_r5 - 1) == 0) {
      uVar12 = unaff_r6 & unaff_r5 - 1;
      goto LAB_0c3818be;
    }
    in_CY = unaff_r5 <= unaff_r6;
  } while( true );
LAB_0c3817c2:
  if (puVar4 == (uint *)0x0) goto LAB_0c3817d2;
  uVar12 = unaff_r7[4];
  unaff_r7[4] = uVar12 - 1;
  if (uVar12 - 1 == 0) {
    puVar19 = unaff_r7 + 0x1a;
    goto LAB_0c3817d2;
  }
  puVar18 = puVar4 + 2;
  FUN_0c477d7a(puVar18,puVar19);
  puVar4[5] = puVar19[3];
  *(byte *)(puVar4 + 6) = (byte)puVar19[4];
  unaff_r7[3] = *puVar4;
  uVar16 = FUN_0c434d3e(puVar18);
  puVar4[1] = uVar16;
  uVar12 = uRam200d5be0;
  if (uRam200d5be0 != 0) {
    uVar20 = uRam200d5be0 - 1;
    uVar17 = uRam200d5be0 & uVar20;
    unaff_r7[2] = uVar17;
    if (uVar17 == 0) {
      uVar16 = uVar16 & uVar20;
    }
    else if (uVar12 <= uVar16) {
      uVar16 = uVar16 - uVar12 * (uVar16 / uVar12);
    }
    piVar14 = *(int **)(iRam200d5bdc + uVar16 * 4);
    if (piVar14 != (int *)0x0) {
      piVar14 = (int *)*piVar14;
      unaff_r7[1] = (int)puVar4 + 9;
      for (; piVar14 != (int *)0x0; piVar14 = (int *)*piVar14) {
        uVar17 = piVar14[1];
        if (unaff_r7[2] == 0) {
          uVar17 = uVar17 & uVar20;
        }
        else if (uVar12 <= uVar17) {
          uVar17 = uVar17 - uVar12 * (uVar17 / uVar12);
        }
        if (uVar16 != uVar17) break;
        bVar2 = *(byte *)(piVar14 + 2);
        if ((bVar2 & 1) == 0) {
          uVar17 = (uint)(bVar2 >> 1);
        }
        else {
          uVar17 = piVar14[3];
        }
        bVar1 = (byte)*puVar18;
        if ((bVar1 & 1) == 0) {
          uVar21 = (uint)(bVar1 >> 1);
        }
        else {
          uVar21 = puVar4[3];
        }
        if (uVar21 == uVar17) {
          if ((bVar2 & 1) == 0) {
            pcVar5 = (char *)((int)piVar14 + 9);
          }
          else {
            pcVar5 = (char *)piVar14[4];
          }
          if ((bVar1 & 1) == 0) {
            uVar21 = unaff_r7[1];
          }
          else {
            uVar21 = puVar4[4];
          }
          if ((bVar2 & 1) == 0) {
            pcVar7 = (char *)(uVar21 - 1);
            pcVar10 = pcVar5 + uVar17;
            while( true ) {
              if (pcVar5 == pcVar10) goto LAB_0c381a04;
              pcVar7 = pcVar7 + 1;
              if (*pcVar5 != *pcVar7) break;
              pcVar5 = pcVar5 + 1;
            }
          }
          else {
            *unaff_r7 = uVar20;
            iVar9 = FUN_0c06ee02();
            uVar20 = *unaff_r7;
            if (iVar9 == 0) goto LAB_0c381a04;
          }
        }
      }
    }
  }
  fVar23 = (float)(iRam200d5be8 + 1);
  fVar22 = (float)uVar12 * fRam200d5bec;
  if ((fVar23 != fVar22 && fVar23 < fVar22 == (NAN(fVar23) || NAN(fVar22))) || (uVar12 == 0)) {
    if (uVar12 < 3) {
      uVar16 = 0;
    }
    else if ((uVar12 - 1 & uVar12) == 0) {
      uVar16 = 1;
    }
    else {
      uVar16 = 0;
    }
    uVar16 = (uVar16 ^ 1) + uVar12 * 2;
    fVar23 = (float)FUN_0c488238(fVar23 / fRam200d5bec);
    uVar12 = (uint)(0.0 < fVar23) * (int)fVar23;
    if (uVar12 < uVar16) {
      uVar12 = uVar16;
    }
    FUN_0c34ff16(0x200d5bdc,uVar12);
  }
  uVar12 = uRam200d5be0;
  uVar3 = _slot_uid;
  uVar16 = puVar4[1];
  uVar20 = uRam200d5be0 - 1;
  uVar17 = uRam200d5be0 & uVar20;
  if (uVar17 == 0) {
    uVar16 = uVar16 & uVar20;
  }
  else if (uRam200d5be0 <= uVar16) {
    uVar16 = uVar16 - uRam200d5be0 * (uVar16 / uRam200d5be0);
  }
  puVar18 = *(uint **)(iRam200d5bdc + uVar16 * 4);
  if (puVar18 == (uint *)0x0) {
    *puVar4 = (uint)puRam200d5be4;
    puRam200d5be4 = puVar4;
    *(undefined4 *)(iRam200d5bdc + uVar16 * 4) = uVar3;
    if (*puVar4 != 0) {
      uVar16 = *(uint *)(*puVar4 + 4);
      if (uVar17 == 0) {
        uVar16 = uVar16 & uVar20;
      }
      else if (uVar12 <= uVar16) {
        uVar16 = uVar16 - uVar12 * (uVar16 / uVar12);
      }
      *(uint **)(iRam200d5bdc + uVar16 * 4) = puVar4;
    }
  }
  else {
    *puVar4 = *puVar18;
    *puVar18 = (uint)puVar4;
  }
  iRam200d5be8 = iRam200d5be8 + 1;
LAB_0c381a04:
  puVar4 = (uint *)unaff_r7[3];
  puVar19 = puVar19 + 5;
  goto LAB_0c3817c2;
LAB_0c3817d2:
  FUN_0c434d1e(puVar4);
LAB_0c381bc6:
  do {
    if (puVar19 == unaff_r7 + 0x1a) {
      do {
        puVar19 = puVar19 + -5;
        FUN_0c0761d8(puVar19);
      } while (puVar19 != unaff_r7 + 6);
      FUN_0c07813e(puVar19,0x200d5ad0);
      FUN_0c380c06(puVar19,0x200d5b18,0x200d5980);
      FUN_0c0761d8(puVar19);
      FUN_0c07813e(puVar19,0x200d5ad0);
      FUN_0c380c06(puVar19,0x200d5ba0,0x200d5980);
      FUN_0c0761d8(puVar19);
      FUN_0c07813e(puVar19,0x200d5ad0);
      FUN_0c380ec0(puVar19,0x200d5bdc,0x200d59a0);
      FUN_0c0761d8(puVar19);
      return;
    }
    uVar16 = FUN_0c434d3e(puVar19);
    uVar12 = uRam200d5be0;
    if (uRam200d5be0 != 0) {
      uVar20 = uRam200d5be0 - 1;
      uVar17 = uRam200d5be0 & uVar20;
      unaff_r7[4] = uVar17;
      if (uVar17 == 0) {
        uVar17 = uVar16 & uVar20;
LAB_0c381b16:
        unaff_r7[5] = uVar17;
      }
      else {
        if (uVar12 <= uVar16) {
          uVar17 = uVar16 - uVar12 * (uVar16 / uVar12);
          goto LAB_0c381b16;
        }
        unaff_r7[5] = uVar16;
      }
      piVar14 = *(int **)(iRam200d5bdc + unaff_r7[5] * 4);
      if (piVar14 != (int *)0x0) {
        for (piVar14 = (int *)*piVar14; piVar14 != (int *)0x0; piVar14 = (int *)*piVar14) {
          uVar17 = piVar14[1];
          if (uVar16 != uVar17) {
            if (unaff_r7[4] == 0) {
              uVar17 = uVar17 & uVar20;
            }
            else if (uVar12 <= uVar17) {
              uVar17 = uVar17 - uVar12 * (uVar17 / uVar12);
            }
            if (unaff_r7[5] != uVar17) break;
          }
          bVar2 = *(byte *)(piVar14 + 2);
          if ((bVar2 & 1) == 0) {
            uVar17 = (uint)(bVar2 >> 1);
          }
          else {
            uVar17 = piVar14[3];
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
              pbVar6 = (byte *)((int)piVar14 + 9);
            }
            else {
              pbVar6 = (byte *)piVar14[4];
            }
            pbVar8 = (byte *)((int)puVar19 + 1);
            if ((bVar1 & 1) != 0) {
              pbVar8 = (byte *)puVar19[2];
            }
            if ((bVar2 & 1) == 0) {
              pbVar8 = pbVar8 + -1;
              pbVar11 = pbVar6 + uVar17;
              while( true ) {
                if (pbVar6 == pbVar11) goto LAB_0c381bc4;
                pbVar8 = pbVar8 + 1;
                if (*pbVar6 != *pbVar8) break;
                pbVar6 = pbVar6 + 1;
              }
            }
            else {
              iVar9 = FUN_0c06ee02();
              if (iVar9 == 0) goto LAB_0c381bc4;
            }
          }
        }
      }
    }
    puVar4 = (uint *)FUN_0c4916d8(0x1c);
    if (puVar4 + 2 != (uint *)0x0) {
      FUN_0c47257c(puVar4 + 2,puVar19);
    }
    *puVar4 = 0;
    fVar23 = fRam200d5bec;
    fVar22 = (float)(iRam200d5be8 + 1);
    fVar24 = (float)uVar12 * fRam200d5bec;
    puVar4[1] = uVar16;
    if ((fVar22 != fVar24 && fVar22 < fVar24 == (NAN(fVar22) || NAN(fVar24))) || (uVar12 == 0)) {
      if (uVar12 < 3) {
        uVar17 = 0;
      }
      else if ((uVar12 - 1 & uVar12) == 0) {
        uVar17 = 1;
      }
      else {
        uVar17 = 0;
      }
      uVar17 = (uVar17 ^ 1) + uVar12 * 2;
      fVar23 = (float)FUN_0c488238(fVar22 / fVar23);
      uVar12 = (uint)(0.0 < fVar23) * (int)fVar23;
      if (uVar12 < uVar17) {
        uVar12 = uVar17;
      }
      FUN_0c34ff16(0x200d5bdc,uVar12);
      uVar12 = uRam200d5be0;
      if ((uRam200d5be0 & uRam200d5be0 - 1) == 0) {
        uVar16 = uRam200d5be0 - 1 & uVar16;
      }
      else {
        if (uVar16 < uRam200d5be0) {
          unaff_r7[5] = uVar16;
          goto LAB_0c381cca;
        }
        uVar16 = uVar16 - uRam200d5be0 * (uVar16 / uRam200d5be0);
      }
      unaff_r7[5] = uVar16;
    }
LAB_0c381cca:
    iVar9 = iRam200d5bdc;
    puVar18 = *(uint **)(iRam200d5bdc + unaff_r7[5] * 4);
    if (puVar18 == (uint *)0x0) {
      *puVar4 = (uint)puRam200d5be4;
      puRam200d5be4 = puVar4;
      *(undefined4 *)(iVar9 + unaff_r7[5] * 4) = 0x200d5be4;
      if (*puVar4 != 0) {
        uVar16 = *(uint *)(*puVar4 + 4);
        if ((uVar12 & uVar12 - 1) == 0) {
          uVar16 = uVar16 & uVar12 - 1;
        }
        else if (uVar12 <= uVar16) {
          uVar16 = uVar16 - uVar12 * (uVar16 / uVar12);
        }
        *(uint **)(iRam200d5bdc + uVar16 * 4) = puVar4;
      }
    }
    else {
      *puVar4 = *puVar18;
      *puVar18 = (uint)puVar4;
    }
    iRam200d5be8 = iRam200d5be8 + 1;
LAB_0c381bc4:
    puVar19 = puVar19 + 5;
  } while( true );
}



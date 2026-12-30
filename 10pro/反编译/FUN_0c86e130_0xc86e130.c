// FUN_0c86e130 @ 0xc86e130  (thumb)

byte * FUN_0c86e130(undefined4 param_1,undefined4 param_2,int *param_3)

{
  byte bVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  byte *pbVar8;
  undefined4 uVar9;
  char *pcVar10;
  byte *pbVar11;
  int *piVar12;
  byte *pbVar13;
  uint *puVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  byte *pbVar18;
  byte *pbVar19;
  uint uVar20;
  uint unaff_r4;
  int *piVar21;
  int *piVar22;
  uint unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  int iVar23;
  uint unaff_r8;
  int *unaff_r9;
  int *piVar24;
  uint *unaff_r10;
  uint *unaff_r11;
  bool bVar25;
  float fVar26;
  float fVar27;
  byte *pbVar28;
  float fVar29;
  undefined8 uVar30;
  
code_r0x0c86e130:
  unaff_r4 = unaff_r4 - unaff_r8 * (unaff_r4 / unaff_r8);
LAB_0c86d4d6:
  *(undefined4 *)(*unaff_r9 + unaff_r4 * 4) = 0x2013d084;
  piVar6 = (int *)*param_3;
joined_r0x0c86d4e4:
  if (piVar6 != (int *)0x0) {
    do {
      piVar24 = piVar6;
      uVar20 = piVar24[1];
      if (unaff_r8 <= uVar20) {
        uVar20 = uVar20 - unaff_r8 * (uVar20 / unaff_r8);
      }
      if (uVar20 != unaff_r4) {
        if (*(int *)(*unaff_r9 + uVar20 * 4) != 0) goto code_r0x0c86d506;
        *(int **)(*unaff_r9 + uVar20 * 4) = param_3;
      }
      piVar6 = (int *)*piVar24;
      param_3 = piVar24;
      unaff_r4 = uVar20;
      if ((int *)*piVar24 == (int *)0x0) break;
    } while( true );
  }
  goto LAB_0c86d542;
code_r0x0c86d506:
  *param_3 = *piVar24;
  *piVar24 = **(int **)(*unaff_r9 + uVar20 * 4);
  **(undefined4 **)(*unaff_r9 + uVar20 * 4) = piVar24;
  piVar6 = (int *)*param_3;
  goto joined_r0x0c86d4e4;
LAB_0c86d542:
  uVar20 = unaff_r9[1];
LAB_0c86d546:
  iVar7 = *unaff_r9;
  if ((uVar20 - 1 & uVar20) == 0) {
    unaff_r5 = unaff_r5 & uVar20 - 1;
LAB_0c86d5bc:
    iVar23 = unaff_r5 << 2;
    goto LAB_0c86d0f0;
  }
  if (unaff_r5 < uVar20) goto LAB_0c86d5bc;
  iVar23 = (unaff_r5 - uVar20 * (unaff_r5 / uVar20)) * 4;
  piVar6 = *(int **)(iVar7 + iVar23);
  if (piVar6 != (int *)0x0) goto LAB_0c86d0fa;
LAB_0c86d56a:
  iVar15 = unaff_r9[2];
  unaff_r9[2] = (int)unaff_r6;
  *unaff_r6 = iVar15;
  *(undefined4 *)(iVar7 + iVar23) = 0x2013d084;
  if (*unaff_r6 != 0) {
    uVar16 = *(uint *)(*unaff_r6 + 4);
    if ((uVar20 & uVar20 - 1) == 0) {
      uVar16 = uVar16 & uVar20 - 1;
    }
    else if (uVar20 <= uVar16) {
      uVar16 = uVar16 - uVar20 * (uVar16 / uVar20);
    }
    *(int **)(*unaff_r9 + uVar16 * 4) = unaff_r6;
  }
LAB_0c86d100:
  unaff_r9[3] = unaff_r9[3] + 1;
  if (unaff_r10 != *(uint **)(unaff_r7 + 0x1c)) {
LAB_0c86d068:
    unaff_r10 = unaff_r11 + 7;
    uVar20 = unaff_r9[1];
    unaff_r5 = *unaff_r11;
    if (uVar20 == 0) {
      iVar23 = 0;
    }
    else {
      uVar16 = uVar20 - 1;
      if ((uVar20 & uVar16) == 0) {
        uVar17 = unaff_r5 & uVar16;
      }
      else {
        uVar17 = unaff_r5;
        if (uVar20 <= unaff_r5) {
          uVar17 = unaff_r5 - uVar20 * (unaff_r5 / uVar20);
        }
      }
      iVar23 = uVar17 << 2;
      piVar6 = *(int **)(*unaff_r9 + uVar17 * 4);
      if ((piVar6 != (int *)0x0) && (piVar6 = (int *)*piVar6, piVar6 != (int *)0x0)) {
        if ((uVar20 & uVar16) == 0) {
          do {
            if (unaff_r5 == piVar6[1]) {
              if (unaff_r5 == piVar6[2]) goto code_r0x0c86d130;
            }
            else if (uVar17 != (piVar6[1] & uVar16)) goto LAB_0c86d078;
            piVar6 = (int *)*piVar6;
            if (piVar6 == (int *)0x0) goto LAB_0c86d078;
          } while( true );
        }
        do {
          uVar16 = piVar6[1];
          if (unaff_r5 == uVar16) {
            if (unaff_r5 == piVar6[2]) goto code_r0x0c86d05c;
          }
          else {
            if (uVar20 <= uVar16) {
              uVar16 = uVar16 - uVar20 * (uVar16 / uVar20);
            }
            if (uVar17 != uVar16) break;
          }
          piVar6 = (int *)*piVar6;
          if (piVar6 == (int *)0x0) break;
        } while( true );
      }
    }
LAB_0c86d078:
    unaff_r6 = (int *)FUN_0c689664(0x24);
    piVar6 = unaff_r6 + 2;
    if (piVar6 != (int *)0x0) {
      unaff_r6[2] = *unaff_r11;
      unaff_r6[4] = unaff_r11[2];
      unaff_r6[3] = unaff_r11[1];
      if ((int)((uint)(byte)unaff_r11[3] << 0x1f) < 0) {
        uVar16 = unaff_r11[4];
        *(uint *)(unaff_r7 + 0x18) = unaff_r11[5];
        if (uVar16 < 0xb) {
          *(char *)(unaff_r6 + 5) = (char)(uVar16 << 1);
          iVar7 = (int)unaff_r6 + 0x15;
        }
        else {
          *(int **)(unaff_r7 + 0xc) = piVar6;
          if (0xffffffef < uVar16) goto LAB_0c86ef4e;
          uVar17 = uVar16 + 0x10 & 0xfffffff0;
          *(uint *)(unaff_r7 + 0x10) = uVar16;
          *(uint *)(unaff_r7 + 0x14) = uVar17;
          iVar7 = FUN_0c689664(uVar17);
          uVar17 = *(uint *)(unaff_r7 + 0x14);
          piVar6 = *(int **)(unaff_r7 + 0xc);
          uVar16 = *(uint *)(unaff_r7 + 0x10);
          piVar6[4] = uVar16;
          piVar6[5] = iVar7;
          piVar6[3] = uVar17 | 1;
        }
        *(int **)(unaff_r7 + 0x14) = piVar6;
        func_0x0c4c7d80(iVar7,*(undefined4 *)(unaff_r7 + 0x18),uVar16 + 1);
        piVar6 = *(int **)(unaff_r7 + 0x14);
      }
      else {
        uVar16 = unaff_r11[4];
        uVar17 = unaff_r11[5];
        unaff_r6[5] = unaff_r11[3];
        unaff_r6[6] = uVar16;
        unaff_r6[7] = uVar17;
      }
      *(char *)(piVar6 + 6) = (char)unaff_r11[6];
    }
    fVar27 = (float)unaff_r9[4];
    fVar29 = (float)(unaff_r9[3] + 1);
    fVar26 = (float)uVar20 * fVar27;
    unaff_r6[1] = unaff_r5;
    *unaff_r6 = 0;
    if (fVar29 == fVar26 || fVar29 < fVar26 != (NAN(fVar29) || NAN(fVar26))) {
      if (uVar20 == 0) {
        uVar16 = 1;
        goto LAB_0c86d43a;
      }
      iVar7 = *unaff_r9;
      unaff_r11 = unaff_r10;
LAB_0c86d0f0:
      piVar6 = *(int **)(iVar7 + iVar23);
      if (piVar6 == (int *)0x0) goto LAB_0c86d56a;
LAB_0c86d0fa:
      *unaff_r6 = *piVar6;
      *piVar6 = (int)unaff_r6;
      goto LAB_0c86d100;
    }
    uVar16 = uVar20 * 2;
    if (uVar20 < 3) {
      uVar16 = uVar16 + 1;
    }
    else if ((uVar20 - 1 & uVar20) != 0) {
      uVar16 = uVar16 + 1;
    }
LAB_0c86d43a:
    fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
    unaff_r8 = (uint)(0.0 < fVar27) * (int)fVar27;
    if (unaff_r8 < uVar16) {
      unaff_r8 = uVar16;
    }
    if (unaff_r8 != 1) {
      if ((unaff_r8 - 1 & unaff_r8) != 0) {
        unaff_r8 = FUN_0c14b6ec(unaff_r8);
      }
      uVar20 = unaff_r9[1];
      if (unaff_r8 <= uVar20) goto LAB_0c86d71c;
      if (0x3fffffff < unaff_r8) goto LAB_0c86ef4e;
      puVar5 = (undefined4 *)FUN_0c689664(unaff_r8 << 2);
      iVar7 = *unaff_r9;
      *unaff_r9 = (int)puVar5;
      if (iVar7 != 0) goto LAB_0c86d488;
LAB_0c86d496:
      unaff_r9[1] = unaff_r8;
      *puVar5 = 0;
      if (unaff_r8 != 1) goto LAB_0c86d4a6;
      param_3 = (int *)unaff_r9[2];
      unaff_r11 = unaff_r10;
      if (param_3 == (int *)0x0) goto LAB_0c86d542;
      uVar20 = 0;
      unaff_r4 = param_3[1];
      goto LAB_0c86de10;
    }
    uVar20 = unaff_r9[1];
    if (1 < uVar20) {
      unaff_r8 = 2;
LAB_0c86d71c:
      unaff_r11 = unaff_r10;
      if (uVar20 <= unaff_r8) goto LAB_0c86d546;
      fVar27 = (float)FPRoundInt((float)(uint)unaff_r9[3] / (float)unaff_r9[4],0x20,1,0);
      uVar16 = (uint)(0.0 < fVar27) * (int)fVar27;
      if ((uVar20 < 3) || ((uVar20 - 1 & uVar20) != 0)) {
        uVar16 = FUN_0c14b6ec();
        if (unaff_r8 < uVar16) {
LAB_0c86d84a:
          unaff_r8 = uVar16;
          if (uVar20 <= uVar16) goto LAB_0c86d542;
        }
        else {
LAB_0c86e074:
          if (unaff_r8 == 0) {
            iVar7 = *unaff_r9;
            *unaff_r9 = 0;
            if (iVar7 == 0) {
              unaff_r9[1] = 0;
              iVar7 = 0;
            }
            else {
              FUN_0c688864(iVar7,unaff_r9[1] << 2);
              iVar7 = *unaff_r9;
              unaff_r9[1] = 0;
            }
            uVar20 = 0;
            iVar23 = unaff_r5 << 2;
            goto LAB_0c86d0f0;
          }
        }
LAB_0c86d762:
        if (0x3fffffff < unaff_r8) goto LAB_0c86ef4e;
      }
      else {
        if (1 < uVar16) {
          uVar16 = 1 << (0x20U - LZCOUNT(uVar16 - 1) & 0xff);
          if (unaff_r8 < uVar16) goto LAB_0c86d84a;
          goto LAB_0c86d762;
        }
        if (uVar16 <= unaff_r8) goto LAB_0c86e074;
        unaff_r8 = 1;
      }
      *(uint *)(unaff_r7 + 0x18) = unaff_r8;
      puVar5 = (undefined4 *)FUN_0c689664(unaff_r8 * 4);
      iVar7 = *unaff_r9;
      uVar20 = *(uint *)(unaff_r7 + 0x18);
      *unaff_r9 = (int)puVar5;
      if (iVar7 == 0) {
        unaff_r9[1] = uVar20;
      }
      else {
        iVar23 = unaff_r9[1];
        *(uint *)(unaff_r7 + 0x18) = uVar20;
        FUN_0c688864(iVar7,iVar23 << 2);
        uVar20 = *(uint *)(unaff_r7 + 0x18);
        puVar5 = (undefined4 *)*unaff_r9;
        unaff_r9[1] = uVar20;
      }
      uVar16 = 0;
      *puVar5 = 0;
      if (uVar20 == 1) {
        piVar6 = (int *)unaff_r9[2];
        if (piVar6 == (int *)0x0) goto LAB_0c86d542;
        uVar17 = piVar6[1];
        goto LAB_0c86ecb2;
      }
      iVar7 = 4;
      do {
        *(undefined4 *)(*unaff_r9 + iVar7) = 0;
        iVar7 = iVar7 + 4;
      } while (unaff_r8 * 4 - iVar7 != 0);
      piVar6 = (int *)unaff_r9[2];
      if (piVar6 == (int *)0x0) goto LAB_0c86d542;
      uVar16 = uVar20 - 1;
      uVar17 = piVar6[1];
      if ((uVar16 & uVar20) == 0) goto LAB_0c86ecb2;
      if (uVar20 <= uVar17) {
        uVar17 = uVar17 - uVar20 * (uVar17 / uVar20);
      }
      *(undefined4 *)(*unaff_r9 + uVar17 * 4) = 0x2013d084;
      piVar24 = (int *)*piVar6;
joined_r0x0c86d7e6:
      if (piVar24 != (int *)0x0) {
        do {
          piVar12 = piVar24;
          uVar16 = piVar12[1];
          if (uVar20 <= uVar16) {
            uVar16 = uVar16 - uVar20 * (uVar16 / uVar20);
          }
          if (uVar16 != uVar17) {
            if (*(int *)(*unaff_r9 + uVar16 * 4) != 0) goto code_r0x0c86d7fe;
            *(int **)(*unaff_r9 + uVar16 * 4) = piVar6;
          }
          piVar24 = (int *)*piVar12;
          piVar6 = piVar12;
          uVar17 = uVar16;
          if ((int *)*piVar12 == (int *)0x0) break;
        } while( true );
      }
      goto LAB_0c86d542;
    }
    puVar5 = (undefined4 *)FUN_0c689664(8);
    iVar7 = *unaff_r9;
    *unaff_r9 = (int)puVar5;
    if (iVar7 != 0) {
      unaff_r8 = 2;
LAB_0c86d488:
      FUN_0c688864(iVar7,unaff_r9[1] << 2);
      puVar5 = (undefined4 *)*unaff_r9;
      goto LAB_0c86d496;
    }
    *puVar5 = 0;
    unaff_r8 = 2;
    unaff_r9[1] = 2;
LAB_0c86d4a6:
    iVar7 = 4;
    do {
      *(undefined4 *)(*unaff_r9 + iVar7) = 0;
      iVar7 = iVar7 + 4;
    } while (iVar7 != unaff_r8 * 4);
    param_3 = (int *)unaff_r9[2];
    unaff_r11 = unaff_r10;
    if (param_3 == (int *)0x0) goto LAB_0c86d542;
    uVar20 = unaff_r8 - 1;
    unaff_r4 = param_3[1];
    if ((uVar20 & unaff_r8) == 0) {
LAB_0c86de10:
      *(undefined4 *)(*unaff_r9 + (unaff_r4 & uVar20) * 4) = 0x2013d084;
      uVar16 = unaff_r4 & uVar20;
      piVar6 = (int *)*param_3;
      while (piVar24 = piVar6, unaff_r11 = unaff_r10, piVar24 != (int *)0x0) {
        uVar17 = piVar24[1] & uVar20;
        if (uVar17 != uVar16) {
          if (*(int *)(*unaff_r9 + uVar17 * 4) == 0) {
            *(int **)(*unaff_r9 + uVar17 * 4) = param_3;
          }
          else {
            *param_3 = *piVar24;
            *piVar24 = **(int **)(*unaff_r9 + uVar17 * 4);
            **(undefined4 **)(*unaff_r9 + uVar17 * 4) = piVar24;
            piVar24 = param_3;
            uVar17 = uVar16;
          }
        }
        uVar16 = uVar17;
        param_3 = piVar24;
        piVar6 = (int *)*piVar24;
      }
      goto LAB_0c86d542;
    }
    if (unaff_r8 <= unaff_r4) goto code_r0x0c86e130;
    goto LAB_0c86d4d6;
  }
LAB_0c86c8fe:
  if ((int)((uint)*(byte *)(unaff_r7 + 0xc0) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 200),*(uint *)(unaff_r7 + 0xc0) & 0xfffffffe);
  }
  *(undefined4 *)(unaff_r7 + 0xd0) = 8;
  *(undefined4 *)(unaff_r7 + 0xd1) = uRam2cc2a1d8;
  uVar3 = uRam2cca6508;
  uVar2 = uRam2cca6504;
  uVar9 = uRam2cca6500;
  *(undefined4 *)(unaff_r7 + 0xe0) = 0x12;
  *(undefined4 *)(unaff_r7 + 0xe1) = uVar9;
  *(undefined1 *)(unaff_r7 + 0xec) = 1;
  *(undefined4 *)(unaff_r7 + 0xe5) = uVar2;
  *(undefined1 *)(unaff_r7 + 0xe9) = uVar3;
  *(undefined1 *)(unaff_r7 + 0xd5) = 0;
  *(undefined1 *)(unaff_r7 + 0xdc) = 0;
  *(undefined1 *)(unaff_r7 + 0xea) = 0;
  puVar5 = (undefined4 *)FUN_0c689664(0x10);
  *(undefined1 *)(unaff_r7 + 0xfc) = 2;
  *(undefined4 *)(unaff_r7 + 0xf0) = 0x11;
  *(undefined4 *)(unaff_r7 + 0xf4) = 0xc;
  uVar4 = uRam2cca6514;
  uVar2 = uRam2cca6510;
  uVar9 = uRam2cca650c;
  pbVar28 = pbRam2013d06c;
  *(undefined4 **)(unaff_r7 + 0xf8) = puVar5;
  *puVar5 = uVar9;
  puVar5[1] = uVar2;
  puVar5[2] = uVar4;
  *(undefined1 *)(puVar5 + 3) = 0;
  if (pbVar28 == (byte *)0x0) goto LAB_0c86ce36;
  pbVar13 = (byte *)0x0;
  do {
    pbVar18 = pbRam2013d068 + (int)pbVar13 * 4;
    pbVar18[0] = 0;
    piVar6 = piRam2013d070;
    pbVar18[1] = 0;
    pbVar18[2] = 0;
    pbVar18[3] = 0;
    pbVar13 = pbVar13 + 1;
  } while (pbVar28 != pbVar13);
  piRam2013d070 = (int *)0x0;
  uRam2013d074 = 0;
  if (piVar6 == (int *)0x0) goto LAB_0c86ce36;
  do {
    iVar7 = *(int *)(unaff_r7 + 0x1c);
    pbVar28 = (byte *)(piVar6 + 2);
    FUN_0c15daf8(pbVar28,iVar7);
    uVar20 = (uint)*pbVar28;
    bVar25 = -1 < (int)(uVar20 << 0x1f);
    if (bVar25) {
      uVar20 = (uint)(*pbVar28 >> 1);
    }
    *(undefined1 *)(piVar6 + 5) = *(undefined1 *)(iVar7 + 0xc);
    if (bVar25) {
      pbVar13 = (byte *)((int)piVar6 + 9);
    }
    else {
      uVar20 = piVar6[3];
      pbVar13 = (byte *)piVar6[4];
    }
    piVar24 = (int *)*piVar6;
    uVar16 = uVar20;
    if (3 < uVar20) {
      pbVar18 = pbVar13;
      uVar17 = uVar20;
      do {
        pbVar8 = pbVar18 + 4;
        uVar17 = uVar17 * 0x5bd1e995 ^
                 (*(int *)pbVar18 * 0x5bd1e995 ^ (uint)(*(int *)pbVar18 * 0x5bd1e995) >> 0x18) *
                 0x5bd1e995;
        pbVar18 = pbVar8;
      } while (pbVar8 != pbVar13 + (uVar20 - 4 & 0xfffffffc) + 4);
      uVar16 = uVar20 & 3;
      pbVar13 = pbVar13 + (uVar20 - 4 & 0xfffffffc) + 4;
      uVar20 = uVar17;
    }
    if (uVar16 == 2) {
LAB_0c86e588:
      uVar20 = uVar20 ^ (uint)pbVar13[1] << 8;
LAB_0c86ca10:
      uVar20 = (*pbVar13 ^ uVar20) * 0x5bd1e995;
    }
    else {
      if (uVar16 == 3) {
        uVar20 = uVar20 ^ (uint)pbVar13[2] << 0x10;
        goto LAB_0c86e588;
      }
      if (uVar16 == 1) goto LAB_0c86ca10;
    }
    uVar20 = (uVar20 ^ uVar20 >> 0xd) * 0x5bd1e995;
    pbVar18 = (byte *)(uVar20 ^ uVar20 >> 0xf);
    piVar6[1] = (int)pbVar18;
    pbVar13 = pbRam2013d06c;
    if (pbRam2013d06c != (byte *)0x0) {
      pbVar8 = pbRam2013d06c + -1;
      uVar20 = (uint)pbRam2013d06c & (uint)pbVar8;
      *(byte **)(unaff_r7 + 0x14) = pbVar8;
      pbVar19 = pbRam2013d068;
      if (uVar20 != 0) {
        pbVar11 = pbVar18;
        if (pbVar13 <= pbVar18) {
          pbVar11 = pbVar18 + -((int)pbVar13 * ((uint)pbVar18 / (uint)pbVar13));
        }
        piVar12 = *(int **)(pbRam2013d068 + (int)pbVar11 * 4);
        if (piVar12 != (int *)0x0) goto LAB_0c86ca50;
LAB_0c86e760:
        fVar27 = (float)(uRam2013d074 + 1);
        pbVar28 = pbRam2013d068;
        if ((int)((uint)((float)pbVar13 * fRam2013d078 < fVar27) << 0x1f) < 0) {
LAB_0c86cafc:
          pbVar19 = (byte *)((int)pbVar13 * 2);
          if (pbVar13 < (byte *)0x3) goto LAB_0c86e790;
          fVar27 = (float)FPRoundInt(fVar27 / fRam2013d078,0x20,1,0);
          pbVar28 = (byte *)((uint)(0.0 < fVar27) * (int)fVar27);
          if ((*(uint *)(unaff_r7 + 0x14) & (uint)pbVar13) != 0) {
            pbVar19 = pbVar19 + 1;
          }
          if (pbVar19 < pbVar28) {
            pbVar19 = pbVar28;
          }
          if (pbVar19 != (byte *)0x1) goto LAB_0c86cb2c;
          pbVar19 = (byte *)0x2;
          goto LAB_0c86e600;
        }
        goto LAB_0c86cc32;
      }
      pbVar11 = (byte *)((uint)pbVar8 & (uint)pbVar18);
      piVar12 = *(int **)(pbRam2013d068 + (int)pbVar11 * 4);
      if (piVar12 == (int *)0x0) goto LAB_0c86e760;
LAB_0c86ca50:
      piVar12 = (int *)*piVar12;
      if (piVar12 == (int *)0x0) goto LAB_0c86e760;
      *(int **)(unaff_r7 + 0x10) = piVar24;
      *(byte **)(unaff_r7 + 8) = pbVar8;
      *(int **)(unaff_r7 + 0xc) = piVar6;
      *(uint *)(unaff_r7 + 0x18) = uVar20;
      *(byte **)(unaff_r7 + 4) = pbVar19;
      do {
        pbVar8 = (byte *)piVar12[1];
        if (pbVar18 != pbVar8) {
          if (*(int *)(unaff_r7 + 0x18) == 0) {
            while ((pbVar11 == (byte *)((uint)pbVar8 & *(uint *)(unaff_r7 + 0x14)) &&
                   (piVar12 = (int *)*piVar12, piVar12 != (int *)0x0))) {
              pbVar8 = (byte *)piVar12[1];
              if (pbVar18 == pbVar8) goto LAB_0c86ca90;
            }
          }
          else {
            while( true ) {
              if (pbVar13 <= pbVar8) {
                pbVar8 = pbVar8 + -((int)pbVar13 * ((uint)pbVar8 / (uint)pbVar13));
              }
              if ((pbVar11 != pbVar8) || (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0)) break;
              pbVar8 = (byte *)piVar12[1];
              if (pbVar18 == pbVar8) goto LAB_0c86ca90;
            }
          }
LAB_0c86cac6:
          piVar6 = *(int **)(unaff_r7 + 0xc);
          piVar24 = *(int **)(unaff_r7 + 0x10);
          fVar27 = (float)(uRam2013d074 + 1);
          fVar26 = (float)pbVar13 * fRam2013d078;
          pbVar8 = *(byte **)(unaff_r7 + 8);
          uVar20 = *(uint *)(unaff_r7 + 0x18);
          pbVar28 = *(byte **)(unaff_r7 + 4);
          if (fVar27 != fVar26 && fVar27 < fVar26 == (NAN(fVar27) || NAN(fVar26)))
          goto LAB_0c86cafc;
          goto LAB_0c86cc32;
        }
LAB_0c86ca90:
        bVar1 = *(byte *)(piVar12 + 2);
        if ((bVar1 & 1) == 0) {
          uVar20 = (uint)(bVar1 >> 1);
          if ((int)((uint)*pbVar28 << 0x1f) < 0) goto LAB_0c86e438;
          if (uVar20 != *pbVar28 >> 1) goto LAB_0c86cac0;
          iVar7 = (int)piVar6 + 9;
LAB_0c86e46e:
          pbVar8 = (byte *)((int)piVar12 + 9);
          if (uVar20 != 0) {
            pcVar10 = (char *)(iVar7 + -1);
            piVar24 = piVar12 + 2;
            do {
              piVar24 = (int *)((int)piVar24 + 1);
              pcVar10 = pcVar10 + 1;
              if (*(char *)piVar24 != *pcVar10) goto LAB_0c86cac0;
            } while (pbVar8 + (uVar20 - (int)piVar24) + -1 != (byte *)0x0);
          }
LAB_0c86e490:
          piVar24 = *(int **)(unaff_r7 + 0x10);
          goto LAB_0c86cc60;
        }
        uVar20 = piVar12[3];
        if ((int)((uint)*pbVar28 << 0x1f) < 0) {
LAB_0c86e438:
          if (piVar6[3] == uVar20) {
            iVar7 = piVar6[4];
            if ((bVar1 & 1) == 0) goto LAB_0c86e46e;
            iVar23 = piVar12[4];
            goto LAB_0c86cab6;
          }
        }
        else if (uVar20 == *pbVar28 >> 1) {
          iVar23 = piVar12[4];
          iVar7 = (int)piVar6 + 9;
LAB_0c86cab6:
          pbVar8 = (byte *)FUN_0c130b48(iVar23,iVar7);
          if (pbVar8 == (byte *)0x0) goto LAB_0c86e490;
        }
LAB_0c86cac0:
        piVar12 = (int *)*piVar12;
        if (piVar12 == (int *)0x0) goto LAB_0c86cac6;
      } while( true );
    }
    fVar27 = (float)(uRam2013d074 + 1);
    if ((int)((uint)(fRam2013d078 * 0.0 < fVar27) << 0x1f) < 0) {
      pbVar19 = (byte *)0x0;
LAB_0c86e790:
      pbVar28 = pbVar19 + 1;
    }
    else {
      pbVar28 = (byte *)0x1;
    }
    fVar27 = (float)FPRoundInt(fVar27 / fRam2013d078,0x20,1,0);
    pbVar19 = (byte *)((uint)(0.0 < fVar27) * (int)fVar27);
    if (pbVar19 < pbVar28) {
      pbVar19 = pbVar28;
    }
    if (pbVar19 == (byte *)0x1) {
      if ((byte *)0x1 < pbVar13) {
        pbVar19 = (byte *)0x2;
        goto LAB_0c86e5fa;
      }
      *(int **)(unaff_r7 + 0x18) = piVar6;
      pbVar13 = (byte *)FUN_0c689664(8);
      piVar6 = *(int **)(unaff_r7 + 0x18);
      if (pbRam2013d068 != (byte *)0x0) {
        pbVar19 = (byte *)0x2;
        pbVar28 = pbRam2013d068;
        pbRam2013d068 = pbVar13;
LAB_0c86cb58:
        pbVar13 = pbRam2013d06c;
        *(int **)(unaff_r7 + 0x18) = piVar6;
        FUN_0c688864(pbVar28,(int)pbVar13 << 2);
        piVar6 = *(int **)(unaff_r7 + 0x18);
        goto LAB_0c86cb6a;
      }
      pbVar19 = (byte *)0x2;
      pbRam2013d068 = pbVar13;
      pbVar13[0] = 0;
      pbVar13[1] = 0;
      pbVar13[2] = 0;
      pbVar13[3] = 0;
      pbRam2013d06c = (byte *)0x2;
LAB_0c86cb78:
      iVar7 = 4;
      do {
        pbVar28 = pbRam2013d068 + iVar7;
        pbVar28[0] = 0;
        piVar12 = piRam2013d070;
        pbVar28[1] = 0;
        pbVar28[2] = 0;
        pbVar28[3] = 0;
        iVar7 = iVar7 + 4;
      } while ((int)pbVar19 * 4 - iVar7 != 0);
      pbVar13 = pbRam2013d06c;
      if (piRam2013d070 != (int *)0x0) {
        pbVar18 = pbVar19 + -1;
        pbVar28 = (byte *)piRam2013d070[1];
        if (((uint)pbVar18 & (uint)pbVar19) == 0) {
LAB_0c86e946:
          piVar12 = piRam2013d070;
          pbVar13 = pbRam2013d068 + ((uint)pbVar28 & (uint)pbVar18) * 4;
          pbVar13[0] = 0x70;
          pbVar13[1] = 0xd0;
          pbVar13[2] = 0x13;
          pbVar13[3] = 0x20;
          uVar20 = (uint)pbVar28 & (uint)pbVar18;
          piVar22 = (int *)*piVar12;
          while (piVar21 = piVar22, pbVar13 = pbRam2013d06c, piVar21 != (int *)0x0) {
            uVar16 = piVar21[1] & (uint)pbVar18;
            if (uVar16 != uVar20) {
              if (*(int *)(pbRam2013d068 + uVar16 * 4) == 0) {
                *(int **)(pbRam2013d068 + uVar16 * 4) = piVar12;
              }
              else {
                *piVar12 = *piVar21;
                *piVar21 = **(int **)(pbRam2013d068 + uVar16 * 4);
                **(undefined4 **)(pbRam2013d068 + uVar16 * 4) = piVar21;
                piVar21 = piVar12;
                uVar16 = uVar20;
              }
            }
            uVar20 = uVar16;
            piVar12 = piVar21;
            piVar22 = (int *)*piVar21;
          }
        }
        else {
          if (pbVar19 <= pbVar28) {
            pbVar28 = pbVar28 + -((int)pbVar19 * ((uint)pbVar28 / (uint)pbVar19));
          }
          pbVar13 = pbRam2013d068 + (int)pbVar28 * 4;
          pbVar13[0] = 0x70;
          pbVar13[1] = 0xd0;
          pbVar13[2] = 0x13;
          pbVar13[3] = 0x20;
          piVar22 = (int *)*piVar12;
          while (piVar21 = piVar22, pbVar13 = pbRam2013d06c, piVar21 != (int *)0x0) {
            while( true ) {
              pbVar13 = (byte *)piVar21[1];
              if (pbVar19 <= pbVar13) {
                pbVar13 = pbVar13 + -((int)pbVar19 * ((uint)pbVar13 / (uint)pbVar19));
              }
              if (pbVar13 == pbVar28) goto LAB_0c86cc1a;
              if (*(int *)(pbRam2013d068 + (int)pbVar13 * 4) == 0) break;
              *piVar12 = *piVar21;
              *piVar21 = **(int **)(pbRam2013d068 + (int)pbVar13 * 4);
              **(undefined4 **)(pbRam2013d068 + (int)pbVar13 * 4) = piVar21;
              piVar21 = (int *)*piVar12;
              pbVar13 = pbRam2013d06c;
              if (piVar21 == (int *)0x0) goto LAB_0c86cc26;
            }
            *(int **)(pbRam2013d068 + (int)pbVar13 * 4) = piVar12;
LAB_0c86cc1a:
            pbVar28 = pbVar13;
            piVar12 = piVar21;
            piVar22 = (int *)*piVar21;
          }
        }
      }
LAB_0c86cc26:
      pbVar8 = pbVar13 + -1;
      pbVar18 = (byte *)piVar6[1];
      uVar20 = (uint)pbVar13 & (uint)pbVar8;
      pbVar28 = pbRam2013d068;
LAB_0c86cc32:
      if (uVar20 == 0) goto LAB_0c86e66a;
      if (pbVar13 <= pbVar18) {
        pbVar18 = pbVar18 + -((int)pbVar13 * ((uint)pbVar18 / (uint)pbVar13));
      }
      piVar12 = *(int **)(pbVar28 + (int)pbVar18 * 4);
      if (piVar12 == (int *)0x0) goto LAB_0c86e67a;
LAB_0c86cc50:
      *piVar6 = *piVar12;
      *piVar12 = (int)piVar6;
    }
    else {
LAB_0c86cb2c:
      if (((uint)(pbVar19 + -1) & (uint)pbVar19) != 0) {
        *(int **)(unaff_r7 + 0x18) = piVar6;
        pbVar19 = (byte *)FUN_0c14b6ec(pbVar19);
        piVar6 = *(int **)(unaff_r7 + 0x18);
        pbVar13 = pbRam2013d06c;
      }
      if (pbVar13 < pbVar19) {
        *(int **)(unaff_r7 + 0x18) = piVar6;
        if ((byte *)0x3fffffff < pbVar19) goto LAB_0c86ef4e;
        pbVar13 = (byte *)FUN_0c689664((int)pbVar19 << 2);
        piVar6 = *(int **)(unaff_r7 + 0x18);
        bVar25 = pbRam2013d068 != (byte *)0x0;
        pbVar28 = pbRam2013d068;
        pbRam2013d068 = pbVar13;
        if (bVar25) goto LAB_0c86cb58;
LAB_0c86cb6a:
        pbVar18 = (byte *)0x0;
        pbVar28 = pbRam2013d068;
        pbRam2013d06c = pbVar19;
        pbVar28[0] = 0;
        pbVar28[1] = 0;
        pbVar28[2] = 0;
        pbVar28[3] = 0;
        if (pbVar19 != (byte *)0x1) goto LAB_0c86cb78;
        pbVar13 = pbRam2013d06c;
        if (piRam2013d070 != (int *)0x0) {
          pbVar28 = (byte *)piRam2013d070[1];
          goto LAB_0c86e946;
        }
        goto LAB_0c86cc26;
      }
LAB_0c86e5fa:
      if (pbVar13 <= pbVar19) goto LAB_0c86cc26;
LAB_0c86e600:
      fVar27 = (float)FPRoundInt((float)uRam2013d074 / fRam2013d078,0x20,1,0);
      pbVar28 = (byte *)((uint)(0.0 < fVar27) * (int)fVar27);
      if (((byte *)0x2 < pbVar13) && (((uint)(pbVar13 + -1) & (uint)pbVar13) == 0)) {
        if ((byte *)0x1 < pbVar28) {
          pbVar28 = (byte *)(1 << (0x20U - LZCOUNT(pbVar28 + -1) & 0xff));
          if (pbVar19 < pbVar28) goto LAB_0c86e854;
          goto LAB_0c86e85a;
        }
        if (pbVar28 <= pbVar19) goto LAB_0c86e636;
        pbVar19 = (byte *)0x1;
LAB_0c86e862:
        *(int **)(unaff_r7 + 0x18) = piVar6;
        pbVar18 = (byte *)FUN_0c689664((int)pbVar19 * 4);
        pbVar13 = pbRam2013d06c;
        pbVar28 = pbRam2013d068;
        piVar6 = *(int **)(unaff_r7 + 0x18);
        bVar25 = pbRam2013d068 != (byte *)0x0;
        pbRam2013d068 = pbVar18;
        if (bVar25) {
          *(int **)(unaff_r7 + 0x18) = piVar6;
          FUN_0c688864(pbVar28,(int)pbVar13 << 2);
          piVar6 = *(int **)(unaff_r7 + 0x18);
        }
        pbVar18 = (byte *)0x0;
        pbVar28 = pbRam2013d068;
        pbRam2013d06c = pbVar19;
        pbVar28[0] = 0;
        pbVar28[1] = 0;
        pbVar28[2] = 0;
        pbVar28[3] = 0;
        if (pbVar19 == (byte *)0x1) {
          pbVar13 = pbRam2013d06c;
          if (piRam2013d070 != (int *)0x0) {
            pbVar28 = (byte *)piRam2013d070[1];
LAB_0c86ee8a:
            piVar12 = piRam2013d070;
            pbVar13 = pbRam2013d068 + ((uint)pbVar28 & (uint)pbVar18) * 4;
            pbVar13[0] = 0x70;
            pbVar13[1] = 0xd0;
            pbVar13[2] = 0x13;
            pbVar13[3] = 0x20;
            uVar20 = (uint)pbVar28 & (uint)pbVar18;
            piVar22 = (int *)*piVar12;
            while (piVar21 = piVar22, pbVar13 = pbRam2013d06c, piVar21 != (int *)0x0) {
              uVar16 = piVar21[1] & (uint)pbVar18;
              if (uVar16 != uVar20) {
                if (*(int *)(pbRam2013d068 + uVar16 * 4) == 0) {
                  *(int **)(pbRam2013d068 + uVar16 * 4) = piVar12;
                }
                else {
                  *piVar12 = *piVar21;
                  *piVar21 = **(int **)(pbRam2013d068 + uVar16 * 4);
                  **(undefined4 **)(pbRam2013d068 + uVar16 * 4) = piVar21;
                  piVar21 = piVar12;
                  uVar16 = uVar20;
                }
              }
              uVar20 = uVar16;
              piVar12 = piVar21;
              piVar22 = (int *)*piVar21;
            }
          }
        }
        else {
          iVar7 = 4;
          do {
            pbVar28 = pbRam2013d068 + iVar7;
            pbVar28[0] = 0;
            piVar12 = piRam2013d070;
            pbVar28[1] = 0;
            pbVar28[2] = 0;
            pbVar28[3] = 0;
            iVar7 = iVar7 + 4;
          } while ((int)pbVar19 * 4 - iVar7 != 0);
          pbVar13 = pbRam2013d06c;
          if (piRam2013d070 != (int *)0x0) {
            pbVar18 = pbVar19 + -1;
            pbVar28 = (byte *)piRam2013d070[1];
            if (((uint)pbVar18 & (uint)pbVar19) == 0) goto LAB_0c86ee8a;
            if (pbVar19 <= pbVar28) {
              pbVar28 = pbVar28 + -((int)pbVar19 * ((uint)pbVar28 / (uint)pbVar19));
            }
            pbVar13 = pbRam2013d068 + (int)pbVar28 * 4;
            pbVar13[0] = 0x70;
            pbVar13[1] = 0xd0;
            pbVar13[2] = 0x13;
            pbVar13[3] = 0x20;
            piVar22 = (int *)*piVar12;
            while (piVar21 = piVar22, pbVar13 = pbRam2013d06c, piVar21 != (int *)0x0) {
              pbVar13 = (byte *)piVar21[1];
              if (pbVar19 <= pbVar13) {
                pbVar13 = pbVar13 + -((int)pbVar19 * ((uint)pbVar13 / (uint)pbVar19));
              }
              if (pbVar13 != pbVar28) {
                if (*(int *)(pbRam2013d068 + (int)pbVar13 * 4) == 0) {
                  *(int **)(pbRam2013d068 + (int)pbVar13 * 4) = piVar12;
                }
                else {
                  *piVar12 = *piVar21;
                  *piVar21 = **(int **)(pbRam2013d068 + (int)pbVar13 * 4);
                  **(undefined4 **)(pbRam2013d068 + (int)pbVar13 * 4) = piVar21;
                  piVar21 = piVar12;
                  pbVar13 = pbVar28;
                }
              }
              pbVar28 = pbVar13;
              piVar12 = piVar21;
              piVar22 = (int *)*piVar21;
            }
          }
        }
        goto LAB_0c86cc26;
      }
      *(int **)(unaff_r7 + 0x18) = piVar6;
      pbVar28 = (byte *)FUN_0c14b6ec(pbVar28);
      piVar6 = *(int **)(unaff_r7 + 0x18);
      if (pbVar19 < pbVar28) {
LAB_0c86e854:
        bVar25 = pbVar13 <= pbVar28;
        pbVar19 = pbVar28;
        pbVar13 = pbRam2013d06c;
        if (bVar25) goto LAB_0c86cc26;
LAB_0c86e85a:
        if ((byte *)0x3fffffff < pbVar19) goto LAB_0c86ef4e;
        goto LAB_0c86e862;
      }
LAB_0c86e636:
      pbVar13 = pbRam2013d06c;
      pbVar28 = pbRam2013d068;
      if (pbVar19 != (byte *)0x0) goto LAB_0c86e85a;
      if (pbRam2013d068 == (byte *)0x0) {
        pbVar28 = (byte *)0x0;
        pbRam2013d068 = pbVar19;
      }
      else {
        pbRam2013d068 = pbVar19;
        *(int **)(unaff_r7 + 0x18) = piVar6;
        FUN_0c688864(pbVar28,(int)pbVar13 << 2);
        piVar6 = *(int **)(unaff_r7 + 0x18);
        pbVar28 = pbRam2013d068;
      }
      pbVar13 = (byte *)0x0;
      pbVar8 = (byte *)0xffffffff;
      pbVar18 = (byte *)piVar6[1];
      pbRam2013d06c = pbVar19;
LAB_0c86e66a:
      pbVar18 = (byte *)((uint)pbVar18 & (uint)pbVar8);
      piVar12 = *(int **)(pbVar28 + (int)pbVar18 * 4);
      uVar20 = 0;
      if (piVar12 != (int *)0x0) goto LAB_0c86cc50;
LAB_0c86e67a:
      *piVar6 = (int)piRam2013d070;
      pbVar28 = pbRam2013d068 + (int)pbVar18 * 4;
      piRam2013d070 = piVar6;
      pbVar28[0] = 0x70;
      pbVar28[1] = 0xd0;
      pbVar28[2] = 0x13;
      pbVar28[3] = 0x20;
      if (*piVar6 != 0) {
        pbVar28 = *(byte **)(*piVar6 + 4);
        if (uVar20 == 0) {
          pbVar28 = (byte *)((uint)pbVar28 & (uint)pbVar8);
        }
        else if (pbVar13 <= pbVar28) {
          pbVar28 = pbVar28 + -((int)pbVar13 * ((uint)pbVar28 / (uint)pbVar13));
        }
        *(int **)(pbRam2013d068 + (int)pbVar28 * 4) = piVar6;
      }
    }
    uRam2013d074 = uRam2013d074 + 1;
LAB_0c86cc60:
    iVar7 = *(int *)(unaff_r7 + 0x1c) + 0x10;
    *(int *)(unaff_r7 + 0x1c) = iVar7;
    if (piVar24 == (int *)0x0) {
      if (iVar7 == unaff_r7 + 0x100) goto LAB_0c86ccba;
LAB_0c86ce36:
      pbVar28 = *(byte **)(unaff_r7 + 0x1c) + 1;
      pbVar8 = pbVar28;
      if (-1 < (int)((uint)**(byte **)(unaff_r7 + 0x1c) << 0x1f)) goto LAB_0c86cfd8;
LAB_0c86ce46:
      uVar16 = *(uint *)(pbVar28 + 3);
      pbVar8 = *(byte **)(pbVar28 + 7);
      uVar20 = uVar16;
      if (uVar16 < 4) goto LAB_0c86cfec;
LAB_0c86ce56:
      pbVar18 = pbVar8 + (uVar16 - 4 & 0xfffffffc) + 4;
      pbVar13 = pbVar8;
      uVar17 = uVar16;
      do {
        pbVar19 = pbVar13 + 4;
        uVar17 = uVar17 * 0x5bd1e995 ^
                 (*(int *)pbVar13 * 0x5bd1e995 ^ (uint)(*(int *)pbVar13 * 0x5bd1e995) >> 0x18) *
                 0x5bd1e995;
        pbVar13 = pbVar19;
      } while (pbVar19 != pbVar18);
      uVar20 = uVar16 & 3;
      if (uVar20 == 2) goto LAB_0c86cff8;
LAB_0c86ce8c:
      if (uVar20 == 3) {
        uVar17 = uVar17 ^ (uint)pbVar18[2] << 0x10 ^ (uint)pbVar18[1] << 8;
      }
      else if (uVar20 != 1) goto LAB_0c86ce9e;
      do {
        uVar17 = (*pbVar18 ^ uVar17) * 0x5bd1e995;
LAB_0c86ce9e:
        pbVar13 = pbRam2013d06c;
        uVar20 = (uVar17 ^ uVar17 >> 0xd) * 0x5bd1e995;
        pbVar18 = (byte *)(uVar20 ^ uVar20 >> 0xf);
        if (pbRam2013d06c != (byte *)0x0) {
          pbVar19 = pbRam2013d06c + -1;
          uVar20 = (uint)pbRam2013d06c & (uint)pbVar19;
          *(uint *)(unaff_r7 + 0x14) = uVar20;
          if (uVar20 == 0) {
            pbVar11 = (byte *)((uint)pbVar18 & (uint)pbVar19);
          }
          else {
            pbVar11 = pbVar18;
            if (pbVar13 <= pbVar18) {
              pbVar11 = pbVar18 + -((int)pbVar13 * ((uint)pbVar18 / (uint)pbVar13));
            }
          }
          piVar6 = *(int **)(pbRam2013d068 + (int)pbVar11 * 4);
          *(int *)(unaff_r7 + 0x18) = (int)pbVar11 << 2;
          if ((piVar6 == (int *)0x0) || (piVar6 = (int *)*piVar6, piVar6 == (int *)0x0))
          goto LAB_0c86cf36;
          *(byte **)(unaff_r7 + 8) = pbVar19;
          *(byte **)(unaff_r7 + 0xc) = pbVar28;
          *(byte **)(unaff_r7 + 0x10) = pbVar8;
          do {
            pbVar28 = (byte *)piVar6[1];
            if (pbVar18 != pbVar28) {
              if (*(int *)(unaff_r7 + 0x14) == 0) {
                while ((pbVar11 == (byte *)((uint)pbVar28 & *(uint *)(unaff_r7 + 8)) &&
                       (piVar6 = (int *)*piVar6, piVar6 != (int *)0x0))) {
                  pbVar28 = (byte *)piVar6[1];
                  if (pbVar18 == pbVar28) goto LAB_0c86cf08;
                }
              }
              else {
                while( true ) {
                  if (pbVar13 <= pbVar28) {
                    pbVar28 = pbVar28 + -((int)pbVar13 * ((uint)pbVar28 / (uint)pbVar13));
                  }
                  if ((pbVar11 != pbVar28) || (piVar6 = (int *)*piVar6, piVar6 == (int *)0x0))
                  break;
                  pbVar28 = (byte *)piVar6[1];
                  if (pbVar18 == pbVar28) goto LAB_0c86cf08;
                }
              }
LAB_0c86cf34:
              pbVar28 = *(byte **)(unaff_r7 + 0xc);
              goto LAB_0c86cf36;
            }
LAB_0c86cf08:
            bVar1 = *(byte *)(piVar6 + 2);
            if (-1 < (int)((uint)bVar1 << 0x1f)) {
              if (uVar16 != bVar1 >> 1) goto LAB_0c86cf2e;
              if (uVar16 != 0) {
                pbVar19 = (byte *)(*(int *)(unaff_r7 + 0x10) + -1);
                pbVar28 = (byte *)(piVar6 + 2);
                do {
                  pbVar28 = pbVar28 + 1;
                  pbVar8 = (byte *)(uint)*pbVar28;
                  pbVar19 = pbVar19 + 1;
                  if (pbVar8 != (byte *)(uint)*pbVar19) goto LAB_0c86cf2e;
                } while ((byte *)((int)(piVar6 + 2) + ((uint)(bVar1 >> 1) - (int)pbVar28)) !=
                         (byte *)0x0);
              }
LAB_0c86d16e:
              iVar7 = *(int *)(unaff_r7 + 0xc);
              goto LAB_0c86cfba;
            }
            if ((piVar6[3] == uVar16) &&
               (pbVar8 = (byte *)FUN_0c130b48(piVar6[4],*(undefined4 *)(unaff_r7 + 0x10),uVar16),
               pbVar8 == (byte *)0x0)) goto LAB_0c86d16e;
LAB_0c86cf2e:
            piVar6 = (int *)*piVar6;
            if (piVar6 == (int *)0x0) goto LAB_0c86cf34;
          } while( true );
        }
        *(undefined4 *)(unaff_r7 + 0x18) = 0;
LAB_0c86cf36:
        *(byte **)(unaff_r7 + 0x14) = pbVar28;
        piVar6 = (int *)FUN_0c689664(0x18);
        iVar7 = *(int *)(unaff_r7 + 0x14);
        if (piVar6 + 2 != (int *)0x0) {
          if ((int)((uint)*(byte *)(iVar7 + -1) << 0x1f) < 0) {
            uVar20 = *(uint *)(iVar7 + 3);
            uVar9 = *(undefined4 *)(iVar7 + 7);
            if (uVar20 < 0xb) {
              *(char *)(piVar6 + 2) = (char)(uVar20 << 1);
              iVar23 = (int)piVar6 + 9;
            }
            else {
              *(int *)(unaff_r7 + 0xc) = iVar7;
              *(undefined4 *)(unaff_r7 + 0x10) = uVar9;
              if (0xffffffef < uVar20) goto LAB_0c86ef4e;
              uVar16 = uVar20 + 0x10 & 0xfffffff0;
              *(uint *)(unaff_r7 + 0x14) = uVar16;
              iVar23 = FUN_0c689664(uVar16);
              iVar7 = *(int *)(unaff_r7 + 0xc);
              uVar9 = *(undefined4 *)(unaff_r7 + 0x10);
              uVar16 = *(uint *)(unaff_r7 + 0x14);
              piVar6[4] = iVar23;
              piVar6[2] = uVar16 | 1;
              piVar6[3] = uVar20;
            }
            *(int *)(unaff_r7 + 0x14) = iVar7;
            func_0x0c4c7d80(iVar23,uVar9,uVar20 + 1);
            iVar7 = *(int *)(unaff_r7 + 0x14);
          }
          else {
            iVar23 = *(int *)(iVar7 + 3);
            iVar15 = *(int *)(iVar7 + 7);
            piVar6[2] = *(int *)(iVar7 + -1);
            piVar6[3] = iVar23;
            piVar6[4] = iVar15;
          }
          *(undefined1 *)(piVar6 + 5) = *(undefined1 *)(iVar7 + 0xb);
        }
        fVar27 = fRam2013d078;
        fVar29 = (float)(uRam2013d074 + 1);
        fVar26 = (float)pbVar13 * fRam2013d078;
        piVar6[1] = (int)pbVar18;
        *piVar6 = 0;
        if (fVar29 == fVar26 || fVar29 < fVar26 != (NAN(fVar29) || NAN(fVar26))) {
          if (pbVar13 == (byte *)0x0) {
            pbVar28 = (byte *)0x1;
            goto LAB_0c86d18e;
          }
          iVar23 = *(int *)(unaff_r7 + 0x18);
          pbVar8 = pbRam2013d068;
LAB_0c86cf9e:
          piVar24 = *(int **)(pbVar8 + iVar23);
          if (piVar24 != (int *)0x0) goto LAB_0c86cfa6;
LAB_0c86d2b4:
          *piVar6 = (int)piRam2013d070;
          pbVar28 = pbVar8 + *(int *)(unaff_r7 + 0x18);
          piRam2013d070 = piVar6;
          pbVar28[0] = 0x70;
          pbVar28[1] = 0xd0;
          pbVar28[2] = 0x13;
          pbVar28[3] = 0x20;
          if (*piVar6 != 0) {
            pbVar28 = *(byte **)(*piVar6 + 4);
            if (((uint)pbVar13 & (uint)(pbVar13 + -1)) == 0) {
              pbVar28 = (byte *)((uint)pbVar28 & (uint)(pbVar13 + -1));
            }
            else if (pbVar13 <= pbVar28) {
              pbVar28 = pbVar28 + -((int)pbVar13 * ((uint)pbVar28 / (uint)pbVar13));
            }
            *(int **)(pbRam2013d068 + (int)pbVar28 * 4) = piVar6;
          }
        }
        else {
          pbVar28 = (byte *)((int)pbVar13 * 2);
          if (pbVar13 < (byte *)0x3) {
            pbVar28 = pbVar28 + 1;
          }
          else if (((uint)(pbVar13 + -1) & (uint)pbVar13) != 0) {
            pbVar28 = pbVar28 + 1;
          }
LAB_0c86d18e:
          fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
          pbVar19 = (byte *)((uint)(0.0 < fVar27) * (int)fVar27);
          if (pbVar19 < pbVar28) {
            pbVar19 = pbVar28;
          }
          if (pbVar19 == (byte *)0x1) {
            if ((byte *)0x1 < pbRam2013d06c) {
              pbVar19 = (byte *)0x2;
              goto LAB_0c86d5d6;
            }
            *(int *)(unaff_r7 + 0x18) = iVar7;
            pbVar28 = (byte *)FUN_0c689664(8);
            iVar7 = *(int *)(unaff_r7 + 0x18);
            if (pbRam2013d068 != (byte *)0x0) {
              pbVar19 = (byte *)0x2;
              pbVar13 = pbRam2013d068;
              pbRam2013d068 = pbVar28;
LAB_0c86d1dc:
              pbVar28 = pbRam2013d06c;
              *(int *)(unaff_r7 + 0x18) = iVar7;
              FUN_0c688864(pbVar13,(int)pbVar28 << 2);
              iVar7 = *(int *)(unaff_r7 + 0x18);
              goto LAB_0c86d1ee;
            }
            pbVar19 = (byte *)0x2;
            pbRam2013d068 = pbVar28;
            pbVar28[0] = 0;
            pbVar28[1] = 0;
            pbVar28[2] = 0;
            pbVar28[3] = 0;
            pbRam2013d06c = (byte *)0x2;
LAB_0c86d1fc:
            iVar23 = 4;
            do {
              pbVar28 = pbRam2013d068 + iVar23;
              pbVar28[0] = 0;
              piVar24 = piRam2013d070;
              pbVar28[1] = 0;
              pbVar28[2] = 0;
              pbVar28[3] = 0;
              iVar23 = iVar23 + 4;
            } while ((int)pbVar19 * 4 - iVar23 != 0);
            if (piRam2013d070 != (int *)0x0) {
              pbVar13 = pbVar19 + -1;
              pbVar28 = (byte *)piRam2013d070[1];
              if (((uint)pbVar13 & (uint)pbVar19) == 0) goto LAB_0c86dd86;
              if (pbVar19 <= pbVar28) {
                pbVar28 = pbVar28 + -((int)pbVar19 * ((uint)pbVar28 / (uint)pbVar19));
              }
              pbVar13 = pbRam2013d068 + (int)pbVar28 * 4;
              pbVar13[0] = 0x70;
              pbVar13[1] = 0xd0;
              pbVar13[2] = 0x13;
              pbVar13[3] = 0x20;
              piVar12 = (int *)*piVar24;
              if (piVar12 == (int *)0x0) goto LAB_0c86d28e;
              do {
                pbVar13 = (byte *)piVar12[1];
                if (pbVar19 <= pbVar13) {
                  pbVar13 = pbVar13 + -((int)pbVar19 * ((uint)pbVar13 / (uint)pbVar19));
                }
                if (pbVar13 == pbVar28) {
LAB_0c86d282:
                  piVar22 = (int *)*piVar12;
                  piVar24 = piVar12;
                  pbVar28 = pbVar13;
                }
                else {
                  if (*(int *)(pbRam2013d068 + (int)pbVar13 * 4) == 0) {
                    *(int **)(pbRam2013d068 + (int)pbVar13 * 4) = piVar24;
                    goto LAB_0c86d282;
                  }
                  *piVar24 = *piVar12;
                  *piVar12 = **(int **)(pbRam2013d068 + (int)pbVar13 * 4);
                  **(undefined4 **)(pbRam2013d068 + (int)pbVar13 * 4) = piVar12;
                  piVar22 = (int *)*piVar24;
                }
                piVar12 = piVar22;
              } while (piVar12 != (int *)0x0);
            }
          }
          else {
            if (((uint)(pbVar19 + -1) & (uint)pbVar19) != 0) {
              *(int *)(unaff_r7 + 0x18) = iVar7;
              pbVar19 = (byte *)FUN_0c14b6ec(pbVar19);
              iVar7 = *(int *)(unaff_r7 + 0x18);
            }
            if (pbRam2013d06c < pbVar19) {
              *(int *)(unaff_r7 + 0x18) = iVar7;
              if ((byte *)0x3fffffff < pbVar19) goto LAB_0c86ef4e;
              pbVar28 = (byte *)FUN_0c689664((int)pbVar19 << 2);
              iVar7 = *(int *)(unaff_r7 + 0x18);
              bVar25 = pbRam2013d068 != (byte *)0x0;
              pbVar13 = pbRam2013d068;
              pbRam2013d068 = pbVar28;
              if (bVar25) goto LAB_0c86d1dc;
LAB_0c86d1ee:
              pbVar13 = (byte *)0x0;
              pbVar28 = pbRam2013d068;
              pbRam2013d06c = pbVar19;
              pbVar28[0] = 0;
              pbVar28[1] = 0;
              pbVar28[2] = 0;
              pbVar28[3] = 0;
              if (pbVar19 != (byte *)0x1) goto LAB_0c86d1fc;
              if (piRam2013d070 != (int *)0x0) {
                pbVar28 = (byte *)piRam2013d070[1];
LAB_0c86dd86:
                piVar24 = piRam2013d070;
                pbVar8 = pbRam2013d068 + ((uint)pbVar13 & (uint)pbVar28) * 4;
                pbVar8[0] = 0x70;
                pbVar8[1] = 0xd0;
                pbVar8[2] = 0x13;
                pbVar8[3] = 0x20;
                uVar20 = (uint)pbVar13 & (uint)pbVar28;
                piVar12 = (int *)*piVar24;
                while (piVar22 = piVar12, piVar22 != (int *)0x0) {
                  uVar16 = piVar22[1] & (uint)pbVar13;
                  if (uVar16 != uVar20) {
                    if (*(int *)(pbRam2013d068 + uVar16 * 4) == 0) {
                      *(int **)(pbRam2013d068 + uVar16 * 4) = piVar24;
                    }
                    else {
                      *piVar24 = *piVar22;
                      *piVar22 = **(int **)(pbRam2013d068 + uVar16 * 4);
                      **(undefined4 **)(pbRam2013d068 + uVar16 * 4) = piVar22;
                      piVar22 = piVar24;
                      uVar16 = uVar20;
                    }
                  }
                  uVar20 = uVar16;
                  piVar24 = piVar22;
                  piVar12 = (int *)*piVar22;
                }
              }
              goto LAB_0c86d28e;
            }
LAB_0c86d5d6:
            pbVar28 = pbRam2013d06c;
            if (pbVar19 < pbRam2013d06c) {
              fVar27 = (float)FPRoundInt((float)uRam2013d074 / fRam2013d078,0x20,1,0);
              pbVar13 = (byte *)((uint)(0.0 < fVar27) * (int)fVar27);
              if ((pbRam2013d06c < (byte *)0x3) ||
                 (((uint)(pbRam2013d06c + -1) & (uint)pbRam2013d06c) != 0)) {
                *(int *)(unaff_r7 + 0x18) = iVar7;
                pbVar13 = (byte *)FUN_0c14b6ec();
                iVar7 = *(int *)(unaff_r7 + 0x18);
                if (pbVar19 < pbVar13) {
LAB_0c86d708:
                  pbVar19 = pbVar13;
                  if (pbVar28 <= pbVar13) goto LAB_0c86d28e;
                }
                else {
LAB_0c86e008:
                  pbVar13 = pbRam2013d06c;
                  pbVar28 = pbRam2013d068;
                  if (pbVar19 == (byte *)0x0) {
                    if (pbRam2013d068 == (byte *)0x0) {
                      pbVar8 = (byte *)0x0;
                      pbRam2013d068 = pbVar19;
                    }
                    else {
                      pbRam2013d068 = pbVar19;
                      *(int *)(unaff_r7 + 0x18) = iVar7;
                      FUN_0c688864(pbVar28,(int)pbVar13 << 2);
                      iVar7 = *(int *)(unaff_r7 + 0x18);
                      pbVar8 = pbRam2013d068;
                    }
                    iVar23 = (int)pbVar18 << 2;
                    pbVar13 = (byte *)0x0;
                    pbRam2013d06c = pbVar19;
                    *(int *)(unaff_r7 + 0x18) = iVar23;
                    goto LAB_0c86cf9e;
                  }
                }
LAB_0c86d620:
                if ((byte *)0x3fffffff < pbVar19) {
LAB_0c86ef4e:
                  uVar30 = heapcheck();
                  pbVar28 = (byte *)uVar30;
                  pbVar28[0] = 0xfc;
                  pbVar28[1] = 0x18;
                  pbVar28[2] = 0xdb;
                  pbVar28[3] = 0x2c;
                  FUN_0c8614bc(pbVar28 + 4);
                  pbVar28[0x30] = 0;
                  pbVar28[0x31] = 0;
                  pbVar28[0x32] = 0;
                  pbVar28[0x33] = 0;
                  pbVar28[0x34] = 0;
                  pbVar28[0x35] = 0;
                  pbVar28[0x36] = 0;
                  pbVar28[0x37] = 0;
                  pbVar28[0x20] = 0;
                  pbVar28[0x38] = 0;
                  pbVar28[0x39] = 0;
                  pbVar28[0x3a] = 0;
                  pbVar28[0x3b] = 0;
                  *(int *)(pbVar28 + 0x1c) = (int)((ulonglong)uVar30 >> 0x20);
                  func_0x0c4c9398(pbVar28 + 0x24);
                  puVar5 = (undefined4 *)FUN_0c8611b0(pbVar28 + 4);
                  func_0x0c4c7b38(pbVar28 + 0x24,*puVar5);
                  return pbVar28;
                }
              }
              else {
                if ((byte *)0x1 < pbVar13) {
                  pbVar13 = (byte *)(1 << (0x20U - LZCOUNT(pbVar13 + -1) & 0xff));
                  if (pbVar19 < pbVar13) goto LAB_0c86d708;
                  goto LAB_0c86d620;
                }
                if (pbVar13 <= pbVar19) goto LAB_0c86e008;
                pbVar19 = (byte *)0x1;
              }
              *(int *)(unaff_r7 + 0x18) = iVar7;
              pbVar8 = (byte *)FUN_0c689664((int)pbVar19 * 4);
              pbVar13 = pbRam2013d06c;
              pbVar28 = pbRam2013d068;
              iVar7 = *(int *)(unaff_r7 + 0x18);
              bVar25 = pbRam2013d068 != (byte *)0x0;
              pbRam2013d068 = pbVar8;
              if (bVar25) {
                *(int *)(unaff_r7 + 0x18) = iVar7;
                FUN_0c688864(pbVar28,(int)pbVar13 << 2);
                iVar7 = *(int *)(unaff_r7 + 0x18);
              }
              pbVar13 = (byte *)0x0;
              pbVar28 = pbRam2013d068;
              pbRam2013d06c = pbVar19;
              pbVar28[0] = 0;
              pbVar28[1] = 0;
              pbVar28[2] = 0;
              pbVar28[3] = 0;
              if (pbVar19 == (byte *)0x1) {
                if (piRam2013d070 != (int *)0x0) {
                  pbVar28 = (byte *)piRam2013d070[1];
LAB_0c86ed22:
                  piVar24 = piRam2013d070;
                  pbVar8 = pbRam2013d068 + ((uint)pbVar28 & (uint)pbVar13) * 4;
                  pbVar8[0] = 0x70;
                  pbVar8[1] = 0xd0;
                  pbVar8[2] = 0x13;
                  pbVar8[3] = 0x20;
                  uVar20 = (uint)pbVar28 & (uint)pbVar13;
                  piVar12 = (int *)*piVar24;
                  while (piVar22 = piVar12, piVar22 != (int *)0x0) {
                    uVar16 = piVar22[1] & (uint)pbVar13;
                    if (uVar16 != uVar20) {
                      if (*(int *)(pbRam2013d068 + uVar16 * 4) == 0) {
                        *(int **)(pbRam2013d068 + uVar16 * 4) = piVar24;
                      }
                      else {
                        *piVar24 = *piVar22;
                        *piVar22 = **(int **)(pbRam2013d068 + uVar16 * 4);
                        **(undefined4 **)(pbRam2013d068 + uVar16 * 4) = piVar22;
                        piVar22 = piVar24;
                        uVar16 = uVar20;
                      }
                    }
                    uVar20 = uVar16;
                    piVar24 = piVar22;
                    piVar12 = (int *)*piVar22;
                  }
                }
              }
              else {
                iVar23 = 4;
                do {
                  pbVar28 = pbRam2013d068 + iVar23;
                  pbVar28[0] = 0;
                  piVar24 = piRam2013d070;
                  pbVar28[1] = 0;
                  pbVar28[2] = 0;
                  pbVar28[3] = 0;
                  iVar23 = iVar23 + 4;
                } while ((int)pbVar19 * 4 != iVar23);
                if (piRam2013d070 != (int *)0x0) {
                  pbVar13 = pbVar19 + -1;
                  pbVar28 = (byte *)piRam2013d070[1];
                  if (((uint)pbVar13 & (uint)pbVar19) == 0) goto LAB_0c86ed22;
                  if (pbVar19 <= pbVar28) {
                    pbVar28 = pbVar28 + -((int)pbVar19 * ((uint)pbVar28 / (uint)pbVar19));
                  }
                  pbVar13 = pbRam2013d068 + (int)pbVar28 * 4;
                  pbVar13[0] = 0x70;
                  pbVar13[1] = 0xd0;
                  pbVar13[2] = 0x13;
                  pbVar13[3] = 0x20;
                  piVar12 = (int *)*piVar24;
                  while (piVar22 = piVar12, piVar22 != (int *)0x0) {
                    while( true ) {
                      pbVar13 = (byte *)piVar22[1];
                      if (pbVar19 <= pbVar13) {
                        pbVar13 = pbVar13 + -((int)pbVar19 * ((uint)pbVar13 / (uint)pbVar19));
                      }
                      if (pbVar13 == pbVar28) goto LAB_0c86d6ee;
                      if (*(int *)(pbRam2013d068 + (int)pbVar13 * 4) == 0) break;
                      *piVar24 = *piVar22;
                      *piVar22 = **(int **)(pbRam2013d068 + (int)pbVar13 * 4);
                      **(undefined4 **)(pbRam2013d068 + (int)pbVar13 * 4) = piVar22;
                      piVar22 = (int *)*piVar24;
                      if (piVar22 == (int *)0x0) goto LAB_0c86d28e;
                    }
                    *(int **)(pbRam2013d068 + (int)pbVar13 * 4) = piVar24;
LAB_0c86d6ee:
                    pbVar28 = pbVar13;
                    piVar24 = piVar22;
                    piVar12 = (int *)*piVar22;
                  }
                }
              }
            }
          }
LAB_0c86d28e:
          pbVar13 = pbRam2013d06c;
          pbVar8 = pbRam2013d068;
          if (((uint)(pbRam2013d06c + -1) & (uint)pbRam2013d06c) == 0) {
            pbVar18 = (byte *)((uint)pbVar18 & (uint)(pbRam2013d06c + -1));
LAB_0c86d59a:
            iVar23 = (int)pbVar18 << 2;
            *(int *)(unaff_r7 + 0x18) = iVar23;
            goto LAB_0c86cf9e;
          }
          if (pbVar18 < pbRam2013d06c) goto LAB_0c86d59a;
          iVar23 = ((int)pbVar18 - (int)pbRam2013d06c * ((uint)pbVar18 / (uint)pbRam2013d06c)) * 4;
          *(int *)(unaff_r7 + 0x18) = iVar23;
          piVar24 = *(int **)(pbVar8 + iVar23);
          if (piVar24 == (int *)0x0) goto LAB_0c86d2b4;
LAB_0c86cfa6:
          *piVar6 = *piVar24;
          *piVar24 = (int)piVar6;
        }
        uRam2013d074 = uRam2013d074 + 1;
LAB_0c86cfba:
        pbVar28 = (byte *)(iVar7 + 0x10);
        iVar23 = *(int *)(unaff_r7 + 0x1c) + 0x10;
        *(int *)(unaff_r7 + 0x1c) = iVar23;
        if (iVar23 == unaff_r7 + 0x100) {
LAB_0c86ccba:
          if ((int)((uint)*(byte *)(unaff_r7 + 0xf0) << 0x1f) < 0) {
            pbVar8 = (byte *)FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xf8),
                                          *(uint *)(unaff_r7 + 0xf0) & 0xfffffffe);
          }
          if ((int)((uint)*(byte *)(unaff_r7 + 0xe0) << 0x1f) < 0) {
            pbVar8 = (byte *)FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xe8),
                                          *(uint *)(unaff_r7 + 0xe0) & 0xfffffffe);
          }
          if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xd0) << 0x1f)) {
            return pbVar8;
          }
          pbVar28 = (byte *)FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xd8),
                                         *(uint *)(unaff_r7 + 0xd0) & 0xfffffffe);
          return pbVar28;
        }
        pbVar8 = pbVar28;
        if ((int)((uint)*(byte *)(iVar7 + 0xf) << 0x1f) < 0) goto LAB_0c86ce46;
LAB_0c86cfd8:
        uVar16 = (uint)(**(byte **)(unaff_r7 + 0x1c) >> 1);
        pbVar28 = pbVar8;
        uVar20 = uVar16;
        if (3 < uVar16) goto LAB_0c86ce56;
LAB_0c86cfec:
        uVar17 = uVar20;
        pbVar18 = pbVar8;
        uVar16 = uVar20;
        if (uVar20 != 2) goto LAB_0c86ce8c;
LAB_0c86cff8:
        uVar17 = uVar17 ^ (uint)pbVar18[1] << 8;
      } while( true );
    }
    piVar6 = piVar24;
    if (iVar7 == unaff_r7 + 0x100) {
      bVar1 = *(byte *)(piVar24 + 2);
      piVar6 = (int *)*piVar24;
      while( true ) {
        piVar12 = piVar6;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(piVar24[4],piVar24[2] & 0xfffffffe);
          pbVar8 = (byte *)FUN_0c688864(piVar24,0x18);
        }
        else {
          pbVar8 = (byte *)FUN_0c688864(piVar24,0x18);
        }
        if (piVar12 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar12 + 2);
        piVar6 = (int *)*piVar12;
        piVar24 = piVar12;
      }
      goto LAB_0c86ccba;
    }
  } while( true );
code_r0x0c86d130:
  puVar14 = *(uint **)(unaff_r7 + 0x1c);
  goto joined_r0x0c86d138;
code_r0x0c86d05c:
  puVar14 = *(uint **)(unaff_r7 + 0x1c);
joined_r0x0c86d138:
  unaff_r11 = unaff_r10;
  if (unaff_r10 == puVar14) goto LAB_0c86c8fe;
  goto LAB_0c86d068;
LAB_0c86ecb2:
  *(undefined4 *)(*unaff_r9 + (uVar17 & uVar16) * 4) = 0x2013d084;
  uVar20 = uVar17 & uVar16;
  piVar24 = (int *)*piVar6;
  while (piVar12 = piVar24, piVar12 != (int *)0x0) {
    uVar17 = piVar12[1] & uVar16;
    if (uVar17 != uVar20) {
      if (*(int *)(*unaff_r9 + uVar17 * 4) == 0) {
        *(int **)(*unaff_r9 + uVar17 * 4) = piVar6;
      }
      else {
        *piVar6 = *piVar12;
        *piVar12 = **(undefined4 **)(*unaff_r9 + uVar17 * 4);
        **(int **)(*unaff_r9 + uVar17 * 4) = (int)piVar12;
        piVar12 = piVar6;
        uVar17 = uVar20;
      }
    }
    uVar20 = uVar17;
    piVar6 = piVar12;
    piVar24 = (int *)*piVar12;
  }
  goto LAB_0c86d542;
code_r0x0c86d7fe:
  *piVar6 = *piVar12;
  *piVar12 = **(int **)(*unaff_r9 + uVar16 * 4);
  **(undefined4 **)(*unaff_r9 + uVar16 * 4) = piVar12;
  piVar24 = (int *)*piVar6;
  goto joined_r0x0c86d7e6;
}



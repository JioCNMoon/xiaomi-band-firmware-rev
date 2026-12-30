// FUN_0c933190 @ 0xc933190  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c9331c6) overlaps instruction at (ram,0x0c9331c4)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c933190(undefined4 param_1,undefined4 param_2,byte *param_3,byte *param_4)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *puVar7;
  char *pcVar8;
  byte *extraout_r1;
  byte *pbVar9;
  int iVar10;
  byte *pbVar11;
  uint uVar12;
  undefined4 *unaff_r4;
  byte *pbVar13;
  byte *pbVar14;
  uint uVar15;
  byte *pbVar16;
  uint uVar17;
  int *piVar18;
  byte *pbVar19;
  int *unaff_r7;
  int unaff_r9;
  byte *unaff_r10;
  int *unaff_r11;
  byte *in_r12;
  byte *pbVar20;
  uint uVar21;
  bool in_ZR;
  bool in_CY;
  bool bVar22;
  bool bVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float unaff_s16;
  int iStack_28;
  byte *pbStack_24;
  byte *pbStack_20;
  byte *pbStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  byte *pbStack_10;
  byte *pbStack_c;
  
  if (!in_CY || in_ZR) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  func_0x0cb277d0();
  piVar2 = (int *)*unaff_r4;
  pbVar13 = (byte *)unaff_r4[1];
LAB_0c9331ca:
  *(undefined4 *)(*unaff_r11 + (int)in_r12 * 4) = 0x2013d820;
  piVar18 = (int *)*piVar2;
joined_r0x0c9331d8:
  if (piVar18 != (int *)0x0) {
    do {
      pbVar19 = (byte *)piVar18[1];
      if (pbVar13 <= pbVar19) {
        pbVar19 = pbVar19 + -((int)pbVar13 * ((uint)pbVar19 / (uint)pbVar13));
      }
      if (pbVar19 != in_r12) {
        if (*(int *)(*unaff_r11 + (int)pbVar19 * 4) != 0) goto code_r0x0c9331ea;
        *(int **)(*unaff_r11 + (int)pbVar19 * 4) = piVar2;
      }
      piVar5 = (int *)*piVar18;
      piVar2 = piVar18;
      piVar18 = piVar5;
      in_r12 = pbVar19;
      if (piVar5 == (int *)0x0) break;
    } while( true );
  }
  goto LAB_0c933226;
code_r0x0c9331ea:
  *piVar2 = *piVar18;
  *piVar18 = **(int **)(*unaff_r11 + (int)pbVar19 * 4);
  **(undefined4 **)(*unaff_r11 + (int)pbVar19 * 4) = piVar18;
  piVar18 = (int *)*piVar2;
  goto joined_r0x0c9331d8;
LAB_0c933226:
  pbVar19 = (byte *)unaff_r11[1];
LAB_0c93322a:
  pbVar20 = pbVar19 + -1;
  pbVar13 = *(byte **)(param_3 + 4);
  iVar3 = *unaff_r11;
  uVar21 = (uint)pbVar19 & (uint)pbVar20;
LAB_0c933238:
  if (uVar21 == 0) goto LAB_0c934b66;
  if (pbVar19 <= pbVar13) {
    pbVar13 = pbVar13 + -((int)pbVar19 * ((uint)pbVar13 / (uint)pbVar19));
  }
  puVar7 = *(undefined4 **)(iVar3 + (int)pbVar13 * 4);
joined_r0x0c933252:
  if (puVar7 == (undefined4 *)0x0) {
    *(int *)param_3 = unaff_r11[2];
    unaff_r11[2] = (int)param_3;
    *(undefined4 *)(*unaff_r11 + (int)pbVar13 * 4) = 0x2013d820;
    if (*(int *)param_3 != 0) {
      pbVar13 = *(byte **)(*(int *)param_3 + 4);
      if (uVar21 == 0) {
        pbVar13 = (byte *)((uint)pbVar13 & (uint)pbVar20);
      }
      else if (pbVar19 <= pbVar13) {
        pbVar13 = pbVar13 + -((int)pbVar19 * ((uint)pbVar13 / (uint)pbVar19));
      }
      *(byte **)(*unaff_r11 + (int)pbVar13 * 4) = param_3;
    }
  }
  else {
    *(undefined4 *)param_3 = *puVar7;
    *puVar7 = param_3;
  }
  param_4 = param_4 + 0x14;
  unaff_r11[3] = unaff_r11[3] + 1;
  param_3 = unaff_r10;
joined_r0x0c93326c:
  if (param_3 == (byte *)0x0) {
    unaff_r7[5] = (int)param_4;
    if (param_4 == (byte *)(unaff_r7 + 0x2c)) goto LAB_0c9332bc;
    unaff_r7[7] = unaff_r7[5] + 1;
    pbVar19 = (byte *)unaff_r7[7];
    if (-1 < (int)((uint)pbVar19[-1] << 0x1f)) goto LAB_0c9337c6;
    goto LAB_0c933630;
  }
  if (param_4 == (byte *)(unaff_r7 + 0x2c)) {
    bVar1 = param_3[8];
    pbVar13 = *(byte **)param_3;
    while( true ) {
      pbVar19 = pbVar13;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(param_3 + 0x10),*(uint *)(param_3 + 8) & 0xfffffffe);
        FUN_0c688864(param_3,0x1c);
      }
      else {
        FUN_0c688864(param_3,0x1c);
      }
      if (pbVar19 == (byte *)0x0) break;
      bVar1 = pbVar19[8];
      pbVar13 = *(byte **)pbVar19;
      param_3 = pbVar19;
    }
    goto LAB_0c9332bc;
  }
  pbVar14 = param_3 + 8;
  unaff_r7[7] = (int)param_4;
  FUN_0c15daf8(pbVar14,param_4);
  param_4 = (byte *)unaff_r7[7];
  *(undefined4 *)(param_3 + 0x14) = *(undefined4 *)(param_4 + 0xc);
  param_3[0x18] = param_4[0x10];
  unaff_r10 = *(byte **)param_3;
  if ((int)((uint)*pbVar14 << 0x1f) < 0) {
    uVar21 = *(uint *)(param_3 + 0xc);
    pbVar16 = *(byte **)(param_3 + 0x10);
  }
  else {
    uVar21 = (uint)(*pbVar14 >> 1);
    pbVar16 = param_3 + 9;
  }
  uVar17 = uVar21;
  if (3 < uVar21) {
    uVar15 = uVar21 - 4;
    pbVar13 = pbVar16;
    uVar12 = uVar21;
    do {
      pbVar19 = pbVar13 + 4;
      uVar12 = unaff_r9 * uVar12 ^
               unaff_r9 * (unaff_r9 * *(int *)pbVar13 ^ (uint)(unaff_r9 * *(int *)pbVar13) >> 0x18);
      pbVar13 = pbVar19;
    } while (pbVar16 + (uVar15 & 0xfffffffc) + 4 != pbVar19);
    uVar17 = uVar21 & 3;
    uVar21 = uVar12;
    pbVar16 = pbVar16 + (uVar15 & 0xfffffffc) + 4;
  }
  if (uVar17 == 2) {
LAB_0c934ae8:
    uVar21 = uVar21 ^ (uint)pbVar16[1] << 8;
LAB_0c932ff0:
    uVar21 = unaff_r9 * (uVar21 ^ *pbVar16);
  }
  else {
    if (uVar17 == 3) {
      uVar21 = uVar21 ^ (uint)pbVar16[2] << 0x10;
      goto LAB_0c934ae8;
    }
    if (uVar17 == 1) goto LAB_0c932ff0;
  }
  uVar21 = unaff_r9 * (uVar21 ^ uVar21 >> 0xd);
  pbVar13 = (byte *)(uVar21 ^ uVar21 >> 0xf);
  *(byte **)(param_3 + 4) = pbVar13;
  pbVar19 = (byte *)unaff_r11[1];
  if (pbVar19 != (byte *)0x0) {
    pbVar20 = pbVar19 + -1;
    uVar21 = (uint)pbVar19 & (uint)pbVar20;
    unaff_r7[6] = (int)pbVar20;
    if (uVar21 == 0) {
      unaff_r7[7] = (int)((uint)pbVar20 & (uint)pbVar13);
      pbVar9 = (byte *)((uint)pbVar20 & (uint)pbVar13);
LAB_0c933022:
      iVar3 = *unaff_r11;
      puVar7 = *(undefined4 **)(iVar3 + (int)pbVar9 * 4);
    }
    else {
      if (pbVar13 < pbVar19) {
        unaff_r7[7] = (int)pbVar13;
        pbVar9 = pbVar13;
        goto LAB_0c933022;
      }
      iVar10 = (int)pbVar13 - (int)pbVar19 * ((uint)pbVar13 / (uint)pbVar19);
      iVar3 = *unaff_r11;
      unaff_r7[7] = iVar10;
      puVar7 = *(undefined4 **)(iVar3 + iVar10 * 4);
    }
    if ((puVar7 != (undefined4 *)0x0) && (pbVar16 = (byte *)*puVar7, pbVar16 != (byte *)0x0)) {
      unaff_r7[2] = (int)pbVar20;
      unaff_r7[3] = (int)param_4;
      unaff_r7[5] = (int)unaff_r10;
      unaff_r7[1] = (int)param_3;
      pbVar20 = (byte *)unaff_r7[7];
      *unaff_r7 = iVar3;
      unaff_r7[7] = uVar21;
      do {
        pbVar9 = *(byte **)(pbVar16 + 4);
        if (pbVar13 != pbVar9) {
          if (unaff_r7[7] == 0) {
            do {
              if ((pbVar20 != (byte *)((uint)pbVar9 & unaff_r7[6])) ||
                 (pbVar16 = *(byte **)pbVar16, pbVar16 == (byte *)0x0)) goto LAB_0c9330aa;
              pbVar9 = *(byte **)(pbVar16 + 4);
            } while (pbVar13 != pbVar9);
          }
          else {
            do {
              if (pbVar19 <= pbVar9) {
                pbVar9 = pbVar9 + -((int)pbVar19 * ((uint)pbVar9 / (uint)pbVar19));
              }
              if ((pbVar20 != pbVar9) || (pbVar16 = *(byte **)pbVar16, pbVar16 == (byte *)0x0))
              goto LAB_0c9330aa;
              pbVar9 = *(byte **)(pbVar16 + 4);
            } while (pbVar13 != pbVar9);
          }
        }
        bVar1 = pbVar16[8];
        if ((bVar1 & 1) == 0) {
          uVar21 = (uint)(bVar1 >> 1);
          if ((int)((uint)*pbVar14 << 0x1f) < 0) goto LAB_0c9348c8;
          if (uVar21 != *pbVar14 >> 1) goto LAB_0c9330a4;
          pbVar9 = param_3 + 9;
LAB_0c9348fe:
          if (uVar21 == 0) goto LAB_0c934920;
          pbVar9 = pbVar9 + -1;
          pbVar11 = pbVar16 + 8;
          while( true ) {
            pbVar11 = pbVar11 + 1;
            pbVar9 = pbVar9 + 1;
            if (*pbVar11 != *pbVar9) break;
            if (pbVar16 + (uVar21 - (int)pbVar11) + 8 == (byte *)0x0) goto LAB_0c934920;
          }
        }
        else {
          uVar21 = *(uint *)(pbVar16 + 0xc);
          if ((int)((uint)*pbVar14 << 0x1f) < 0) {
LAB_0c9348c8:
            if (*(uint *)(param_3 + 0xc) == uVar21) {
              pbVar9 = *(byte **)(param_3 + 0x10);
              if ((bVar1 & 1) == 0) goto LAB_0c9348fe;
              uVar4 = *(undefined4 *)(pbVar16 + 0x10);
              goto LAB_0c93309a;
            }
          }
          else if (uVar21 == *pbVar14 >> 1) {
            uVar4 = *(undefined4 *)(pbVar16 + 0x10);
            pbVar9 = param_3 + 9;
LAB_0c93309a:
            iVar3 = FUN_0c130b48(uVar4,pbVar9);
            if (iVar3 == 0) goto LAB_0c934920;
          }
        }
LAB_0c9330a4:
        pbVar16 = *(byte **)pbVar16;
        if (pbVar16 == (byte *)0x0) {
LAB_0c9330aa:
          pbVar20 = (byte *)unaff_r7[2];
          param_4 = (byte *)unaff_r7[3];
          fVar24 = (float)unaff_r11[4];
          fVar26 = (float)(unaff_r11[3] + 1);
          fVar25 = (float)pbVar19 * fVar24;
          unaff_r10 = (byte *)unaff_r7[5];
          param_3 = (byte *)unaff_r7[1];
          uVar21 = unaff_r7[7];
          iVar3 = *unaff_r7;
          if (fVar26 != fVar25 && fVar26 < fVar25 == (NAN(fVar26) || NAN(fVar25)))
          goto LAB_0c9330e4;
          goto LAB_0c933238;
        }
      } while( true );
    }
    fVar24 = (float)unaff_r11[4];
    fVar26 = (float)(unaff_r11[3] + 1);
    if ((int)((uint)((float)pbVar19 * fVar24 < fVar26) << 0x1f) < 0) goto LAB_0c9330e4;
    goto LAB_0c933238;
  }
  fVar24 = (float)unaff_r11[4];
  fVar26 = (float)(unaff_r11[3] + 1);
  if (-1 < (int)((uint)(fVar24 * unaff_s16 < fVar26) << 0x1f)) {
    pbVar20 = (byte *)0x1;
    goto LAB_0c934a9c;
  }
  pbVar13 = (byte *)0x0;
  goto LAB_0c934d0e;
LAB_0c933630:
  uVar17 = *(uint *)(pbVar19 + 3);
  pbVar19 = *(byte **)(pbVar19 + 7);
  uVar21 = uVar17;
  if (uVar17 < 4) goto LAB_0c9337da;
LAB_0c933640:
  pbVar13 = pbVar19 + (uVar17 - 4 & 0xfffffffc) + 4;
  pbVar20 = pbVar19;
  uVar12 = uVar17;
  do {
    pbVar16 = pbVar20 + 4;
    uVar12 = uVar12 * 0x5bd1e995 ^
             (*(int *)pbVar20 * 0x5bd1e995 ^ (uint)(*(int *)pbVar20 * 0x5bd1e995) >> 0x18) *
             0x5bd1e995;
    pbVar20 = pbVar16;
  } while (pbVar16 != pbVar13);
  uVar21 = uVar17 & 3;
  if (uVar21 == 2) goto LAB_0c9337e6;
LAB_0c933676:
  if (uVar21 == 3) {
    uVar12 = uVar12 ^ (uint)pbVar13[2] << 0x10 ^ (uint)pbVar13[1] << 8;
  }
  else if (uVar21 != 1) goto LAB_0c933688;
  do {
    uVar12 = (*pbVar13 ^ uVar12) * 0x5bd1e995;
LAB_0c933688:
    uVar21 = (uVar12 ^ uVar12 >> 0xd) * 0x5bd1e995;
    pbVar20 = (byte *)unaff_r11[1];
    pbVar13 = (byte *)(uVar21 ^ uVar21 >> 0xf);
    if (pbVar20 == (byte *)0x0) {
      unaff_r7[6] = 0;
    }
    else {
      pbVar16 = pbVar20 + -1;
      unaff_r7[3] = (uint)pbVar20 & (uint)pbVar16;
      if (((uint)pbVar20 & (uint)pbVar16) == 0) {
        pbVar14 = (byte *)((uint)pbVar13 & (uint)pbVar16);
      }
      else {
        pbVar14 = pbVar13;
        if (pbVar20 <= pbVar13) {
          pbVar14 = pbVar13 + -((int)pbVar20 * ((uint)pbVar13 / (uint)pbVar20));
        }
      }
      piVar2 = *(int **)(*unaff_r11 + (int)pbVar14 * 4);
      unaff_r7[6] = (int)pbVar14 << 2;
      if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) {
        unaff_r7[1] = (int)pbVar16;
        unaff_r7[2] = (int)pbVar19;
        do {
          pbVar19 = (byte *)piVar2[1];
          if (pbVar13 != pbVar19) {
            if (unaff_r7[3] == 0) {
              do {
                if ((pbVar14 != (byte *)((uint)pbVar19 & unaff_r7[1])) ||
                   (piVar2 = (int *)*piVar2, piVar2 == (int *)0x0)) goto LAB_0c933718;
                pbVar19 = (byte *)piVar2[1];
              } while (pbVar13 != pbVar19);
            }
            else {
              do {
                if (pbVar20 <= pbVar19) {
                  pbVar19 = pbVar19 + -((int)pbVar20 * ((uint)pbVar19 / (uint)pbVar20));
                }
                if ((pbVar14 != pbVar19) || (piVar2 = (int *)*piVar2, piVar2 == (int *)0x0))
                goto LAB_0c933718;
                pbVar19 = (byte *)piVar2[1];
              } while (pbVar13 != pbVar19);
            }
          }
          bVar1 = *(byte *)(piVar2 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            if ((piVar2[3] == uVar17) &&
               (iVar3 = FUN_0c130b48(piVar2[4],unaff_r7[2],uVar17), iVar3 == 0)) goto LAB_0c9337a4;
          }
          else if (uVar17 == bVar1 >> 1) {
            if (uVar17 == 0) goto LAB_0c9337a4;
            pcVar8 = (char *)(unaff_r7[2] + -1);
            piVar18 = piVar2 + 2;
            while( true ) {
              piVar18 = (int *)((int)piVar18 + 1);
              pcVar8 = pcVar8 + 1;
              if (*(char *)piVar18 != *pcVar8) break;
              if ((char *)((int)(piVar2 + 2) + ((uint)(bVar1 >> 1) - (int)piVar18)) == (char *)0x0)
              goto LAB_0c9337a4;
            }
          }
          piVar2 = (int *)*piVar2;
        } while (piVar2 != (int *)0x0);
      }
    }
LAB_0c933718:
    piVar2 = (int *)FUN_0c689664(0x1c);
    pbVar16 = (byte *)(piVar2 + 2);
    if (pbVar16 != (byte *)0x0) {
      param_3 = (byte *)unaff_r7[7];
      param_4 = (byte *)((uint)param_3[-1] << 0x1f);
      if ((int)param_4 < 0) {
        uVar21 = *(uint *)(param_3 + 3);
        iVar3 = *(int *)(param_3 + 7);
        if (uVar21 < 0xb) {
          *(char *)(piVar2 + 2) = (char)(uVar21 << 1);
          iVar10 = (int)piVar2 + 9;
        }
        else {
          bVar23 = 0xffffffee < uVar21;
          bVar22 = uVar21 == 0xffffffef;
          unaff_r7[2] = iVar3;
          if (0xffffffef < uVar21) goto LAB_0c9357bc;
          uVar17 = uVar21 + 0x10 & 0xfffffff0;
          unaff_r7[3] = uVar17;
          iVar10 = FUN_0c689664(uVar17);
          uVar17 = unaff_r7[3];
          piVar2[4] = iVar10;
          piVar2[2] = uVar17 | 1;
          iVar3 = unaff_r7[2];
          piVar2[3] = uVar21;
        }
        func_0x0ca00680(iVar10,iVar3,uVar21 + 1);
      }
      else {
        iVar3 = *(int *)(param_3 + 3);
        iVar10 = *(int *)(param_3 + 7);
        *(undefined4 *)pbVar16 = *(undefined4 *)(param_3 + -1);
        piVar2[3] = iVar3;
        piVar2[4] = iVar10;
      }
      iVar3 = *(int *)(unaff_r7[7] + 0xf);
      piVar2[5] = *(int *)(unaff_r7[7] + 0xb);
      piVar2[6] = iVar3;
    }
    fVar24 = (float)unaff_r11[4];
    fVar25 = (float)(unaff_r11[3] + 1);
    fVar26 = (float)pbVar20 * fVar24;
    param_3 = (byte *)0x0;
    piVar2[1] = (int)pbVar13;
    *piVar2 = 0;
    if (fVar25 == fVar26 || fVar25 < fVar26 != (NAN(fVar25) || NAN(fVar26))) {
      if (pbVar20 == (byte *)0x0) {
        pbVar19 = (byte *)0x1;
        goto LAB_0c93383a;
      }
      iVar3 = *unaff_r11;
      iVar10 = unaff_r7[6];
LAB_0c933788:
      piVar18 = *(int **)(iVar3 + iVar10);
      if (piVar18 != (int *)0x0) goto LAB_0c933790;
LAB_0c933956:
      *piVar2 = unaff_r11[2];
      iVar10 = unaff_r7[6];
      unaff_r11[2] = (int)piVar2;
      *(undefined4 *)(iVar3 + iVar10) = 0x2013d820;
      if (*piVar2 != 0) {
        pbVar13 = *(byte **)(*piVar2 + 4);
        if (((uint)pbVar20 & (uint)(pbVar20 + -1)) == 0) {
          pbVar13 = (byte *)((uint)pbVar13 & (uint)(pbVar20 + -1));
        }
        else if (pbVar20 <= pbVar13) {
          pbVar13 = pbVar13 + -((int)pbVar20 * ((uint)pbVar13 / (uint)pbVar20));
        }
        *(int **)(*unaff_r11 + (int)pbVar13 * 4) = piVar2;
      }
    }
    else {
      pbVar19 = (byte *)((int)pbVar20 * 2);
      if (pbVar20 < (byte *)0x3) {
        pbVar19 = pbVar19 + 1;
      }
      else if (((uint)(pbVar20 + -1) & (uint)pbVar20) != 0) {
        pbVar19 = pbVar19 + 1;
      }
LAB_0c93383a:
      fVar24 = (float)FPRoundInt(fVar25 / fVar24,0x20,1,0);
      pbVar16 = (byte *)((uint)(0.0 < fVar24) * (int)fVar24);
      if (pbVar16 < pbVar19) {
        pbVar16 = pbVar19;
      }
      if (pbVar16 == (byte *)0x1) {
        pbVar20 = (byte *)unaff_r11[1];
        if ((byte *)0x1 < pbVar20) {
          pbVar16 = (byte *)0x2;
          param_4 = (byte *)0x1;
          goto LAB_0c933c7a;
        }
        puVar7 = (undefined4 *)FUN_0c689664(8);
        iVar3 = *unaff_r11;
        *unaff_r11 = (int)puVar7;
        if (iVar3 != 0) {
          pbVar16 = (byte *)0x2;
          goto FUN_0c933884;
        }
        pbVar16 = (byte *)0x2;
        *puVar7 = 0;
        unaff_r11[1] = 2;
LAB_0c9338a0:
        iVar3 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar3) = 0;
          iVar3 = iVar3 + 4;
        } while ((int)pbVar16 * 4 - iVar3 != 0);
        piVar18 = (int *)unaff_r11[2];
        if (piVar18 != (int *)0x0) {
          pbVar19 = pbVar16 + -1;
          pbVar20 = (byte *)piVar18[1];
          if (((uint)pbVar19 & (uint)pbVar16) != 0) {
            if (pbVar16 <= pbVar20) {
              pbVar20 = pbVar20 + -((int)pbVar16 * ((uint)pbVar20 / (uint)pbVar16));
            }
            *(undefined4 *)(*unaff_r11 + (int)pbVar20 * 4) = 0x2013d820;
            piVar5 = (int *)*piVar18;
joined_r0x0c9338de:
            if (piVar5 != (int *)0x0) {
              do {
                piVar6 = piVar5;
                pbVar19 = (byte *)piVar6[1];
                if (pbVar16 <= pbVar19) {
                  pbVar19 = pbVar19 + -((int)pbVar16 * ((uint)pbVar19 / (uint)pbVar16));
                }
                if (pbVar19 != pbVar20) {
                  if (*(int *)(*unaff_r11 + (int)pbVar19 * 4) != 0) goto code_r0x0c9338f0;
                  *(int **)(*unaff_r11 + (int)pbVar19 * 4) = piVar18;
                }
                piVar5 = (int *)*piVar6;
                piVar18 = piVar6;
                pbVar20 = pbVar19;
                if ((int *)*piVar6 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c93392c;
          }
LAB_0c934406:
          *(undefined4 *)(*unaff_r11 + ((uint)pbVar20 & (uint)pbVar19) * 4) = 0x2013d820;
          uVar21 = (uint)pbVar20 & (uint)pbVar19;
          piVar5 = (int *)*piVar18;
          while (piVar6 = piVar5, piVar6 != (int *)0x0) {
            uVar17 = piVar6[1] & (uint)pbVar19;
            if (uVar17 != uVar21) {
              if (*(int *)(*unaff_r11 + uVar17 * 4) == 0) {
                *(int **)(*unaff_r11 + uVar17 * 4) = piVar18;
              }
              else {
                *piVar18 = *piVar6;
                *piVar6 = **(int **)(*unaff_r11 + uVar17 * 4);
                **(undefined4 **)(*unaff_r11 + uVar17 * 4) = piVar6;
                piVar6 = piVar18;
                uVar17 = uVar21;
              }
            }
            uVar21 = uVar17;
            piVar18 = piVar6;
            piVar5 = (int *)*piVar6;
          }
        }
LAB_0c93392c:
        pbVar20 = (byte *)unaff_r11[1];
      }
      else {
        param_4 = pbVar16 + -1;
        if (((uint)param_4 & (uint)pbVar16) != 0) {
          pbVar16 = (byte *)FUN_0c14b6ec(pbVar16);
        }
        pbVar20 = (byte *)unaff_r11[1];
        if (pbVar20 < pbVar16) {
          bVar23 = (byte *)0x3fffffff < pbVar16;
          bVar22 = pbVar16 == (byte *)0x40000000;
          if (!bVar23) {
            puVar7 = (undefined4 *)FUN_0c689664((int)pbVar16 << 2);
            iVar3 = *unaff_r11;
            *unaff_r11 = (int)puVar7;
            if (iVar3 != 0) {
FUN_0c933884:
              FUN_0c688864(iVar3,unaff_r11[1] << 2);
              puVar7 = (undefined4 *)*unaff_r11;
            }
            pbVar19 = (byte *)0x0;
            unaff_r11[1] = (int)pbVar16;
            *puVar7 = 0;
            if (pbVar16 != (byte *)0x1) goto LAB_0c9338a0;
            piVar18 = (int *)unaff_r11[2];
            if (piVar18 != (int *)0x0) {
              pbVar20 = (byte *)piVar18[1];
              goto LAB_0c934406;
            }
            goto LAB_0c93392c;
          }
          goto LAB_0c9357bc;
        }
LAB_0c933c7a:
        if (pbVar16 < pbVar20) {
          fVar24 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
          pbVar14 = (byte *)((uint)(0.0 < fVar24) * (int)fVar24);
          pbVar19 = pbVar16;
          if ((pbVar20 < (byte *)0x3) ||
             (param_4 = pbVar20 + -1, ((uint)param_4 & (uint)pbVar20) != 0)) {
            pbVar14 = (byte *)FUN_0c14b6ec();
            if (pbVar16 < pbVar14) {
LAB_0c933d98:
              pbVar19 = pbVar14;
              if (pbVar20 <= pbVar14) goto LAB_0c93392c;
            }
            else {
LAB_0c93467e:
              if (pbVar16 == (byte *)0x0) {
                iVar3 = *unaff_r11;
                *unaff_r11 = 0;
                if (iVar3 == 0) {
                  unaff_r11[1] = 0;
                  iVar3 = 0;
                }
                else {
                  FUN_0c688864(iVar3,unaff_r11[1] << 2);
                  iVar3 = *unaff_r11;
                  unaff_r11[1] = 0;
                }
                iVar10 = (int)pbVar13 << 2;
                pbVar20 = (byte *)0x0;
                unaff_r7[6] = iVar10;
                goto LAB_0c933788;
              }
            }
LAB_0c933cc4:
            bVar23 = (byte *)0x3fffffff < pbVar19;
            bVar22 = pbVar19 == (byte *)0x40000000;
            if (bVar23) goto LAB_0c9357bc;
          }
          else {
            if ((byte *)0x1 < pbVar14) {
              param_4 = (byte *)(0x20 - LZCOUNT(pbVar14 + -1));
              pbVar14 = (byte *)(1 << ((uint)param_4 & 0xff));
              if (pbVar16 < pbVar14) goto LAB_0c933d98;
              goto LAB_0c933cc4;
            }
            if (pbVar14 <= pbVar16) goto LAB_0c93467e;
            pbVar19 = (byte *)0x1;
          }
          puVar7 = (undefined4 *)FUN_0c689664((int)pbVar19 * 4);
          iVar3 = *unaff_r11;
          *unaff_r11 = (int)puVar7;
          if (iVar3 == 0) {
            unaff_r11[1] = (int)pbVar19;
          }
          else {
            FUN_0c688864(iVar3,unaff_r11[1] << 2);
            puVar7 = (undefined4 *)*unaff_r11;
            unaff_r11[1] = (int)pbVar19;
          }
          pbVar20 = (byte *)0x0;
          *puVar7 = 0;
          if (pbVar19 == (byte *)0x1) {
            piVar18 = (int *)unaff_r11[2];
            if (piVar18 != (int *)0x0) {
              pbVar16 = (byte *)piVar18[1];
LAB_0c935576:
              *(undefined4 *)(*unaff_r11 + ((uint)pbVar16 & (uint)pbVar20) * 4) = 0x2013d820;
              uVar21 = (uint)pbVar16 & (uint)pbVar20;
              piVar5 = (int *)*piVar18;
              while (piVar6 = piVar5, piVar6 != (int *)0x0) {
                uVar17 = piVar6[1] & (uint)pbVar20;
                if (uVar17 != uVar21) {
                  if (*(int *)(*unaff_r11 + uVar17 * 4) == 0) {
                    *(int **)(*unaff_r11 + uVar17 * 4) = piVar18;
                  }
                  else {
                    *piVar18 = *piVar6;
                    *piVar6 = **(undefined4 **)(*unaff_r11 + uVar17 * 4);
                    **(int **)(*unaff_r11 + uVar17 * 4) = (int)piVar6;
                    piVar6 = piVar18;
                    uVar17 = uVar21;
                  }
                }
                uVar21 = uVar17;
                piVar18 = piVar6;
                piVar5 = (int *)*piVar6;
              }
            }
          }
          else {
            iVar3 = 4;
            do {
              *(undefined4 *)(*unaff_r11 + iVar3) = 0;
              iVar3 = iVar3 + 4;
            } while ((int)pbVar19 * 4 != iVar3);
            piVar18 = (int *)unaff_r11[2];
            if (piVar18 != (int *)0x0) {
              pbVar20 = pbVar19 + -1;
              pbVar16 = (byte *)piVar18[1];
              if (((uint)pbVar20 & (uint)pbVar19) == 0) goto LAB_0c935576;
              if (pbVar19 <= pbVar16) {
                pbVar16 = pbVar16 + -((int)pbVar19 * ((uint)pbVar16 / (uint)pbVar19));
              }
              *(undefined4 *)(*unaff_r11 + (int)pbVar16 * 4) = 0x2013d820;
LAB_0c933d40:
              pbVar20 = pbVar16;
              piVar5 = piVar18;
              piVar18 = (int *)*piVar5;
              if (piVar18 != (int *)0x0) {
                while( true ) {
                  pbVar16 = (byte *)piVar18[1];
                  if (pbVar19 <= pbVar16) {
                    pbVar16 = pbVar16 + -((int)pbVar19 * ((uint)pbVar16 / (uint)pbVar19));
                  }
                  if (pbVar16 == pbVar20) goto LAB_0c933d40;
                  if (*(int *)(*unaff_r11 + (int)pbVar16 * 4) == 0) break;
                  *piVar5 = *piVar18;
                  *piVar18 = **(int **)(*unaff_r11 + (int)pbVar16 * 4);
                  **(undefined4 **)(*unaff_r11 + (int)pbVar16 * 4) = piVar18;
                  piVar18 = (int *)*piVar5;
                  if (piVar18 == (int *)0x0) goto LAB_0c93392c;
                }
                *(int **)(*unaff_r11 + (int)pbVar16 * 4) = piVar5;
                goto LAB_0c933d40;
              }
            }
          }
          goto LAB_0c93392c;
        }
      }
      iVar3 = *unaff_r11;
      if (((uint)(pbVar20 + -1) & (uint)pbVar20) == 0) {
        pbVar13 = (byte *)((uint)pbVar13 & (uint)(pbVar20 + -1));
LAB_0c933c3e:
        iVar10 = (int)pbVar13 << 2;
        unaff_r7[6] = iVar10;
        goto LAB_0c933788;
      }
      if (pbVar13 < pbVar20) goto LAB_0c933c3e;
      iVar10 = ((int)pbVar13 - (int)pbVar20 * ((uint)pbVar13 / (uint)pbVar20)) * 4;
      unaff_r7[6] = iVar10;
      piVar18 = *(int **)(iVar3 + iVar10);
      if (piVar18 == (int *)0x0) goto LAB_0c933956;
LAB_0c933790:
      *piVar2 = *piVar18;
      *piVar18 = (int)piVar2;
    }
    unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c9337a4:
    iVar3 = unaff_r7[5];
    unaff_r7[7] = unaff_r7[7] + 0x14;
    unaff_r7[5] = iVar3 + 0x14;
    if ((int *)(iVar3 + 0x14) == unaff_r7 + 0x2c) goto LAB_0c9332bc;
    pbVar19 = (byte *)unaff_r7[7];
    if ((int)((uint)pbVar19[-1] << 0x1f) < 0) goto LAB_0c933630;
LAB_0c9337c6:
    uVar17 = (uint)(*(byte *)unaff_r7[5] >> 1);
    uVar21 = uVar17;
    if (3 < uVar17) goto LAB_0c933640;
LAB_0c9337da:
    pbVar13 = pbVar19;
    uVar12 = uVar21;
    uVar17 = uVar21;
    if (uVar21 != 2) goto LAB_0c933676;
LAB_0c9337e6:
    uVar12 = uVar12 ^ (uint)pbVar13[1] << 8;
  } while( true );
code_r0x0c9338f0:
  *piVar18 = *piVar6;
  *piVar6 = **(int **)(*unaff_r11 + (int)pbVar19 * 4);
  **(undefined4 **)(*unaff_r11 + (int)pbVar19 * 4) = piVar6;
  piVar5 = (int *)*piVar18;
  goto joined_r0x0c9338de;
LAB_0c934920:
  param_3 = (byte *)unaff_r7[5];
  param_4 = (byte *)(unaff_r7[3] + 0x14);
  goto joined_r0x0c93326c;
LAB_0c9330e4:
  pbVar13 = (byte *)((int)pbVar19 * 2);
  if (pbVar19 < (byte *)0x3) {
LAB_0c934d0e:
    pbVar20 = pbVar13 + 1;
LAB_0c934a9c:
    fVar24 = (float)FPRoundInt(fVar26 / fVar24,0x20,1,0);
    pbVar13 = (byte *)((uint)(0.0 < fVar24) * (int)fVar24);
    if (pbVar13 < pbVar20) {
      pbVar13 = pbVar20;
    }
    if (pbVar13 == (byte *)0x1) {
      if (pbVar19 < (byte *)0x2) {
        unaff_r7[6] = (int)param_4;
        unaff_r7[7] = (int)param_3;
        puVar7 = (undefined4 *)FUN_0c689664(8);
        param_4 = (byte *)unaff_r7[6];
        param_3 = (byte *)unaff_r7[7];
        iVar3 = *unaff_r11;
        *unaff_r11 = (int)puVar7;
        if (iVar3 == 0) {
          pbVar13 = (byte *)0x2;
          *puVar7 = 0;
          unaff_r11[1] = 2;
          goto LAB_0c933198;
        }
        pbVar13 = (byte *)0x2;
        goto LAB_0c933144;
      }
      pbVar13 = (byte *)0x2;
    }
    else {
LAB_0c933114:
      if (((uint)(pbVar13 + -1) & (uint)pbVar13) != 0) {
        unaff_r7[6] = (int)param_4;
        unaff_r7[7] = (int)param_3;
        pbVar13 = (byte *)FUN_0c14b6ec(pbVar13);
        param_4 = (byte *)unaff_r7[6];
        param_3 = (byte *)unaff_r7[7];
        pbVar19 = (byte *)unaff_r11[1];
      }
      if (pbVar19 < pbVar13) goto code_r0x0c933122;
    }
    if (pbVar19 <= pbVar13) goto LAB_0c93322a;
  }
  else {
    fVar24 = (float)FPRoundInt(fVar26 / fVar24,0x20,1,0);
    pbVar20 = (byte *)((uint)(0.0 < fVar24) * (int)fVar24);
    if ((unaff_r7[6] & (uint)pbVar19) != 0) {
      pbVar13 = pbVar13 + 1;
    }
    if (pbVar13 < pbVar20) {
      pbVar13 = pbVar20;
    }
    if (pbVar13 != (byte *)0x1) goto LAB_0c933114;
    pbVar13 = (byte *)0x2;
  }
  fVar24 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
  pbVar20 = (byte *)((uint)(0.0 < fVar24) * (int)fVar24);
  pbVar16 = pbVar13;
  if ((pbVar19 < (byte *)0x3) || (((uint)(pbVar19 + -1) & (uint)pbVar19) != 0)) {
    unaff_r7[6] = (int)param_4;
    unaff_r7[7] = (int)param_3;
    pbVar20 = (byte *)FUN_0c14b6ec(pbVar20);
    param_4 = (byte *)unaff_r7[6];
    param_3 = (byte *)unaff_r7[7];
    if (pbVar20 <= pbVar13) goto LAB_0c934b30;
LAB_0c934e50:
    pbVar16 = pbVar20;
    if (pbVar19 <= pbVar20) goto LAB_0c933226;
  }
  else if (pbVar20 < (byte *)0x2) {
    if (pbVar13 < pbVar20) {
      pbVar16 = (byte *)0x1;
      goto LAB_0c934e5e;
    }
LAB_0c934b30:
    if (pbVar13 == (byte *)0x0) {
      iVar3 = *unaff_r11;
      *unaff_r11 = 0;
      if (iVar3 == 0) {
        unaff_r11[1] = 0;
        iVar3 = 0;
      }
      else {
        iVar10 = unaff_r11[1];
        unaff_r7[6] = (int)param_4;
        unaff_r7[7] = (int)param_3;
        FUN_0c688864(iVar3,iVar10 << 2);
        param_4 = (byte *)unaff_r7[6];
        param_3 = (byte *)unaff_r7[7];
        iVar3 = *unaff_r11;
        unaff_r11[1] = 0;
      }
      pbVar19 = (byte *)0x0;
      pbVar20 = (byte *)0xffffffff;
      pbVar13 = *(byte **)(param_3 + 4);
LAB_0c934b66:
      pbVar13 = (byte *)((uint)pbVar13 & (uint)pbVar20);
      puVar7 = *(undefined4 **)(iVar3 + (int)pbVar13 * 4);
      uVar21 = 0;
      goto joined_r0x0c933252;
    }
  }
  else {
    pbVar20 = (byte *)(1 << (0x20U - LZCOUNT(pbVar20 + -1) & 0xff));
    if (pbVar13 < pbVar20) goto LAB_0c934e50;
  }
  bVar23 = (byte *)0x3fffffff < pbVar16;
  bVar22 = pbVar16 == (byte *)0x40000000;
  if (bVar23) goto LAB_0c9357bc;
LAB_0c934e5e:
  unaff_r7[6] = (int)param_4;
  unaff_r7[7] = (int)param_3;
  puVar7 = (undefined4 *)FUN_0c689664((int)pbVar16 * 4);
  param_4 = (byte *)unaff_r7[6];
  param_3 = (byte *)unaff_r7[7];
  iVar3 = *unaff_r11;
  *unaff_r11 = (int)puVar7;
  if (iVar3 == 0) {
    unaff_r11[1] = (int)pbVar16;
  }
  else {
    iVar10 = unaff_r11[1];
    unaff_r7[6] = (int)param_4;
    unaff_r7[7] = (int)param_3;
    FUN_0c688864(iVar3,iVar10 << 2);
    param_4 = (byte *)unaff_r7[6];
    param_3 = (byte *)unaff_r7[7];
    puVar7 = (undefined4 *)*unaff_r11;
    unaff_r11[1] = (int)pbVar16;
  }
  pbVar13 = (byte *)0x0;
  *puVar7 = 0;
  if (pbVar16 == (byte *)0x1) {
    piVar2 = (int *)unaff_r11[2];
    if (piVar2 == (int *)0x0) goto LAB_0c933226;
    pbVar19 = (byte *)piVar2[1];
    goto LAB_0c935690;
  }
  iVar3 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar3) = 0;
    iVar3 = iVar3 + 4;
  } while ((int)pbVar16 * 4 - iVar3 != 0);
  piVar2 = (int *)unaff_r11[2];
  if (piVar2 != (int *)0x0) {
    pbVar13 = pbVar16 + -1;
    pbVar19 = (byte *)piVar2[1];
    if (((uint)pbVar13 & (uint)pbVar16) == 0) {
LAB_0c935690:
      *(undefined4 *)(*unaff_r11 + ((uint)pbVar19 & (uint)pbVar13) * 4) = 0x2013d820;
      uVar21 = (uint)pbVar19 & (uint)pbVar13;
      piVar18 = (int *)*piVar2;
      while (piVar5 = piVar18, piVar5 != (int *)0x0) {
        uVar17 = piVar5[1] & (uint)pbVar13;
        if (uVar17 != uVar21) {
          if (*(int *)(*unaff_r11 + uVar17 * 4) == 0) {
            *(int **)(*unaff_r11 + uVar17 * 4) = piVar2;
          }
          else {
            *piVar2 = *piVar5;
            *piVar5 = **(undefined4 **)(*unaff_r11 + uVar17 * 4);
            **(int **)(*unaff_r11 + uVar17 * 4) = (int)piVar5;
            piVar5 = piVar2;
            uVar17 = uVar21;
          }
        }
        uVar21 = uVar17;
        piVar2 = piVar5;
        piVar18 = (int *)*piVar5;
      }
    }
    else {
      if (pbVar16 <= pbVar19) {
        pbVar19 = pbVar19 + -((int)pbVar16 * ((uint)pbVar19 / (uint)pbVar16));
      }
      *(undefined4 *)(*unaff_r11 + (int)pbVar19 * 4) = 0x2013d820;
      for (piVar18 = (int *)*piVar2; piVar18 != (int *)0x0; piVar18 = (int *)*piVar18) {
        pbVar13 = (byte *)piVar18[1];
        if (pbVar16 <= pbVar13) {
          pbVar13 = pbVar13 + -((int)pbVar16 * ((uint)pbVar13 / (uint)pbVar16));
        }
        if (pbVar13 != pbVar19) {
          if (*(int *)(*unaff_r11 + (int)pbVar13 * 4) == 0) {
            *(int **)(*unaff_r11 + (int)pbVar13 * 4) = piVar2;
          }
          else {
            *piVar2 = *piVar18;
            *piVar18 = **(int **)(*unaff_r11 + (int)pbVar13 * 4);
            **(undefined4 **)(*unaff_r11 + (int)pbVar13 * 4) = piVar18;
            piVar18 = piVar2;
            pbVar13 = pbVar19;
          }
        }
        piVar2 = piVar18;
        pbVar19 = pbVar13;
      }
    }
  }
  goto LAB_0c933226;
code_r0x0c933122:
  bVar23 = (byte *)0x3fffffff < pbVar13;
  bVar22 = pbVar13 == (byte *)0x40000000;
  unaff_r7[6] = (int)param_4;
  unaff_r7[7] = (int)param_3;
  if (bVar23) goto LAB_0c9357bc;
  puVar7 = (undefined4 *)FUN_0c689664((int)pbVar13 << 2);
  param_4 = (byte *)unaff_r7[6];
  param_3 = (byte *)unaff_r7[7];
  iVar3 = *unaff_r11;
  *unaff_r11 = (int)puVar7;
  if (iVar3 != 0) {
LAB_0c933144:
    iVar10 = unaff_r11[1];
    unaff_r7[6] = (int)param_4;
    unaff_r7[7] = (int)param_3;
    FUN_0c688864(iVar3,iVar10 << 2);
    param_4 = (byte *)unaff_r7[6];
    param_3 = (byte *)unaff_r7[7];
    puVar7 = (undefined4 *)*unaff_r11;
  }
  pbVar19 = (byte *)0x0;
  unaff_r11[1] = (int)pbVar13;
  *puVar7 = 0;
  if (pbVar13 == (byte *)0x1) {
    piVar2 = (int *)unaff_r11[2];
    if (piVar2 == (int *)0x0) goto LAB_0c933226;
    in_r12 = (byte *)piVar2[1];
    goto LAB_0c934ffe;
  }
LAB_0c933198:
  iVar3 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar3) = 0;
    iVar3 = iVar3 + 4;
  } while ((int)pbVar13 * 4 - iVar3 != 0);
  piVar2 = (int *)unaff_r11[2];
  if (piVar2 == (int *)0x0) goto LAB_0c933226;
  pbVar19 = pbVar13 + -1;
  in_r12 = (byte *)piVar2[1];
  if (((uint)pbVar19 & (uint)pbVar13) == 0) {
LAB_0c934ffe:
    *(undefined4 *)(*unaff_r11 + ((uint)in_r12 & (uint)pbVar19) * 4) = 0x2013d820;
    uVar21 = (uint)in_r12 & (uint)pbVar19;
    piVar18 = (int *)*piVar2;
    while (piVar5 = piVar18, piVar5 != (int *)0x0) {
      uVar17 = piVar5[1] & (uint)pbVar19;
      if (uVar17 != uVar21) {
        if (*(int *)(*unaff_r11 + uVar17 * 4) == 0) {
          *(int **)(*unaff_r11 + uVar17 * 4) = piVar2;
        }
        else {
          *piVar2 = *piVar5;
          *piVar5 = **(int **)(*unaff_r11 + uVar17 * 4);
          **(undefined4 **)(*unaff_r11 + uVar17 * 4) = piVar5;
          piVar5 = piVar2;
          uVar17 = uVar21;
        }
      }
      uVar21 = uVar17;
      piVar2 = piVar5;
      piVar18 = (int *)*piVar5;
    }
    goto LAB_0c933226;
  }
  if (pbVar13 <= in_r12) {
    in_r12 = in_r12 + -((int)pbVar13 * ((uint)in_r12 / (uint)pbVar13));
  }
  goto LAB_0c9331ca;
LAB_0c9332bc:
  if ((int)((uint)*(byte *)(unaff_r7[4] + 0x3c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7[4] + 0x44),*(uint *)(unaff_r7[4] + 0x3c) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7[4] + 0x28) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7[4] + 0x30),*(uint *)(unaff_r7[4] + 0x28) & 0xfffffffe);
  }
  param_3 = (byte *)((uint)*(byte *)(unaff_r7[4] + 0x14) << 0x1f);
  if ((int)param_3 < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7[4] + 0x1c),*(uint *)(unaff_r7[4] + 0x14) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)unaff_r7[4] << 0x1f) < 0) {
    pbVar13 = (byte *)0x2013d80c;
    FUN_0c688864(((uint *)unaff_r7[4])[2],*(uint *)unaff_r7[4] & 0xfffffffe);
    param_4 = (byte *)(uint)bRam2013d80c;
    if ((int)param_4 << 0x1f < 0) goto LAB_0c935264;
LAB_0c9332f2:
    iVar3 = *(int *)(pbVar13 + 4);
    iVar10 = *(int *)(pbVar13 + 8);
    unaff_r7[0x2c] = *(int *)pbVar13;
    unaff_r7[0x2d] = iVar3;
    unaff_r7[0x2e] = iVar10;
LAB_0c9332fe:
    param_3 = (byte *)FUN_0c8cb898();
    FUN_0c9305d8(unaff_r7 + 0x2c,0x2013d840);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x2e],unaff_r7[0x2c] & 0xfffffffe);
    }
    param_4 = (byte *)(uint)*pbVar13;
    if ((int)param_4 << 0x1f < 0) {
      pbVar16 = *(byte **)(pbVar13 + 4);
      uVar4 = *(undefined4 *)(pbVar13 + 8);
      if (pbVar16 < (byte *)0xb) {
        *(char *)(unaff_r7 + 0x2c) = (char)((int)pbVar16 << 1);
        iVar3 = (int)unaff_r7 + 0xb1;
      }
      else {
        bVar23 = (byte *)0xffffffee < pbVar16;
        bVar22 = pbVar16 == (byte *)0xffffffef;
        if ((byte *)0xffffffef < pbVar16) goto LAB_0c9357bc;
        iVar3 = FUN_0c689664((uint)(pbVar16 + 0x10) & 0xfffffff0);
        unaff_r7[0x2c] = (uint)(pbVar16 + 0x10) & 0xfffffff0 | 1;
        unaff_r7[0x2d] = (int)pbVar16;
        unaff_r7[0x2e] = iVar3;
      }
      func_0x0ca00680(iVar3,uVar4,pbVar16 + 1);
    }
    else {
      iVar3 = *(int *)(pbVar13 + 4);
      iVar10 = *(int *)(pbVar13 + 8);
      unaff_r7[0x2c] = *(int *)pbVar13;
      unaff_r7[0x2d] = iVar3;
      unaff_r7[0x2e] = iVar10;
    }
    uVar4 = FUN_0c8cb898();
    FUN_0c93119c(unaff_r7 + 0x2c,0x2013d82c,uVar4);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x2e],unaff_r7[0x2c] & 0xfffffffe);
    }
    param_4 = (byte *)(uint)*pbVar13;
    param_3 = (byte *)((int)param_4 << 0x1f);
    if (-1 < (int)param_3) {
      iVar3 = *(int *)(pbVar13 + 4);
      iVar10 = *(int *)(pbVar13 + 8);
      unaff_r7[0x2c] = *(int *)pbVar13;
      unaff_r7[0x2d] = iVar3;
      unaff_r7[0x2e] = iVar10;
      goto LAB_0c93335a;
    }
    pbVar16 = *(byte **)(pbVar13 + 4);
    uVar4 = *(undefined4 *)(pbVar13 + 8);
    if (pbVar16 < (byte *)0xb) {
      *(char *)(unaff_r7 + 0x2c) = (char)((int)pbVar16 << 1);
      iVar3 = (int)unaff_r7 + 0xb1;
    }
    else {
      bVar23 = (byte *)0xffffffee < pbVar16;
      bVar22 = pbVar16 == (byte *)0xffffffef;
      if ((byte *)0xffffffef < pbVar16) goto LAB_0c9357bc;
      iVar3 = FUN_0c689664((uint)(pbVar16 + 0x10) & 0xfffffff0);
      unaff_r7[0x2c] = (uint)(pbVar16 + 0x10) & 0xfffffff0 | 1;
      unaff_r7[0x2d] = (int)pbVar16;
      unaff_r7[0x2e] = iVar3;
    }
    func_0x0ca00680(iVar3,uVar4,pbVar16 + 1);
LAB_0c93335a:
    uVar4 = FUN_0c8cb8ac();
    FUN_0c931d60(unaff_r7 + 0x2c,0x2013d818,uVar4);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f)) {
      return;
    }
    FUN_0c688864(unaff_r7[0x2e],unaff_r7[0x2c] & 0xfffffffe);
    return;
  }
  param_4 = (byte *)(uint)*_FUN_0c9334a0;
  pbVar13 = _FUN_0c9334a0;
  if (-1 < (int)param_4 << 0x1f) goto LAB_0c9332f2;
LAB_0c935264:
  pbVar16 = *(byte **)(pbVar13 + 4);
  uVar4 = *(undefined4 *)(pbVar13 + 8);
  if (pbVar16 < (byte *)0xb) {
    *(char *)(unaff_r7 + 0x2c) = (char)((int)pbVar16 << 1);
    iVar3 = (int)unaff_r7 + 0xb1;
LAB_0c935290:
    func_0x0ca00680(iVar3,uVar4,pbVar16 + 1);
    goto LAB_0c9332fe;
  }
  bVar23 = (byte *)0xffffffee < pbVar16;
  bVar22 = pbVar16 == (byte *)0xffffffef;
  if (pbVar16 < (byte *)0xfffffff0) {
    iVar3 = FUN_0c689664((uint)(pbVar16 + 0x10) & 0xfffffff0);
    unaff_r7[0x2c] = (uint)(pbVar16 + 0x10) & 0xfffffff0 | 1;
    unaff_r7[0x2d] = (int)pbVar16;
    unaff_r7[0x2e] = iVar3;
    goto LAB_0c935290;
  }
LAB_0c9357bc:
  heapcheck();
  iVar3 = iRam0000001f;
  pbVar14 = pbRam0000001b;
  pbVar20 = pbRam00000017;
  pbVar19 = pbRam00000013;
  if (bVar23 && !bVar22) {
LAB_0c93582c:
    *(byte **)(param_3 + (int)param_4 * 4) = pbVar13;
  }
  else {
    bVar22 = false;
    pbVar9 = extraout_r1;
    piVar2 = unaff_r7;
    if (bVar23) {
LAB_0c935808:
      pbVar19 = pbVar16;
      if (!bVar23 || bVar22) {
        param_4 = param_4 + -((int)param_3 * (int)pbVar9);
      }
    }
    else {
      uVar4 = 0x13;
      if (bVar23) goto LAB_0c93585c;
      pbStack_c = pbVar16;
      pbStack_10 = pbVar13;
      piVar2 = &iStack_28;
      unaff_r7 = &iStack_28;
      uStack_14 = uRam00000023;
      uRam00000023 = 0x3f800000;
      pbRam00000013 = (byte *)0x0;
      iRam0000001f = 0;
      pbStack_24 = pbVar19;
      pbStack_20 = pbRam00000017;
      pbRam00000017 = (byte *)0x0;
      pbStack_1c = pbRam0000001b;
      pbRam0000001b = (byte *)0x0;
      iStack_18 = iVar3;
      if (iVar3 == 0) goto LAB_0c935832;
      pbVar9 = pbVar20 + -1;
      param_4 = *(byte **)(pbVar14 + 4);
      if (((uint)pbVar20 & (uint)pbVar9) != 0) {
        bVar23 = param_4 <= pbVar20;
        bVar22 = pbVar20 == param_4;
        param_3 = pbVar20;
        pbVar16 = pbVar19;
        piVar2 = &iStack_28;
        if (!bVar23 || bVar22) {
          pbVar9 = (byte *)((uint)param_4 / (uint)pbVar20);
          piVar2 = &iStack_28;
        }
        goto LAB_0c935808;
      }
      param_4 = (byte *)((uint)param_4 & (uint)pbVar9);
    }
    *(int **)(pbVar19 + (int)param_4 * 4) = piVar2 + 3;
    unaff_r7 = piVar2;
    if (iRam0000001f != 0) {
      param_4 = *(byte **)(pbRam0000001b + 4);
      pbVar13 = (byte *)0x1b;
      param_3 = pbRam00000013;
      if (((uint)pbRam00000017 & (uint)(pbRam00000017 + -1)) == 0) {
        param_4 = (byte *)((uint)param_4 & (uint)(pbRam00000017 + -1));
      }
      else if (pbRam00000017 <= param_4) {
        param_4 = param_4 + -((int)pbRam00000017 * ((uint)param_4 / (uint)pbRam00000017));
      }
      goto LAB_0c93582c;
    }
  }
  pbVar14 = (byte *)unaff_r7[3];
LAB_0c935832:
  if (pbVar14 != (byte *)0x0) {
    pbVar16 = *(byte **)pbVar14;
    bVar1 = pbVar14[0x14];
    pbVar13 = pbVar14;
    while( true ) {
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        pbVar9 = *(byte **)(pbVar13 + 0x14);
        uVar4 = *(undefined4 *)(pbVar13 + 0x1c);
LAB_0c93585c:
        FUN_0c688864(uVar4,(uint)pbVar9 & 0xfffffffe);
        FUN_0c688864(pbVar13,0x24);
        pbVar13 = pbVar16;
      }
      else {
        FUN_0c688864(pbVar13,0x24);
        pbVar13 = pbVar16;
      }
      if (pbVar13 == (byte *)0x0) break;
      pbVar16 = *(byte **)pbVar13;
      bVar1 = pbVar13[0x14];
    }
  }
  iVar3 = unaff_r7[1];
  unaff_r7[1] = 0;
  if (iVar3 != 0) {
    FUN_0c688864(iVar3,unaff_r7[2] << 2);
  }
  return;
}



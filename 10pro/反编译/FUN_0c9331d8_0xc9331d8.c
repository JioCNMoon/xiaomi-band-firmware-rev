// FUN_0c9331d8 @ 0xc9331d8  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c9331d8(int *param_1,undefined4 param_2,byte *param_3,byte *param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *puVar7;
  char *pcVar8;
  byte *extraout_r1;
  byte *pbVar9;
  int iVar10;
  byte *pbVar11;
  int *piVar12;
  byte *pbVar13;
  uint uVar14;
  byte *unaff_r4;
  byte *pbVar15;
  uint uVar16;
  byte *pbVar17;
  uint uVar18;
  int *unaff_r6;
  byte *pbVar19;
  int *unaff_r7;
  int unaff_r9;
  byte *unaff_r10;
  int *unaff_r11;
  byte *in_r12;
  byte *pbVar20;
  byte *in_lr;
  uint uVar21;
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
  
joined_r0x0c9331d8:
  do {
    while (unaff_r6 == (int *)0x0) {
LAB_0c933226:
      do {
        pbVar19 = (byte *)unaff_r11[1];
LAB_0c93322a:
        pbVar20 = pbVar19 + -1;
        pbVar15 = *(byte **)(param_3 + 4);
        iVar2 = *unaff_r11;
        uVar21 = (uint)pbVar19 & (uint)pbVar20;
LAB_0c933238:
        if (uVar21 == 0) goto LAB_0c934b66;
        if (pbVar19 <= pbVar15) {
          pbVar15 = pbVar15 + -((int)pbVar19 * ((uint)pbVar15 / (uint)pbVar19));
        }
        puVar7 = *(undefined4 **)(iVar2 + (int)pbVar15 * 4);
joined_r0x0c933252:
        if (puVar7 == (undefined4 *)0x0) {
          *(int *)param_3 = unaff_r11[2];
          unaff_r11[2] = (int)param_3;
          *(undefined4 *)(*unaff_r11 + (int)pbVar15 * 4) = 0x2013d820;
          if (*(int *)param_3 != 0) {
            pbVar15 = *(byte **)(*(int *)param_3 + 4);
            if (uVar21 == 0) {
              pbVar15 = (byte *)((uint)pbVar15 & (uint)pbVar20);
            }
            else if (pbVar19 <= pbVar15) {
              pbVar15 = pbVar15 + -((int)pbVar19 * ((uint)pbVar15 / (uint)pbVar19));
            }
            *(byte **)(*unaff_r11 + (int)pbVar15 * 4) = param_3;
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
          pbVar19 = *(byte **)param_3;
          while( true ) {
            pbVar15 = pbVar19;
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              FUN_0c688864(*(undefined4 *)(param_3 + 0x10),*(uint *)(param_3 + 8) & 0xfffffffe);
              FUN_0c688864(param_3,0x1c);
            }
            else {
              FUN_0c688864(param_3,0x1c);
            }
            if (pbVar15 == (byte *)0x0) break;
            bVar1 = pbVar15[8];
            pbVar19 = *(byte **)pbVar15;
            param_3 = pbVar15;
          }
          goto LAB_0c9332bc;
        }
        pbVar9 = param_3 + 8;
        unaff_r7[7] = (int)param_4;
        FUN_0c15daf8(pbVar9,param_4);
        param_4 = (byte *)unaff_r7[7];
        *(undefined4 *)(param_3 + 0x14) = *(undefined4 *)(param_4 + 0xc);
        param_3[0x18] = param_4[0x10];
        unaff_r10 = *(byte **)param_3;
        if ((int)((uint)*pbVar9 << 0x1f) < 0) {
          uVar21 = *(uint *)(param_3 + 0xc);
          pbVar17 = *(byte **)(param_3 + 0x10);
        }
        else {
          uVar21 = (uint)(*pbVar9 >> 1);
          pbVar17 = param_3 + 9;
        }
        uVar18 = uVar21;
        if (3 < uVar21) {
          uVar16 = uVar21 - 4;
          pbVar19 = pbVar17;
          uVar14 = uVar21;
          do {
            pbVar15 = pbVar19 + 4;
            uVar14 = unaff_r9 * uVar14 ^
                     unaff_r9 *
                     (unaff_r9 * *(int *)pbVar19 ^ (uint)(unaff_r9 * *(int *)pbVar19) >> 0x18);
            pbVar19 = pbVar15;
          } while (pbVar17 + (uVar16 & 0xfffffffc) + 4 != pbVar15);
          uVar18 = uVar21 & 3;
          uVar21 = uVar14;
          pbVar17 = pbVar17 + (uVar16 & 0xfffffffc) + 4;
        }
        if (uVar18 == 2) {
LAB_0c934ae8:
          uVar21 = uVar21 ^ (uint)pbVar17[1] << 8;
LAB_0c932ff0:
          uVar21 = unaff_r9 * (uVar21 ^ *pbVar17);
        }
        else {
          if (uVar18 == 3) {
            uVar21 = uVar21 ^ (uint)pbVar17[2] << 0x10;
            goto LAB_0c934ae8;
          }
          if (uVar18 == 1) goto LAB_0c932ff0;
        }
        uVar21 = unaff_r9 * (uVar21 ^ uVar21 >> 0xd);
        pbVar15 = (byte *)(uVar21 ^ uVar21 >> 0xf);
        *(byte **)(param_3 + 4) = pbVar15;
        pbVar19 = (byte *)unaff_r11[1];
        if (pbVar19 == (byte *)0x0) {
          fVar24 = (float)unaff_r11[4];
          fVar26 = (float)(unaff_r11[3] + 1);
          if ((int)((uint)(fVar24 * unaff_s16 < fVar26) << 0x1f) < 0) {
            unaff_r4 = (byte *)0x0;
            goto LAB_0c934d0e;
          }
          pbVar15 = (byte *)0x1;
          goto LAB_0c934a9c;
        }
        pbVar20 = pbVar19 + -1;
        uVar21 = (uint)pbVar19 & (uint)pbVar20;
        unaff_r7[6] = (int)pbVar20;
        if (uVar21 == 0) {
          unaff_r7[7] = (int)((uint)pbVar20 & (uint)pbVar15);
          pbVar11 = (byte *)((uint)pbVar20 & (uint)pbVar15);
LAB_0c933022:
          iVar2 = *unaff_r11;
          puVar7 = *(undefined4 **)(iVar2 + (int)pbVar11 * 4);
        }
        else {
          if (pbVar15 < pbVar19) {
            unaff_r7[7] = (int)pbVar15;
            pbVar11 = pbVar15;
            goto LAB_0c933022;
          }
          iVar10 = (int)pbVar15 - (int)pbVar19 * ((uint)pbVar15 / (uint)pbVar19);
          iVar2 = *unaff_r11;
          unaff_r7[7] = iVar10;
          puVar7 = *(undefined4 **)(iVar2 + iVar10 * 4);
        }
        if ((puVar7 != (undefined4 *)0x0) && (pbVar17 = (byte *)*puVar7, pbVar17 != (byte *)0x0)) {
          unaff_r7[2] = (int)pbVar20;
          unaff_r7[3] = (int)param_4;
          unaff_r7[5] = (int)unaff_r10;
          unaff_r7[1] = (int)param_3;
          pbVar20 = (byte *)unaff_r7[7];
          *unaff_r7 = iVar2;
          unaff_r7[7] = uVar21;
          do {
            pbVar11 = *(byte **)(pbVar17 + 4);
            if (pbVar15 != pbVar11) {
              if (unaff_r7[7] == 0) {
                do {
                  if ((pbVar20 != (byte *)((uint)pbVar11 & unaff_r7[6])) ||
                     (pbVar17 = *(byte **)pbVar17, pbVar17 == (byte *)0x0)) goto LAB_0c9330aa;
                  pbVar11 = *(byte **)(pbVar17 + 4);
                } while (pbVar15 != pbVar11);
              }
              else {
                do {
                  if (pbVar19 <= pbVar11) {
                    pbVar11 = pbVar11 + -((int)pbVar19 * ((uint)pbVar11 / (uint)pbVar19));
                  }
                  if ((pbVar20 != pbVar11) || (pbVar17 = *(byte **)pbVar17, pbVar17 == (byte *)0x0))
                  goto LAB_0c9330aa;
                  pbVar11 = *(byte **)(pbVar17 + 4);
                } while (pbVar15 != pbVar11);
              }
            }
            bVar1 = pbVar17[8];
            if ((bVar1 & 1) == 0) {
              uVar21 = (uint)(bVar1 >> 1);
              if ((int)((uint)*pbVar9 << 0x1f) < 0) goto LAB_0c9348c8;
              if (uVar21 != *pbVar9 >> 1) goto LAB_0c9330a4;
              pbVar11 = param_3 + 9;
LAB_0c9348fe:
              if (uVar21 == 0) goto LAB_0c934920;
              pbVar11 = pbVar11 + -1;
              pbVar13 = pbVar17 + 8;
              while( true ) {
                pbVar13 = pbVar13 + 1;
                pbVar11 = pbVar11 + 1;
                if (*pbVar13 != *pbVar11) break;
                if (pbVar17 + (uVar21 - (int)pbVar13) + 8 == (byte *)0x0) goto LAB_0c934920;
              }
            }
            else {
              uVar21 = *(uint *)(pbVar17 + 0xc);
              if ((int)((uint)*pbVar9 << 0x1f) < 0) {
LAB_0c9348c8:
                if (*(uint *)(param_3 + 0xc) == uVar21) {
                  pbVar11 = *(byte **)(param_3 + 0x10);
                  if ((bVar1 & 1) == 0) goto LAB_0c9348fe;
                  uVar3 = *(undefined4 *)(pbVar17 + 0x10);
                  goto LAB_0c93309a;
                }
              }
              else if (uVar21 == *pbVar9 >> 1) {
                uVar3 = *(undefined4 *)(pbVar17 + 0x10);
                pbVar11 = param_3 + 9;
LAB_0c93309a:
                iVar2 = FUN_0c130b48(uVar3,pbVar11);
                if (iVar2 == 0) goto LAB_0c934920;
              }
            }
LAB_0c9330a4:
            pbVar17 = *(byte **)pbVar17;
            if (pbVar17 == (byte *)0x0) {
LAB_0c9330aa:
              pbVar20 = (byte *)unaff_r7[2];
              param_4 = (byte *)unaff_r7[3];
              fVar24 = (float)unaff_r11[4];
              fVar26 = (float)(unaff_r11[3] + 1);
              fVar25 = (float)pbVar19 * fVar24;
              unaff_r10 = (byte *)unaff_r7[5];
              param_3 = (byte *)unaff_r7[1];
              uVar21 = unaff_r7[7];
              iVar2 = *unaff_r7;
              if (fVar26 == fVar25 || fVar26 < fVar25 != (NAN(fVar26) || NAN(fVar25)))
              goto LAB_0c933238;
              goto LAB_0c9330e4;
            }
          } while( true );
        }
        fVar24 = (float)unaff_r11[4];
        fVar26 = (float)(unaff_r11[3] + 1);
        if (-1 < (int)((uint)((float)pbVar19 * fVar24 < fVar26) << 0x1f)) goto LAB_0c933238;
LAB_0c9330e4:
        unaff_r4 = (byte *)((int)pbVar19 * 2);
        if ((byte *)0x2 < pbVar19) {
          fVar24 = (float)FPRoundInt(fVar26 / fVar24,0x20,1,0);
          pbVar15 = (byte *)((uint)(0.0 < fVar24) * (int)fVar24);
          if ((unaff_r7[6] & (uint)pbVar19) != 0) {
            unaff_r4 = unaff_r4 + 1;
          }
          if (unaff_r4 < pbVar15) {
            unaff_r4 = pbVar15;
          }
          if (unaff_r4 != (byte *)0x1) goto LAB_0c933114;
          unaff_r4 = (byte *)0x2;
          goto LAB_0c934afa;
        }
LAB_0c934d0e:
        pbVar15 = unaff_r4 + 1;
LAB_0c934a9c:
        fVar24 = (float)FPRoundInt(fVar26 / fVar24,0x20,1,0);
        unaff_r4 = (byte *)((uint)(0.0 < fVar24) * (int)fVar24);
        if (unaff_r4 < pbVar15) {
          unaff_r4 = pbVar15;
        }
        if (unaff_r4 != (byte *)0x1) {
LAB_0c933114:
          if (((uint)(unaff_r4 + -1) & (uint)unaff_r4) != 0) {
            unaff_r7[6] = (int)param_4;
            unaff_r7[7] = (int)param_3;
            unaff_r4 = (byte *)FUN_0c14b6ec(unaff_r4);
            param_4 = (byte *)unaff_r7[6];
            param_3 = (byte *)unaff_r7[7];
            pbVar19 = (byte *)unaff_r11[1];
          }
          if (pbVar19 < unaff_r4) {
            bVar23 = (byte *)0x3fffffff < unaff_r4;
            bVar22 = unaff_r4 == (byte *)0x40000000;
            unaff_r7[6] = (int)param_4;
            unaff_r7[7] = (int)param_3;
            if (bVar23) goto LAB_0c9357bc;
            puVar7 = (undefined4 *)FUN_0c689664((int)unaff_r4 << 2);
            param_4 = (byte *)unaff_r7[6];
            param_3 = (byte *)unaff_r7[7];
            iVar2 = *unaff_r11;
            *unaff_r11 = (int)puVar7;
            if (iVar2 != 0) goto LAB_0c933144;
LAB_0c93315a:
            pbVar19 = (byte *)0x0;
            unaff_r11[1] = (int)unaff_r4;
            *puVar7 = 0;
            if (unaff_r4 != (byte *)0x1) goto LAB_0c933198;
            param_1 = (int *)unaff_r11[2];
            if (param_1 == (int *)0x0) goto LAB_0c933226;
            in_r12 = (byte *)param_1[1];
            goto LAB_0c934ffe;
          }
LAB_0c934af4:
          if (pbVar19 <= unaff_r4) goto LAB_0c93322a;
LAB_0c934afa:
          fVar24 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
          pbVar15 = (byte *)((uint)(0.0 < fVar24) * (int)fVar24);
          pbVar17 = unaff_r4;
          if ((pbVar19 < (byte *)0x3) || (((uint)(pbVar19 + -1) & (uint)pbVar19) != 0)) {
            unaff_r7[6] = (int)param_4;
            unaff_r7[7] = (int)param_3;
            pbVar15 = (byte *)FUN_0c14b6ec(pbVar15);
            param_4 = (byte *)unaff_r7[6];
            param_3 = (byte *)unaff_r7[7];
            if (unaff_r4 < pbVar15) {
LAB_0c934e50:
              pbVar17 = pbVar15;
              if (pbVar19 <= pbVar15) goto LAB_0c933226;
LAB_0c934e56:
              bVar23 = (byte *)0x3fffffff < pbVar17;
              bVar22 = pbVar17 == (byte *)0x40000000;
              if (!bVar23) goto LAB_0c934e5e;
              goto LAB_0c9357bc;
            }
LAB_0c934b30:
            if (unaff_r4 != (byte *)0x0) goto LAB_0c934e56;
            iVar2 = *unaff_r11;
            *unaff_r11 = 0;
            if (iVar2 == 0) {
              unaff_r11[1] = 0;
              iVar2 = 0;
            }
            else {
              iVar10 = unaff_r11[1];
              unaff_r7[6] = (int)param_4;
              unaff_r7[7] = (int)param_3;
              FUN_0c688864(iVar2,iVar10 << 2);
              param_4 = (byte *)unaff_r7[6];
              param_3 = (byte *)unaff_r7[7];
              iVar2 = *unaff_r11;
              unaff_r11[1] = 0;
            }
            pbVar19 = (byte *)0x0;
            pbVar20 = (byte *)0xffffffff;
            pbVar15 = *(byte **)(param_3 + 4);
LAB_0c934b66:
            pbVar15 = (byte *)((uint)pbVar15 & (uint)pbVar20);
            puVar7 = *(undefined4 **)(iVar2 + (int)pbVar15 * 4);
            uVar21 = 0;
            goto joined_r0x0c933252;
          }
          if ((byte *)0x1 < pbVar15) {
            pbVar15 = (byte *)(1 << (0x20U - LZCOUNT(pbVar15 + -1) & 0xff));
            if (unaff_r4 < pbVar15) goto LAB_0c934e50;
            goto LAB_0c934e56;
          }
          if (pbVar15 <= unaff_r4) goto LAB_0c934b30;
          pbVar17 = (byte *)0x1;
LAB_0c934e5e:
          unaff_r7[6] = (int)param_4;
          unaff_r7[7] = (int)param_3;
          puVar7 = (undefined4 *)FUN_0c689664((int)pbVar17 * 4);
          param_4 = (byte *)unaff_r7[6];
          param_3 = (byte *)unaff_r7[7];
          iVar2 = *unaff_r11;
          *unaff_r11 = (int)puVar7;
          if (iVar2 == 0) {
            unaff_r11[1] = (int)pbVar17;
          }
          else {
            iVar10 = unaff_r11[1];
            unaff_r7[6] = (int)param_4;
            unaff_r7[7] = (int)param_3;
            FUN_0c688864(iVar2,iVar10 << 2);
            param_4 = (byte *)unaff_r7[6];
            param_3 = (byte *)unaff_r7[7];
            puVar7 = (undefined4 *)*unaff_r11;
            unaff_r11[1] = (int)pbVar17;
          }
          pbVar19 = (byte *)0x0;
          *puVar7 = 0;
          if (pbVar17 == (byte *)0x1) {
            piVar5 = (int *)unaff_r11[2];
            if (piVar5 == (int *)0x0) goto LAB_0c933226;
            pbVar15 = (byte *)piVar5[1];
            goto LAB_0c935690;
          }
          iVar2 = 4;
          do {
            *(undefined4 *)(*unaff_r11 + iVar2) = 0;
            iVar2 = iVar2 + 4;
          } while ((int)pbVar17 * 4 - iVar2 != 0);
          piVar5 = (int *)unaff_r11[2];
          if (piVar5 != (int *)0x0) {
            pbVar19 = pbVar17 + -1;
            pbVar15 = (byte *)piVar5[1];
            if (((uint)pbVar19 & (uint)pbVar17) == 0) {
LAB_0c935690:
              *(undefined4 *)(*unaff_r11 + ((uint)pbVar15 & (uint)pbVar19) * 4) = 0x2013d820;
              uVar21 = (uint)pbVar15 & (uint)pbVar19;
              piVar12 = (int *)*piVar5;
              while (piVar4 = piVar12, piVar4 != (int *)0x0) {
                uVar18 = piVar4[1] & (uint)pbVar19;
                if (uVar18 != uVar21) {
                  if (*(int *)(*unaff_r11 + uVar18 * 4) == 0) {
                    *(int **)(*unaff_r11 + uVar18 * 4) = piVar5;
                  }
                  else {
                    *piVar5 = *piVar4;
                    *piVar4 = **(undefined4 **)(*unaff_r11 + uVar18 * 4);
                    **(int **)(*unaff_r11 + uVar18 * 4) = (int)piVar4;
                    piVar4 = piVar5;
                    uVar18 = uVar21;
                  }
                }
                uVar21 = uVar18;
                piVar5 = piVar4;
                piVar12 = (int *)*piVar4;
              }
            }
            else {
              if (pbVar17 <= pbVar15) {
                pbVar15 = pbVar15 + -((int)pbVar17 * ((uint)pbVar15 / (uint)pbVar17));
              }
              *(undefined4 *)(*unaff_r11 + (int)pbVar15 * 4) = 0x2013d820;
              for (piVar12 = (int *)*piVar5; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
                pbVar19 = (byte *)piVar12[1];
                if (pbVar17 <= pbVar19) {
                  pbVar19 = pbVar19 + -((int)pbVar17 * ((uint)pbVar19 / (uint)pbVar17));
                }
                if (pbVar19 != pbVar15) {
                  if (*(int *)(*unaff_r11 + (int)pbVar19 * 4) == 0) {
                    *(int **)(*unaff_r11 + (int)pbVar19 * 4) = piVar5;
                  }
                  else {
                    *piVar5 = *piVar12;
                    *piVar12 = **(int **)(*unaff_r11 + (int)pbVar19 * 4);
                    **(undefined4 **)(*unaff_r11 + (int)pbVar19 * 4) = piVar12;
                    piVar12 = piVar5;
                    pbVar19 = pbVar15;
                  }
                }
                piVar5 = piVar12;
                pbVar15 = pbVar19;
              }
            }
          }
          goto LAB_0c933226;
        }
        if ((byte *)0x1 < pbVar19) {
          unaff_r4 = (byte *)0x2;
          goto LAB_0c934af4;
        }
        unaff_r7[6] = (int)param_4;
        unaff_r7[7] = (int)param_3;
        puVar7 = (undefined4 *)FUN_0c689664(8);
        param_4 = (byte *)unaff_r7[6];
        param_3 = (byte *)unaff_r7[7];
        iVar2 = *unaff_r11;
        *unaff_r11 = (int)puVar7;
        if (iVar2 != 0) {
          unaff_r4 = (byte *)0x2;
LAB_0c933144:
          iVar10 = unaff_r11[1];
          unaff_r7[6] = (int)param_4;
          unaff_r7[7] = (int)param_3;
          FUN_0c688864(iVar2,iVar10 << 2);
          param_4 = (byte *)unaff_r7[6];
          param_3 = (byte *)unaff_r7[7];
          puVar7 = (undefined4 *)*unaff_r11;
          goto LAB_0c93315a;
        }
        unaff_r4 = (byte *)0x2;
        *puVar7 = 0;
        unaff_r11[1] = 2;
LAB_0c933198:
        iVar2 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar2) = 0;
          iVar2 = iVar2 + 4;
        } while ((int)unaff_r4 * 4 - iVar2 != 0);
        param_1 = (int *)unaff_r11[2];
      } while (param_1 == (int *)0x0);
      pbVar19 = unaff_r4 + -1;
      in_r12 = (byte *)param_1[1];
      if (((uint)pbVar19 & (uint)unaff_r4) == 0) {
LAB_0c934ffe:
        *(undefined4 *)(*unaff_r11 + ((uint)in_r12 & (uint)pbVar19) * 4) = 0x2013d820;
        uVar21 = (uint)in_r12 & (uint)pbVar19;
        piVar5 = (int *)*param_1;
        while (piVar12 = piVar5, piVar12 != (int *)0x0) {
          uVar18 = piVar12[1] & (uint)pbVar19;
          if (uVar18 != uVar21) {
            if (*(int *)(*unaff_r11 + uVar18 * 4) == 0) {
              *(int **)(*unaff_r11 + uVar18 * 4) = param_1;
            }
            else {
              *param_1 = *piVar12;
              *piVar12 = **(int **)(*unaff_r11 + uVar18 * 4);
              **(undefined4 **)(*unaff_r11 + uVar18 * 4) = piVar12;
              piVar12 = param_1;
              uVar18 = uVar21;
            }
          }
          uVar21 = uVar18;
          param_1 = piVar12;
          piVar5 = (int *)*piVar12;
        }
        goto LAB_0c933226;
      }
      if (unaff_r4 <= in_r12) {
        in_r12 = in_r12 + -((int)unaff_r4 * ((uint)in_r12 / (uint)unaff_r4));
      }
      *(undefined4 *)(*unaff_r11 + (int)in_r12 * 4) = 0x2013d820;
      in_lr = param_4;
      unaff_r6 = (int *)*param_1;
    }
    pbVar19 = *(byte **)((int)unaff_r6 + 4);
    if (unaff_r4 <= pbVar19) {
      pbVar19 = pbVar19 + -((int)unaff_r4 * ((uint)pbVar19 / (uint)unaff_r4));
    }
    param_4 = in_lr;
    if (pbVar19 == in_r12) {
LAB_0c93321e:
      param_1 = unaff_r6;
      unaff_r6 = (int *)*unaff_r6;
      in_r12 = pbVar19;
      goto joined_r0x0c9331d8;
    }
    if (*(int *)(*unaff_r11 + (int)pbVar19 * 4) == 0) {
      *(int **)(*unaff_r11 + (int)pbVar19 * 4) = param_1;
      goto LAB_0c93321e;
    }
    *param_1 = *unaff_r6;
    *unaff_r6 = **(int **)(*unaff_r11 + (int)pbVar19 * 4);
    **(undefined4 **)(*unaff_r11 + (int)pbVar19 * 4) = unaff_r6;
    unaff_r6 = (int *)*param_1;
  } while( true );
LAB_0c933630:
  uVar18 = *(uint *)(pbVar19 + 3);
  pbVar19 = *(byte **)(pbVar19 + 7);
  uVar21 = uVar18;
  if (uVar18 < 4) goto LAB_0c9337da;
LAB_0c933640:
  pbVar15 = pbVar19 + (uVar18 - 4 & 0xfffffffc) + 4;
  pbVar20 = pbVar19;
  uVar14 = uVar18;
  do {
    pbVar17 = pbVar20 + 4;
    uVar14 = uVar14 * 0x5bd1e995 ^
             (*(int *)pbVar20 * 0x5bd1e995 ^ (uint)(*(int *)pbVar20 * 0x5bd1e995) >> 0x18) *
             0x5bd1e995;
    pbVar20 = pbVar17;
  } while (pbVar17 != pbVar15);
  uVar21 = uVar18 & 3;
  if (uVar21 == 2) goto LAB_0c9337e6;
LAB_0c933676:
  if (uVar21 == 3) {
    uVar14 = uVar14 ^ (uint)pbVar15[2] << 0x10 ^ (uint)pbVar15[1] << 8;
  }
  else if (uVar21 != 1) goto LAB_0c933688;
  do {
    uVar14 = (*pbVar15 ^ uVar14) * 0x5bd1e995;
LAB_0c933688:
    uVar21 = (uVar14 ^ uVar14 >> 0xd) * 0x5bd1e995;
    pbVar15 = (byte *)unaff_r11[1];
    unaff_r4 = (byte *)(uVar21 ^ uVar21 >> 0xf);
    if (pbVar15 == (byte *)0x0) {
      unaff_r7[6] = 0;
    }
    else {
      pbVar20 = pbVar15 + -1;
      unaff_r7[3] = (uint)pbVar15 & (uint)pbVar20;
      if (((uint)pbVar15 & (uint)pbVar20) == 0) {
        pbVar17 = (byte *)((uint)unaff_r4 & (uint)pbVar20);
      }
      else {
        pbVar17 = unaff_r4;
        if (pbVar15 <= unaff_r4) {
          pbVar17 = unaff_r4 + -((int)pbVar15 * ((uint)unaff_r4 / (uint)pbVar15));
        }
      }
      piVar5 = *(int **)(*unaff_r11 + (int)pbVar17 * 4);
      unaff_r7[6] = (int)pbVar17 << 2;
      if ((piVar5 != (int *)0x0) && (piVar5 = (int *)*piVar5, piVar5 != (int *)0x0)) {
        unaff_r7[1] = (int)pbVar20;
        unaff_r7[2] = (int)pbVar19;
        do {
          pbVar19 = (byte *)piVar5[1];
          if (unaff_r4 != pbVar19) {
            if (unaff_r7[3] == 0) {
              do {
                if ((pbVar17 != (byte *)((uint)pbVar19 & unaff_r7[1])) ||
                   (piVar5 = (int *)*piVar5, piVar5 == (int *)0x0)) goto LAB_0c933718;
                pbVar19 = (byte *)piVar5[1];
              } while (unaff_r4 != pbVar19);
            }
            else {
              do {
                if (pbVar15 <= pbVar19) {
                  pbVar19 = pbVar19 + -((int)pbVar15 * ((uint)pbVar19 / (uint)pbVar15));
                }
                if ((pbVar17 != pbVar19) || (piVar5 = (int *)*piVar5, piVar5 == (int *)0x0))
                goto LAB_0c933718;
                pbVar19 = (byte *)piVar5[1];
              } while (unaff_r4 != pbVar19);
            }
          }
          bVar1 = *(byte *)(piVar5 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            if ((piVar5[3] == uVar18) &&
               (iVar2 = FUN_0c130b48(piVar5[4],unaff_r7[2],uVar18), iVar2 == 0)) goto LAB_0c9337a4;
          }
          else if (uVar18 == bVar1 >> 1) {
            if (uVar18 == 0) goto LAB_0c9337a4;
            pcVar8 = (char *)(unaff_r7[2] + -1);
            piVar12 = piVar5 + 2;
            while( true ) {
              piVar12 = (int *)((int)piVar12 + 1);
              pcVar8 = pcVar8 + 1;
              if (*(char *)piVar12 != *pcVar8) break;
              if ((char *)((int)(piVar5 + 2) + ((uint)(bVar1 >> 1) - (int)piVar12)) == (char *)0x0)
              goto LAB_0c9337a4;
            }
          }
          piVar5 = (int *)*piVar5;
        } while (piVar5 != (int *)0x0);
      }
    }
LAB_0c933718:
    piVar5 = (int *)FUN_0c689664(0x1c);
    pbVar17 = (byte *)(piVar5 + 2);
    if (pbVar17 != (byte *)0x0) {
      param_3 = (byte *)unaff_r7[7];
      param_4 = (byte *)((uint)param_3[-1] << 0x1f);
      if ((int)param_4 < 0) {
        uVar21 = *(uint *)(param_3 + 3);
        iVar2 = *(int *)(param_3 + 7);
        if (uVar21 < 0xb) {
          *(char *)(piVar5 + 2) = (char)(uVar21 << 1);
          iVar10 = (int)piVar5 + 9;
        }
        else {
          bVar23 = 0xffffffee < uVar21;
          bVar22 = uVar21 == 0xffffffef;
          unaff_r7[2] = iVar2;
          if (0xffffffef < uVar21) goto LAB_0c9357bc;
          uVar18 = uVar21 + 0x10 & 0xfffffff0;
          unaff_r7[3] = uVar18;
          iVar10 = FUN_0c689664(uVar18);
          uVar18 = unaff_r7[3];
          piVar5[4] = iVar10;
          piVar5[2] = uVar18 | 1;
          iVar2 = unaff_r7[2];
          piVar5[3] = uVar21;
        }
        func_0x0ca00680(iVar10,iVar2,uVar21 + 1);
      }
      else {
        iVar2 = *(int *)(param_3 + 3);
        iVar10 = *(int *)(param_3 + 7);
        *(undefined4 *)pbVar17 = *(undefined4 *)(param_3 + -1);
        piVar5[3] = iVar2;
        piVar5[4] = iVar10;
      }
      iVar2 = *(int *)(unaff_r7[7] + 0xf);
      piVar5[5] = *(int *)(unaff_r7[7] + 0xb);
      piVar5[6] = iVar2;
    }
    fVar24 = (float)unaff_r11[4];
    fVar26 = (float)(unaff_r11[3] + 1);
    fVar25 = (float)pbVar15 * fVar24;
    param_3 = (byte *)0x0;
    piVar5[1] = (int)unaff_r4;
    *piVar5 = 0;
    if (fVar26 == fVar25 || fVar26 < fVar25 != (NAN(fVar26) || NAN(fVar25))) {
      if (pbVar15 == (byte *)0x0) {
        pbVar19 = (byte *)0x1;
        goto LAB_0c93383a;
      }
      iVar2 = *unaff_r11;
      iVar10 = unaff_r7[6];
LAB_0c933788:
      piVar12 = *(int **)(iVar2 + iVar10);
      if (piVar12 == (int *)0x0) goto LAB_0c933956;
LAB_0c933790:
      *piVar5 = *piVar12;
      *piVar12 = (int)piVar5;
    }
    else {
      pbVar19 = (byte *)((int)pbVar15 * 2);
      if (pbVar15 < (byte *)0x3) {
        pbVar19 = pbVar19 + 1;
      }
      else if (((uint)(pbVar15 + -1) & (uint)pbVar15) != 0) {
        pbVar19 = pbVar19 + 1;
      }
LAB_0c93383a:
      fVar24 = (float)FPRoundInt(fVar26 / fVar24,0x20,1,0);
      pbVar17 = (byte *)((uint)(0.0 < fVar24) * (int)fVar24);
      if (pbVar17 < pbVar19) {
        pbVar17 = pbVar19;
      }
      if (pbVar17 == (byte *)0x1) {
        pbVar15 = (byte *)unaff_r11[1];
        if ((byte *)0x1 < pbVar15) {
          pbVar17 = (byte *)0x2;
          param_4 = (byte *)0x1;
          goto LAB_0c933c7a;
        }
        puVar7 = (undefined4 *)FUN_0c689664(8);
        iVar2 = *unaff_r11;
        *unaff_r11 = (int)puVar7;
        if (iVar2 != 0) {
          pbVar17 = (byte *)0x2;
          goto FUN_0c933884;
        }
        pbVar17 = (byte *)0x2;
        *puVar7 = 0;
        unaff_r11[1] = 2;
LAB_0c9338a0:
        iVar2 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar2) = 0;
          iVar2 = iVar2 + 4;
        } while ((int)pbVar17 * 4 - iVar2 != 0);
        piVar12 = (int *)unaff_r11[2];
        if (piVar12 != (int *)0x0) {
          pbVar19 = pbVar17 + -1;
          pbVar15 = (byte *)piVar12[1];
          if (((uint)pbVar19 & (uint)pbVar17) != 0) {
            if (pbVar17 <= pbVar15) {
              pbVar15 = pbVar15 + -((int)pbVar17 * ((uint)pbVar15 / (uint)pbVar17));
            }
            *(undefined4 *)(*unaff_r11 + (int)pbVar15 * 4) = 0x2013d820;
            piVar4 = (int *)*piVar12;
joined_r0x0c9338de:
            if (piVar4 != (int *)0x0) {
              do {
                piVar6 = piVar4;
                pbVar19 = (byte *)piVar6[1];
                if (pbVar17 <= pbVar19) {
                  pbVar19 = pbVar19 + -((int)pbVar17 * ((uint)pbVar19 / (uint)pbVar17));
                }
                if (pbVar19 != pbVar15) {
                  if (*(int *)(*unaff_r11 + (int)pbVar19 * 4) != 0) goto code_r0x0c9338f0;
                  *(int **)(*unaff_r11 + (int)pbVar19 * 4) = piVar12;
                }
                piVar4 = (int *)*piVar6;
                piVar12 = piVar6;
                pbVar15 = pbVar19;
                if ((int *)*piVar6 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c93392c;
          }
LAB_0c934406:
          *(undefined4 *)(*unaff_r11 + ((uint)pbVar15 & (uint)pbVar19) * 4) = 0x2013d820;
          uVar21 = (uint)pbVar15 & (uint)pbVar19;
          piVar4 = (int *)*piVar12;
          while (piVar6 = piVar4, piVar6 != (int *)0x0) {
            uVar18 = piVar6[1] & (uint)pbVar19;
            if (uVar18 != uVar21) {
              if (*(int *)(*unaff_r11 + uVar18 * 4) == 0) {
                *(int **)(*unaff_r11 + uVar18 * 4) = piVar12;
              }
              else {
                *piVar12 = *piVar6;
                *piVar6 = **(int **)(*unaff_r11 + uVar18 * 4);
                **(undefined4 **)(*unaff_r11 + uVar18 * 4) = piVar6;
                piVar6 = piVar12;
                uVar18 = uVar21;
              }
            }
            uVar21 = uVar18;
            piVar12 = piVar6;
            piVar4 = (int *)*piVar6;
          }
        }
LAB_0c93392c:
        pbVar15 = (byte *)unaff_r11[1];
      }
      else {
        param_4 = pbVar17 + -1;
        if (((uint)param_4 & (uint)pbVar17) != 0) {
          pbVar17 = (byte *)FUN_0c14b6ec(pbVar17);
        }
        pbVar15 = (byte *)unaff_r11[1];
        if (pbVar15 < pbVar17) {
          bVar23 = (byte *)0x3fffffff < pbVar17;
          bVar22 = pbVar17 == (byte *)0x40000000;
          if (!bVar23) {
            puVar7 = (undefined4 *)FUN_0c689664((int)pbVar17 << 2);
            iVar2 = *unaff_r11;
            *unaff_r11 = (int)puVar7;
            if (iVar2 != 0) {
FUN_0c933884:
              FUN_0c688864(iVar2,unaff_r11[1] << 2);
              puVar7 = (undefined4 *)*unaff_r11;
            }
            pbVar19 = (byte *)0x0;
            unaff_r11[1] = (int)pbVar17;
            *puVar7 = 0;
            if (pbVar17 != (byte *)0x1) goto LAB_0c9338a0;
            piVar12 = (int *)unaff_r11[2];
            if (piVar12 != (int *)0x0) {
              pbVar15 = (byte *)piVar12[1];
              goto LAB_0c934406;
            }
            goto LAB_0c93392c;
          }
          goto LAB_0c9357bc;
        }
LAB_0c933c7a:
        if (pbVar17 < pbVar15) {
          fVar24 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
          pbVar20 = (byte *)((uint)(0.0 < fVar24) * (int)fVar24);
          pbVar19 = pbVar17;
          if ((pbVar15 < (byte *)0x3) ||
             (param_4 = pbVar15 + -1, ((uint)param_4 & (uint)pbVar15) != 0)) {
            pbVar20 = (byte *)FUN_0c14b6ec();
            if (pbVar17 < pbVar20) {
LAB_0c933d98:
              pbVar19 = pbVar20;
              if (pbVar15 <= pbVar20) goto LAB_0c93392c;
            }
            else {
LAB_0c93467e:
              if (pbVar17 == (byte *)0x0) {
                iVar2 = *unaff_r11;
                *unaff_r11 = 0;
                if (iVar2 == 0) {
                  unaff_r11[1] = 0;
                  iVar2 = 0;
                }
                else {
                  FUN_0c688864(iVar2,unaff_r11[1] << 2);
                  iVar2 = *unaff_r11;
                  unaff_r11[1] = 0;
                }
                iVar10 = (int)unaff_r4 << 2;
                pbVar15 = (byte *)0x0;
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
            if ((byte *)0x1 < pbVar20) {
              param_4 = (byte *)(0x20 - LZCOUNT(pbVar20 + -1));
              pbVar20 = (byte *)(1 << ((uint)param_4 & 0xff));
              if (pbVar17 < pbVar20) goto LAB_0c933d98;
              goto LAB_0c933cc4;
            }
            if (pbVar20 <= pbVar17) goto LAB_0c93467e;
            pbVar19 = (byte *)0x1;
          }
          puVar7 = (undefined4 *)FUN_0c689664((int)pbVar19 * 4);
          iVar2 = *unaff_r11;
          *unaff_r11 = (int)puVar7;
          if (iVar2 == 0) {
            unaff_r11[1] = (int)pbVar19;
          }
          else {
            FUN_0c688864(iVar2,unaff_r11[1] << 2);
            puVar7 = (undefined4 *)*unaff_r11;
            unaff_r11[1] = (int)pbVar19;
          }
          pbVar15 = (byte *)0x0;
          *puVar7 = 0;
          if (pbVar19 == (byte *)0x1) {
            piVar12 = (int *)unaff_r11[2];
            if (piVar12 != (int *)0x0) {
              pbVar20 = (byte *)piVar12[1];
LAB_0c935576:
              *(undefined4 *)(*unaff_r11 + ((uint)pbVar20 & (uint)pbVar15) * 4) = 0x2013d820;
              uVar21 = (uint)pbVar20 & (uint)pbVar15;
              piVar4 = (int *)*piVar12;
              while (piVar6 = piVar4, piVar6 != (int *)0x0) {
                uVar18 = piVar6[1] & (uint)pbVar15;
                if (uVar18 != uVar21) {
                  if (*(int *)(*unaff_r11 + uVar18 * 4) == 0) {
                    *(int **)(*unaff_r11 + uVar18 * 4) = piVar12;
                  }
                  else {
                    *piVar12 = *piVar6;
                    *piVar6 = **(undefined4 **)(*unaff_r11 + uVar18 * 4);
                    **(int **)(*unaff_r11 + uVar18 * 4) = (int)piVar6;
                    piVar6 = piVar12;
                    uVar18 = uVar21;
                  }
                }
                uVar21 = uVar18;
                piVar12 = piVar6;
                piVar4 = (int *)*piVar6;
              }
            }
          }
          else {
            iVar2 = 4;
            do {
              *(undefined4 *)(*unaff_r11 + iVar2) = 0;
              iVar2 = iVar2 + 4;
            } while ((int)pbVar19 * 4 != iVar2);
            piVar12 = (int *)unaff_r11[2];
            if (piVar12 != (int *)0x0) {
              pbVar15 = pbVar19 + -1;
              pbVar20 = (byte *)piVar12[1];
              if (((uint)pbVar15 & (uint)pbVar19) == 0) goto LAB_0c935576;
              if (pbVar19 <= pbVar20) {
                pbVar20 = pbVar20 + -((int)pbVar19 * ((uint)pbVar20 / (uint)pbVar19));
              }
              *(undefined4 *)(*unaff_r11 + (int)pbVar20 * 4) = 0x2013d820;
LAB_0c933d40:
              pbVar15 = pbVar20;
              piVar4 = piVar12;
              piVar12 = (int *)*piVar4;
              if (piVar12 != (int *)0x0) {
                while( true ) {
                  pbVar20 = (byte *)piVar12[1];
                  if (pbVar19 <= pbVar20) {
                    pbVar20 = pbVar20 + -((int)pbVar19 * ((uint)pbVar20 / (uint)pbVar19));
                  }
                  if (pbVar20 == pbVar15) goto LAB_0c933d40;
                  if (*(int *)(*unaff_r11 + (int)pbVar20 * 4) == 0) break;
                  *piVar4 = *piVar12;
                  *piVar12 = **(int **)(*unaff_r11 + (int)pbVar20 * 4);
                  **(undefined4 **)(*unaff_r11 + (int)pbVar20 * 4) = piVar12;
                  piVar12 = (int *)*piVar4;
                  if (piVar12 == (int *)0x0) goto LAB_0c93392c;
                }
                *(int **)(*unaff_r11 + (int)pbVar20 * 4) = piVar4;
                goto LAB_0c933d40;
              }
            }
          }
          goto LAB_0c93392c;
        }
      }
      iVar2 = *unaff_r11;
      if (((uint)(pbVar15 + -1) & (uint)pbVar15) == 0) {
        unaff_r4 = (byte *)((uint)unaff_r4 & (uint)(pbVar15 + -1));
LAB_0c933c3e:
        iVar10 = (int)unaff_r4 << 2;
        unaff_r7[6] = iVar10;
        goto LAB_0c933788;
      }
      if (unaff_r4 < pbVar15) goto LAB_0c933c3e;
      iVar10 = ((int)unaff_r4 - (int)pbVar15 * ((uint)unaff_r4 / (uint)pbVar15)) * 4;
      unaff_r7[6] = iVar10;
      piVar12 = *(int **)(iVar2 + iVar10);
      if (piVar12 != (int *)0x0) goto LAB_0c933790;
LAB_0c933956:
      *piVar5 = unaff_r11[2];
      iVar10 = unaff_r7[6];
      unaff_r11[2] = (int)piVar5;
      *(undefined4 *)(iVar2 + iVar10) = 0x2013d820;
      if (*piVar5 != 0) {
        pbVar19 = *(byte **)(*piVar5 + 4);
        if (((uint)pbVar15 & (uint)(pbVar15 + -1)) == 0) {
          pbVar19 = (byte *)((uint)pbVar19 & (uint)(pbVar15 + -1));
        }
        else if (pbVar15 <= pbVar19) {
          pbVar19 = pbVar19 + -((int)pbVar15 * ((uint)pbVar19 / (uint)pbVar15));
        }
        *(int **)(*unaff_r11 + (int)pbVar19 * 4) = piVar5;
      }
    }
    unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c9337a4:
    iVar2 = unaff_r7[5];
    unaff_r7[7] = unaff_r7[7] + 0x14;
    unaff_r7[5] = iVar2 + 0x14;
    if ((int *)(iVar2 + 0x14) == unaff_r7 + 0x2c) goto LAB_0c9332bc;
    pbVar19 = (byte *)unaff_r7[7];
    if ((int)((uint)pbVar19[-1] << 0x1f) < 0) goto LAB_0c933630;
LAB_0c9337c6:
    uVar18 = (uint)(*(byte *)unaff_r7[5] >> 1);
    uVar21 = uVar18;
    if (3 < uVar18) goto LAB_0c933640;
LAB_0c9337da:
    pbVar15 = pbVar19;
    uVar14 = uVar21;
    uVar18 = uVar21;
    if (uVar21 != 2) goto LAB_0c933676;
LAB_0c9337e6:
    uVar14 = uVar14 ^ (uint)pbVar15[1] << 8;
  } while( true );
code_r0x0c9338f0:
  *piVar12 = *piVar6;
  *piVar6 = **(int **)(*unaff_r11 + (int)pbVar19 * 4);
  **(undefined4 **)(*unaff_r11 + (int)pbVar19 * 4) = piVar6;
  piVar4 = (int *)*piVar12;
  goto joined_r0x0c9338de;
LAB_0c934920:
  param_3 = (byte *)unaff_r7[5];
  param_4 = (byte *)(unaff_r7[3] + 0x14);
  goto joined_r0x0c93326c;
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
  if (-1 < (int)((uint)*(byte *)unaff_r7[4] << 0x1f)) {
    param_4 = (byte *)(uint)*_FUN_0c9334a0;
    unaff_r4 = _FUN_0c9334a0;
    if ((int)param_4 << 0x1f < 0) goto LAB_0c935264;
LAB_0c9332f2:
    iVar2 = *(int *)(unaff_r4 + 4);
    iVar10 = *(int *)(unaff_r4 + 8);
    unaff_r7[0x2c] = *(int *)unaff_r4;
    unaff_r7[0x2d] = iVar2;
    unaff_r7[0x2e] = iVar10;
LAB_0c9332fe:
    param_3 = (byte *)FUN_0c8cb898();
    FUN_0c9305d8(unaff_r7 + 0x2c,0x2013d840);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x2e],unaff_r7[0x2c] & 0xfffffffe);
    }
    param_4 = (byte *)(uint)*unaff_r4;
    if ((int)param_4 << 0x1f < 0) {
      pbVar17 = *(byte **)(unaff_r4 + 4);
      uVar3 = *(undefined4 *)(unaff_r4 + 8);
      if (pbVar17 < (byte *)0xb) {
        *(char *)(unaff_r7 + 0x2c) = (char)((int)pbVar17 << 1);
        iVar2 = (int)unaff_r7 + 0xb1;
      }
      else {
        bVar23 = (byte *)0xffffffee < pbVar17;
        bVar22 = pbVar17 == (byte *)0xffffffef;
        if ((byte *)0xffffffef < pbVar17) goto LAB_0c9357bc;
        iVar2 = FUN_0c689664((uint)(pbVar17 + 0x10) & 0xfffffff0);
        unaff_r7[0x2c] = (uint)(pbVar17 + 0x10) & 0xfffffff0 | 1;
        unaff_r7[0x2d] = (int)pbVar17;
        unaff_r7[0x2e] = iVar2;
      }
      func_0x0ca00680(iVar2,uVar3,pbVar17 + 1);
    }
    else {
      iVar2 = *(int *)(unaff_r4 + 4);
      iVar10 = *(int *)(unaff_r4 + 8);
      unaff_r7[0x2c] = *(int *)unaff_r4;
      unaff_r7[0x2d] = iVar2;
      unaff_r7[0x2e] = iVar10;
    }
    uVar3 = FUN_0c8cb898();
    FUN_0c93119c(unaff_r7 + 0x2c,0x2013d82c,uVar3);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x2e],unaff_r7[0x2c] & 0xfffffffe);
    }
    param_4 = (byte *)(uint)*unaff_r4;
    param_3 = (byte *)((int)param_4 << 0x1f);
    if (-1 < (int)param_3) {
      iVar2 = *(int *)(unaff_r4 + 4);
      iVar10 = *(int *)(unaff_r4 + 8);
      unaff_r7[0x2c] = *(int *)unaff_r4;
      unaff_r7[0x2d] = iVar2;
      unaff_r7[0x2e] = iVar10;
      goto LAB_0c93335a;
    }
    pbVar17 = *(byte **)(unaff_r4 + 4);
    uVar3 = *(undefined4 *)(unaff_r4 + 8);
    if (pbVar17 < (byte *)0xb) {
      *(char *)(unaff_r7 + 0x2c) = (char)((int)pbVar17 << 1);
      iVar2 = (int)unaff_r7 + 0xb1;
    }
    else {
      bVar23 = (byte *)0xffffffee < pbVar17;
      bVar22 = pbVar17 == (byte *)0xffffffef;
      if ((byte *)0xffffffef < pbVar17) goto LAB_0c9357bc;
      iVar2 = FUN_0c689664((uint)(pbVar17 + 0x10) & 0xfffffff0);
      unaff_r7[0x2c] = (uint)(pbVar17 + 0x10) & 0xfffffff0 | 1;
      unaff_r7[0x2d] = (int)pbVar17;
      unaff_r7[0x2e] = iVar2;
    }
    func_0x0ca00680(iVar2,uVar3,pbVar17 + 1);
LAB_0c93335a:
    uVar3 = FUN_0c8cb8ac();
    FUN_0c931d60(unaff_r7 + 0x2c,0x2013d818,uVar3);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x2e],unaff_r7[0x2c] & 0xfffffffe);
      return;
    }
    return;
  }
  unaff_r4 = (byte *)0x2013d80c;
  FUN_0c688864(((uint *)unaff_r7[4])[2],*(uint *)unaff_r7[4] & 0xfffffffe);
  param_4 = (byte *)(uint)bRam2013d80c;
  if (-1 < (int)param_4 << 0x1f) goto LAB_0c9332f2;
LAB_0c935264:
  pbVar17 = *(byte **)(unaff_r4 + 4);
  uVar3 = *(undefined4 *)(unaff_r4 + 8);
  if (pbVar17 < (byte *)0xb) {
    *(char *)(unaff_r7 + 0x2c) = (char)((int)pbVar17 << 1);
    iVar2 = (int)unaff_r7 + 0xb1;
LAB_0c935290:
    func_0x0ca00680(iVar2,uVar3,pbVar17 + 1);
    goto LAB_0c9332fe;
  }
  bVar23 = (byte *)0xffffffee < pbVar17;
  bVar22 = pbVar17 == (byte *)0xffffffef;
  if (pbVar17 < (byte *)0xfffffff0) {
    iVar2 = FUN_0c689664((uint)(pbVar17 + 0x10) & 0xfffffff0);
    unaff_r7[0x2c] = (uint)(pbVar17 + 0x10) & 0xfffffff0 | 1;
    unaff_r7[0x2d] = (int)pbVar17;
    unaff_r7[0x2e] = iVar2;
    goto LAB_0c935290;
  }
LAB_0c9357bc:
  heapcheck();
  iVar2 = iRam0000001f;
  pbVar20 = pbRam0000001b;
  pbVar15 = pbRam00000017;
  pbVar19 = pbRam00000013;
  if (bVar23 && !bVar22) {
LAB_0c93582c:
    *(byte **)(param_3 + (int)param_4 * 4) = unaff_r4;
  }
  else {
    bVar22 = false;
    pbVar9 = extraout_r1;
    piVar5 = unaff_r7;
    if (bVar23) {
LAB_0c935808:
      pbVar19 = pbVar17;
      if (!bVar23 || bVar22) {
        param_4 = param_4 + -((int)param_3 * (int)pbVar9);
      }
    }
    else {
      uVar3 = 0x13;
      if (bVar23) goto LAB_0c93585c;
      pbStack_c = pbVar17;
      pbStack_10 = unaff_r4;
      piVar5 = &iStack_28;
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
      iStack_18 = iVar2;
      if (iVar2 == 0) goto LAB_0c935832;
      pbVar9 = pbVar15 + -1;
      param_4 = *(byte **)(pbVar20 + 4);
      if (((uint)pbVar15 & (uint)pbVar9) != 0) {
        bVar23 = param_4 <= pbVar15;
        bVar22 = pbVar15 == param_4;
        param_3 = pbVar15;
        pbVar17 = pbVar19;
        piVar5 = &iStack_28;
        if (!bVar23 || bVar22) {
          pbVar9 = (byte *)((uint)param_4 / (uint)pbVar15);
          piVar5 = &iStack_28;
        }
        goto LAB_0c935808;
      }
      param_4 = (byte *)((uint)param_4 & (uint)pbVar9);
    }
    *(int **)(pbVar19 + (int)param_4 * 4) = piVar5 + 3;
    unaff_r7 = piVar5;
    if (iRam0000001f != 0) {
      param_4 = *(byte **)(pbRam0000001b + 4);
      unaff_r4 = (byte *)0x1b;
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
  pbVar20 = (byte *)unaff_r7[3];
LAB_0c935832:
  if (pbVar20 != (byte *)0x0) {
    pbVar17 = *(byte **)pbVar20;
    bVar1 = pbVar20[0x14];
    unaff_r4 = pbVar20;
    while( true ) {
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        pbVar9 = *(byte **)(unaff_r4 + 0x14);
        uVar3 = *(undefined4 *)(unaff_r4 + 0x1c);
LAB_0c93585c:
        FUN_0c688864(uVar3,(uint)pbVar9 & 0xfffffffe);
        FUN_0c688864(unaff_r4,0x24);
        unaff_r4 = pbVar17;
      }
      else {
        FUN_0c688864(unaff_r4,0x24);
        unaff_r4 = pbVar17;
      }
      if (unaff_r4 == (byte *)0x0) break;
      pbVar17 = *(byte **)unaff_r4;
      bVar1 = unaff_r4[0x14];
    }
  }
  iVar2 = unaff_r7[1];
  unaff_r7[1] = 0;
  if (iVar2 != 0) {
    FUN_0c688864(iVar2,unaff_r7[2] << 2);
  }
  return;
}



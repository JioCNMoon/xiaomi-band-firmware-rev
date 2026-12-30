// FUN_0c933208 @ 0xc933208  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c933208(int *param_1,undefined4 param_2,byte *param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  byte *pbVar7;
  undefined4 *puVar8;
  char *pcVar9;
  byte *extraout_r1;
  byte *pbVar10;
  int iVar11;
  byte *pbVar12;
  int *piVar13;
  byte *pbVar14;
  uint uVar15;
  byte *unaff_r4;
  byte *pbVar16;
  uint uVar17;
  byte *pbVar18;
  uint uVar19;
  int *unaff_r6;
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
  
  do {
    pbVar7 = (byte *)unaff_r6[1];
    if (unaff_r4 <= pbVar7) {
      pbVar7 = pbVar7 + -((int)unaff_r4 * ((uint)pbVar7 / (uint)unaff_r4));
    }
    if (pbVar7 == in_r12) {
LAB_0c93321e:
      piVar5 = (int *)*unaff_r6;
      in_r12 = pbVar7;
      param_1 = unaff_r6;
    }
    else {
      if (*(int *)(*unaff_r11 + (int)pbVar7 * 4) == 0) {
        *(int **)(*unaff_r11 + (int)pbVar7 * 4) = param_1;
        goto LAB_0c93321e;
      }
      *param_1 = *unaff_r6;
      *unaff_r6 = **(int **)(*unaff_r11 + (int)pbVar7 * 4);
      **(undefined4 **)(*unaff_r11 + (int)pbVar7 * 4) = unaff_r6;
      piVar5 = (int *)*param_1;
    }
    while (unaff_r6 = piVar5, unaff_r6 == (int *)0x0) {
LAB_0c933226:
      do {
        pbVar7 = (byte *)unaff_r11[1];
LAB_0c93322a:
        pbVar20 = pbVar7 + -1;
        pbVar16 = *(byte **)(param_3 + 4);
        iVar2 = *unaff_r11;
        uVar21 = (uint)pbVar7 & (uint)pbVar20;
LAB_0c933238:
        if (uVar21 == 0) goto LAB_0c934b66;
        if (pbVar7 <= pbVar16) {
          pbVar16 = pbVar16 + -((int)pbVar7 * ((uint)pbVar16 / (uint)pbVar7));
        }
        puVar8 = *(undefined4 **)(iVar2 + (int)pbVar16 * 4);
joined_r0x0c933252:
        if (puVar8 == (undefined4 *)0x0) {
          *(int *)param_3 = unaff_r11[2];
          unaff_r11[2] = (int)param_3;
          *(undefined4 *)(*unaff_r11 + (int)pbVar16 * 4) = 0x2013d820;
          if (*(int *)param_3 != 0) {
            pbVar16 = *(byte **)(*(int *)param_3 + 4);
            if (uVar21 == 0) {
              pbVar16 = (byte *)((uint)pbVar16 & (uint)pbVar20);
            }
            else if (pbVar7 <= pbVar16) {
              pbVar16 = pbVar16 + -((int)pbVar7 * ((uint)pbVar16 / (uint)pbVar7));
            }
            *(byte **)(*unaff_r11 + (int)pbVar16 * 4) = param_3;
          }
        }
        else {
          *(undefined4 *)param_3 = *puVar8;
          *puVar8 = param_3;
        }
        pbVar7 = in_lr + 0x14;
        unaff_r11[3] = unaff_r11[3] + 1;
        param_3 = unaff_r10;
joined_r0x0c93326c:
        if (param_3 == (byte *)0x0) {
          unaff_r7[5] = (int)pbVar7;
          if (pbVar7 == (byte *)(unaff_r7 + 0x2c)) goto LAB_0c9332bc;
          unaff_r7[7] = unaff_r7[5] + 1;
          pbVar7 = (byte *)unaff_r7[7];
          if (-1 < (int)((uint)pbVar7[-1] << 0x1f)) goto LAB_0c9337c6;
          goto LAB_0c933630;
        }
        if (pbVar7 == (byte *)(unaff_r7 + 0x2c)) {
          bVar1 = param_3[8];
          pbVar7 = *(byte **)param_3;
          while( true ) {
            pbVar16 = pbVar7;
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              FUN_0c688864(*(undefined4 *)(param_3 + 0x10),*(uint *)(param_3 + 8) & 0xfffffffe);
              FUN_0c688864(param_3,0x1c);
            }
            else {
              FUN_0c688864(param_3,0x1c);
            }
            if (pbVar16 == (byte *)0x0) break;
            bVar1 = pbVar16[8];
            pbVar7 = *(byte **)pbVar16;
            param_3 = pbVar16;
          }
          goto LAB_0c9332bc;
        }
        pbVar10 = param_3 + 8;
        unaff_r7[7] = (int)pbVar7;
        FUN_0c15daf8(pbVar10,pbVar7);
        in_lr = (byte *)unaff_r7[7];
        *(undefined4 *)(param_3 + 0x14) = *(undefined4 *)(in_lr + 0xc);
        param_3[0x18] = in_lr[0x10];
        unaff_r10 = *(byte **)param_3;
        if ((int)((uint)*pbVar10 << 0x1f) < 0) {
          uVar21 = *(uint *)(param_3 + 0xc);
          pbVar18 = *(byte **)(param_3 + 0x10);
        }
        else {
          uVar21 = (uint)(*pbVar10 >> 1);
          pbVar18 = param_3 + 9;
        }
        uVar19 = uVar21;
        if (3 < uVar21) {
          uVar17 = uVar21 - 4;
          pbVar7 = pbVar18;
          uVar15 = uVar21;
          do {
            pbVar16 = pbVar7 + 4;
            uVar15 = unaff_r9 * uVar15 ^
                     unaff_r9 *
                     (unaff_r9 * *(int *)pbVar7 ^ (uint)(unaff_r9 * *(int *)pbVar7) >> 0x18);
            pbVar7 = pbVar16;
          } while (pbVar18 + (uVar17 & 0xfffffffc) + 4 != pbVar16);
          uVar19 = uVar21 & 3;
          uVar21 = uVar15;
          pbVar18 = pbVar18 + (uVar17 & 0xfffffffc) + 4;
        }
        if (uVar19 == 2) {
LAB_0c934ae8:
          uVar21 = uVar21 ^ (uint)pbVar18[1] << 8;
LAB_0c932ff0:
          uVar21 = unaff_r9 * (uVar21 ^ *pbVar18);
        }
        else {
          if (uVar19 == 3) {
            uVar21 = uVar21 ^ (uint)pbVar18[2] << 0x10;
            goto LAB_0c934ae8;
          }
          if (uVar19 == 1) goto LAB_0c932ff0;
        }
        uVar21 = unaff_r9 * (uVar21 ^ uVar21 >> 0xd);
        pbVar16 = (byte *)(uVar21 ^ uVar21 >> 0xf);
        *(byte **)(param_3 + 4) = pbVar16;
        pbVar7 = (byte *)unaff_r11[1];
        if (pbVar7 == (byte *)0x0) {
          fVar24 = (float)unaff_r11[4];
          fVar26 = (float)(unaff_r11[3] + 1);
          if ((int)((uint)(fVar24 * unaff_s16 < fVar26) << 0x1f) < 0) {
            unaff_r4 = (byte *)0x0;
            goto LAB_0c934d0e;
          }
          pbVar16 = (byte *)0x1;
          goto LAB_0c934a9c;
        }
        pbVar20 = pbVar7 + -1;
        uVar21 = (uint)pbVar7 & (uint)pbVar20;
        unaff_r7[6] = (int)pbVar20;
        if (uVar21 == 0) {
          unaff_r7[7] = (int)((uint)pbVar20 & (uint)pbVar16);
          pbVar12 = (byte *)((uint)pbVar20 & (uint)pbVar16);
LAB_0c933022:
          iVar2 = *unaff_r11;
          puVar8 = *(undefined4 **)(iVar2 + (int)pbVar12 * 4);
        }
        else {
          if (pbVar16 < pbVar7) {
            unaff_r7[7] = (int)pbVar16;
            pbVar12 = pbVar16;
            goto LAB_0c933022;
          }
          iVar11 = (int)pbVar16 - (int)pbVar7 * ((uint)pbVar16 / (uint)pbVar7);
          iVar2 = *unaff_r11;
          unaff_r7[7] = iVar11;
          puVar8 = *(undefined4 **)(iVar2 + iVar11 * 4);
        }
        if ((puVar8 != (undefined4 *)0x0) && (pbVar18 = (byte *)*puVar8, pbVar18 != (byte *)0x0)) {
          unaff_r7[2] = (int)pbVar20;
          unaff_r7[3] = (int)in_lr;
          unaff_r7[5] = (int)unaff_r10;
          unaff_r7[1] = (int)param_3;
          pbVar20 = (byte *)unaff_r7[7];
          *unaff_r7 = iVar2;
          unaff_r7[7] = uVar21;
          do {
            pbVar12 = *(byte **)(pbVar18 + 4);
            if (pbVar16 != pbVar12) {
              if (unaff_r7[7] == 0) {
                do {
                  if ((pbVar20 != (byte *)((uint)pbVar12 & unaff_r7[6])) ||
                     (pbVar18 = *(byte **)pbVar18, pbVar18 == (byte *)0x0)) goto LAB_0c9330aa;
                  pbVar12 = *(byte **)(pbVar18 + 4);
                } while (pbVar16 != pbVar12);
              }
              else {
                do {
                  if (pbVar7 <= pbVar12) {
                    pbVar12 = pbVar12 + -((int)pbVar7 * ((uint)pbVar12 / (uint)pbVar7));
                  }
                  if ((pbVar20 != pbVar12) || (pbVar18 = *(byte **)pbVar18, pbVar18 == (byte *)0x0))
                  goto LAB_0c9330aa;
                  pbVar12 = *(byte **)(pbVar18 + 4);
                } while (pbVar16 != pbVar12);
              }
            }
            bVar1 = pbVar18[8];
            if ((bVar1 & 1) == 0) {
              uVar21 = (uint)(bVar1 >> 1);
              if ((int)((uint)*pbVar10 << 0x1f) < 0) goto LAB_0c9348c8;
              if (uVar21 != *pbVar10 >> 1) goto LAB_0c9330a4;
              pbVar12 = param_3 + 9;
LAB_0c9348fe:
              if (uVar21 == 0) goto LAB_0c934920;
              pbVar12 = pbVar12 + -1;
              pbVar14 = pbVar18 + 8;
              while( true ) {
                pbVar14 = pbVar14 + 1;
                pbVar12 = pbVar12 + 1;
                if (*pbVar14 != *pbVar12) break;
                if (pbVar18 + (uVar21 - (int)pbVar14) + 8 == (byte *)0x0) goto LAB_0c934920;
              }
            }
            else {
              uVar21 = *(uint *)(pbVar18 + 0xc);
              if ((int)((uint)*pbVar10 << 0x1f) < 0) {
LAB_0c9348c8:
                if (*(uint *)(param_3 + 0xc) == uVar21) {
                  pbVar12 = *(byte **)(param_3 + 0x10);
                  if ((bVar1 & 1) == 0) goto LAB_0c9348fe;
                  uVar3 = *(undefined4 *)(pbVar18 + 0x10);
                  goto LAB_0c93309a;
                }
              }
              else if (uVar21 == *pbVar10 >> 1) {
                uVar3 = *(undefined4 *)(pbVar18 + 0x10);
                pbVar12 = param_3 + 9;
LAB_0c93309a:
                iVar2 = FUN_0c130b48(uVar3,pbVar12);
                if (iVar2 == 0) goto LAB_0c934920;
              }
            }
LAB_0c9330a4:
            pbVar18 = *(byte **)pbVar18;
            if (pbVar18 == (byte *)0x0) {
LAB_0c9330aa:
              pbVar20 = (byte *)unaff_r7[2];
              in_lr = (byte *)unaff_r7[3];
              fVar24 = (float)unaff_r11[4];
              fVar26 = (float)(unaff_r11[3] + 1);
              fVar25 = (float)pbVar7 * fVar24;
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
        if (-1 < (int)((uint)((float)pbVar7 * fVar24 < fVar26) << 0x1f)) goto LAB_0c933238;
LAB_0c9330e4:
        unaff_r4 = (byte *)((int)pbVar7 * 2);
        if ((byte *)0x2 < pbVar7) {
          fVar24 = (float)FPRoundInt(fVar26 / fVar24,0x20,1,0);
          pbVar16 = (byte *)((uint)(0.0 < fVar24) * (int)fVar24);
          if ((unaff_r7[6] & (uint)pbVar7) != 0) {
            unaff_r4 = unaff_r4 + 1;
          }
          if (unaff_r4 < pbVar16) {
            unaff_r4 = pbVar16;
          }
          if (unaff_r4 != (byte *)0x1) goto LAB_0c933114;
          unaff_r4 = (byte *)0x2;
          goto LAB_0c934afa;
        }
LAB_0c934d0e:
        pbVar16 = unaff_r4 + 1;
LAB_0c934a9c:
        fVar24 = (float)FPRoundInt(fVar26 / fVar24,0x20,1,0);
        unaff_r4 = (byte *)((uint)(0.0 < fVar24) * (int)fVar24);
        if (unaff_r4 < pbVar16) {
          unaff_r4 = pbVar16;
        }
        if (unaff_r4 != (byte *)0x1) {
LAB_0c933114:
          if (((uint)(unaff_r4 + -1) & (uint)unaff_r4) != 0) {
            unaff_r7[6] = (int)in_lr;
            unaff_r7[7] = (int)param_3;
            unaff_r4 = (byte *)FUN_0c14b6ec(unaff_r4);
            in_lr = (byte *)unaff_r7[6];
            param_3 = (byte *)unaff_r7[7];
            pbVar7 = (byte *)unaff_r11[1];
          }
          if (pbVar7 < unaff_r4) {
            bVar23 = (byte *)0x3fffffff < unaff_r4;
            bVar22 = unaff_r4 == (byte *)0x40000000;
            unaff_r7[6] = (int)in_lr;
            unaff_r7[7] = (int)param_3;
            if (bVar23) goto LAB_0c9357bc;
            puVar8 = (undefined4 *)FUN_0c689664((int)unaff_r4 << 2);
            in_lr = (byte *)unaff_r7[6];
            param_3 = (byte *)unaff_r7[7];
            iVar2 = *unaff_r11;
            *unaff_r11 = (int)puVar8;
            if (iVar2 != 0) goto LAB_0c933144;
LAB_0c93315a:
            pbVar7 = (byte *)0x0;
            unaff_r11[1] = (int)unaff_r4;
            *puVar8 = 0;
            if (unaff_r4 != (byte *)0x1) goto LAB_0c933198;
            param_1 = (int *)unaff_r11[2];
            if (param_1 == (int *)0x0) goto LAB_0c933226;
            in_r12 = (byte *)param_1[1];
            goto LAB_0c934ffe;
          }
LAB_0c934af4:
          if (pbVar7 <= unaff_r4) goto LAB_0c93322a;
LAB_0c934afa:
          fVar24 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
          pbVar16 = (byte *)((uint)(0.0 < fVar24) * (int)fVar24);
          pbVar18 = unaff_r4;
          if ((pbVar7 < (byte *)0x3) || (((uint)(pbVar7 + -1) & (uint)pbVar7) != 0)) {
            unaff_r7[6] = (int)in_lr;
            unaff_r7[7] = (int)param_3;
            pbVar16 = (byte *)FUN_0c14b6ec(pbVar16);
            in_lr = (byte *)unaff_r7[6];
            param_3 = (byte *)unaff_r7[7];
            if (unaff_r4 < pbVar16) {
LAB_0c934e50:
              pbVar18 = pbVar16;
              if (pbVar7 <= pbVar16) goto LAB_0c933226;
LAB_0c934e56:
              bVar23 = (byte *)0x3fffffff < pbVar18;
              bVar22 = pbVar18 == (byte *)0x40000000;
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
              iVar11 = unaff_r11[1];
              unaff_r7[6] = (int)in_lr;
              unaff_r7[7] = (int)param_3;
              FUN_0c688864(iVar2,iVar11 << 2);
              in_lr = (byte *)unaff_r7[6];
              param_3 = (byte *)unaff_r7[7];
              iVar2 = *unaff_r11;
              unaff_r11[1] = 0;
            }
            pbVar7 = (byte *)0x0;
            pbVar20 = (byte *)0xffffffff;
            pbVar16 = *(byte **)(param_3 + 4);
LAB_0c934b66:
            pbVar16 = (byte *)((uint)pbVar16 & (uint)pbVar20);
            puVar8 = *(undefined4 **)(iVar2 + (int)pbVar16 * 4);
            uVar21 = 0;
            goto joined_r0x0c933252;
          }
          if ((byte *)0x1 < pbVar16) {
            pbVar16 = (byte *)(1 << (0x20U - LZCOUNT(pbVar16 + -1) & 0xff));
            if (unaff_r4 < pbVar16) goto LAB_0c934e50;
            goto LAB_0c934e56;
          }
          if (pbVar16 <= unaff_r4) goto LAB_0c934b30;
          pbVar18 = (byte *)0x1;
LAB_0c934e5e:
          unaff_r7[6] = (int)in_lr;
          unaff_r7[7] = (int)param_3;
          puVar8 = (undefined4 *)FUN_0c689664((int)pbVar18 * 4);
          in_lr = (byte *)unaff_r7[6];
          param_3 = (byte *)unaff_r7[7];
          iVar2 = *unaff_r11;
          *unaff_r11 = (int)puVar8;
          if (iVar2 == 0) {
            unaff_r11[1] = (int)pbVar18;
          }
          else {
            iVar11 = unaff_r11[1];
            unaff_r7[6] = (int)in_lr;
            unaff_r7[7] = (int)param_3;
            FUN_0c688864(iVar2,iVar11 << 2);
            in_lr = (byte *)unaff_r7[6];
            param_3 = (byte *)unaff_r7[7];
            puVar8 = (undefined4 *)*unaff_r11;
            unaff_r11[1] = (int)pbVar18;
          }
          pbVar7 = (byte *)0x0;
          *puVar8 = 0;
          if (pbVar18 == (byte *)0x1) {
            piVar5 = (int *)unaff_r11[2];
            if (piVar5 == (int *)0x0) goto LAB_0c933226;
            pbVar16 = (byte *)piVar5[1];
            goto LAB_0c935690;
          }
          iVar2 = 4;
          do {
            *(undefined4 *)(*unaff_r11 + iVar2) = 0;
            iVar2 = iVar2 + 4;
          } while ((int)pbVar18 * 4 - iVar2 != 0);
          piVar5 = (int *)unaff_r11[2];
          if (piVar5 != (int *)0x0) {
            pbVar7 = pbVar18 + -1;
            pbVar16 = (byte *)piVar5[1];
            if (((uint)pbVar7 & (uint)pbVar18) == 0) {
LAB_0c935690:
              *(undefined4 *)(*unaff_r11 + ((uint)pbVar16 & (uint)pbVar7) * 4) = 0x2013d820;
              uVar21 = (uint)pbVar16 & (uint)pbVar7;
              piVar13 = (int *)*piVar5;
              while (piVar4 = piVar13, piVar4 != (int *)0x0) {
                uVar19 = piVar4[1] & (uint)pbVar7;
                if (uVar19 != uVar21) {
                  if (*(int *)(*unaff_r11 + uVar19 * 4) == 0) {
                    *(int **)(*unaff_r11 + uVar19 * 4) = piVar5;
                  }
                  else {
                    *piVar5 = *piVar4;
                    *piVar4 = **(undefined4 **)(*unaff_r11 + uVar19 * 4);
                    **(int **)(*unaff_r11 + uVar19 * 4) = (int)piVar4;
                    piVar4 = piVar5;
                    uVar19 = uVar21;
                  }
                }
                uVar21 = uVar19;
                piVar5 = piVar4;
                piVar13 = (int *)*piVar4;
              }
            }
            else {
              if (pbVar18 <= pbVar16) {
                pbVar16 = pbVar16 + -((int)pbVar18 * ((uint)pbVar16 / (uint)pbVar18));
              }
              *(undefined4 *)(*unaff_r11 + (int)pbVar16 * 4) = 0x2013d820;
              for (piVar13 = (int *)*piVar5; piVar13 != (int *)0x0; piVar13 = (int *)*piVar13) {
                pbVar7 = (byte *)piVar13[1];
                if (pbVar18 <= pbVar7) {
                  pbVar7 = pbVar7 + -((int)pbVar18 * ((uint)pbVar7 / (uint)pbVar18));
                }
                if (pbVar7 != pbVar16) {
                  if (*(int *)(*unaff_r11 + (int)pbVar7 * 4) == 0) {
                    *(int **)(*unaff_r11 + (int)pbVar7 * 4) = piVar5;
                  }
                  else {
                    *piVar5 = *piVar13;
                    *piVar13 = **(int **)(*unaff_r11 + (int)pbVar7 * 4);
                    **(undefined4 **)(*unaff_r11 + (int)pbVar7 * 4) = piVar13;
                    piVar13 = piVar5;
                    pbVar7 = pbVar16;
                  }
                }
                piVar5 = piVar13;
                pbVar16 = pbVar7;
              }
            }
          }
          goto LAB_0c933226;
        }
        if ((byte *)0x1 < pbVar7) {
          unaff_r4 = (byte *)0x2;
          goto LAB_0c934af4;
        }
        unaff_r7[6] = (int)in_lr;
        unaff_r7[7] = (int)param_3;
        puVar8 = (undefined4 *)FUN_0c689664(8);
        in_lr = (byte *)unaff_r7[6];
        param_3 = (byte *)unaff_r7[7];
        iVar2 = *unaff_r11;
        *unaff_r11 = (int)puVar8;
        if (iVar2 != 0) {
          unaff_r4 = (byte *)0x2;
LAB_0c933144:
          iVar11 = unaff_r11[1];
          unaff_r7[6] = (int)in_lr;
          unaff_r7[7] = (int)param_3;
          FUN_0c688864(iVar2,iVar11 << 2);
          in_lr = (byte *)unaff_r7[6];
          param_3 = (byte *)unaff_r7[7];
          puVar8 = (undefined4 *)*unaff_r11;
          goto LAB_0c93315a;
        }
        unaff_r4 = (byte *)0x2;
        *puVar8 = 0;
        unaff_r11[1] = 2;
LAB_0c933198:
        iVar2 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar2) = 0;
          iVar2 = iVar2 + 4;
        } while ((int)unaff_r4 * 4 - iVar2 != 0);
        param_1 = (int *)unaff_r11[2];
      } while (param_1 == (int *)0x0);
      pbVar7 = unaff_r4 + -1;
      in_r12 = (byte *)param_1[1];
      if (((uint)pbVar7 & (uint)unaff_r4) == 0) {
LAB_0c934ffe:
        *(undefined4 *)(*unaff_r11 + ((uint)in_r12 & (uint)pbVar7) * 4) = 0x2013d820;
        uVar21 = (uint)in_r12 & (uint)pbVar7;
        piVar5 = (int *)*param_1;
        while (piVar13 = piVar5, piVar13 != (int *)0x0) {
          uVar19 = piVar13[1] & (uint)pbVar7;
          if (uVar19 != uVar21) {
            if (*(int *)(*unaff_r11 + uVar19 * 4) == 0) {
              *(int **)(*unaff_r11 + uVar19 * 4) = param_1;
            }
            else {
              *param_1 = *piVar13;
              *piVar13 = **(int **)(*unaff_r11 + uVar19 * 4);
              **(undefined4 **)(*unaff_r11 + uVar19 * 4) = piVar13;
              piVar13 = param_1;
              uVar19 = uVar21;
            }
          }
          uVar21 = uVar19;
          param_1 = piVar13;
          piVar5 = (int *)*piVar13;
        }
        goto LAB_0c933226;
      }
      if (unaff_r4 <= in_r12) {
        in_r12 = in_r12 + -((int)unaff_r4 * ((uint)in_r12 / (uint)unaff_r4));
      }
      *(undefined4 *)(*unaff_r11 + (int)in_r12 * 4) = 0x2013d820;
      piVar5 = (int *)*param_1;
    }
  } while( true );
LAB_0c933630:
  uVar19 = *(uint *)(pbVar7 + 3);
  pbVar7 = *(byte **)(pbVar7 + 7);
  uVar21 = uVar19;
  if (uVar19 < 4) goto LAB_0c9337da;
LAB_0c933640:
  pbVar16 = pbVar7 + (uVar19 - 4 & 0xfffffffc) + 4;
  pbVar20 = pbVar7;
  uVar15 = uVar19;
  do {
    pbVar18 = pbVar20 + 4;
    uVar15 = uVar15 * 0x5bd1e995 ^
             (*(int *)pbVar20 * 0x5bd1e995 ^ (uint)(*(int *)pbVar20 * 0x5bd1e995) >> 0x18) *
             0x5bd1e995;
    pbVar20 = pbVar18;
  } while (pbVar18 != pbVar16);
  uVar21 = uVar19 & 3;
  if (uVar21 == 2) goto LAB_0c9337e6;
LAB_0c933676:
  if (uVar21 == 3) {
    uVar15 = uVar15 ^ (uint)pbVar16[2] << 0x10 ^ (uint)pbVar16[1] << 8;
  }
  else if (uVar21 != 1) goto LAB_0c933688;
  do {
    uVar15 = (*pbVar16 ^ uVar15) * 0x5bd1e995;
LAB_0c933688:
    uVar21 = (uVar15 ^ uVar15 >> 0xd) * 0x5bd1e995;
    pbVar16 = (byte *)unaff_r11[1];
    unaff_r4 = (byte *)(uVar21 ^ uVar21 >> 0xf);
    if (pbVar16 == (byte *)0x0) {
      unaff_r7[6] = 0;
    }
    else {
      pbVar20 = pbVar16 + -1;
      unaff_r7[3] = (uint)pbVar16 & (uint)pbVar20;
      if (((uint)pbVar16 & (uint)pbVar20) == 0) {
        pbVar18 = (byte *)((uint)unaff_r4 & (uint)pbVar20);
      }
      else {
        pbVar18 = unaff_r4;
        if (pbVar16 <= unaff_r4) {
          pbVar18 = unaff_r4 + -((int)pbVar16 * ((uint)unaff_r4 / (uint)pbVar16));
        }
      }
      piVar5 = *(int **)(*unaff_r11 + (int)pbVar18 * 4);
      unaff_r7[6] = (int)pbVar18 << 2;
      if ((piVar5 != (int *)0x0) && (piVar5 = (int *)*piVar5, piVar5 != (int *)0x0)) {
        unaff_r7[1] = (int)pbVar20;
        unaff_r7[2] = (int)pbVar7;
        do {
          pbVar7 = (byte *)piVar5[1];
          if (unaff_r4 != pbVar7) {
            if (unaff_r7[3] == 0) {
              do {
                if ((pbVar18 != (byte *)((uint)pbVar7 & unaff_r7[1])) ||
                   (piVar5 = (int *)*piVar5, piVar5 == (int *)0x0)) goto LAB_0c933718;
                pbVar7 = (byte *)piVar5[1];
              } while (unaff_r4 != pbVar7);
            }
            else {
              do {
                if (pbVar16 <= pbVar7) {
                  pbVar7 = pbVar7 + -((int)pbVar16 * ((uint)pbVar7 / (uint)pbVar16));
                }
                if ((pbVar18 != pbVar7) || (piVar5 = (int *)*piVar5, piVar5 == (int *)0x0))
                goto LAB_0c933718;
                pbVar7 = (byte *)piVar5[1];
              } while (unaff_r4 != pbVar7);
            }
          }
          bVar1 = *(byte *)(piVar5 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            if ((piVar5[3] == uVar19) &&
               (iVar2 = FUN_0c130b48(piVar5[4],unaff_r7[2],uVar19), iVar2 == 0)) goto LAB_0c9337a4;
          }
          else if (uVar19 == bVar1 >> 1) {
            if (uVar19 == 0) goto LAB_0c9337a4;
            pcVar9 = (char *)(unaff_r7[2] + -1);
            piVar13 = piVar5 + 2;
            while( true ) {
              piVar13 = (int *)((int)piVar13 + 1);
              pcVar9 = pcVar9 + 1;
              if (*(char *)piVar13 != *pcVar9) break;
              if ((char *)((int)(piVar5 + 2) + ((uint)(bVar1 >> 1) - (int)piVar13)) == (char *)0x0)
              goto LAB_0c9337a4;
            }
          }
          piVar5 = (int *)*piVar5;
        } while (piVar5 != (int *)0x0);
      }
    }
LAB_0c933718:
    piVar5 = (int *)FUN_0c689664(0x1c);
    pbVar18 = (byte *)(piVar5 + 2);
    if (pbVar18 != (byte *)0x0) {
      param_3 = (byte *)unaff_r7[7];
      in_lr = (byte *)((uint)param_3[-1] << 0x1f);
      if ((int)in_lr < 0) {
        uVar21 = *(uint *)(param_3 + 3);
        iVar2 = *(int *)(param_3 + 7);
        if (uVar21 < 0xb) {
          *(char *)(piVar5 + 2) = (char)(uVar21 << 1);
          iVar11 = (int)piVar5 + 9;
        }
        else {
          bVar23 = 0xffffffee < uVar21;
          bVar22 = uVar21 == 0xffffffef;
          unaff_r7[2] = iVar2;
          if (0xffffffef < uVar21) goto LAB_0c9357bc;
          uVar19 = uVar21 + 0x10 & 0xfffffff0;
          unaff_r7[3] = uVar19;
          iVar11 = FUN_0c689664(uVar19);
          uVar19 = unaff_r7[3];
          piVar5[4] = iVar11;
          piVar5[2] = uVar19 | 1;
          iVar2 = unaff_r7[2];
          piVar5[3] = uVar21;
        }
        func_0x0ca00680(iVar11,iVar2,uVar21 + 1);
      }
      else {
        iVar2 = *(int *)(param_3 + 3);
        iVar11 = *(int *)(param_3 + 7);
        *(undefined4 *)pbVar18 = *(undefined4 *)(param_3 + -1);
        piVar5[3] = iVar2;
        piVar5[4] = iVar11;
      }
      iVar2 = *(int *)(unaff_r7[7] + 0xf);
      piVar5[5] = *(int *)(unaff_r7[7] + 0xb);
      piVar5[6] = iVar2;
    }
    fVar24 = (float)unaff_r11[4];
    fVar26 = (float)(unaff_r11[3] + 1);
    fVar25 = (float)pbVar16 * fVar24;
    param_3 = (byte *)0x0;
    piVar5[1] = (int)unaff_r4;
    *piVar5 = 0;
    if (fVar26 == fVar25 || fVar26 < fVar25 != (NAN(fVar26) || NAN(fVar25))) {
      if (pbVar16 == (byte *)0x0) {
        pbVar7 = (byte *)0x1;
        goto LAB_0c93383a;
      }
      iVar2 = *unaff_r11;
      iVar11 = unaff_r7[6];
LAB_0c933788:
      piVar13 = *(int **)(iVar2 + iVar11);
      if (piVar13 == (int *)0x0) goto LAB_0c933956;
LAB_0c933790:
      *piVar5 = *piVar13;
      *piVar13 = (int)piVar5;
    }
    else {
      pbVar7 = (byte *)((int)pbVar16 * 2);
      if (pbVar16 < (byte *)0x3) {
        pbVar7 = pbVar7 + 1;
      }
      else if (((uint)(pbVar16 + -1) & (uint)pbVar16) != 0) {
        pbVar7 = pbVar7 + 1;
      }
LAB_0c93383a:
      fVar24 = (float)FPRoundInt(fVar26 / fVar24,0x20,1,0);
      pbVar18 = (byte *)((uint)(0.0 < fVar24) * (int)fVar24);
      if (pbVar18 < pbVar7) {
        pbVar18 = pbVar7;
      }
      if (pbVar18 == (byte *)0x1) {
        pbVar16 = (byte *)unaff_r11[1];
        if ((byte *)0x1 < pbVar16) {
          pbVar18 = (byte *)0x2;
          in_lr = (byte *)0x1;
          goto LAB_0c933c7a;
        }
        puVar8 = (undefined4 *)FUN_0c689664(8);
        iVar2 = *unaff_r11;
        *unaff_r11 = (int)puVar8;
        if (iVar2 != 0) {
          pbVar18 = (byte *)0x2;
          goto FUN_0c933884;
        }
        pbVar18 = (byte *)0x2;
        *puVar8 = 0;
        unaff_r11[1] = 2;
LAB_0c9338a0:
        iVar2 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar2) = 0;
          iVar2 = iVar2 + 4;
        } while ((int)pbVar18 * 4 - iVar2 != 0);
        piVar13 = (int *)unaff_r11[2];
        if (piVar13 != (int *)0x0) {
          pbVar7 = pbVar18 + -1;
          pbVar16 = (byte *)piVar13[1];
          if (((uint)pbVar7 & (uint)pbVar18) != 0) {
            if (pbVar18 <= pbVar16) {
              pbVar16 = pbVar16 + -((int)pbVar18 * ((uint)pbVar16 / (uint)pbVar18));
            }
            *(undefined4 *)(*unaff_r11 + (int)pbVar16 * 4) = 0x2013d820;
            piVar4 = (int *)*piVar13;
joined_r0x0c9338de:
            if (piVar4 != (int *)0x0) {
              do {
                piVar6 = piVar4;
                pbVar7 = (byte *)piVar6[1];
                if (pbVar18 <= pbVar7) {
                  pbVar7 = pbVar7 + -((int)pbVar18 * ((uint)pbVar7 / (uint)pbVar18));
                }
                if (pbVar7 != pbVar16) {
                  if (*(int *)(*unaff_r11 + (int)pbVar7 * 4) != 0) goto code_r0x0c9338f0;
                  *(int **)(*unaff_r11 + (int)pbVar7 * 4) = piVar13;
                }
                piVar4 = (int *)*piVar6;
                piVar13 = piVar6;
                pbVar16 = pbVar7;
                if ((int *)*piVar6 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c93392c;
          }
LAB_0c934406:
          *(undefined4 *)(*unaff_r11 + ((uint)pbVar16 & (uint)pbVar7) * 4) = 0x2013d820;
          uVar21 = (uint)pbVar16 & (uint)pbVar7;
          piVar4 = (int *)*piVar13;
          while (piVar6 = piVar4, piVar6 != (int *)0x0) {
            uVar19 = piVar6[1] & (uint)pbVar7;
            if (uVar19 != uVar21) {
              if (*(int *)(*unaff_r11 + uVar19 * 4) == 0) {
                *(int **)(*unaff_r11 + uVar19 * 4) = piVar13;
              }
              else {
                *piVar13 = *piVar6;
                *piVar6 = **(int **)(*unaff_r11 + uVar19 * 4);
                **(undefined4 **)(*unaff_r11 + uVar19 * 4) = piVar6;
                piVar6 = piVar13;
                uVar19 = uVar21;
              }
            }
            uVar21 = uVar19;
            piVar13 = piVar6;
            piVar4 = (int *)*piVar6;
          }
        }
LAB_0c93392c:
        pbVar16 = (byte *)unaff_r11[1];
      }
      else {
        in_lr = pbVar18 + -1;
        if (((uint)in_lr & (uint)pbVar18) != 0) {
          pbVar18 = (byte *)FUN_0c14b6ec(pbVar18);
        }
        pbVar16 = (byte *)unaff_r11[1];
        if (pbVar16 < pbVar18) {
          bVar23 = (byte *)0x3fffffff < pbVar18;
          bVar22 = pbVar18 == (byte *)0x40000000;
          if (!bVar23) {
            puVar8 = (undefined4 *)FUN_0c689664((int)pbVar18 << 2);
            iVar2 = *unaff_r11;
            *unaff_r11 = (int)puVar8;
            if (iVar2 != 0) {
FUN_0c933884:
              FUN_0c688864(iVar2,unaff_r11[1] << 2);
              puVar8 = (undefined4 *)*unaff_r11;
            }
            pbVar7 = (byte *)0x0;
            unaff_r11[1] = (int)pbVar18;
            *puVar8 = 0;
            if (pbVar18 != (byte *)0x1) goto LAB_0c9338a0;
            piVar13 = (int *)unaff_r11[2];
            if (piVar13 != (int *)0x0) {
              pbVar16 = (byte *)piVar13[1];
              goto LAB_0c934406;
            }
            goto LAB_0c93392c;
          }
          goto LAB_0c9357bc;
        }
LAB_0c933c7a:
        if (pbVar18 < pbVar16) {
          fVar24 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
          pbVar20 = (byte *)((uint)(0.0 < fVar24) * (int)fVar24);
          pbVar7 = pbVar18;
          if ((pbVar16 < (byte *)0x3) || (in_lr = pbVar16 + -1, ((uint)in_lr & (uint)pbVar16) != 0))
          {
            pbVar20 = (byte *)FUN_0c14b6ec();
            if (pbVar18 < pbVar20) {
LAB_0c933d98:
              pbVar7 = pbVar20;
              if (pbVar16 <= pbVar20) goto LAB_0c93392c;
            }
            else {
LAB_0c93467e:
              if (pbVar18 == (byte *)0x0) {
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
                iVar11 = (int)unaff_r4 << 2;
                pbVar16 = (byte *)0x0;
                unaff_r7[6] = iVar11;
                goto LAB_0c933788;
              }
            }
LAB_0c933cc4:
            bVar23 = (byte *)0x3fffffff < pbVar7;
            bVar22 = pbVar7 == (byte *)0x40000000;
            if (bVar23) goto LAB_0c9357bc;
          }
          else {
            if ((byte *)0x1 < pbVar20) {
              in_lr = (byte *)(0x20 - LZCOUNT(pbVar20 + -1));
              pbVar20 = (byte *)(1 << ((uint)in_lr & 0xff));
              if (pbVar18 < pbVar20) goto LAB_0c933d98;
              goto LAB_0c933cc4;
            }
            if (pbVar20 <= pbVar18) goto LAB_0c93467e;
            pbVar7 = (byte *)0x1;
          }
          puVar8 = (undefined4 *)FUN_0c689664((int)pbVar7 * 4);
          iVar2 = *unaff_r11;
          *unaff_r11 = (int)puVar8;
          if (iVar2 == 0) {
            unaff_r11[1] = (int)pbVar7;
          }
          else {
            FUN_0c688864(iVar2,unaff_r11[1] << 2);
            puVar8 = (undefined4 *)*unaff_r11;
            unaff_r11[1] = (int)pbVar7;
          }
          pbVar16 = (byte *)0x0;
          *puVar8 = 0;
          if (pbVar7 == (byte *)0x1) {
            piVar13 = (int *)unaff_r11[2];
            if (piVar13 != (int *)0x0) {
              pbVar20 = (byte *)piVar13[1];
LAB_0c935576:
              *(undefined4 *)(*unaff_r11 + ((uint)pbVar20 & (uint)pbVar16) * 4) = 0x2013d820;
              uVar21 = (uint)pbVar20 & (uint)pbVar16;
              piVar4 = (int *)*piVar13;
              while (piVar6 = piVar4, piVar6 != (int *)0x0) {
                uVar19 = piVar6[1] & (uint)pbVar16;
                if (uVar19 != uVar21) {
                  if (*(int *)(*unaff_r11 + uVar19 * 4) == 0) {
                    *(int **)(*unaff_r11 + uVar19 * 4) = piVar13;
                  }
                  else {
                    *piVar13 = *piVar6;
                    *piVar6 = **(undefined4 **)(*unaff_r11 + uVar19 * 4);
                    **(int **)(*unaff_r11 + uVar19 * 4) = (int)piVar6;
                    piVar6 = piVar13;
                    uVar19 = uVar21;
                  }
                }
                uVar21 = uVar19;
                piVar13 = piVar6;
                piVar4 = (int *)*piVar6;
              }
            }
          }
          else {
            iVar2 = 4;
            do {
              *(undefined4 *)(*unaff_r11 + iVar2) = 0;
              iVar2 = iVar2 + 4;
            } while ((int)pbVar7 * 4 != iVar2);
            piVar13 = (int *)unaff_r11[2];
            if (piVar13 != (int *)0x0) {
              pbVar16 = pbVar7 + -1;
              pbVar20 = (byte *)piVar13[1];
              if (((uint)pbVar16 & (uint)pbVar7) == 0) goto LAB_0c935576;
              if (pbVar7 <= pbVar20) {
                pbVar20 = pbVar20 + -((int)pbVar7 * ((uint)pbVar20 / (uint)pbVar7));
              }
              *(undefined4 *)(*unaff_r11 + (int)pbVar20 * 4) = 0x2013d820;
LAB_0c933d40:
              pbVar16 = pbVar20;
              piVar4 = piVar13;
              piVar13 = (int *)*piVar4;
              if (piVar13 != (int *)0x0) {
                while( true ) {
                  pbVar20 = (byte *)piVar13[1];
                  if (pbVar7 <= pbVar20) {
                    pbVar20 = pbVar20 + -((int)pbVar7 * ((uint)pbVar20 / (uint)pbVar7));
                  }
                  if (pbVar20 == pbVar16) goto LAB_0c933d40;
                  if (*(int *)(*unaff_r11 + (int)pbVar20 * 4) == 0) break;
                  *piVar4 = *piVar13;
                  *piVar13 = **(int **)(*unaff_r11 + (int)pbVar20 * 4);
                  **(undefined4 **)(*unaff_r11 + (int)pbVar20 * 4) = piVar13;
                  piVar13 = (int *)*piVar4;
                  if (piVar13 == (int *)0x0) goto LAB_0c93392c;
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
      if (((uint)(pbVar16 + -1) & (uint)pbVar16) == 0) {
        unaff_r4 = (byte *)((uint)unaff_r4 & (uint)(pbVar16 + -1));
LAB_0c933c3e:
        iVar11 = (int)unaff_r4 << 2;
        unaff_r7[6] = iVar11;
        goto LAB_0c933788;
      }
      if (unaff_r4 < pbVar16) goto LAB_0c933c3e;
      iVar11 = ((int)unaff_r4 - (int)pbVar16 * ((uint)unaff_r4 / (uint)pbVar16)) * 4;
      unaff_r7[6] = iVar11;
      piVar13 = *(int **)(iVar2 + iVar11);
      if (piVar13 != (int *)0x0) goto LAB_0c933790;
LAB_0c933956:
      *piVar5 = unaff_r11[2];
      iVar11 = unaff_r7[6];
      unaff_r11[2] = (int)piVar5;
      *(undefined4 *)(iVar2 + iVar11) = 0x2013d820;
      if (*piVar5 != 0) {
        pbVar7 = *(byte **)(*piVar5 + 4);
        if (((uint)pbVar16 & (uint)(pbVar16 + -1)) == 0) {
          pbVar7 = (byte *)((uint)pbVar7 & (uint)(pbVar16 + -1));
        }
        else if (pbVar16 <= pbVar7) {
          pbVar7 = pbVar7 + -((int)pbVar16 * ((uint)pbVar7 / (uint)pbVar16));
        }
        *(int **)(*unaff_r11 + (int)pbVar7 * 4) = piVar5;
      }
    }
    unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c9337a4:
    iVar2 = unaff_r7[5];
    unaff_r7[7] = unaff_r7[7] + 0x14;
    unaff_r7[5] = iVar2 + 0x14;
    if ((int *)(iVar2 + 0x14) == unaff_r7 + 0x2c) goto LAB_0c9332bc;
    pbVar7 = (byte *)unaff_r7[7];
    if ((int)((uint)pbVar7[-1] << 0x1f) < 0) goto LAB_0c933630;
LAB_0c9337c6:
    uVar19 = (uint)(*(byte *)unaff_r7[5] >> 1);
    uVar21 = uVar19;
    if (3 < uVar19) goto LAB_0c933640;
LAB_0c9337da:
    pbVar16 = pbVar7;
    uVar15 = uVar21;
    uVar19 = uVar21;
    if (uVar21 != 2) goto LAB_0c933676;
LAB_0c9337e6:
    uVar15 = uVar15 ^ (uint)pbVar16[1] << 8;
  } while( true );
code_r0x0c9338f0:
  *piVar13 = *piVar6;
  *piVar6 = **(int **)(*unaff_r11 + (int)pbVar7 * 4);
  **(undefined4 **)(*unaff_r11 + (int)pbVar7 * 4) = piVar6;
  piVar4 = (int *)*piVar13;
  goto joined_r0x0c9338de;
LAB_0c934920:
  param_3 = (byte *)unaff_r7[5];
  pbVar7 = (byte *)(unaff_r7[3] + 0x14);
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
    in_lr = (byte *)(uint)*_FUN_0c9334a0;
    unaff_r4 = _FUN_0c9334a0;
    if ((int)in_lr << 0x1f < 0) goto LAB_0c935264;
LAB_0c9332f2:
    iVar2 = *(int *)(unaff_r4 + 4);
    iVar11 = *(int *)(unaff_r4 + 8);
    unaff_r7[0x2c] = *(int *)unaff_r4;
    unaff_r7[0x2d] = iVar2;
    unaff_r7[0x2e] = iVar11;
LAB_0c9332fe:
    param_3 = (byte *)FUN_0c8cb898();
    FUN_0c9305d8(unaff_r7 + 0x2c,0x2013d840);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x2e],unaff_r7[0x2c] & 0xfffffffe);
    }
    in_lr = (byte *)(uint)*unaff_r4;
    if ((int)in_lr << 0x1f < 0) {
      pbVar18 = *(byte **)(unaff_r4 + 4);
      uVar3 = *(undefined4 *)(unaff_r4 + 8);
      if (pbVar18 < (byte *)0xb) {
        *(char *)(unaff_r7 + 0x2c) = (char)((int)pbVar18 << 1);
        iVar2 = (int)unaff_r7 + 0xb1;
      }
      else {
        bVar23 = (byte *)0xffffffee < pbVar18;
        bVar22 = pbVar18 == (byte *)0xffffffef;
        if ((byte *)0xffffffef < pbVar18) goto LAB_0c9357bc;
        iVar2 = FUN_0c689664((uint)(pbVar18 + 0x10) & 0xfffffff0);
        unaff_r7[0x2c] = (uint)(pbVar18 + 0x10) & 0xfffffff0 | 1;
        unaff_r7[0x2d] = (int)pbVar18;
        unaff_r7[0x2e] = iVar2;
      }
      func_0x0ca00680(iVar2,uVar3,pbVar18 + 1);
    }
    else {
      iVar2 = *(int *)(unaff_r4 + 4);
      iVar11 = *(int *)(unaff_r4 + 8);
      unaff_r7[0x2c] = *(int *)unaff_r4;
      unaff_r7[0x2d] = iVar2;
      unaff_r7[0x2e] = iVar11;
    }
    uVar3 = FUN_0c8cb898();
    FUN_0c93119c(unaff_r7 + 0x2c,0x2013d82c,uVar3);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x2e],unaff_r7[0x2c] & 0xfffffffe);
    }
    in_lr = (byte *)(uint)*unaff_r4;
    param_3 = (byte *)((int)in_lr << 0x1f);
    if (-1 < (int)param_3) {
      iVar2 = *(int *)(unaff_r4 + 4);
      iVar11 = *(int *)(unaff_r4 + 8);
      unaff_r7[0x2c] = *(int *)unaff_r4;
      unaff_r7[0x2d] = iVar2;
      unaff_r7[0x2e] = iVar11;
      goto LAB_0c93335a;
    }
    pbVar18 = *(byte **)(unaff_r4 + 4);
    uVar3 = *(undefined4 *)(unaff_r4 + 8);
    if (pbVar18 < (byte *)0xb) {
      *(char *)(unaff_r7 + 0x2c) = (char)((int)pbVar18 << 1);
      iVar2 = (int)unaff_r7 + 0xb1;
    }
    else {
      bVar23 = (byte *)0xffffffee < pbVar18;
      bVar22 = pbVar18 == (byte *)0xffffffef;
      if ((byte *)0xffffffef < pbVar18) goto LAB_0c9357bc;
      iVar2 = FUN_0c689664((uint)(pbVar18 + 0x10) & 0xfffffff0);
      unaff_r7[0x2c] = (uint)(pbVar18 + 0x10) & 0xfffffff0 | 1;
      unaff_r7[0x2d] = (int)pbVar18;
      unaff_r7[0x2e] = iVar2;
    }
    func_0x0ca00680(iVar2,uVar3,pbVar18 + 1);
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
  in_lr = (byte *)(uint)bRam2013d80c;
  if (-1 < (int)in_lr << 0x1f) goto LAB_0c9332f2;
LAB_0c935264:
  pbVar18 = *(byte **)(unaff_r4 + 4);
  uVar3 = *(undefined4 *)(unaff_r4 + 8);
  if (pbVar18 < (byte *)0xb) {
    *(char *)(unaff_r7 + 0x2c) = (char)((int)pbVar18 << 1);
    iVar2 = (int)unaff_r7 + 0xb1;
LAB_0c935290:
    func_0x0ca00680(iVar2,uVar3,pbVar18 + 1);
    goto LAB_0c9332fe;
  }
  bVar23 = (byte *)0xffffffee < pbVar18;
  bVar22 = pbVar18 == (byte *)0xffffffef;
  if (pbVar18 < (byte *)0xfffffff0) {
    iVar2 = FUN_0c689664((uint)(pbVar18 + 0x10) & 0xfffffff0);
    unaff_r7[0x2c] = (uint)(pbVar18 + 0x10) & 0xfffffff0 | 1;
    unaff_r7[0x2d] = (int)pbVar18;
    unaff_r7[0x2e] = iVar2;
    goto LAB_0c935290;
  }
LAB_0c9357bc:
  heapcheck();
  iVar2 = iRam0000001f;
  pbVar20 = pbRam0000001b;
  pbVar16 = pbRam00000017;
  pbVar7 = pbRam00000013;
  if (bVar23 && !bVar22) {
LAB_0c93582c:
    *(byte **)(param_3 + (int)in_lr * 4) = unaff_r4;
  }
  else {
    bVar22 = false;
    pbVar10 = extraout_r1;
    piVar5 = unaff_r7;
    if (bVar23) {
LAB_0c935808:
      pbVar7 = pbVar18;
      if (!bVar23 || bVar22) {
        in_lr = in_lr + -((int)param_3 * (int)pbVar10);
      }
    }
    else {
      uVar3 = 0x13;
      if (bVar23) goto LAB_0c93585c;
      pbStack_c = pbVar18;
      pbStack_10 = unaff_r4;
      piVar5 = &iStack_28;
      unaff_r7 = &iStack_28;
      uStack_14 = uRam00000023;
      uRam00000023 = 0x3f800000;
      pbRam00000013 = (byte *)0x0;
      iRam0000001f = 0;
      pbStack_24 = pbVar7;
      pbStack_20 = pbRam00000017;
      pbRam00000017 = (byte *)0x0;
      pbStack_1c = pbRam0000001b;
      pbRam0000001b = (byte *)0x0;
      iStack_18 = iVar2;
      if (iVar2 == 0) goto LAB_0c935832;
      pbVar10 = pbVar16 + -1;
      in_lr = *(byte **)(pbVar20 + 4);
      if (((uint)pbVar16 & (uint)pbVar10) != 0) {
        bVar23 = in_lr <= pbVar16;
        bVar22 = pbVar16 == in_lr;
        param_3 = pbVar16;
        pbVar18 = pbVar7;
        piVar5 = &iStack_28;
        if (!bVar23 || bVar22) {
          pbVar10 = (byte *)((uint)in_lr / (uint)pbVar16);
          piVar5 = &iStack_28;
        }
        goto LAB_0c935808;
      }
      in_lr = (byte *)((uint)in_lr & (uint)pbVar10);
    }
    *(int **)(pbVar7 + (int)in_lr * 4) = piVar5 + 3;
    unaff_r7 = piVar5;
    if (iRam0000001f != 0) {
      in_lr = *(byte **)(pbRam0000001b + 4);
      unaff_r4 = (byte *)0x1b;
      param_3 = pbRam00000013;
      if (((uint)pbRam00000017 & (uint)(pbRam00000017 + -1)) == 0) {
        in_lr = (byte *)((uint)in_lr & (uint)(pbRam00000017 + -1));
      }
      else if (pbRam00000017 <= in_lr) {
        in_lr = in_lr + -((int)pbRam00000017 * ((uint)in_lr / (uint)pbRam00000017));
      }
      goto LAB_0c93582c;
    }
  }
  pbVar20 = (byte *)unaff_r7[3];
LAB_0c935832:
  if (pbVar20 != (byte *)0x0) {
    pbVar18 = *(byte **)pbVar20;
    bVar1 = pbVar20[0x14];
    unaff_r4 = pbVar20;
    while( true ) {
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        pbVar10 = *(byte **)(unaff_r4 + 0x14);
        uVar3 = *(undefined4 *)(unaff_r4 + 0x1c);
LAB_0c93585c:
        FUN_0c688864(uVar3,(uint)pbVar10 & 0xfffffffe);
        FUN_0c688864(unaff_r4,0x24);
        unaff_r4 = pbVar18;
      }
      else {
        FUN_0c688864(unaff_r4,0x24);
        unaff_r4 = pbVar18;
      }
      if (unaff_r4 == (byte *)0x0) break;
      pbVar18 = *(byte **)unaff_r4;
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



// FUN_0c87ea44 @ 0xc87ea44  (thumb)

uint * FUN_0c87ea44(undefined4 param_1,int *param_2,int *param_3)

{
  byte bVar1;
  undefined2 uVar2;
  undefined1 uVar3;
  byte *pbVar4;
  uint *puVar5;
  uint *puVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  byte *pbVar11;
  undefined4 uVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  uint uVar16;
  undefined4 *puVar17;
  int *piVar18;
  byte *pbVar19;
  int *piVar20;
  uint uVar21;
  byte *pbVar22;
  uint uVar23;
  byte *unaff_r4;
  byte *pbVar24;
  uint *puVar25;
  uint uVar26;
  byte *pbVar27;
  byte *unaff_r6;
  uint *puVar28;
  int unaff_r7;
  byte *pbVar29;
  int *piVar30;
  int iVar31;
  uint *puVar32;
  int *unaff_r9;
  int *unaff_r11;
  uint uVar33;
  byte *pbVar34;
  byte *in_lr;
  uint uVar35;
  uint uVar36;
  bool bVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float unaff_s16;
  undefined8 uVar41;
  uint *puStack_58;
  uint *puStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  uint *puStack_48;
  byte *pbStack_44;
  uint uStack_40;
  uint *puStack_3c;
  byte *pbStack_38;
  undefined4 uStack_34;
  uint *puStack_30;
  byte *pbStack_2c;
  byte *pbStack_24;
  byte *pbStack_20;
  byte *pbStack_1c;
  
code_r0x0c87ea44:
  piVar18 = (int *)*param_2;
  do {
    piVar30 = piVar18;
    if (piVar30 == (int *)0x0) {
FUN_0c87ea4e:
      do {
        pbVar29 = (byte *)unaff_r11[1];
LAB_0c87ea52:
        pbVar4 = pbVar29 + -1;
        pbVar24 = (byte *)param_3[1];
        iVar8 = *unaff_r11;
        uVar35 = (uint)pbVar29 & (uint)pbVar4;
LAB_0c87ea60:
        if (uVar35 == 0) goto LAB_0c882cfe;
        if (pbVar29 <= pbVar24) {
          pbVar24 = pbVar24 + -((int)pbVar29 * ((uint)pbVar24 / (uint)pbVar29));
        }
        piVar18 = *(int **)(iVar8 + (int)pbVar24 * 4);
        piVar30 = param_3;
        param_3 = unaff_r9;
joined_r0x0c87ea7a:
        if (piVar18 == (int *)0x0) {
          *piVar30 = unaff_r11[2];
          unaff_r11[2] = (int)piVar30;
          *(undefined4 *)(*unaff_r11 + (int)pbVar24 * 4) = 0x2013d108;
          if (*piVar30 != 0) {
            pbVar24 = *(byte **)(*piVar30 + 4);
            if (uVar35 == 0) {
              pbVar24 = (byte *)((uint)pbVar24 & (uint)pbVar4);
            }
            else if (pbVar29 <= pbVar24) {
              pbVar24 = pbVar24 + -((int)pbVar29 * ((uint)pbVar24 / (uint)pbVar29));
            }
            *(int **)(*unaff_r11 + (int)pbVar24 * 4) = piVar30;
          }
        }
        else {
          *piVar30 = *piVar18;
          *piVar18 = (int)piVar30;
        }
        unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c87ea8e:
        iVar8 = *(int *)(unaff_r7 + 0x28) + 0x10;
        *(int *)(unaff_r7 + 0x28) = iVar8;
        if (param_3 == (int *)0x0) {
          if (iVar8 == unaff_r7 + 400) goto LAB_0c87eae8;
          *(int *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x28) + 1;
          pbVar29 = *(byte **)(unaff_r7 + 0x2c);
          if (-1 < (int)((uint)pbVar29[-1] << 0x1f)) goto LAB_0c87f07e;
          goto LAB_0c87eef6;
        }
        if (iVar8 == unaff_r7 + 400) {
          bVar1 = *(byte *)(param_3 + 2);
          piVar18 = (int *)*param_3;
          while( true ) {
            piVar30 = piVar18;
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              FUN_0c688864(param_3[4],param_3[2] & 0xfffffffe);
              FUN_0c688864(param_3,0x18);
            }
            else {
              FUN_0c688864(param_3,0x18);
            }
            if (piVar30 == (int *)0x0) break;
            bVar1 = *(byte *)(piVar30 + 2);
            piVar18 = (int *)*piVar30;
            param_3 = piVar30;
          }
          goto LAB_0c87eae8;
        }
        iVar8 = *(int *)(unaff_r7 + 0x28);
        pbVar19 = (byte *)(param_3 + 2);
        FUN_0c15daf8(pbVar19,iVar8);
        *(undefined1 *)(param_3 + 5) = *(undefined1 *)(iVar8 + 0xc);
        if ((int)((uint)*pbVar19 << 0x1f) < 0) {
          uVar35 = param_3[3];
          pbVar27 = (byte *)param_3[4];
        }
        else {
          uVar35 = (uint)(*pbVar19 >> 1);
          pbVar27 = (byte *)((int)param_3 + 9);
        }
        unaff_r9 = (int *)*param_3;
        uVar21 = uVar35;
        if (3 < uVar35) {
          uVar26 = uVar35 - 4;
          pbVar29 = pbVar27;
          uVar16 = uVar35;
          do {
            pbVar4 = pbVar29 + 4;
            uVar16 = (int)unaff_r6 * uVar16 ^
                     (int)unaff_r6 *
                     ((int)unaff_r6 * *(int *)pbVar29 ^
                     (uint)((int)unaff_r6 * *(int *)pbVar29) >> 0x18);
            pbVar29 = pbVar4;
          } while (pbVar4 != pbVar27 + (uVar26 & 0xfffffffc) + 4);
          uVar21 = uVar35 & 3;
          uVar35 = uVar16;
          pbVar27 = pbVar27 + (uVar26 & 0xfffffffc) + 4;
        }
        if (uVar21 == 2) {
LAB_0c8829d4:
          uVar35 = uVar35 ^ (uint)pbVar27[1] << 8;
LAB_0c87e81c:
          uVar35 = (int)unaff_r6 * (uVar35 ^ *pbVar27);
        }
        else {
          if (uVar21 == 3) {
            uVar35 = uVar35 ^ (uint)pbVar27[2] << 0x10;
            goto LAB_0c8829d4;
          }
          if (uVar21 == 1) goto LAB_0c87e81c;
        }
        uVar35 = (int)unaff_r6 * (uVar35 ^ uVar35 >> 0xd);
        pbVar24 = (byte *)(uVar35 ^ uVar35 >> 0xf);
        param_3[1] = (int)pbVar24;
        pbVar29 = (byte *)unaff_r11[1];
        if (pbVar29 == (byte *)0x0) {
          fVar40 = (float)unaff_r11[4];
          fVar38 = fVar40 * unaff_s16;
          fVar39 = (float)(unaff_r11[3] + 1);
          if (fVar39 == fVar38 || fVar39 < fVar38 != (NAN(fVar39) || NAN(fVar38))) {
            pbVar4 = (byte *)0x1;
            goto LAB_0c882988;
          }
          unaff_r4 = (byte *)0x0;
          goto LAB_0c883312;
        }
        pbVar4 = pbVar29 + -1;
        uVar35 = (uint)pbVar29 & (uint)pbVar4;
        *(byte **)(unaff_r7 + 0x2c) = pbVar4;
        if (uVar35 == 0) {
          pbVar34 = (byte *)((uint)pbVar4 & (uint)pbVar24);
          iVar8 = *unaff_r11;
          puVar17 = *(undefined4 **)(iVar8 + (int)pbVar34 * 4);
        }
        else {
          pbVar34 = pbVar24;
          if (pbVar29 <= pbVar24) {
            pbVar34 = pbVar24 + -((int)pbVar29 * ((uint)pbVar24 / (uint)pbVar29));
          }
          iVar8 = *unaff_r11;
          puVar17 = *(undefined4 **)(iVar8 + (int)pbVar34 * 4);
        }
        if ((puVar17 != (undefined4 *)0x0) && (pbVar27 = (byte *)*puVar17, pbVar27 != (byte *)0x0))
        {
          *(int **)(unaff_r7 + 0x20) = unaff_r9;
          *(byte **)(unaff_r7 + 0x18) = pbVar4;
          *(int **)(unaff_r7 + 0x1c) = param_3;
          *(uint *)(unaff_r7 + 0x24) = uVar35;
          *(int *)(unaff_r7 + 0x10) = iVar8;
          do {
            pbVar4 = *(byte **)(pbVar27 + 4);
            if (pbVar24 == pbVar4) {
LAB_0c87e8a0:
              uVar35 = (uint)pbVar27[8];
              pbVar4 = pbVar27 + 8;
              uVar21 = uVar35 & 1;
              if ((pbVar27[8] & 1) != 0) goto LAB_0c87e8ae;
LAB_0c881c16:
              uVar35 = uVar35 >> 1;
              if ((int)((uint)*pbVar19 << 0x1f) < 0) goto LAB_0c881ff2;
              if (uVar35 != *pbVar19 >> 1) goto LAB_0c87e8d0;
              pbVar4 = pbVar27 + 9;
              iVar8 = (int)param_3 + 9;
LAB_0c881c32:
              if (uVar35 == 0) goto LAB_0c881c54;
              pbVar11 = (byte *)(iVar8 + -1);
              pbVar22 = pbVar4 + -1;
              while( true ) {
                pbVar22 = pbVar22 + 1;
                pbVar11 = pbVar11 + 1;
                if (*pbVar22 != *pbVar11) break;
                if (pbVar4 + (uVar35 - (int)pbVar22) + -1 == (byte *)0x0) goto LAB_0c881c54;
              }
            }
            else {
              if (*(int *)(unaff_r7 + 0x24) != 0) {
                do {
                  if (pbVar29 <= pbVar4) {
                    pbVar4 = pbVar4 + -((int)pbVar29 * ((uint)pbVar4 / (uint)pbVar29));
                  }
                  if ((pbVar34 != pbVar4) || (pbVar27 = *(byte **)pbVar27, pbVar27 == (byte *)0x0))
                  goto LAB_0c87e8d6;
                  pbVar4 = *(byte **)(pbVar27 + 4);
                } while (pbVar24 != pbVar4);
                goto LAB_0c87e8a0;
              }
              do {
                if ((pbVar34 != (byte *)((uint)pbVar4 & *(uint *)(unaff_r7 + 0x2c))) ||
                   (pbVar27 = *(byte **)pbVar27, pbVar27 == (byte *)0x0)) goto LAB_0c87e8d6;
                pbVar4 = *(byte **)(pbVar27 + 4);
              } while (pbVar24 != pbVar4);
              uVar35 = (uint)pbVar27[8];
              pbVar4 = pbVar27 + 8;
              uVar21 = uVar35 & 1;
              if ((pbVar27[8] & 1) == 0) goto LAB_0c881c16;
LAB_0c87e8ae:
              uVar35 = *(uint *)(pbVar4 + 4);
              if ((int)((uint)*pbVar19 << 0x1f) < 0) {
LAB_0c881ff2:
                if (param_3[3] == uVar35) {
                  iVar8 = param_3[4];
                  if (uVar21 == 0) {
                    pbVar4 = pbVar4 + 1;
                    goto LAB_0c881c32;
                  }
                  uVar7 = *(undefined4 *)(pbVar4 + 8);
                  goto LAB_0c87e8c6;
                }
              }
              else if (uVar35 == *pbVar19 >> 1) {
                uVar7 = *(undefined4 *)(pbVar4 + 8);
                iVar8 = (int)param_3 + 9;
LAB_0c87e8c6:
                iVar8 = FUN_0c130b48(uVar7,iVar8);
                if (iVar8 == 0) goto LAB_0c881c54;
              }
            }
LAB_0c87e8d0:
            pbVar27 = *(byte **)pbVar27;
            if (pbVar27 == (byte *)0x0) {
LAB_0c87e8d6:
              param_3 = *(int **)(unaff_r7 + 0x1c);
              unaff_r9 = *(int **)(unaff_r7 + 0x20);
              fVar40 = (float)unaff_r11[4];
              fVar39 = (float)(unaff_r11[3] + 1);
              fVar38 = (float)pbVar29 * fVar40;
              pbVar4 = *(byte **)(unaff_r7 + 0x18);
              uVar35 = *(uint *)(unaff_r7 + 0x24);
              iVar8 = *(int *)(unaff_r7 + 0x10);
              if (fVar39 != fVar38 && fVar39 < fVar38 == (NAN(fVar39) || NAN(fVar38)))
              goto LAB_0c87e90c;
              goto LAB_0c87ea60;
            }
          } while( true );
        }
        fVar40 = (float)unaff_r11[4];
        fVar39 = (float)(unaff_r11[3] + 1);
        if (-1 < (int)((uint)((float)pbVar29 * fVar40 < fVar39) << 0x1f)) goto LAB_0c87ea60;
LAB_0c87e90c:
        unaff_r4 = (byte *)((int)pbVar29 * 2);
        if (pbVar29 < (byte *)0x3) {
LAB_0c883312:
          pbVar4 = unaff_r4 + 1;
LAB_0c882988:
          fVar40 = (float)FPRoundInt(fVar39 / fVar40,0x20,1,0);
          unaff_r4 = (byte *)((uint)(0.0 < fVar40) * (int)fVar40);
          if (unaff_r4 < pbVar4) {
            unaff_r4 = pbVar4;
          }
          if (unaff_r4 != (byte *)0x1) {
LAB_0c87e940:
            if (((uint)(unaff_r4 + -1) & (uint)unaff_r4) != 0) {
              *(int **)(unaff_r7 + 0x2c) = param_3;
              unaff_r4 = (byte *)FUN_0c14b6ec(unaff_r4);
              pbVar29 = (byte *)unaff_r11[1];
              param_3 = *(int **)(unaff_r7 + 0x2c);
            }
            if (unaff_r4 <= pbVar29) {
LAB_0c882c86:
              if (unaff_r4 < pbVar29) goto LAB_0c882c8c;
              goto LAB_0c87ea52;
            }
            *(int **)(unaff_r7 + 0x2c) = param_3;
            if ((byte *)0x3fffffff < unaff_r4) goto LAB_0c885a04;
            puVar17 = (undefined4 *)FUN_0c689664((int)unaff_r4 << 2);
            iVar8 = *unaff_r11;
            param_3 = *(int **)(unaff_r7 + 0x2c);
            *unaff_r11 = (int)puVar17;
            if (iVar8 != 0) goto LAB_0c87e96c;
LAB_0c87e97e:
            unaff_r11[1] = (int)unaff_r4;
            *puVar17 = 0;
            if (unaff_r4 != (byte *)0x1) goto LAB_0c87e98c;
            piVar30 = (int *)unaff_r11[2];
            if (piVar30 == (int *)0x0) goto FUN_0c87ea4e;
            pbVar4 = (byte *)0x0;
            pbVar29 = (byte *)piVar30[1];
            goto LAB_0c8842ac;
          }
          if ((byte *)0x1 < pbVar29) {
            unaff_r4 = (byte *)0x2;
            goto LAB_0c882c86;
          }
          *(int **)(unaff_r7 + 0x2c) = param_3;
          puVar17 = (undefined4 *)FUN_0c689664(8);
          iVar8 = *unaff_r11;
          param_3 = *(int **)(unaff_r7 + 0x2c);
          *unaff_r11 = (int)puVar17;
          if (iVar8 != 0) {
            unaff_r4 = (byte *)0x2;
LAB_0c87e96c:
            iVar31 = unaff_r11[1];
            *(int **)(unaff_r7 + 0x2c) = param_3;
            FUN_0c688864(iVar8,iVar31 << 2);
            puVar17 = (undefined4 *)*unaff_r11;
            param_3 = *(int **)(unaff_r7 + 0x2c);
            goto LAB_0c87e97e;
          }
          unaff_r4 = (byte *)0x2;
          *puVar17 = 0;
          unaff_r11[1] = 2;
LAB_0c87e98c:
          iVar8 = 4;
          do {
            *(undefined4 *)(*unaff_r11 + iVar8) = 0;
            iVar8 = iVar8 + 4;
          } while (iVar8 != (int)unaff_r4 * 4);
          piVar30 = (int *)unaff_r11[2];
          if (piVar30 != (int *)0x0) {
            pbVar4 = unaff_r4 + -1;
            pbVar29 = (byte *)piVar30[1];
            if (((uint)pbVar4 & (uint)unaff_r4) != 0) {
              if (unaff_r4 <= pbVar29) {
                pbVar29 = pbVar29 + -((int)unaff_r4 * ((uint)pbVar29 / (uint)unaff_r4));
              }
              *(undefined4 *)(*unaff_r11 + (int)pbVar29 * 4) = 0x2013d108;
              goto LAB_0c87e9cc;
            }
LAB_0c8842ac:
            *(undefined4 *)(*unaff_r11 + ((uint)pbVar29 & (uint)pbVar4) * 4) = 0x2013d108;
            uVar35 = (uint)pbVar29 & (uint)pbVar4;
            piVar18 = (int *)*piVar30;
            while (piVar20 = piVar18, piVar20 != (int *)0x0) {
              uVar21 = piVar20[1] & (uint)pbVar4;
              if (uVar21 != uVar35) {
                if (*(int *)(*unaff_r11 + uVar21 * 4) == 0) {
                  *(int **)(*unaff_r11 + uVar21 * 4) = piVar30;
                }
                else {
                  *piVar30 = *piVar20;
                  *piVar20 = **(int **)(*unaff_r11 + uVar21 * 4);
                  **(undefined4 **)(*unaff_r11 + uVar21 * 4) = piVar20;
                  piVar20 = piVar30;
                  uVar21 = uVar35;
                }
              }
              uVar35 = uVar21;
              piVar30 = piVar20;
              piVar18 = (int *)*piVar20;
            }
          }
          goto FUN_0c87ea4e;
        }
        fVar40 = (float)FPRoundInt(fVar39 / fVar40,0x20,1,0);
        pbVar4 = (byte *)((uint)(0.0 < fVar40) * (int)fVar40);
        if ((*(uint *)(unaff_r7 + 0x2c) & (uint)pbVar29) != 0) {
          unaff_r4 = unaff_r4 + 1;
        }
        if (unaff_r4 < pbVar4) {
          unaff_r4 = pbVar4;
        }
        if (unaff_r4 != (byte *)0x1) goto LAB_0c87e940;
        unaff_r4 = (byte *)0x2;
LAB_0c882c8c:
        fVar40 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
        pbVar4 = (byte *)((uint)(0.0 < fVar40) * (int)fVar40);
        pbVar27 = unaff_r4;
        if ((pbVar29 < (byte *)0x3) || (((uint)(pbVar29 + -1) & (uint)pbVar29) != 0)) {
          *(int **)(unaff_r7 + 0x2c) = param_3;
          pbVar4 = (byte *)FUN_0c14b6ec(pbVar4);
          param_3 = *(int **)(unaff_r7 + 0x2c);
          if (unaff_r4 < pbVar4) {
LAB_0c883c24:
            pbVar27 = pbVar4;
            if (pbVar29 <= pbVar4) goto FUN_0c87ea4e;
LAB_0c883c2a:
            if (pbVar27 < (byte *)0x40000000) goto LAB_0c883c32;
            goto LAB_0c885a04;
          }
LAB_0c882cc8:
          if (unaff_r4 != (byte *)0x0) goto LAB_0c883c2a;
          iVar8 = *unaff_r11;
          *unaff_r11 = 0;
          if (iVar8 == 0) {
            unaff_r11[1] = 0;
            iVar8 = 0;
          }
          else {
            iVar31 = unaff_r11[1];
            *(int **)(unaff_r7 + 0x2c) = param_3;
            FUN_0c688864(iVar8,iVar31 << 2);
            iVar8 = *unaff_r11;
            param_3 = *(int **)(unaff_r7 + 0x2c);
            unaff_r11[1] = 0;
          }
          pbVar29 = (byte *)0x0;
          pbVar4 = (byte *)0xffffffff;
          pbVar24 = (byte *)param_3[1];
LAB_0c882cfe:
          pbVar24 = (byte *)((uint)pbVar24 & (uint)pbVar4);
          piVar18 = *(int **)(iVar8 + (int)pbVar24 * 4);
          uVar35 = 0;
          piVar30 = param_3;
          param_3 = unaff_r9;
          goto joined_r0x0c87ea7a;
        }
        if ((byte *)0x1 < pbVar4) {
          pbVar4 = (byte *)(1 << (0x20U - LZCOUNT(pbVar4 + -1) & 0xff));
          if (unaff_r4 < pbVar4) goto LAB_0c883c24;
          goto LAB_0c883c2a;
        }
        if (pbVar4 <= unaff_r4) goto LAB_0c882cc8;
        pbVar27 = (byte *)0x1;
LAB_0c883c32:
        *(int **)(unaff_r7 + 0x2c) = param_3;
        puVar17 = (undefined4 *)FUN_0c689664((int)pbVar27 * 4);
        iVar8 = *unaff_r11;
        param_3 = *(int **)(unaff_r7 + 0x2c);
        *unaff_r11 = (int)puVar17;
        if (iVar8 == 0) {
          unaff_r11[1] = (int)pbVar27;
        }
        else {
          iVar31 = unaff_r11[1];
          *(int **)(unaff_r7 + 0x2c) = param_3;
          FUN_0c688864(iVar8,iVar31 << 2);
          puVar17 = (undefined4 *)*unaff_r11;
          param_3 = *(int **)(unaff_r7 + 0x2c);
          unaff_r11[1] = (int)pbVar27;
        }
        *puVar17 = 0;
        if (pbVar27 == (byte *)0x1) {
          piVar18 = (int *)unaff_r11[2];
          if (piVar18 == (int *)0x0) goto FUN_0c87ea4e;
          pbVar4 = (byte *)0x0;
          pbVar29 = (byte *)piVar18[1];
          goto LAB_0c8858c8;
        }
        iVar8 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar8) = 0;
          iVar8 = iVar8 + 4;
        } while ((int)pbVar27 * 4 != iVar8);
        piVar18 = (int *)unaff_r11[2];
        if (piVar18 == (int *)0x0) goto FUN_0c87ea4e;
        pbVar4 = pbVar27 + -1;
        pbVar29 = (byte *)piVar18[1];
        if (((uint)pbVar4 & (uint)pbVar27) != 0) {
          if (pbVar27 <= pbVar29) {
            pbVar29 = pbVar29 + -((int)pbVar27 * ((uint)pbVar29 / (uint)pbVar27));
          }
          *(undefined4 *)(*unaff_r11 + (int)pbVar29 * 4) = 0x2013d108;
LAB_0c883ca8:
          pbVar4 = pbVar29;
          piVar30 = piVar18;
          piVar18 = (int *)*piVar30;
          if (piVar18 != (int *)0x0) {
            while( true ) {
              pbVar29 = (byte *)piVar18[1];
              if (pbVar27 <= pbVar29) {
                pbVar29 = pbVar29 + -((int)pbVar27 * ((uint)pbVar29 / (uint)pbVar27));
              }
              if (pbVar29 == pbVar4) goto LAB_0c883ca8;
              if (*(int *)(*unaff_r11 + (int)pbVar29 * 4) == 0) break;
              *piVar30 = *piVar18;
              *piVar18 = **(int **)(*unaff_r11 + (int)pbVar29 * 4);
              **(undefined4 **)(*unaff_r11 + (int)pbVar29 * 4) = piVar18;
              piVar18 = (int *)*piVar30;
              if (piVar18 == (int *)0x0) goto FUN_0c87ea4e;
            }
            *(int **)(*unaff_r11 + (int)pbVar29 * 4) = piVar30;
            goto LAB_0c883ca8;
          }
          goto FUN_0c87ea4e;
        }
LAB_0c8858c8:
        *(undefined4 *)(*unaff_r11 + ((uint)pbVar29 & (uint)pbVar4) * 4) = 0x2013d108;
        uVar35 = (uint)pbVar29 & (uint)pbVar4;
        piVar30 = (int *)*piVar18;
        while (piVar20 = piVar30, piVar20 != (int *)0x0) {
          uVar21 = piVar20[1] & (uint)pbVar4;
          if (uVar21 != uVar35) {
            if (*(int *)(*unaff_r11 + uVar21 * 4) == 0) {
              *(int **)(*unaff_r11 + uVar21 * 4) = piVar18;
            }
            else {
              *piVar18 = *piVar20;
              *piVar20 = **(undefined4 **)(*unaff_r11 + uVar21 * 4);
              **(int **)(*unaff_r11 + uVar21 * 4) = (int)piVar20;
              piVar20 = piVar18;
              uVar21 = uVar35;
            }
          }
          uVar35 = uVar21;
          piVar18 = piVar20;
          piVar30 = (int *)*piVar20;
        }
      } while( true );
    }
    pbVar29 = (byte *)piVar30[1];
    if (unaff_r4 <= pbVar29) {
      pbVar29 = pbVar29 + -((int)unaff_r4 * ((uint)pbVar29 / (uint)unaff_r4));
    }
    if (pbVar29 != in_lr) {
      if (*(int *)(*unaff_r11 + (int)pbVar29 * 4) != 0) goto code_r0x0c87ea24;
      *(int **)(*unaff_r11 + (int)pbVar29 * 4) = param_2;
    }
LAB_0c87e9cc:
    piVar18 = (int *)*piVar30;
    param_2 = piVar30;
    in_lr = pbVar29;
  } while( true );
LAB_0c87eef6:
  uVar21 = *(uint *)(pbVar29 + 3);
  pbVar29 = *(byte **)(pbVar29 + 7);
  uVar35 = uVar21;
  pbVar4 = pbVar29;
  if (uVar21 < 4) goto LAB_0c87f08c;
LAB_0c87ef04:
  pbVar4 = pbVar29 + (uVar21 - 4 & 0xfffffffc) + 4;
  pbVar24 = pbVar29;
  uVar16 = uVar21;
  do {
    pbVar27 = pbVar24 + 4;
    uVar16 = uVar16 * 0x5bd1e995 ^
             (*(int *)pbVar24 * 0x5bd1e995 ^ (uint)(*(int *)pbVar24 * 0x5bd1e995) >> 0x18) *
             0x5bd1e995;
    pbVar24 = pbVar27;
  } while (pbVar27 != pbVar4);
  uVar35 = uVar21 & 3;
  if (uVar35 == 2) goto LAB_0c87f098;
LAB_0c87ef38:
  if (uVar35 == 3) {
    uVar16 = uVar16 ^ (uint)pbVar4[2] << 0x10 ^ (uint)pbVar4[1] << 8;
  }
  else if (uVar35 != 1) goto LAB_0c87ef4a;
  do {
    uVar16 = (uVar16 ^ *pbVar4) * 0x5bd1e995;
LAB_0c87ef4a:
    uVar35 = (uVar16 ^ uVar16 >> 0xd) * 0x5bd1e995;
    pbVar27 = (byte *)unaff_r11[1];
    pbVar4 = (byte *)(uVar35 ^ uVar35 >> 0xf);
    if (pbVar27 == (byte *)0x0) {
      *(undefined4 *)(unaff_r7 + 0x24) = 0;
    }
    else {
      pbVar24 = pbVar27 + -1;
      *(byte **)(unaff_r7 + 0x18) = pbVar24;
      *(uint *)(unaff_r7 + 0x20) = (uint)pbVar27 & (uint)pbVar24;
      if (((uint)pbVar27 & (uint)pbVar24) == 0) {
        pbVar24 = (byte *)((uint)pbVar4 & (uint)pbVar24);
      }
      else {
        pbVar24 = pbVar4;
        if (pbVar27 <= pbVar4) {
          pbVar24 = pbVar4 + -((int)pbVar27 * ((uint)pbVar4 / (uint)pbVar27));
        }
      }
      piVar18 = *(int **)(*unaff_r11 + (int)pbVar24 * 4);
      *(int *)(unaff_r7 + 0x24) = (int)pbVar24 << 2;
      if ((piVar18 != (int *)0x0) && (piVar18 = (int *)*piVar18, piVar18 != (int *)0x0)) {
        *(byte **)(unaff_r7 + 0x1c) = pbVar29;
        do {
          pbVar29 = (byte *)piVar18[1];
          if (pbVar4 != pbVar29) {
            if (*(int *)(unaff_r7 + 0x20) == 0) {
              do {
                if ((pbVar24 != (byte *)((uint)pbVar29 & *(uint *)(unaff_r7 + 0x18))) ||
                   (piVar18 = (int *)*piVar18, piVar18 == (int *)0x0)) goto LAB_0c87efdc;
                pbVar29 = (byte *)piVar18[1];
              } while (pbVar4 != pbVar29);
            }
            else {
              do {
                if (pbVar27 <= pbVar29) {
                  pbVar29 = pbVar29 + -((int)pbVar27 * ((uint)pbVar29 / (uint)pbVar27));
                }
                if ((pbVar24 != pbVar29) || (piVar18 = (int *)*piVar18, piVar18 == (int *)0x0))
                goto LAB_0c87efdc;
                pbVar29 = (byte *)piVar18[1];
              } while (pbVar4 != pbVar29);
            }
          }
          bVar1 = *(byte *)(piVar18 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            if ((piVar18[3] == uVar21) &&
               (iVar8 = FUN_0c130b48(piVar18[4],*(undefined4 *)(unaff_r7 + 0x1c),uVar21), iVar8 == 0
               )) goto LAB_0c87f05c;
          }
          else if (uVar21 == bVar1 >> 1) {
            if (uVar21 == 0) goto LAB_0c87f05c;
            pcVar10 = (char *)(*(int *)(unaff_r7 + 0x1c) + -1);
            piVar30 = piVar18 + 2;
            while( true ) {
              piVar30 = (int *)((int)piVar30 + 1);
              pcVar10 = pcVar10 + 1;
              if (*(char *)piVar30 != *pcVar10) break;
              if ((char *)((int)(piVar18 + 2) + ((uint)(bVar1 >> 1) - (int)piVar30)) == (char *)0x0)
              goto LAB_0c87f05c;
            }
          }
          piVar18 = (int *)*piVar18;
        } while (piVar18 != (int *)0x0);
      }
    }
LAB_0c87efdc:
    unaff_r4 = (byte *)FUN_0c689664(0x18);
    unaff_r6 = unaff_r4 + 8;
    if (unaff_r6 != (byte *)0x0) {
      iVar8 = *(int *)(unaff_r7 + 0x2c);
      if ((int)((uint)*(byte *)(iVar8 + -1) << 0x1f) < 0) {
        uVar35 = *(uint *)(iVar8 + 3);
        uVar7 = *(undefined4 *)(iVar8 + 7);
        if (uVar35 < 0xb) {
          unaff_r4[8] = (byte)(uVar35 << 1);
          pbVar29 = unaff_r4 + 9;
        }
        else {
          *(undefined4 *)(unaff_r7 + 0x1c) = uVar7;
          if (0xffffffef < uVar35) goto LAB_0c885a04;
          uVar21 = uVar35 + 0x10 & 0xfffffff0;
          *(uint *)(unaff_r7 + 0x20) = uVar21;
          pbVar29 = (byte *)FUN_0c689664(uVar21);
          uVar21 = *(uint *)(unaff_r7 + 0x20);
          *(byte **)(unaff_r4 + 0x10) = pbVar29;
          *(uint *)(unaff_r4 + 8) = uVar21 | 1;
          uVar7 = *(undefined4 *)(unaff_r7 + 0x1c);
          *(uint *)(unaff_r4 + 0xc) = uVar35;
        }
        func_0x0c4c7d80(pbVar29,uVar7,uVar35 + 1);
      }
      else {
        uVar7 = *(undefined4 *)(iVar8 + 3);
        uVar12 = *(undefined4 *)(iVar8 + 7);
        *(undefined4 *)unaff_r6 = *(undefined4 *)(iVar8 + -1);
        *(undefined4 *)(unaff_r4 + 0xc) = uVar7;
        *(undefined4 *)(unaff_r4 + 0x10) = uVar12;
      }
      unaff_r4[0x14] = *(byte *)(*(int *)(unaff_r7 + 0x2c) + 0xb);
    }
    fVar40 = (float)unaff_r11[4];
    fVar39 = (float)(unaff_r11[3] + 1);
    fVar38 = (float)pbVar27 * fVar40;
    *(byte **)(unaff_r4 + 4) = pbVar4;
    unaff_r4[0] = 0;
    unaff_r4[1] = 0;
    unaff_r4[2] = 0;
    unaff_r4[3] = 0;
    if (fVar39 == fVar38 || fVar39 < fVar38 != (NAN(fVar39) || NAN(fVar38))) {
      if (pbVar27 == (byte *)0x0) {
        pbVar29 = (byte *)0x1;
        goto LAB_0c87f64a;
      }
      iVar8 = *unaff_r11;
      iVar31 = *(int *)(unaff_r7 + 0x24);
LAB_0c87f044:
      puVar17 = *(undefined4 **)(iVar8 + iVar31);
      if (puVar17 != (undefined4 *)0x0) goto LAB_0c87f04c;
LAB_0c87f778:
      *(int *)unaff_r4 = unaff_r11[2];
      iVar31 = *(int *)(unaff_r7 + 0x24);
      unaff_r11[2] = (int)unaff_r4;
      *(undefined4 *)(iVar8 + iVar31) = 0x2013d108;
      if (*(int *)unaff_r4 != 0) {
        pbVar29 = *(byte **)(*(int *)unaff_r4 + 4);
        if (((uint)pbVar27 & (uint)(pbVar27 + -1)) == 0) {
          pbVar29 = (byte *)((uint)pbVar29 & (uint)(pbVar27 + -1));
        }
        else if (pbVar27 <= pbVar29) {
          pbVar29 = pbVar29 + -((int)pbVar27 * ((uint)pbVar29 / (uint)pbVar27));
        }
        *(byte **)(*unaff_r11 + (int)pbVar29 * 4) = unaff_r4;
      }
    }
    else {
      pbVar29 = (byte *)((int)pbVar27 * 2);
      if (pbVar27 < (byte *)0x3) {
        pbVar29 = pbVar29 + 1;
      }
      else if (((uint)(pbVar27 + -1) & (uint)pbVar27) != 0) {
        pbVar29 = pbVar29 + 1;
      }
LAB_0c87f64a:
      fVar40 = (float)FPRoundInt(fVar39 / fVar40,0x20,1,0);
      unaff_r6 = (byte *)((uint)(0.0 < fVar40) * (int)fVar40);
      if (unaff_r6 < pbVar29) {
        unaff_r6 = pbVar29;
      }
      if (unaff_r6 == (byte *)0x1) {
        pbVar27 = (byte *)unaff_r11[1];
        if ((byte *)0x1 < pbVar27) {
          unaff_r6 = (byte *)0x2;
          goto LAB_0c88040e;
        }
        puVar17 = (undefined4 *)FUN_0c689664(8);
        iVar8 = *unaff_r11;
        *unaff_r11 = (int)puVar17;
        if (iVar8 != 0) {
          unaff_r6 = (byte *)0x2;
          goto LAB_0c87f694;
        }
        unaff_r6 = (byte *)0x2;
        *puVar17 = 0;
        unaff_r11[1] = 2;
LAB_0c87f6b0:
        iVar8 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar8) = 0;
          iVar8 = iVar8 + 4;
        } while ((int)unaff_r6 * 4 - iVar8 != 0);
        piVar18 = (int *)unaff_r11[2];
        if (piVar18 != (int *)0x0) {
          pbVar29 = unaff_r6 + -1;
          pbVar24 = (byte *)piVar18[1];
          if (((uint)pbVar29 & (uint)unaff_r6) != 0) {
            if (unaff_r6 <= pbVar24) {
              pbVar24 = pbVar24 + -((int)unaff_r6 * ((uint)pbVar24 / (uint)unaff_r6));
            }
            *(undefined4 *)(*unaff_r11 + (int)pbVar24 * 4) = 0x2013d108;
            piVar30 = (int *)*piVar18;
joined_r0x0c87f6ee:
            if (piVar30 != (int *)0x0) {
              do {
                piVar20 = piVar30;
                pbVar29 = (byte *)piVar20[1];
                if (unaff_r6 <= pbVar29) {
                  pbVar29 = pbVar29 + -((int)unaff_r6 * ((uint)pbVar29 / (uint)unaff_r6));
                }
                if (pbVar29 != pbVar24) {
                  if (*(int *)(*unaff_r11 + (int)pbVar29 * 4) != 0) goto code_r0x0c87f712;
                  *(int **)(*unaff_r11 + (int)pbVar29 * 4) = piVar18;
                }
                piVar30 = (int *)*piVar20;
                piVar18 = piVar20;
                pbVar24 = pbVar29;
                if ((int *)*piVar20 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c87f74e;
          }
LAB_0c8812ae:
          *(undefined4 *)(*unaff_r11 + ((uint)pbVar24 & (uint)pbVar29) * 4) = 0x2013d108;
          uVar35 = (uint)pbVar24 & (uint)pbVar29;
          piVar30 = (int *)*piVar18;
          while (piVar20 = piVar30, piVar20 != (int *)0x0) {
            uVar21 = piVar20[1] & (uint)pbVar29;
            if (uVar21 != uVar35) {
              if (*(int *)(*unaff_r11 + uVar21 * 4) == 0) {
                *(int **)(*unaff_r11 + uVar21 * 4) = piVar18;
              }
              else {
                *piVar18 = *piVar20;
                *piVar20 = **(int **)(*unaff_r11 + uVar21 * 4);
                **(undefined4 **)(*unaff_r11 + uVar21 * 4) = piVar20;
                piVar20 = piVar18;
                uVar21 = uVar35;
              }
            }
            uVar35 = uVar21;
            piVar18 = piVar20;
            piVar30 = (int *)*piVar20;
          }
        }
LAB_0c87f74e:
        pbVar27 = (byte *)unaff_r11[1];
      }
      else {
        if (((uint)(unaff_r6 + -1) & (uint)unaff_r6) != 0) {
          unaff_r6 = (byte *)FUN_0c14b6ec(unaff_r6);
        }
        pbVar27 = (byte *)unaff_r11[1];
        if (pbVar27 < unaff_r6) {
          if (unaff_r6 < (byte *)0x40000000) {
            puVar17 = (undefined4 *)FUN_0c689664((int)unaff_r6 << 2);
            iVar8 = *unaff_r11;
            *unaff_r11 = (int)puVar17;
            if (iVar8 != 0) {
LAB_0c87f694:
              FUN_0c688864(iVar8,unaff_r11[1] << 2);
              puVar17 = (undefined4 *)*unaff_r11;
            }
            pbVar29 = (byte *)0x0;
            unaff_r11[1] = (int)unaff_r6;
            *puVar17 = 0;
            if (unaff_r6 != (byte *)0x1) goto LAB_0c87f6b0;
            piVar18 = (int *)unaff_r11[2];
            if (piVar18 != (int *)0x0) {
              pbVar24 = (byte *)piVar18[1];
              goto LAB_0c8812ae;
            }
            goto LAB_0c87f74e;
          }
          goto LAB_0c885a04;
        }
LAB_0c88040e:
        if (unaff_r6 < pbVar27) {
          fVar40 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
          pbVar24 = (byte *)((uint)(0.0 < fVar40) * (int)fVar40);
          pbVar29 = unaff_r6;
          if ((pbVar27 < (byte *)0x3) || (((uint)(pbVar27 + -1) & (uint)pbVar27) != 0)) {
            pbVar24 = (byte *)FUN_0c14b6ec();
            if (unaff_r6 < pbVar24) {
LAB_0c88052e:
              pbVar29 = pbVar24;
              if (pbVar27 <= pbVar24) goto LAB_0c87f74e;
            }
            else {
LAB_0c881a12:
              if (unaff_r6 == (byte *)0x0) {
                iVar8 = *unaff_r11;
                *unaff_r11 = 0;
                if (iVar8 == 0) {
                  unaff_r11[1] = 0;
                  iVar8 = 0;
                }
                else {
                  FUN_0c688864(iVar8,unaff_r11[1] << 2);
                  iVar8 = *unaff_r11;
                  unaff_r11[1] = 0;
                }
                iVar31 = (int)pbVar4 << 2;
                pbVar27 = (byte *)0x0;
                *(int *)(unaff_r7 + 0x24) = iVar31;
                goto LAB_0c87f044;
              }
            }
LAB_0c880458:
            if ((byte *)0x3fffffff < pbVar29) goto LAB_0c885a04;
          }
          else {
            if ((byte *)0x1 < pbVar24) {
              pbVar24 = (byte *)(1 << (0x20U - LZCOUNT(pbVar24 + -1) & 0xff));
              if (unaff_r6 < pbVar24) goto LAB_0c88052e;
              goto LAB_0c880458;
            }
            if (pbVar24 <= unaff_r6) goto LAB_0c881a12;
            pbVar29 = (byte *)0x1;
          }
          puVar17 = (undefined4 *)FUN_0c689664((int)pbVar29 * 4);
          iVar8 = *unaff_r11;
          *unaff_r11 = (int)puVar17;
          if (iVar8 == 0) {
            unaff_r11[1] = (int)pbVar29;
          }
          else {
            FUN_0c688864(iVar8,unaff_r11[1] << 2);
            puVar17 = (undefined4 *)*unaff_r11;
            unaff_r11[1] = (int)pbVar29;
          }
          pbVar24 = (byte *)0x0;
          *puVar17 = 0;
          if (pbVar29 == (byte *)0x1) {
            piVar18 = (int *)unaff_r11[2];
            if (piVar18 != (int *)0x0) {
              pbVar27 = (byte *)piVar18[1];
LAB_0c88535a:
              *(undefined4 *)(*unaff_r11 + ((uint)pbVar27 & (uint)pbVar24) * 4) = 0x2013d108;
              uVar35 = (uint)pbVar27 & (uint)pbVar24;
              piVar30 = (int *)*piVar18;
              while (piVar20 = piVar30, piVar20 != (int *)0x0) {
                uVar21 = piVar20[1] & (uint)pbVar24;
                if (uVar21 != uVar35) {
                  if (*(int *)(*unaff_r11 + uVar21 * 4) == 0) {
                    *(int **)(*unaff_r11 + uVar21 * 4) = piVar18;
                  }
                  else {
                    *piVar18 = *piVar20;
                    *piVar20 = **(undefined4 **)(*unaff_r11 + uVar21 * 4);
                    **(int **)(*unaff_r11 + uVar21 * 4) = (int)piVar20;
                    piVar20 = piVar18;
                    uVar21 = uVar35;
                  }
                }
                uVar35 = uVar21;
                piVar18 = piVar20;
                piVar30 = (int *)*piVar20;
              }
            }
          }
          else {
            iVar8 = 4;
            do {
              *(undefined4 *)(*unaff_r11 + iVar8) = 0;
              iVar8 = iVar8 + 4;
            } while ((int)pbVar29 * 4 != iVar8);
            piVar18 = (int *)unaff_r11[2];
            if (piVar18 != (int *)0x0) {
              pbVar24 = pbVar29 + -1;
              pbVar27 = (byte *)piVar18[1];
              if (((uint)pbVar24 & (uint)pbVar29) == 0) goto LAB_0c88535a;
              if (pbVar29 <= pbVar27) {
                pbVar27 = pbVar27 + -((int)pbVar29 * ((uint)pbVar27 / (uint)pbVar29));
              }
              *(undefined4 *)(*unaff_r11 + (int)pbVar27 * 4) = 0x2013d108;
LAB_0c8804d4:
              pbVar24 = pbVar27;
              piVar30 = piVar18;
              piVar18 = (int *)*piVar30;
              if (piVar18 != (int *)0x0) {
                while( true ) {
                  pbVar27 = (byte *)piVar18[1];
                  if (pbVar29 <= pbVar27) {
                    pbVar27 = pbVar27 + -((int)pbVar29 * ((uint)pbVar27 / (uint)pbVar29));
                  }
                  if (pbVar27 == pbVar24) goto LAB_0c8804d4;
                  if (*(int *)(*unaff_r11 + (int)pbVar27 * 4) == 0) break;
                  *piVar30 = *piVar18;
                  *piVar18 = **(int **)(*unaff_r11 + (int)pbVar27 * 4);
                  **(undefined4 **)(*unaff_r11 + (int)pbVar27 * 4) = piVar18;
                  piVar18 = (int *)*piVar30;
                  if (piVar18 == (int *)0x0) goto LAB_0c87f74e;
                }
                *(int **)(*unaff_r11 + (int)pbVar27 * 4) = piVar30;
                goto LAB_0c8804d4;
              }
            }
          }
          goto LAB_0c87f74e;
        }
      }
      iVar8 = *unaff_r11;
      if (((uint)(pbVar27 + -1) & (uint)pbVar27) == 0) {
        pbVar4 = (byte *)((uint)pbVar4 & (uint)(pbVar27 + -1));
LAB_0c8800fa:
        iVar31 = (int)pbVar4 << 2;
        *(int *)(unaff_r7 + 0x24) = iVar31;
        goto LAB_0c87f044;
      }
      if (pbVar4 < pbVar27) goto LAB_0c8800fa;
      iVar31 = ((int)pbVar4 - (int)pbVar27 * ((uint)pbVar4 / (uint)pbVar27)) * 4;
      *(int *)(unaff_r7 + 0x24) = iVar31;
      puVar17 = *(undefined4 **)(iVar8 + iVar31);
      if (puVar17 == (undefined4 *)0x0) goto LAB_0c87f778;
LAB_0c87f04c:
      *(undefined4 *)unaff_r4 = *puVar17;
      *puVar17 = unaff_r4;
    }
    unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c87f05c:
    iVar8 = *(int *)(unaff_r7 + 0x28) + 0x10;
    *(int *)(unaff_r7 + 0x28) = iVar8;
    *(int *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x2c) + 0x10;
    if (iVar8 == unaff_r7 + 400) goto LAB_0c87eae8;
    pbVar29 = *(byte **)(unaff_r7 + 0x2c);
    if ((int)((uint)pbVar29[-1] << 0x1f) < 0) goto LAB_0c87eef6;
LAB_0c87f07e:
    uVar21 = (uint)(**(byte **)(unaff_r7 + 0x28) >> 1);
    uVar35 = uVar21;
    pbVar4 = pbVar29;
    if (3 < uVar21) goto LAB_0c87ef04;
LAB_0c87f08c:
    uVar16 = uVar35;
    uVar21 = uVar35;
    pbVar29 = pbVar4;
    if (uVar35 != 2) goto LAB_0c87ef38;
LAB_0c87f098:
    uVar16 = uVar16 ^ (uint)pbVar4[1] << 8;
  } while( true );
code_r0x0c87f712:
  *piVar18 = *piVar20;
  *piVar20 = **(int **)(*unaff_r11 + (int)pbVar29 * 4);
  **(undefined4 **)(*unaff_r11 + (int)pbVar29 * 4) = piVar20;
  piVar30 = (int *)*piVar18;
  goto joined_r0x0c87f6ee;
LAB_0c87eae8:
  pbVar27 = (byte *)(unaff_r7 + 400);
  if ((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x50) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(*(int *)(unaff_r7 + 0x14) + 0x58),
                 *(uint *)(*(int *)(unaff_r7 + 0x14) + 0x50) & 0xfffffffe);
    if ((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x40) << 0x1f) < 0) goto LAB_0c884b72;
LAB_0c87eb00:
    if (-1 < (int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x30) << 0x1f)) goto LAB_0c87eb0c;
LAB_0c884b8c:
    FUN_0c688864(*(undefined4 *)(*(int *)(unaff_r7 + 0x14) + 0x38),
                 *(uint *)(*(int *)(unaff_r7 + 0x14) + 0x30) & 0xfffffffe);
    if ((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x20) << 0x1f) < 0) goto LAB_0c884ba6;
LAB_0c87eb18:
    if (-1 < (int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x10) << 0x1f)) goto LAB_0c87eb22;
LAB_0c884bbe:
    FUN_0c688864(*(undefined4 *)(*(int *)(unaff_r7 + 0x14) + 0x18),
                 *(uint *)(*(int *)(unaff_r7 + 0x14) + 0x10) & 0xfffffffe);
    bVar1 = **(byte **)(unaff_r7 + 0x14);
  }
  else {
    if (-1 < (int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x40) << 0x1f)) goto LAB_0c87eb00;
LAB_0c884b72:
    FUN_0c688864(*(undefined4 *)(*(int *)(unaff_r7 + 0x14) + 0x48),
                 *(uint *)(*(int *)(unaff_r7 + 0x14) + 0x40) & 0xfffffffe);
    if ((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x30) << 0x1f) < 0) goto LAB_0c884b8c;
LAB_0c87eb0c:
    if (-1 < (int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x20) << 0x1f)) goto LAB_0c87eb18;
LAB_0c884ba6:
    FUN_0c688864(*(undefined4 *)(*(int *)(unaff_r7 + 0x14) + 0x28),
                 *(uint *)(*(int *)(unaff_r7 + 0x14) + 0x20) & 0xfffffffe);
    if ((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x10) << 0x1f) < 0) goto LAB_0c884bbe;
LAB_0c87eb22:
    bVar1 = **(byte **)(unaff_r7 + 0x14);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864((*(uint **)(unaff_r7 + 0x14))[2],**(uint **)(unaff_r7 + 0x14) & 0xfffffffe);
  }
  pbVar4 = (byte *)0x0;
  pbVar27[0] = 0;
  pbVar27[1] = 0;
  pbVar27[2] = 0;
  pbVar27[3] = 0;
  *(undefined4 *)(unaff_r7 + 0x194) = 0x10;
  *(undefined4 *)(unaff_r7 + 0x1a4) = 0x14;
  uVar7 = uRam2cca677c;
  *(undefined4 *)(unaff_r7 + 0x199) = uRam2cca6780;
  *(undefined4 *)(unaff_r7 + 0x195) = uVar7;
  uVar7 = uRam2cca6788;
  *(undefined4 *)(unaff_r7 + 0x1a9) = uRam2cca678c;
  uVar2 = uRam2cca6790;
  *(undefined4 *)(unaff_r7 + 0x1a5) = uVar7;
  *(undefined2 *)(unaff_r7 + 0x1ad) = uVar2;
  uVar7 = uRam2cca6794;
  *(undefined4 *)(unaff_r7 + 0x1b9) = uRam2cca6798;
  uVar3 = uRam2cca679c;
  *(undefined4 *)(unaff_r7 + 0x1b4) = 0x12;
  *(undefined1 *)(unaff_r7 + 0x1bd) = uVar3;
  *(undefined4 *)(unaff_r7 + 0x1b5) = uVar7;
  uVar12 = uRam2cca67a4;
  uVar7 = uRam2cca67a0;
  *(undefined1 *)(unaff_r7 + 0x1cd) = uRam2cca67a8;
  *(undefined4 *)(unaff_r7 + 0x1a0) = 1;
  *(undefined4 *)(unaff_r7 + 0x1c0) = 3;
  *(undefined4 *)(unaff_r7 + 0x1c4) = 0x12;
  *(undefined4 *)(unaff_r7 + 0x1c9) = uVar12;
  *(undefined4 *)(unaff_r7 + 0x1c5) = uVar7;
  *(undefined1 *)(unaff_r7 + 0x19d) = 0;
  *(undefined2 *)(unaff_r7 + 0x1af) = 0x200;
  *(undefined1 *)(unaff_r7 + 0x1be) = 0;
  *(undefined1 *)(unaff_r7 + 0x1ce) = 0;
  *(undefined4 *)(unaff_r7 + 0x1d0) = 4;
  *(undefined4 *)(unaff_r7 + 0x1e0) = 5;
  uVar7 = uRam2cb40904;
  unaff_r4 = (byte *)0x2013d0ec;
  *(undefined1 *)(unaff_r7 + 0x1d9) = uRam2cb40908;
  uVar2 = uRam2cb436e4;
  *(undefined4 *)(unaff_r7 + 0x1e4) = 6;
  *(undefined2 *)(unaff_r7 + 0x1e5) = uVar2;
  uVar3 = uRam2cb436e6;
  pbVar29 = pbRam2013d0f0;
  *(undefined4 *)(unaff_r7 + 0x1d4) = 10;
  *(undefined1 *)(unaff_r7 + 0x1e7) = uVar3;
  *(undefined4 *)(unaff_r7 + 0x1d5) = uVar7;
  *(undefined1 *)(unaff_r7 + 0x1da) = 0;
  *(undefined1 *)(unaff_r7 + 0x1e8) = 0;
  if (pbVar29 != (byte *)0x0) {
    do {
      pbVar24 = pbRam2013d0ec + (int)pbVar4 * 4;
      pbVar24[0] = 0;
      piVar18 = piRam2013d0f4;
      pbVar24[1] = 0;
      pbVar24[2] = 0;
      pbVar24[3] = 0;
      pbVar4 = pbVar4 + 1;
    } while (pbVar29 != pbVar4);
    piRam2013d0f4 = (int *)0x0;
    uRam2013d0f8 = 0;
    if (piVar18 != (int *)0x0) {
      iVar8 = unaff_r7 + 0x1a0;
LAB_0c87ec12:
      *(undefined1 *)(piVar18 + 2) = *(undefined1 *)(iVar8 + -0x10);
      *(int *)(unaff_r7 + 0x2c) = iVar8;
      FUN_0c15daf8(piVar18 + 3,iVar8 + -0xc);
      pbVar29 = (byte *)(piVar18 + 2);
      pbVar4 = (byte *)(uint)*pbVar29;
      piVar30 = (int *)*piVar18;
      piVar18[1] = (int)pbVar4;
      unaff_r6 = pbRam2013d0f0;
      if (pbRam2013d0f0 != (byte *)0x0) {
        pbVar19 = pbRam2013d0f0 + -1;
        uVar35 = (uint)pbRam2013d0f0 & (uint)pbVar19;
        *(byte **)(unaff_r7 + 0x28) = pbVar19;
        pbVar24 = pbRam2013d0ec;
        if (uVar35 == 0) {
          pbVar34 = (byte *)((uint)pbVar4 & (uint)pbVar19);
          piVar20 = *(int **)(pbRam2013d0ec + (int)pbVar34 * 4);
          if (piVar20 == (int *)0x0) goto LAB_0c8835b8;
LAB_0c87ec60:
          piVar20 = (int *)*piVar20;
          if (piVar20 == (int *)0x0) goto LAB_0c8835b8;
          *(int **)(unaff_r7 + 0x24) = piVar18;
          if (uVar35 == 0) {
            *(byte **)(unaff_r7 + 0x1c) = pbVar24;
            *(byte **)(unaff_r7 + 0x20) = unaff_r6;
            do {
              while (pbVar4 != (byte *)piVar20[1]) {
                if ((pbVar34 != (byte *)((uint)piVar20[1] & *(uint *)(unaff_r7 + 0x28))) ||
                   (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0)) goto LAB_0c883bd6;
              }
              if (*(byte *)(piVar20 + 2) == *pbVar29) goto LAB_0c87eca6;
              piVar20 = (int *)*piVar20;
            } while (piVar20 != (int *)0x0);
LAB_0c883bd6:
            pbVar24 = *(byte **)(unaff_r7 + 0x1c);
            unaff_r6 = *(byte **)(unaff_r7 + 0x20);
            piVar18 = *(int **)(unaff_r7 + 0x24);
          }
          else {
            *(byte **)(unaff_r7 + 0x20) = pbVar19;
            do {
              pbVar19 = (byte *)piVar20[1];
              if (pbVar4 == pbVar19) {
                if (*pbVar29 == *(byte *)(piVar20 + 2)) goto LAB_0c87eca6;
              }
              else {
                if (unaff_r6 <= pbVar19) {
                  pbVar19 = pbVar19 + -((int)unaff_r6 * ((uint)pbVar19 / (uint)unaff_r6));
                }
                if (pbVar34 != pbVar19) break;
              }
              piVar20 = (int *)*piVar20;
            } while (piVar20 != (int *)0x0);
            piVar18 = *(int **)(unaff_r7 + 0x24);
            pbVar19 = *(byte **)(unaff_r7 + 0x20);
          }
          fVar40 = (float)(uRam2013d0f8 + 1);
          fVar38 = (float)unaff_r6 * fRam2013d0fc;
          if (fVar40 != fVar38 && fVar40 < fVar38 == (NAN(fVar40) || NAN(fVar38)))
          goto LAB_0c883154;
LAB_0c882b00:
          if (uVar35 == 0) goto LAB_0c8831f0;
          if (unaff_r6 <= pbVar4) {
            pbVar4 = pbVar4 + -((int)unaff_r6 * ((uint)pbVar4 / (uint)unaff_r6));
          }
          piVar20 = *(int **)(pbVar24 + (int)pbVar4 * 4);
          if (piVar20 != (int *)0x0) goto LAB_0c882b1c;
LAB_0c883200:
          *piVar18 = (int)piRam2013d0f4;
          pbVar29 = pbRam2013d0ec + (int)pbVar4 * 4;
          piRam2013d0f4 = piVar18;
          pbVar29[0] = 0xf4;
          pbVar29[1] = 0xd0;
          pbVar29[2] = 0x13;
          pbVar29[3] = 0x20;
          if (*piVar18 != 0) {
            pbVar29 = *(byte **)(*piVar18 + 4);
            if (uVar35 == 0) {
              pbVar29 = (byte *)((uint)pbVar29 & (uint)pbVar19);
            }
            else if (unaff_r6 <= pbVar29) {
              pbVar29 = pbVar29 + -((int)unaff_r6 * ((uint)pbVar29 / (uint)unaff_r6));
            }
            *(int **)(pbRam2013d0ec + (int)pbVar29 * 4) = piVar18;
          }
        }
        else {
          pbVar34 = pbVar4;
          if (unaff_r6 <= pbVar4) {
            pbVar34 = pbVar4 + -((int)unaff_r6 * ((uint)pbVar4 / (uint)unaff_r6));
          }
          piVar20 = *(int **)(pbRam2013d0ec + (int)pbVar34 * 4);
          if (piVar20 != (int *)0x0) goto LAB_0c87ec60;
LAB_0c8835b8:
          fVar40 = (float)(uRam2013d0f8 + 1);
          if (-1 < (int)((uint)((float)unaff_r6 * fRam2013d0fc < fVar40) << 0x1f))
          goto LAB_0c882b00;
LAB_0c883154:
          pbVar29 = (byte *)((int)unaff_r6 * 2);
          if (unaff_r6 < (byte *)0x3) goto LAB_0c88331a;
          fVar40 = (float)FPRoundInt(fVar40 / fRam2013d0fc,0x20,1,0);
          pbVar4 = (byte *)((uint)(0.0 < fVar40) * (int)fVar40);
          if ((*(uint *)(unaff_r7 + 0x28) & (uint)unaff_r6) != 0) {
            pbVar29 = pbVar29 + 1;
          }
          if (pbVar29 < pbVar4) {
            pbVar29 = pbVar4;
          }
          if (pbVar29 != (byte *)0x1) goto LAB_0c882a30;
          pbVar29 = (byte *)0x2;
LAB_0c88318c:
          fVar40 = (float)FPRoundInt((float)uRam2013d0f8 / fRam2013d0fc,0x20,1,0);
          pbVar4 = (byte *)((uint)(0.0 < fVar40) * (int)fVar40);
          if (((byte *)0x2 < unaff_r6) && (((uint)(unaff_r6 + -1) & (uint)unaff_r6) == 0)) {
            if ((byte *)0x1 < pbVar4) {
              pbVar24 = (byte *)(1 << (0x20U - LZCOUNT(pbVar4 + -1) & 0xff));
              if (pbVar29 < pbVar24) goto LAB_0c883e40;
              goto LAB_0c883e46;
            }
            if (pbVar4 <= pbVar29) goto LAB_0c8831c2;
            pbVar29 = (byte *)0x1;
LAB_0c883e4e:
            *(byte **)(unaff_r7 + 0x28) = pbVar29;
            pbVar19 = (byte *)FUN_0c689664((int)pbVar29 * 4);
            pbVar24 = pbRam2013d0f0;
            pbVar4 = pbRam2013d0ec;
            pbVar34 = *(byte **)(unaff_r7 + 0x28);
            bVar37 = pbRam2013d0ec != (byte *)0x0;
            pbRam2013d0ec = pbVar19;
            if (bVar37) {
              *(byte **)(unaff_r7 + 0x28) = pbVar34;
              FUN_0c688864(pbVar4,(int)pbVar24 << 2);
              pbVar34 = *(byte **)(unaff_r7 + 0x28);
            }
            pbVar4 = pbRam2013d0ec;
            pbRam2013d0f0 = pbVar34;
            pbVar4[0] = 0;
            pbVar4[1] = 0;
            pbVar4[2] = 0;
            pbVar4[3] = 0;
            if (pbVar34 == (byte *)0x1) {
              pbVar4 = pbRam2013d0f0;
              if (piRam2013d0f4 != (int *)0x0) {
                pbVar24 = (byte *)0x0;
                pbVar29 = (byte *)piRam2013d0f4[1];
LAB_0c8855b4:
                piVar20 = piRam2013d0f4;
                pbVar4 = pbRam2013d0ec + ((uint)pbVar29 & (uint)pbVar24) * 4;
                pbVar4[0] = 0xf4;
                pbVar4[1] = 0xd0;
                pbVar4[2] = 0x13;
                pbVar4[3] = 0x20;
                uVar35 = (uint)pbVar29 & (uint)pbVar24;
                piVar14 = (int *)*piVar20;
                while (piVar15 = piVar14, pbVar4 = pbRam2013d0f0, piVar15 != (int *)0x0) {
                  uVar21 = piVar15[1] & (uint)pbVar24;
                  if (uVar35 != uVar21) {
                    if (*(int *)(pbRam2013d0ec + uVar21 * 4) == 0) {
                      *(int **)(pbRam2013d0ec + uVar21 * 4) = piVar20;
                    }
                    else {
                      *piVar20 = *piVar15;
                      *piVar15 = **(int **)(pbRam2013d0ec + uVar21 * 4);
                      **(undefined4 **)(pbRam2013d0ec + uVar21 * 4) = piVar15;
                      piVar15 = piVar20;
                      uVar21 = uVar35;
                    }
                  }
                  uVar35 = uVar21;
                  piVar20 = piVar15;
                  piVar14 = (int *)*piVar15;
                }
              }
            }
            else {
              iVar31 = 4;
              do {
                pbVar4 = pbRam2013d0ec + iVar31;
                pbVar4[0] = 0;
                piVar20 = piRam2013d0f4;
                pbVar4[1] = 0;
                pbVar4[2] = 0;
                pbVar4[3] = 0;
                iVar31 = iVar31 + 4;
              } while ((int)pbVar29 * 4 - iVar31 != 0);
              pbVar4 = pbRam2013d0f0;
              if (piRam2013d0f4 != (int *)0x0) {
                pbVar24 = pbVar34 + -1;
                pbVar29 = (byte *)piRam2013d0f4[1];
                if (((uint)pbVar24 & (uint)pbVar34) == 0) goto LAB_0c8855b4;
                if (pbVar34 <= pbVar29) {
                  pbVar29 = pbVar29 + -((int)pbVar34 * ((uint)pbVar29 / (uint)pbVar34));
                }
                pbVar4 = pbRam2013d0ec + (int)pbVar29 * 4;
                pbVar4[0] = 0xf4;
                pbVar4[1] = 0xd0;
                pbVar4[2] = 0x13;
                pbVar4[3] = 0x20;
LAB_0c883eb2:
                pbVar24 = pbVar29;
                piVar14 = piVar20;
                piVar20 = (int *)*piVar14;
                pbVar4 = pbRam2013d0f0;
                if (piVar20 != (int *)0x0) {
                  while( true ) {
                    pbVar29 = (byte *)piVar20[1];
                    if (pbVar34 <= pbVar29) {
                      pbVar29 = pbVar29 + -((int)pbVar34 * ((uint)pbVar29 / (uint)pbVar34));
                    }
                    if (pbVar29 == pbVar24) goto LAB_0c883eb2;
                    if (*(int *)(pbRam2013d0ec + (int)pbVar29 * 4) == 0) break;
                    *piVar14 = *piVar20;
                    *piVar20 = **(int **)(pbRam2013d0ec + (int)pbVar29 * 4);
                    **(undefined4 **)(pbRam2013d0ec + (int)pbVar29 * 4) = piVar20;
                    piVar20 = (int *)*piVar14;
                    pbVar4 = pbRam2013d0f0;
                    if (piVar20 == (int *)0x0) goto LAB_0c882af2;
                  }
                  *(int **)(pbRam2013d0ec + (int)pbVar29 * 4) = piVar14;
                  goto LAB_0c883eb2;
                }
              }
            }
            goto LAB_0c882af2;
          }
          pbVar24 = (byte *)FUN_0c14b6ec(pbVar4);
          if (pbVar29 < pbVar24) {
LAB_0c883e40:
            pbVar29 = pbVar24;
            pbVar4 = pbRam2013d0f0;
            if (unaff_r6 <= pbVar24) goto LAB_0c882af2;
LAB_0c883e46:
            if (pbVar29 < (byte *)0x40000000) goto LAB_0c883e4e;
            goto LAB_0c885a04;
          }
LAB_0c8831c2:
          pbVar4 = pbRam2013d0ec;
          if (pbVar29 != (byte *)0x0) goto LAB_0c883e46;
          if (pbRam2013d0ec == (byte *)0x0) {
            pbVar24 = (byte *)0x0;
            pbRam2013d0ec = pbVar29;
          }
          else {
            pbRam2013d0ec = pbVar29;
            FUN_0c688864(pbVar4,(int)pbRam2013d0f0 << 2);
            pbVar24 = pbRam2013d0ec;
          }
          unaff_r6 = (byte *)0x0;
          pbVar19 = (byte *)0xffffffff;
          pbVar4 = (byte *)piVar18[1];
          pbRam2013d0f0 = (byte *)0x0;
LAB_0c8831f0:
          pbVar4 = (byte *)((uint)pbVar4 & (uint)pbVar19);
          piVar20 = *(int **)(pbVar24 + (int)pbVar4 * 4);
          uVar35 = 0;
          if (piVar20 == (int *)0x0) goto LAB_0c883200;
LAB_0c882b1c:
          *piVar18 = *piVar20;
          *piVar20 = (int)piVar18;
        }
        uRam2013d0f8 = uRam2013d0f8 + 1;
LAB_0c87eca6:
        if (piVar30 == (int *)0x0) goto LAB_0c87ecf4;
        iVar8 = iVar8 + 0x10;
        piVar18 = piVar30;
        if (iVar8 == unaff_r7 + 0x200) goto code_r0x0c87ecb8;
        goto LAB_0c87ec12;
      }
      fVar40 = (float)(uRam2013d0f8 + 1);
      if ((int)((uint)(fRam2013d0fc * 0.0 < fVar40) << 0x1f) < 0) {
        pbVar29 = (byte *)0x0;
LAB_0c88331a:
        pbVar4 = pbVar29 + 1;
      }
      else {
        pbVar4 = (byte *)0x1;
      }
      fVar40 = (float)FPRoundInt(fVar40 / fRam2013d0fc,0x20,1,0);
      pbVar29 = (byte *)((uint)(0.0 < fVar40) * (int)fVar40);
      if (pbVar29 < pbVar4) {
        pbVar29 = pbVar4;
      }
      if (pbVar29 == (byte *)0x1) {
        if ((byte *)0x1 < unaff_r6) {
          pbVar29 = (byte *)0x2;
          goto LAB_0c8832b6;
        }
        pbVar4 = (byte *)FUN_0c689664(8);
        if (pbRam2013d0ec != (byte *)0x0) {
          pbVar29 = (byte *)0x2;
          pbVar24 = pbRam2013d0ec;
          pbRam2013d0ec = pbVar4;
          goto LAB_0c882a5a;
        }
        pbRam2013d0ec = pbVar4;
        pbVar4[0] = 0;
        pbVar4[1] = 0;
        pbVar4[2] = 0;
        pbVar4[3] = 0;
        pbVar29 = (byte *)0x2;
        pbRam2013d0f0 = (byte *)0x2;
LAB_0c882a74:
        iVar31 = 4;
        do {
          pbVar4 = pbRam2013d0ec + iVar31;
          pbVar4[0] = 0;
          piVar20 = piRam2013d0f4;
          pbVar4[1] = 0;
          pbVar4[2] = 0;
          pbVar4[3] = 0;
          iVar31 = iVar31 + 4;
        } while (iVar31 != (int)pbVar29 * 4);
        pbVar4 = pbRam2013d0f0;
        if (piRam2013d0f4 != (int *)0x0) {
          pbVar24 = pbVar29 + -1;
          pbVar4 = (byte *)piRam2013d0f4[1];
          if (((uint)pbVar24 & (uint)pbVar29) == 0) goto LAB_0c884418;
          if (pbVar29 <= pbVar4) {
            pbVar4 = pbVar4 + -((int)pbVar29 * ((uint)pbVar4 / (uint)pbVar29));
          }
          pbVar24 = pbRam2013d0ec + (int)pbVar4 * 4;
          pbVar24[0] = 0xf4;
          pbVar24[1] = 0xd0;
          pbVar24[2] = 0x13;
          pbVar24[3] = 0x20;
LAB_0c882ab0:
          pbVar24 = pbVar4;
          piVar14 = piVar20;
          piVar20 = (int *)*piVar14;
          pbVar4 = pbRam2013d0f0;
          if (piVar20 != (int *)0x0) {
            while( true ) {
              pbVar4 = (byte *)piVar20[1];
              if (pbVar29 <= pbVar4) {
                pbVar4 = pbVar4 + -((int)pbVar29 * ((uint)pbVar4 / (uint)pbVar29));
              }
              if (pbVar4 == pbVar24) goto LAB_0c882ab0;
              if (*(int *)(pbRam2013d0ec + (int)pbVar4 * 4) == 0) break;
              *piVar14 = *piVar20;
              *piVar20 = **(int **)(pbRam2013d0ec + (int)pbVar4 * 4);
              **(undefined4 **)(pbRam2013d0ec + (int)pbVar4 * 4) = piVar20;
              piVar20 = (int *)*piVar14;
              pbVar4 = pbRam2013d0f0;
              if (piVar20 == (int *)0x0) goto LAB_0c882af2;
            }
            *(int **)(pbRam2013d0ec + (int)pbVar4 * 4) = piVar14;
            goto LAB_0c882ab0;
          }
        }
      }
      else {
LAB_0c882a30:
        if (((uint)(pbVar29 + -1) & (uint)pbVar29) != 0) {
          pbVar29 = (byte *)FUN_0c14b6ec(pbVar29);
          unaff_r6 = pbRam2013d0f0;
        }
        if (pbVar29 <= unaff_r6) {
LAB_0c8832b6:
          pbVar4 = unaff_r6;
          if (pbVar29 < unaff_r6) goto LAB_0c88318c;
          goto LAB_0c882af2;
        }
        if ((byte *)0x3fffffff < pbVar29) goto LAB_0c885a04;
        pbVar4 = (byte *)FUN_0c689664((int)pbVar29 << 2);
        bVar37 = pbRam2013d0ec != (byte *)0x0;
        pbVar24 = pbRam2013d0ec;
        pbRam2013d0ec = pbVar4;
        if (bVar37) {
LAB_0c882a5a:
          FUN_0c688864(pbVar24,(int)pbRam2013d0f0 << 2);
        }
        pbVar4 = pbRam2013d0ec;
        pbRam2013d0f0 = pbVar29;
        pbVar4[0] = 0;
        pbVar4[1] = 0;
        pbVar4[2] = 0;
        pbVar4[3] = 0;
        if (pbVar29 != (byte *)0x1) goto LAB_0c882a74;
        pbVar4 = pbRam2013d0f0;
        if (piRam2013d0f4 != (int *)0x0) {
          pbVar24 = (byte *)0x0;
          pbVar4 = (byte *)piRam2013d0f4[1];
LAB_0c884418:
          piVar20 = piRam2013d0f4;
          pbVar29 = pbRam2013d0ec + ((uint)pbVar4 & (uint)pbVar24) * 4;
          pbVar29[0] = 0xf4;
          pbVar29[1] = 0xd0;
          pbVar29[2] = 0x13;
          pbVar29[3] = 0x20;
          uVar35 = (uint)pbVar4 & (uint)pbVar24;
          piVar14 = (int *)*piVar20;
          while (piVar15 = piVar14, pbVar4 = pbRam2013d0f0, piVar15 != (int *)0x0) {
            uVar21 = piVar15[1] & (uint)pbVar24;
            if (uVar21 != uVar35) {
              if (*(int *)(pbRam2013d0ec + uVar21 * 4) == 0) {
                *(int **)(pbRam2013d0ec + uVar21 * 4) = piVar20;
              }
              else {
                *piVar20 = *piVar15;
                *piVar15 = **(int **)(pbRam2013d0ec + uVar21 * 4);
                **(undefined4 **)(pbRam2013d0ec + uVar21 * 4) = piVar15;
                piVar15 = piVar20;
                uVar21 = uVar35;
              }
            }
            uVar35 = uVar21;
            piVar20 = piVar15;
            piVar14 = (int *)*piVar15;
          }
        }
      }
LAB_0c882af2:
      unaff_r6 = pbVar4;
      pbVar19 = unaff_r6 + -1;
      pbVar4 = (byte *)piVar18[1];
      uVar35 = (uint)unaff_r6 & (uint)pbVar19;
      pbVar24 = pbRam2013d0ec;
      goto LAB_0c882b00;
    }
  }
  *(byte **)(unaff_r7 + 0x2c) = pbVar27;
LAB_0c87f0a2:
  *(byte **)(unaff_r7 + 0x24) = pbVar27;
  iVar8 = *(int *)(unaff_r7 + 0x2c) + 0x10;
LAB_0c87f0ae:
  do {
    pbVar27 = pbRam2013d0f0;
    unaff_r6 = (byte *)(uint)*(byte *)(iVar8 + -0x10);
    *(int *)(unaff_r7 + 0x2c) = iVar8;
    if (pbVar27 == (byte *)0x0) {
      iVar31 = 0;
    }
    else {
      pbVar29 = pbVar27 + -1;
      if (((uint)pbVar27 & (uint)pbVar29) == 0) {
        pbVar4 = (byte *)((uint)unaff_r6 & (uint)pbVar29);
      }
      else {
        pbVar4 = unaff_r6;
        if (pbVar27 <= unaff_r6) {
          pbVar4 = unaff_r6 + -((int)pbVar27 * ((uint)unaff_r6 / (uint)pbVar27));
        }
      }
      iVar31 = (int)pbVar4 << 2;
      if ((*(int **)(pbRam2013d0ec + (int)pbVar4 * 4) != (int *)0x0) &&
         (piVar18 = (int *)**(int **)(pbRam2013d0ec + (int)pbVar4 * 4), piVar18 != (int *)0x0)) {
        if (((uint)pbVar27 & (uint)pbVar29) == 0) {
          do {
            while (unaff_r6 != (byte *)piVar18[1]) {
              if ((pbVar4 != (byte *)((uint)piVar18[1] & (uint)pbVar29)) ||
                 (piVar18 = (int *)*piVar18, piVar18 == (int *)0x0)) goto LAB_0c87f17c;
            }
            if ((byte *)(uint)*(byte *)(piVar18 + 2) == unaff_r6) goto LAB_0c87f10a;
            piVar18 = (int *)*piVar18;
          } while (piVar18 != (int *)0x0);
        }
        else {
          do {
            pbVar29 = (byte *)piVar18[1];
            if (unaff_r6 == pbVar29) {
              if ((byte *)(uint)*(byte *)(piVar18 + 2) == unaff_r6) goto LAB_0c87f10a;
            }
            else {
              if (pbVar27 <= pbVar29) {
                pbVar29 = pbVar29 + -((int)pbVar27 * ((uint)pbVar29 / (uint)pbVar27));
              }
              if (pbVar4 != pbVar29) break;
            }
            piVar18 = (int *)*piVar18;
          } while (piVar18 != (int *)0x0);
        }
      }
    }
LAB_0c87f17c:
    piVar18 = (int *)FUN_0c689664(0x18);
    if (piVar18 + 2 != (int *)0x0) {
      *(undefined1 *)(piVar18 + 2) = *(undefined1 *)(iVar8 + -0x10);
      if ((int)((uint)*(byte *)(iVar8 + -0xc) << 0x1f) < 0) {
        uVar35 = *(uint *)(iVar8 + -8);
        *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(iVar8 + -4);
        if (uVar35 < 0xb) {
          *(char *)(piVar18 + 3) = (char)(uVar35 << 1);
          iVar9 = (int)piVar18 + 0xd;
        }
        else {
          *(int **)(unaff_r7 + 0x18) = piVar18 + 2;
          if (0xffffffef < uVar35) goto LAB_0c885a04;
          uVar21 = uVar35 + 0x10 & 0xfffffff0;
          *(uint *)(unaff_r7 + 0x1c) = uVar35;
          *(uint *)(unaff_r7 + 0x20) = uVar21;
          iVar9 = FUN_0c689664(uVar21);
          uVar21 = *(uint *)(unaff_r7 + 0x20);
          iVar13 = *(int *)(unaff_r7 + 0x18);
          uVar35 = *(uint *)(unaff_r7 + 0x1c);
          *(uint *)(iVar13 + 8) = uVar35;
          *(int *)(iVar13 + 0xc) = iVar9;
          *(uint *)(iVar13 + 4) = uVar21 | 1;
        }
        func_0x0c4c7d80(iVar9,*(undefined4 *)(unaff_r7 + 0x28),uVar35 + 1);
      }
      else {
        iVar13 = *(int *)(iVar8 + -4);
        iVar9 = *(int *)(iVar8 + -8);
        piVar18[3] = *(int *)(iVar8 + -0xc);
        piVar18[4] = iVar9;
        piVar18[5] = iVar13;
      }
    }
    fVar40 = fRam2013d0fc;
    fVar39 = (float)(uRam2013d0f8 + 1);
    fVar38 = (float)pbVar27 * fRam2013d0fc;
    piVar18[1] = (int)unaff_r6;
    *piVar18 = 0;
    if (fVar39 == fVar38 || fVar39 < fVar38 != (NAN(fVar39) || NAN(fVar38))) {
      pbVar29 = pbRam2013d0ec;
      if (pbVar27 == (byte *)0x0) {
        pbVar29 = (byte *)0x1;
        goto LAB_0c87fa72;
      }
LAB_0c87f1de:
      piVar30 = *(int **)(pbVar29 + iVar31);
      if (piVar30 != (int *)0x0) goto LAB_0c87f1e8;
LAB_0c87fb6c:
      piVar30 = piVar18;
      *piVar18 = (int)piRam2013d0f4;
      piRam2013d0f4 = piVar30;
      pbVar29 = pbVar29 + iVar31;
      pbVar29[0] = 0xf4;
      pbVar29[1] = 0xd0;
      pbVar29[2] = 0x13;
      pbVar29[3] = 0x20;
      if (*piVar18 != 0) {
        pbVar29 = *(byte **)(*piVar18 + 4);
        if (((uint)pbVar27 & (uint)(pbVar27 + -1)) == 0) {
          pbVar29 = (byte *)((uint)pbVar29 & (uint)(pbVar27 + -1));
        }
        else if (pbVar27 <= pbVar29) {
          pbVar29 = pbVar29 + -((int)pbVar27 * ((uint)pbVar29 / (uint)pbVar27));
        }
        *(int **)(pbRam2013d0ec + (int)pbVar29 * 4) = piVar18;
      }
    }
    else {
      pbVar29 = (byte *)((int)pbVar27 * 2);
      if (pbVar27 < (byte *)0x3) {
        pbVar29 = pbVar29 + 1;
      }
      else if (((uint)(pbVar27 + -1) & (uint)pbVar27) != 0) {
        pbVar29 = pbVar29 + 1;
      }
LAB_0c87fa72:
      fVar40 = (float)FPRoundInt(fVar39 / fVar40,0x20,1,0);
      pbVar4 = (byte *)((uint)(0.0 < fVar40) * (int)fVar40);
      if (pbVar4 < pbVar29) {
        pbVar4 = pbVar29;
      }
      if (pbVar4 == (byte *)0x1) {
        if ((byte *)0x1 < pbRam2013d0f0) {
          pbVar4 = (byte *)0x2;
          goto LAB_0c880c68;
        }
        pbVar29 = (byte *)FUN_0c689664(8);
        if (pbRam2013d0ec != (byte *)0x0) {
          pbVar4 = (byte *)0x2;
          pbVar24 = pbRam2013d0ec;
          pbRam2013d0ec = pbVar29;
          goto LAB_0c87faba;
        }
        pbRam2013d0ec = pbVar29;
        pbVar29[0] = 0;
        pbVar29[1] = 0;
        pbVar29[2] = 0;
        pbVar29[3] = 0;
        pbVar4 = (byte *)0x2;
        pbRam2013d0f0 = (byte *)0x2;
LAB_0c87fad4:
        iVar31 = 4;
        do {
          pbVar29 = pbRam2013d0ec + iVar31;
          pbVar29[0] = 0;
          piVar30 = piRam2013d0f4;
          pbVar29[1] = 0;
          pbVar29[2] = 0;
          pbVar29[3] = 0;
          iVar31 = iVar31 + 4;
        } while ((int)pbVar4 * 4 != iVar31);
        if (piRam2013d0f4 != (int *)0x0) {
          pbVar24 = pbVar4 + -1;
          pbVar29 = (byte *)piRam2013d0f4[1];
          if (((uint)pbVar24 & (uint)pbVar4) == 0) goto LAB_0c88166e;
          if (pbVar4 <= pbVar29) {
            pbVar29 = pbVar29 + -((int)pbVar4 * ((uint)pbVar29 / (uint)pbVar4));
          }
          pbVar24 = pbRam2013d0ec + (int)pbVar29 * 4;
          pbVar24[0] = 0xf4;
          pbVar24[1] = 0xd0;
          pbVar24[2] = 0x13;
          pbVar24[3] = 0x20;
LAB_0c87fb08:
          pbVar24 = pbVar29;
          piVar20 = piVar30;
          piVar30 = (int *)*piVar20;
          if (piVar30 != (int *)0x0) {
            while( true ) {
              pbVar29 = (byte *)piVar30[1];
              if (pbVar4 <= pbVar29) {
                pbVar29 = pbVar29 + -((int)pbVar4 * ((uint)pbVar29 / (uint)pbVar4));
              }
              if (pbVar29 == pbVar24) goto LAB_0c87fb08;
              if (*(int *)(pbRam2013d0ec + (int)pbVar29 * 4) == 0) break;
              *piVar20 = *piVar30;
              *piVar30 = **(int **)(pbRam2013d0ec + (int)pbVar29 * 4);
              **(undefined4 **)(pbRam2013d0ec + (int)pbVar29 * 4) = piVar30;
              piVar30 = (int *)*piVar20;
              if (piVar30 == (int *)0x0) goto LAB_0c87fb4a;
            }
            *(int **)(pbRam2013d0ec + (int)pbVar29 * 4) = piVar20;
            goto LAB_0c87fb08;
          }
        }
      }
      else {
        if (((uint)(pbVar4 + -1) & (uint)pbVar4) != 0) {
          pbVar4 = (byte *)FUN_0c14b6ec(pbVar4);
        }
        if (pbRam2013d0f0 < pbVar4) {
          pbVar27 = pbRam2013d0f0;
          if ((byte *)0x3fffffff < pbVar4) goto LAB_0c885a04;
          pbVar29 = (byte *)FUN_0c689664((int)pbVar4 << 2);
          bVar37 = pbRam2013d0ec != (byte *)0x0;
          pbVar24 = pbRam2013d0ec;
          pbRam2013d0ec = pbVar29;
          if (bVar37) {
LAB_0c87faba:
            FUN_0c688864(pbVar24,(int)pbRam2013d0f0 << 2);
          }
          pbVar29 = pbRam2013d0ec;
          pbRam2013d0f0 = pbVar4;
          pbVar29[0] = 0;
          pbVar29[1] = 0;
          pbVar29[2] = 0;
          pbVar29[3] = 0;
          if (pbVar4 != (byte *)0x1) goto LAB_0c87fad4;
          if (piRam2013d0f4 != (int *)0x0) {
            pbVar24 = (byte *)0x0;
            pbVar29 = (byte *)piRam2013d0f4[1];
LAB_0c88166e:
            piVar30 = piRam2013d0f4;
            pbVar4 = pbRam2013d0ec + ((uint)pbVar29 & (uint)pbVar24) * 4;
            pbVar4[0] = 0xf4;
            pbVar4[1] = 0xd0;
            pbVar4[2] = 0x13;
            pbVar4[3] = 0x20;
            uVar35 = (uint)pbVar29 & (uint)pbVar24;
            piVar20 = (int *)*piVar30;
            while (piVar14 = piVar20, piVar14 != (int *)0x0) {
              uVar21 = piVar14[1] & (uint)pbVar24;
              if (uVar21 != uVar35) {
                if (*(int *)(pbRam2013d0ec + uVar21 * 4) == 0) {
                  *(int **)(pbRam2013d0ec + uVar21 * 4) = piVar30;
                }
                else {
                  *piVar30 = *piVar14;
                  *piVar14 = **(int **)(pbRam2013d0ec + uVar21 * 4);
                  **(undefined4 **)(pbRam2013d0ec + uVar21 * 4) = piVar14;
                  piVar14 = piVar30;
                  uVar21 = uVar35;
                }
              }
              uVar35 = uVar21;
              piVar30 = piVar14;
              piVar20 = (int *)*piVar14;
            }
          }
        }
        else {
LAB_0c880c68:
          pbVar27 = pbRam2013d0f0;
          if (pbVar4 < pbRam2013d0f0) {
            fVar40 = (float)FPRoundInt((float)uRam2013d0f8 / fRam2013d0fc,0x20,1,0);
            pbVar29 = (byte *)((uint)(0.0 < fVar40) * (int)fVar40);
            if ((pbRam2013d0f0 < (byte *)0x3) ||
               (((uint)(pbRam2013d0f0 + -1) & (uint)pbRam2013d0f0) != 0)) {
              pbVar29 = (byte *)FUN_0c14b6ec();
              if (pbVar4 < pbVar29) {
LAB_0c880d7a:
                pbVar4 = pbVar29;
                if (pbVar27 <= pbVar29) goto LAB_0c87fb4a;
              }
              else {
LAB_0c881b30:
                pbVar29 = pbRam2013d0ec;
                if (pbVar4 == (byte *)0x0) {
                  if (pbRam2013d0ec == (byte *)0x0) {
                    pbVar29 = (byte *)0x0;
                    pbRam2013d0ec = pbVar4;
                  }
                  else {
                    pbRam2013d0ec = pbVar4;
                    FUN_0c688864(pbVar29,(int)pbRam2013d0f0 << 2);
                    pbVar29 = pbRam2013d0ec;
                  }
                  pbVar27 = (byte *)0x0;
                  iVar31 = (int)unaff_r6 << 2;
                  pbRam2013d0f0 = (byte *)0x0;
                  goto LAB_0c87f1de;
                }
              }
LAB_0c880cae:
              if ((byte *)0x3fffffff < pbVar4) goto LAB_0c885a04;
            }
            else {
              if ((byte *)0x1 < pbVar29) {
                pbVar29 = (byte *)(1 << (0x20U - LZCOUNT(pbVar29 + -1) & 0xff));
                if (pbVar4 < pbVar29) goto LAB_0c880d7a;
                goto LAB_0c880cae;
              }
              if (pbVar29 <= pbVar4) goto LAB_0c881b30;
              pbVar4 = (byte *)0x1;
            }
            *(byte **)(unaff_r7 + 0x28) = pbVar4;
            pbVar27 = (byte *)FUN_0c689664((int)pbVar4 * 4);
            pbVar24 = pbRam2013d0f0;
            pbVar29 = pbRam2013d0ec;
            pbVar19 = *(byte **)(unaff_r7 + 0x28);
            bVar37 = pbRam2013d0ec != (byte *)0x0;
            pbRam2013d0ec = pbVar27;
            if (bVar37) {
              *(byte **)(unaff_r7 + 0x28) = pbVar19;
              FUN_0c688864(pbVar29,(int)pbVar24 << 2);
              pbVar19 = *(byte **)(unaff_r7 + 0x28);
            }
            pbVar24 = (byte *)0x0;
            pbVar29 = pbRam2013d0ec;
            pbRam2013d0f0 = pbVar19;
            pbVar29[0] = 0;
            pbVar29[1] = 0;
            pbVar29[2] = 0;
            pbVar29[3] = 0;
            if (pbVar19 == (byte *)0x1) {
              if (piRam2013d0f4 != (int *)0x0) {
                pbVar29 = (byte *)piRam2013d0f4[1];
LAB_0c8850c8:
                piVar30 = piRam2013d0f4;
                pbVar4 = pbRam2013d0ec + ((uint)pbVar29 & (uint)pbVar24) * 4;
                pbVar4[0] = 0xf4;
                pbVar4[1] = 0xd0;
                pbVar4[2] = 0x13;
                pbVar4[3] = 0x20;
                uVar35 = (uint)pbVar29 & (uint)pbVar24;
                piVar20 = (int *)*piVar30;
                while (piVar14 = piVar20, piVar14 != (int *)0x0) {
                  uVar21 = piVar14[1] & (uint)pbVar24;
                  if (uVar21 != uVar35) {
                    if (*(int *)(pbRam2013d0ec + uVar21 * 4) == 0) {
                      *(int **)(pbRam2013d0ec + uVar21 * 4) = piVar30;
                    }
                    else {
                      *piVar30 = *piVar14;
                      *piVar14 = **(int **)(pbRam2013d0ec + uVar21 * 4);
                      **(undefined4 **)(pbRam2013d0ec + uVar21 * 4) = piVar14;
                      uVar21 = uVar35;
                      piVar14 = piVar30;
                    }
                  }
                  uVar35 = uVar21;
                  piVar30 = piVar14;
                  piVar20 = (int *)*piVar14;
                }
              }
            }
            else {
              iVar31 = 4;
              do {
                pbVar29 = pbRam2013d0ec + iVar31;
                pbVar29[0] = 0;
                piVar30 = piRam2013d0f4;
                pbVar29[1] = 0;
                pbVar29[2] = 0;
                pbVar29[3] = 0;
                iVar31 = iVar31 + 4;
              } while ((int)pbVar4 * 4 - iVar31 != 0);
              if (piRam2013d0f4 != (int *)0x0) {
                pbVar24 = pbVar19 + -1;
                pbVar29 = (byte *)piRam2013d0f4[1];
                if (((uint)pbVar24 & (uint)pbVar19) == 0) goto LAB_0c8850c8;
                if (pbVar19 <= pbVar29) {
                  pbVar29 = pbVar29 + -((int)pbVar19 * ((uint)pbVar29 / (uint)pbVar19));
                }
                pbVar4 = pbRam2013d0ec + (int)pbVar29 * 4;
                pbVar4[0] = 0xf4;
                pbVar4[1] = 0xd0;
                pbVar4[2] = 0x13;
                pbVar4[3] = 0x20;
LAB_0c880d20:
                piVar20 = piVar30;
                pbVar4 = pbVar29;
                piVar30 = (int *)*piVar20;
                if (piVar30 != (int *)0x0) {
                  while( true ) {
                    pbVar29 = (byte *)piVar30[1];
                    if (pbVar19 <= pbVar29) {
                      pbVar29 = pbVar29 + -((int)pbVar19 * ((uint)pbVar29 / (uint)pbVar19));
                    }
                    if (pbVar29 == pbVar4) goto LAB_0c880d20;
                    if (*(int *)(pbRam2013d0ec + (int)pbVar29 * 4) == 0) break;
                    *piVar20 = *piVar30;
                    *piVar30 = **(int **)(pbRam2013d0ec + (int)pbVar29 * 4);
                    **(undefined4 **)(pbRam2013d0ec + (int)pbVar29 * 4) = piVar30;
                    piVar30 = (int *)*piVar20;
                    if (piVar30 == (int *)0x0) goto LAB_0c87fb4a;
                  }
                  *(int **)(pbRam2013d0ec + (int)pbVar29 * 4) = piVar20;
                  goto LAB_0c880d20;
                }
              }
            }
          }
        }
      }
LAB_0c87fb4a:
      pbVar27 = pbRam2013d0f0;
      pbVar29 = pbRam2013d0ec;
      if (((uint)(pbRam2013d0f0 + -1) & (uint)pbRam2013d0f0) == 0) {
        unaff_r6 = (byte *)((uint)unaff_r6 & (uint)(pbRam2013d0f0 + -1));
LAB_0c87fb9e:
        iVar31 = (int)unaff_r6 << 2;
        goto LAB_0c87f1de;
      }
      if (unaff_r6 < pbRam2013d0f0) goto LAB_0c87fb9e;
      iVar31 = ((int)unaff_r6 - (int)pbRam2013d0f0 * ((uint)unaff_r6 / (uint)pbRam2013d0f0)) * 4;
      piVar30 = *(int **)(pbRam2013d0ec + iVar31);
      if (piVar30 == (int *)0x0) goto LAB_0c87fb6c;
LAB_0c87f1e8:
      *piVar18 = *piVar30;
      *piVar30 = (int)piVar18;
    }
    uRam2013d0f8 = uRam2013d0f8 + 1;
    iVar8 = iVar8 + 0x10;
  } while (*(int *)(unaff_r7 + 0x2c) != unaff_r7 + 0x1f0);
  goto LAB_0c87f118;
code_r0x0c87ecb8:
  bVar1 = *(byte *)(piVar30 + 3);
  piVar18 = (int *)*piVar30;
  while( true ) {
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(piVar30[5],piVar30[3] & 0xfffffffe);
      FUN_0c688864(piVar30,0x18);
    }
    else {
      FUN_0c688864(piVar30,0x18);
    }
    if (piVar18 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar18 + 3);
    piVar30 = piVar18;
    piVar18 = (int *)*piVar18;
  }
LAB_0c87ecf4:
  if (*(int *)(unaff_r7 + 0x2c) == unaff_r7 + 0x1f0) {
    bVar1 = *(byte *)(unaff_r7 + 0x1e4);
    goto joined_r0x0c87ed06;
  }
  goto LAB_0c87f0a2;
LAB_0c87f10a:
  iVar8 = iVar8 + 0x10;
  if (*(int *)(unaff_r7 + 0x2c) == unaff_r7 + 0x1f0) goto LAB_0c87f118;
  goto LAB_0c87f0ae;
LAB_0c881c54:
  param_3 = *(int **)(unaff_r7 + 0x20);
  goto LAB_0c87ea8e;
code_r0x0c87ea24:
  *param_2 = *piVar30;
  *piVar30 = **(undefined4 **)(*unaff_r11 + (int)pbVar29 * 4);
  **(int **)(*unaff_r11 + (int)pbVar29 * 4) = (int)piVar30;
  goto code_r0x0c87ea44;
LAB_0c87f118:
  pbVar27 = *(byte **)(unaff_r7 + 0x24);
  bVar1 = pbVar27[0x54];
joined_r0x0c87ed06:
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(pbVar27 + 0x5c),*(uint *)(pbVar27 + 0x54) & 0xfffffffe);
    bVar1 = pbVar27[0x44];
  }
  else {
    bVar1 = pbVar27[0x44];
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(pbVar27 + 0x4c),*(uint *)(pbVar27 + 0x44) & 0xfffffffe);
    bVar1 = pbVar27[0x34];
  }
  else {
    bVar1 = pbVar27[0x34];
  }
  puVar5 = (uint *)((uint)bVar1 << 0x1f);
  if ((int)puVar5 < 0) {
    puVar5 = (uint *)FUN_0c688864(*(undefined4 *)(pbVar27 + 0x3c),
                                  *(uint *)(pbVar27 + 0x34) & 0xfffffffe);
    bVar1 = pbVar27[0x24];
  }
  else {
    bVar1 = pbVar27[0x24];
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    puVar5 = (uint *)FUN_0c688864(*(undefined4 *)(pbVar27 + 0x2c),
                                  *(uint *)(pbVar27 + 0x24) & 0xfffffffe);
    bVar1 = pbVar27[0x14];
  }
  else {
    bVar1 = pbVar27[0x14];
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    puVar5 = (uint *)FUN_0c688864(*(undefined4 *)(pbVar27 + 0x1c),
                                  *(uint *)(pbVar27 + 0x14) & 0xfffffffe);
    bVar1 = pbVar27[4];
  }
  else {
    bVar1 = pbVar27[4];
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    puVar5 = (uint *)FUN_0c688864(*(undefined4 *)(pbVar27 + 0xc),*(uint *)(pbVar27 + 4) & 0xfffffffe
                                 );
    return puVar5;
  }
  return puVar5;
LAB_0c885a04:
  uVar41 = heapcheck();
  pbVar4 = (byte *)((ulonglong)uVar41 >> 0x20);
  pbVar29 = (byte *)uVar41;
  puStack_58 = (uint *)0x0;
  puStack_54 = (uint *)0x0;
  iStack_50 = 0;
  uStack_4c = 0;
  puStack_48 = (uint *)0x0;
  pbStack_44 = (byte *)0x0;
  pbStack_24 = unaff_r4;
  pbStack_20 = pbVar27;
  pbStack_1c = unaff_r6;
  puVar5 = (uint *)FUN_0c15d314(pbVar29,0x28,0);
  if (puVar5 == (uint *)0xffffffff) {
    FUN_0c15daf8(&uStack_4c,pbVar29);
  }
  else {
    puVar28 = &uStack_40;
    uStack_40 = 0;
    puStack_3c = (uint *)0x0;
    pbStack_38 = (byte *)0x0;
    if ((int)((uint)*pbVar29 << 0x1f) < 0) {
      pbVar24 = *(byte **)(pbVar29 + 8);
      puVar25 = *(uint **)(pbVar29 + 4);
      if (puVar5 <= *(uint **)(pbVar29 + 4)) {
        puVar25 = puVar5;
      }
      if ((uint *)0xffffffef < puVar25) goto LAB_0c885bd0;
    }
    else {
      puVar25 = (uint *)(uint)(*pbVar29 >> 1);
      if (puVar5 <= puVar25) {
        puVar25 = puVar5;
      }
      pbVar24 = pbVar29 + 1;
    }
    if (puVar25 < (uint *)0xb) {
      uStack_34 = CONCAT31(uStack_34._1_3_,(char)((int)puVar25 << 1));
      pbVar27 = (byte *)((int)&uStack_34 + 1);
      if (puVar25 != (uint *)0x0) goto LAB_0c885fc8;
    }
    else {
      pbVar27 = (byte *)FUN_0c689664((uint)(puVar25 + 4) & 0xfffffff0);
      uStack_34 = (uint)(puVar25 + 4) & 0xfffffff0 | 1;
      puStack_30 = puVar25;
      pbStack_2c = pbVar27;
LAB_0c885fc8:
      pbVar27 = (byte *)func_0x0c4c7d80(pbVar27,pbVar24,puVar25);
    }
    pbVar27[(int)puVar25] = 0;
    if ((int)(uStack_4c << 0x1f) < 0) {
      FUN_0c688864(pbStack_44,uStack_4c & 0xfffffffe);
    }
    puVar25 = &uStack_34;
    uStack_4c = uStack_34;
    puStack_48 = puStack_30;
    pbStack_44 = pbStack_2c;
    iVar8 = FUN_0c15d314(pbVar29,0x29,puVar5);
    puVar32 = (uint *)((int)puVar5 + 1);
    if (iVar8 == -1) {
      bVar1 = *pbVar29;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        puVar5 = *(uint **)(pbVar29 + 4);
        if (puVar5 < puVar32) goto LAB_0c885bd0;
        pbVar24 = *(byte **)(pbVar29 + 8);
      }
      else {
        puVar5 = (uint *)(uint)(bVar1 >> 1);
        if ((uint *)(uint)(bVar1 >> 1) < puVar32) goto LAB_0c885bd0;
        pbVar24 = pbVar29 + 1;
      }
      puVar5 = (uint *)((int)puVar5 - (int)puVar32);
    }
    else {
      bVar1 = *pbVar29;
      puVar6 = (uint *)((iVar8 - (int)puVar5) + -1);
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        puVar5 = *(uint **)(pbVar29 + 4);
        if (puVar5 < puVar32) goto LAB_0c885bd0;
        pbVar24 = *(byte **)(pbVar29 + 8);
      }
      else {
        puVar5 = (uint *)(uint)(bVar1 >> 1);
        if ((uint *)(uint)(bVar1 >> 1) < puVar32) goto LAB_0c885bd0;
        pbVar24 = pbVar29 + 1;
      }
      puVar5 = (uint *)((int)puVar5 - (int)puVar32);
      if (puVar6 <= puVar5) {
        puVar5 = puVar6;
      }
    }
    if ((uint *)0xffffffef < puVar5) {
LAB_0c885bd0:
      heapcheck();
      goto LAB_0c885bd4;
    }
    if (puVar5 < (uint *)0xb) {
      uStack_34 = CONCAT31(uStack_34._1_3_,(char)((int)puVar5 << 1));
      pbVar27 = (byte *)((int)&uStack_34 + 1);
      if (puVar5 != (uint *)0x0) goto LAB_0c885f70;
                    /* WARNING: Ignoring partial resolution of indirect */
      uStack_34._1_1_ = 0;
    }
    else {
      pbVar27 = (byte *)FUN_0c689664((uint)(puVar5 + 4) & 0xfffffff0);
      uStack_34 = (uint)(puVar5 + 4) & 0xfffffff0 | 1;
      puStack_30 = puVar5;
      pbStack_2c = pbVar27;
LAB_0c885f70:
      iVar8 = func_0x0c4c7d80(pbVar27,pbVar24 + (int)puVar32,puVar5);
      *(byte *)(iVar8 + (int)puVar5) = 0;
    }
    if ((int)(uStack_40 << 0x1f) < 0) {
      FUN_0c688864(pbStack_38,uStack_40 & 0xfffffffe);
    }
    uStack_40 = uStack_34;
    puStack_3c = puStack_30;
    pbStack_38 = pbStack_2c;
    FUN_0c96594c(puVar28,&puStack_58,0x2c,1);
    if ((int)(uStack_40 << 0x1f) < 0) {
      FUN_0c688864(pbStack_38,uStack_40 & 0xfffffffe);
    }
  }
  uVar35 = uStack_4c;
  uVar21 = uRam2013d1a4;
  pbVar24 = pbStack_44;
  puVar5 = puStack_48;
  if ((uStack_4c & 1) == 0) {
    pbVar24 = (byte *)((int)&uStack_4c + 1);
    puVar5 = (uint *)(uStack_4c >> 1 & 0x7f);
  }
  puVar28 = puVar5;
  puVar25 = puVar5;
  pbVar27 = pbVar24;
  if ((uint *)0x3 < puVar5) {
    do {
      pbVar19 = pbVar27 + 4;
      puVar25 = (uint *)((int)puVar25 * 0x5bd1e995 ^
                        (*(int *)pbVar27 * 0x5bd1e995 ^ (uint)(*(int *)pbVar27 * 0x5bd1e995) >> 0x18
                        ) * 0x5bd1e995);
      pbVar27 = pbVar19;
    } while (pbVar19 != pbVar24 + ((uint)(puVar5 + -1) & 0xfffffffc) + 4);
    puVar28 = (uint *)((uint)puVar5 & 3);
    pbVar27 = pbVar24 + ((uint)(puVar5 + -1) & 0xfffffffc) + 4;
  }
  if (puVar28 == (uint *)0x2) {
LAB_0c885d6a:
    puVar25 = (uint *)((uint)puVar25 ^ (uint)pbVar27[1] << 8);
  }
  else {
    if (puVar28 == (uint *)0x3) {
      puVar25 = (uint *)((uint)puVar25 ^ (uint)pbVar27[2] << 0x10);
      goto LAB_0c885d6a;
    }
    if (puVar28 != (uint *)0x1) goto LAB_0c885b7c;
  }
  puVar25 = (uint *)(((uint)*pbVar27 ^ (uint)puVar25) * 0x5bd1e995);
LAB_0c885b7c:
  if (uRam2013d1a4 != 0) {
    uVar26 = ((uint)puVar25 ^ (uint)puVar25 >> 0xd) * 0x5bd1e995;
    uVar36 = uRam2013d1a4 - 1;
    uVar16 = uRam2013d1a4 & uVar36;
    uVar26 = uVar26 ^ uVar26 >> 0xf;
    if (uVar16 == 0) {
      uVar33 = uVar26 & uVar36;
    }
    else {
      uVar33 = uVar26;
      if (uRam2013d1a4 <= uVar26) {
        uVar33 = uVar26 - uRam2013d1a4 * (uVar26 / uRam2013d1a4);
      }
    }
    piVar18 = *(int **)(iRam2013d1a0 + uVar33 * 4);
    if (piVar18 != (int *)0x0) {
      for (piVar18 = (int *)*piVar18; piVar18 != (int *)0x0; piVar18 = (int *)*piVar18) {
        uVar23 = piVar18[1];
        if (uVar26 != uVar23) {
          if (uVar16 != 0) {
            do {
              if (uVar21 <= uVar23) {
                uVar23 = uVar23 - uVar21 * (uVar23 / uVar21);
              }
              if ((uVar33 != uVar23) || (piVar18 = (int *)*piVar18, piVar18 == (int *)0x0))
              goto LAB_0c885b82;
              uVar23 = piVar18[1];
            } while (uVar26 != uVar23);
            goto LAB_0c885c4a;
          }
          do {
            if ((uVar33 != (uVar23 & uVar36)) || (piVar18 = (int *)*piVar18, piVar18 == (int *)0x0))
            goto LAB_0c885b82;
            uVar23 = piVar18[1];
          } while (uVar26 != uVar23);
          uVar23 = (uint)*(byte *)(piVar18 + 2);
          pbVar27 = (byte *)(piVar18 + 2);
          if (-1 < (int)(uVar23 << 0x1f)) goto LAB_0c885c90;
LAB_0c885c54:
          if ((*(uint **)(pbVar27 + 4) != puVar5) ||
             (iVar8 = FUN_0c130b48(*(undefined4 *)(pbVar27 + 8),pbVar24), iVar8 != 0))
          goto LAB_0c885c6c;
LAB_0c885cb8:
          *pbVar4 = pbVar27[0xc];
          if ((puVar5 != (uint *)0xc) ||
             (iVar8 = FUN_0c15da8c(&uStack_4c,0,0xffffffff,0x2cc86c90,0xc), uVar35 = uStack_4c,
             iVar8 != 0)) {
            if ((uVar35 & 1) == 0) {
              puVar5 = (uint *)(uStack_4c >> 1 & 0x7f);
              if (puVar5 == (uint *)0x5) goto LAB_0c885de4;
joined_r0x0c885d82:
              if (puVar5 == (uint *)0xa) {
                iVar8 = FUN_0c15da8c(&uStack_4c,0,0xffffffff,0x2cca6750,10);
                if (iVar8 == 0) {
                  pbVar4[0x1c] = 4;
                  goto LAB_0c885ce2;
                }
                puVar5 = puStack_48;
                if (-1 < (int)((uStack_4c & 0xff) << 0x1f)) {
                  puVar5 = (uint *)((uStack_4c & 0xff) >> 1);
                }
              }
              if ((puVar5 == (uint *)0x8) &&
                 (iVar8 = FUN_0c15da8c(&uStack_4c,0,0xffffffff,0x2cca675c,8), iVar8 == 0)) {
                pbVar4[0x1c] = 5;
              }
            }
            else {
              puVar5 = puStack_48;
              if (puStack_48 != (uint *)0x5) goto joined_r0x0c885d82;
LAB_0c885de4:
              iVar8 = FUN_0c15da8c(&uStack_4c,0,0xffffffff,0x2cc95314,5);
              puVar25 = puStack_54;
              puVar5 = puStack_58;
              uVar35 = uRam2013d104;
              if (iVar8 != 0) {
                puVar5 = puStack_48;
                if (-1 < (int)(uStack_4c << 0x1f)) {
                  puVar5 = (uint *)(uStack_4c >> 1 & 0x7f);
                }
                goto joined_r0x0c885d82;
              }
              if ((int)puStack_54 - (int)puStack_58 == 0xc) {
                pbVar4[0x1c] = 0;
                bVar1 = (byte)*puStack_58;
              }
              else {
                if ((int)puStack_54 - (int)puStack_58 != 0x18) goto LAB_0c88600e;
                bVar1 = (byte)puStack_58[3];
                bVar37 = (bVar1 & 1) == 0;
                if (bVar37) {
                  bVar1 = bVar1 >> 1;
                }
                uVar21 = (uint)bVar1;
                if (bVar37) {
                  pbVar29 = (byte *)((int)puStack_58 + 0xd);
                }
                else {
                  uVar21 = puStack_58[4];
                  pbVar29 = (byte *)puStack_58[5];
                }
                pbVar24 = pbVar29;
                uVar16 = uVar21;
                uVar26 = uVar21;
                if (3 < uVar21) {
                  do {
                    pbVar27 = pbVar24 + 4;
                    uVar26 = (*(int *)pbVar24 * 0x5bd1e995 ^
                             (uint)(*(int *)pbVar24 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
                             uVar26 * 0x5bd1e995;
                    pbVar24 = pbVar27;
                  } while (pbVar27 != pbVar29 + (uVar21 - 4 & 0xfffffffc) + 4);
                  pbVar24 = pbVar29 + (uVar21 - 4 & 0xfffffffc) + 4;
                  uVar16 = uVar21 & 3;
                }
                if (uVar16 == 2) {
LAB_0c8860f2:
                  uVar26 = uVar26 ^ (uint)pbVar24[1] << 8;
LAB_0c885e6e:
                  uVar26 = (*pbVar24 ^ uVar26) * 0x5bd1e995;
                }
                else {
                  if (uVar16 == 3) {
                    uVar26 = uVar26 ^ (uint)pbVar24[2] << 0x10;
                    goto LAB_0c8860f2;
                  }
                  if (uVar16 == 1) goto LAB_0c885e6e;
                }
                if (uRam2013d104 == 0) {
LAB_0c885f1a:
                  puVar28 = (uint *)0x1;
                  goto LAB_0c885b8a;
                }
                uVar36 = (uVar26 ^ uVar26 >> 0xd) * 0x5bd1e995;
                uVar26 = uRam2013d104 - 1;
                uVar16 = uRam2013d104 & uVar26;
                uVar36 = uVar36 ^ uVar36 >> 0xf;
                if (uVar16 == 0) {
                  uVar33 = uVar36 & uVar26;
                }
                else {
                  uVar33 = uVar36;
                  if (uRam2013d104 <= uVar36) {
                    uVar33 = uVar36 - uRam2013d104 * (uVar36 / uRam2013d104);
                  }
                }
                piVar18 = *(int **)(iRam2013d100 + uVar33 * 4);
                if (piVar18 == (int *)0x0) goto LAB_0c885f1a;
                piVar18 = (int *)*piVar18;
                while( true ) {
                  if (piVar18 == (int *)0x0) goto LAB_0c885f1a;
                  uVar23 = piVar18[1];
                  if (uVar36 != uVar23) {
                    if (uVar16 == 0) {
                      do {
                        if ((uVar33 != (uVar23 & uVar26)) ||
                           (piVar18 = (int *)*piVar18, piVar18 == (int *)0x0)) goto LAB_0c885f1a;
                        uVar23 = piVar18[1];
                      } while (uVar36 != uVar23);
                    }
                    else {
                      do {
                        if (uVar35 <= uVar23) {
                          uVar23 = uVar23 - uVar35 * (uVar23 / uVar35);
                        }
                        if ((uVar33 != uVar23) || (piVar18 = (int *)*piVar18, piVar18 == (int *)0x0)
                           ) goto LAB_0c885f1a;
                        uVar23 = piVar18[1];
                      } while (uVar36 != uVar23);
                    }
                  }
                  bVar1 = *(byte *)(piVar18 + 2);
                  if ((int)((uint)bVar1 << 0x1f) < 0) break;
                  if (uVar21 == bVar1 >> 1) {
                    if (uVar21 == 0) goto LAB_0c8860c0;
                    pbVar27 = pbVar29 + -1;
                    pbVar24 = (byte *)(piVar18 + 2);
                    while( true ) {
                      pbVar24 = pbVar24 + 1;
                      pbVar27 = pbVar27 + 1;
                      if (*pbVar24 != *pbVar27) break;
                      if ((byte *)((int)(piVar18 + 2) + ((uint)(bVar1 >> 1) - (int)pbVar24)) ==
                          (byte *)0x0) goto LAB_0c8860c0;
                    }
                  }
LAB_0c885f10:
                  piVar18 = (int *)*piVar18;
                }
                if ((piVar18[3] != uVar21) ||
                   (iVar8 = FUN_0c130b48(piVar18[4],pbVar29,uVar21), iVar8 != 0)) goto LAB_0c885f10;
LAB_0c8860c0:
                pbVar4[0x1c] = *(byte *)(piVar18 + 5);
                bVar1 = (byte)*puVar5;
              }
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                pbVar29 = (byte *)puVar5[2];
              }
              else {
                pbVar29 = (byte *)((int)puVar5 + 1);
              }
              uVar7 = FUN_0c96fbec(pbVar29);
              *(undefined4 *)(pbVar4 + 0x18) = uVar7;
            }
LAB_0c885ce2:
            puVar28 = (uint *)0x0;
            goto LAB_0c885b84;
          }
          if ((int)puStack_54 - (int)puStack_58 == 0x30) {
            if ((int)((uint)(byte)*puStack_58 << 0x1f) < 0) {
              pbVar29 = (byte *)puStack_58[2];
            }
            else {
              pbVar29 = (byte *)((int)puStack_58 + 1);
            }
            uVar7 = FUN_0c96fbd4(pbVar29);
            *(undefined4 *)(pbVar4 + 4) = uVar7;
            if ((int)((uint)(byte)puStack_58[3] << 0x1f) < 0) {
              pbVar29 = (byte *)puStack_58[5];
            }
            else {
              pbVar29 = (byte *)((int)puStack_58 + 0xd);
            }
            uVar7 = FUN_0c96fbd4(pbVar29);
            *(undefined4 *)(pbVar4 + 8) = uVar7;
            if ((int)((uint)(byte)puStack_58[6] << 0x1f) < 0) {
              pbVar29 = (byte *)puStack_58[8];
            }
            else {
              pbVar29 = (byte *)((int)puStack_58 + 0x19);
            }
            uVar7 = FUN_0c96fbd4(pbVar29);
            *(undefined4 *)(pbVar4 + 0xc) = uVar7;
            if ((int)((uint)(byte)puStack_58[9] << 0x1f) < 0) {
              pbVar29 = (byte *)puStack_58[0xb];
            }
            else {
              pbVar29 = (byte *)((int)puStack_58 + 0x25);
            }
            uVar7 = FUN_0c96fbd4(pbVar29);
            *(undefined4 *)(pbVar4 + 0x10) = uVar7;
            goto LAB_0c885ce2;
          }
LAB_0c88600e:
          if ((int)((uint)*pbVar29 << 0x1f) < 0) {
            pbVar29 = *(byte **)(pbVar29 + 8);
          }
          else {
            pbVar29 = pbVar29 + 1;
          }
          FUN_0c9089b4(1,0x2cca67c8,0x2cca67ac,pbVar29);
          break;
        }
LAB_0c885c4a:
        uVar23 = (uint)*(byte *)(piVar18 + 2);
        pbVar27 = (byte *)(piVar18 + 2);
        if ((int)(uVar23 << 0x1f) < 0) goto LAB_0c885c54;
LAB_0c885c90:
        if (puVar5 == (uint *)(uVar23 >> 1)) {
          if (puVar5 != (uint *)0x0) {
            pbVar34 = pbVar24 + -1;
            pbVar19 = pbVar27;
            while( true ) {
              pbVar19 = pbVar19 + 1;
              pbVar34 = pbVar34 + 1;
              if (*pbVar19 != *pbVar34) break;
              if (pbVar27 + ((uVar23 >> 1) - (int)pbVar19) == (byte *)0x0) goto LAB_0c885cb8;
            }
            goto LAB_0c885c6c;
          }
          goto LAB_0c885cb8;
        }
LAB_0c885c6c:
      }
    }
  }
LAB_0c885b82:
  puVar28 = (uint *)0x1;
LAB_0c885b84:
  puVar25 = puStack_54;
  puVar5 = puStack_58;
  if (puStack_58 != (uint *)0x0) {
LAB_0c885b8a:
    puVar32 = puVar25;
    if (puVar5 != puVar25) {
      do {
        while (puVar25 = puVar25 + -3, -1 < (int)((uint)(byte)*puVar25 << 0x1f)) {
          puVar32 = puStack_58;
          if (puVar25 == puVar5) goto LAB_0c885b9c;
        }
LAB_0c885bd4:
        FUN_0c688864(puVar25[2],*puVar25 & 0xfffffffe);
        puVar32 = puStack_58;
      } while (puVar25 != puVar5);
    }
LAB_0c885b9c:
    puStack_54 = puVar5;
    FUN_0c688864(puVar32,iStack_50 - (int)puVar32);
  }
  if (-1 < (int)(uStack_4c << 0x1f)) {
    return puVar28;
  }
  FUN_0c688864(pbStack_44,uStack_4c & 0xfffffffe);
  return puVar28;
}



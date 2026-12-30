// FUN_0c8e32bc @ 0xc8e32bc  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c8e32bc(undefined4 param_1,undefined4 param_2,byte *param_3,byte *param_4)

{
  byte bVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  char *pcVar13;
  uint uVar14;
  byte *pbVar15;
  int iVar16;
  int *piVar17;
  int *piVar18;
  undefined4 *puVar19;
  uint *puVar20;
  byte *pbVar21;
  undefined4 uVar22;
  byte *pbVar23;
  uint uVar24;
  byte *unaff_r4;
  byte *pbVar25;
  byte *pbVar26;
  byte *unaff_r6;
  int *piVar27;
  undefined1 *unaff_r7;
  undefined4 uVar28;
  int *unaff_r8;
  undefined1 *puVar29;
  byte *unaff_r9;
  int iVar30;
  undefined4 unaff_r10;
  int *unaff_r11;
  char in_CY;
  char cVar31;
  bool bVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  undefined1 auStack_28 [4];
  int iStack_24;
  uint uStack_20;
  byte *pbStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  byte *pbStack_10;
  byte *pbStack_c;
  
code_r0x0c8e32bc:
  if (in_CY == '\0') {
    param_4 = unaff_r9;
  }
  if (param_4 == (byte *)0x1) {
    pbVar26 = *(byte **)(unaff_r4 + 4);
    if ((byte *)0x1 < pbVar26) {
      param_4 = (byte *)0x2;
      goto LAB_0c8e398c;
    }
    puVar7 = (undefined4 *)FUN_0c689664(8);
    iVar8 = *(int *)unaff_r4;
    *(undefined4 **)unaff_r4 = puVar7;
    if (iVar8 != 0) {
      param_4 = (byte *)0x2;
      goto LAB_0c8e32f2;
    }
    *puVar7 = 0;
    param_4 = (byte *)0x2;
    unaff_r4[4] = 2;
    unaff_r4[5] = 0;
    unaff_r4[6] = 0;
    unaff_r4[7] = 0;
LAB_0c8e330c:
    iVar8 = 4;
    do {
      *(undefined4 *)(*(int *)unaff_r4 + iVar8) = unaff_r10;
      iVar8 = iVar8 + 4;
    } while (iVar8 != (int)param_4 * 4);
    piVar17 = *(int **)(unaff_r4 + 8);
    if (piVar17 != (int *)0x0) {
      pbVar21 = param_4 + -1;
      pbVar26 = (byte *)piVar17[1];
      if (((uint)pbVar21 & (uint)param_4) != 0) {
        if (param_4 <= pbVar26) {
          pbVar26 = pbVar26 + -((int)param_4 * ((uint)pbVar26 / (uint)param_4));
        }
        *(undefined4 *)(*(int *)unaff_r4 + (int)pbVar26 * 4) = 0x2013d46c;
        piVar9 = (int *)*piVar17;
joined_r0x0c8e3344:
        if (piVar9 != (int *)0x0) {
          do {
            piVar6 = piVar9;
            pbVar21 = (byte *)piVar6[1];
            if (param_4 <= pbVar21) {
              pbVar21 = pbVar21 + -((int)param_4 * ((uint)pbVar21 / (uint)param_4));
            }
            if (pbVar21 != pbVar26) {
              if (*(int *)(*(int *)unaff_r4 + (int)pbVar21 * 4) != 0) goto code_r0x0c8e3360;
              *(int **)(*(int *)unaff_r4 + (int)pbVar21 * 4) = piVar17;
            }
            piVar9 = (int *)*piVar6;
            piVar17 = piVar6;
            pbVar26 = pbVar21;
            if ((int *)*piVar6 == (int *)0x0) break;
          } while( true );
        }
        goto LAB_0c8e3398;
      }
LAB_0c8e3f50:
      *(undefined4 *)(*(int *)unaff_r4 + ((uint)pbVar26 & (uint)pbVar21) * 4) = 0x2013d46c;
      uVar5 = (uint)pbVar26 & (uint)pbVar21;
      piVar9 = (int *)*piVar17;
      while (piVar6 = piVar9, piVar6 != (int *)0x0) {
        uVar24 = piVar6[1] & (uint)pbVar21;
        if (uVar24 != uVar5) {
          if (*(int *)(*(int *)unaff_r4 + uVar24 * 4) == 0) {
            *(int **)(*(int *)unaff_r4 + uVar24 * 4) = piVar17;
          }
          else {
            *piVar17 = *piVar6;
            *piVar6 = **(undefined4 **)(*(int *)unaff_r4 + uVar24 * 4);
            **(int **)(*(int *)unaff_r4 + uVar24 * 4) = (int)piVar6;
            piVar6 = piVar17;
            uVar24 = uVar5;
          }
        }
        uVar5 = uVar24;
        piVar17 = piVar6;
        piVar9 = (int *)*piVar6;
      }
    }
LAB_0c8e3398:
    pbVar26 = *(byte **)(unaff_r4 + 4);
  }
  else {
    pbVar21 = param_4 + -1;
    if (((uint)pbVar21 & (uint)param_4) != 0) {
      param_4 = (byte *)FUN_0c14b6ec(param_4);
    }
    pbVar26 = *(byte **)(unaff_r4 + 4);
    if (pbVar26 < param_4) {
      cVar31 = (int)(param_4 + -0x40000000) < 0;
      if (param_4 < (byte *)0x40000000) {
        puVar7 = (undefined4 *)FUN_0c689664((int)param_4 << 2);
        iVar8 = *(int *)unaff_r4;
        *(undefined4 **)unaff_r4 = puVar7;
        if (iVar8 != 0) {
LAB_0c8e32f2:
          FUN_0c688864(iVar8,*(int *)(unaff_r4 + 4) << 2);
          puVar7 = *(undefined4 **)unaff_r4;
        }
        *(byte **)(unaff_r4 + 4) = param_4;
        *puVar7 = unaff_r10;
        if (param_4 != (byte *)0x1) goto LAB_0c8e330c;
        piVar17 = *(int **)(unaff_r4 + 8);
        if (piVar17 != (int *)0x0) {
          pbVar21 = (byte *)0x0;
          pbVar26 = (byte *)piVar17[1];
          goto LAB_0c8e3f50;
        }
        goto LAB_0c8e3398;
      }
      goto LAB_0c8e57c2;
    }
LAB_0c8e398c:
    pbVar21 = param_4;
    if (pbVar21 < pbVar26) {
      fVar33 = (float)FPRoundInt((float)*(uint *)(unaff_r4 + 0xc) / *(float *)(unaff_r4 + 0x10),0x20
                                 ,1,0);
      pbVar15 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
      if ((pbVar26 < (byte *)0x3) || (((uint)(pbVar26 + -1) & (uint)pbVar26) != 0)) {
        pbVar15 = (byte *)FUN_0c14b6ec();
        if (pbVar21 < pbVar15) {
LAB_0c8e3a9e:
          pbVar21 = pbVar15;
          if (pbVar26 <= pbVar15) goto LAB_0c8e3398;
        }
        else {
LAB_0c8e41c8:
          if (pbVar21 == (byte *)0x0) {
            unaff_r4[0] = 0;
            unaff_r4[1] = 0;
            unaff_r4[2] = 0;
            unaff_r4[3] = 0;
            if (*(int *)unaff_r4 == 0) {
              unaff_r4[4] = 0;
              unaff_r4[5] = 0;
              unaff_r4[6] = 0;
              unaff_r4[7] = 0;
              iVar8 = 0;
            }
            else {
              FUN_0c688864(*(int *)unaff_r4,*(int *)(unaff_r4 + 4) << 2);
              iVar8 = *(int *)unaff_r4;
              unaff_r4[4] = 0;
              unaff_r4[5] = 0;
              unaff_r4[6] = 0;
              unaff_r4[7] = 0;
            }
            pbVar26 = (byte *)0x0;
            iVar30 = (int)unaff_r6 << 2;
            goto LAB_0c8e29b4;
          }
        }
LAB_0c8e39d2:
        cVar31 = (int)(pbVar21 + -0x40000000) < 0;
        if ((byte *)0x3fffffff < pbVar21) goto LAB_0c8e57c2;
      }
      else {
        if ((byte *)0x1 < pbVar15) {
          param_3 = (byte *)(0x20 - LZCOUNT(pbVar15 + -1));
          pbVar15 = (byte *)(1 << ((uint)param_3 & 0xff));
          if (pbVar21 < pbVar15) goto LAB_0c8e3a9e;
          goto LAB_0c8e39d2;
        }
        if (pbVar15 <= pbVar21) goto LAB_0c8e41c8;
        pbVar21 = (byte *)0x1;
      }
      *(byte **)(unaff_r7 + 0x20) = pbVar21;
      puVar7 = (undefined4 *)FUN_0c689664((int)pbVar21 * 4);
      iVar8 = *(int *)unaff_r4;
      uVar5 = *(uint *)(unaff_r7 + 0x20);
      *(undefined4 **)unaff_r4 = puVar7;
      if (iVar8 == 0) {
        *(uint *)(unaff_r4 + 4) = uVar5;
      }
      else {
        iVar30 = *(int *)(unaff_r4 + 4);
        *(uint *)(unaff_r7 + 0x20) = uVar5;
        FUN_0c688864(iVar8,iVar30 << 2);
        uVar5 = *(uint *)(unaff_r7 + 0x20);
        puVar7 = *(undefined4 **)unaff_r4;
        *(uint *)(unaff_r4 + 4) = uVar5;
      }
      *puVar7 = 0;
      if (uVar5 == 1) {
        piVar17 = *(int **)(unaff_r4 + 8);
        if (piVar17 != (int *)0x0) {
          uVar14 = 0;
          uVar24 = piVar17[1];
          goto LAB_0c8e5420;
        }
      }
      else {
        iVar8 = 4;
        do {
          *(undefined4 *)(*(int *)unaff_r4 + iVar8) = 0;
          iVar8 = iVar8 + 4;
        } while ((int)pbVar21 * 4 - iVar8 != 0);
        piVar17 = *(int **)(unaff_r4 + 8);
        if (piVar17 != (int *)0x0) {
          uVar14 = uVar5 - 1;
          uVar24 = piVar17[1];
          if ((uVar14 & uVar5) != 0) {
            if (uVar5 <= uVar24) {
              uVar24 = uVar24 - uVar5 * (uVar24 / uVar5);
            }
            *(undefined4 *)(*(int *)unaff_r4 + uVar24 * 4) = 0x2013d46c;
            piVar9 = (int *)*piVar17;
joined_r0x0c8e3a48:
            if (piVar9 != (int *)0x0) {
              do {
                piVar6 = piVar9;
                uVar14 = piVar6[1];
                if (uVar5 <= uVar14) {
                  uVar14 = uVar14 - uVar5 * (uVar14 / uVar5);
                }
                if (uVar14 != uVar24) {
                  if (*(int *)(*(int *)unaff_r4 + uVar14 * 4) != 0) goto code_r0x0c8e3a58;
                  *(int **)(*(int *)unaff_r4 + uVar14 * 4) = piVar17;
                }
                piVar9 = (int *)*piVar6;
                piVar17 = piVar6;
                uVar24 = uVar14;
                if ((int *)*piVar6 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8e3398;
          }
LAB_0c8e5420:
          *(undefined4 *)(*(int *)unaff_r4 + (uVar14 & uVar24) * 4) = 0x2013d46c;
          uVar5 = uVar14 & uVar24;
          piVar9 = (int *)*piVar17;
          while (piVar6 = piVar9, piVar6 != (int *)0x0) {
            uVar24 = uVar14 & piVar6[1];
            if (uVar24 != uVar5) {
              if (*(int *)(*(int *)unaff_r4 + uVar24 * 4) == 0) {
                *(int **)(*(int *)unaff_r4 + uVar24 * 4) = piVar17;
              }
              else {
                *piVar17 = *piVar6;
                *piVar6 = **(undefined4 **)(*(int *)unaff_r4 + uVar24 * 4);
                **(int **)(*(int *)unaff_r4 + uVar24 * 4) = (int)piVar6;
                uVar24 = uVar5;
                piVar6 = piVar17;
              }
            }
            uVar5 = uVar24;
            piVar17 = piVar6;
            piVar9 = (int *)*piVar6;
          }
        }
      }
      goto LAB_0c8e3398;
    }
  }
  iVar8 = *(int *)unaff_r4;
  if (((uint)(pbVar26 + -1) & (uint)pbVar26) == 0) {
    unaff_r6 = (byte *)((uint)unaff_r6 & (uint)(pbVar26 + -1));
LAB_0c8e35ce:
    iVar30 = (int)unaff_r6 << 2;
    goto LAB_0c8e29b4;
  }
  if (unaff_r6 < pbVar26) goto LAB_0c8e35ce;
  iVar30 = ((int)unaff_r6 - (int)pbVar26 * ((uint)unaff_r6 / (uint)pbVar26)) * 4;
  piVar17 = *(int **)(iVar8 + iVar30);
  while( true ) {
    if (piVar17 == (int *)0x0) {
      uVar22 = *(undefined4 *)(unaff_r4 + 8);
      *(int **)(unaff_r4 + 8) = unaff_r8;
      *unaff_r8 = uVar22;
      *(undefined4 *)(iVar8 + iVar30) = 0x2013d46c;
      if (*unaff_r8 != 0) {
        pbVar21 = *(byte **)(*unaff_r8 + 4);
        if (((uint)pbVar26 & (uint)(pbVar26 + -1)) == 0) {
          pbVar21 = (byte *)((uint)pbVar21 & (uint)(pbVar26 + -1));
        }
        else if (pbVar26 <= pbVar21) {
          pbVar21 = pbVar21 + -((int)pbVar26 * ((uint)pbVar21 / (uint)pbVar26));
        }
        *(int **)(*(int *)unaff_r4 + (int)pbVar21 * 4) = unaff_r8;
      }
    }
    else {
      *unaff_r8 = *piVar17;
      *piVar17 = (int)unaff_r8;
    }
    param_3 = *(byte **)(unaff_r7 + 0x24);
    *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + 1;
    piVar17 = unaff_r11;
    if (param_3 == unaff_r7 + 0x1a4) break;
LAB_0c8e1f4e:
    unaff_r11 = piVar17 + 7;
    pbVar26 = *(byte **)(unaff_r4 + 4);
    unaff_r6 = (byte *)*piVar17;
    *(int **)(unaff_r7 + 0x24) = unaff_r11;
    if (pbVar26 == (byte *)0x0) {
      iVar30 = 0;
    }
    else {
      pbVar21 = pbVar26 + -1;
      param_3 = (byte *)((uint)pbVar26 & (uint)pbVar21);
      if (param_3 == (byte *)0x0) {
        pbVar15 = (byte *)((uint)unaff_r6 & (uint)pbVar21);
      }
      else {
        pbVar15 = unaff_r6;
        if (pbVar26 <= unaff_r6) {
          pbVar15 = unaff_r6 + -((int)pbVar26 * ((uint)unaff_r6 / (uint)pbVar26));
        }
      }
      iVar30 = (int)pbVar15 << 2;
      puVar7 = *(undefined4 **)(*(int *)unaff_r4 + (int)pbVar15 * 4);
      if ((puVar7 != (undefined4 *)0x0) && (piVar9 = (int *)*puVar7, piVar9 != (int *)0x0)) {
        if (param_3 != (byte *)0x0) {
          do {
            param_3 = (byte *)piVar9[1];
            if (unaff_r6 == param_3) {
              param_3 = (byte *)piVar9[2];
              if (unaff_r6 == param_3) goto LAB_0c8e1fb4;
            }
            else {
              if (pbVar26 <= param_3) {
                param_3 = param_3 + -((int)pbVar26 * ((uint)param_3 / (uint)pbVar26));
              }
              if (pbVar15 != param_3) goto LAB_0c8e2942;
            }
            piVar9 = (int *)*piVar9;
            if (piVar9 == (int *)0x0) goto LAB_0c8e2942;
          } while( true );
        }
        do {
          if (unaff_r6 == (byte *)piVar9[1]) {
            param_3 = (byte *)piVar9[2];
            if (unaff_r6 == param_3) goto LAB_0c8e1fb4;
            piVar9 = (int *)*piVar9;
          }
          else {
            param_3 = (byte *)((uint)piVar9[1] & (uint)pbVar21);
            if (pbVar15 != param_3) break;
            piVar9 = (int *)*piVar9;
          }
          if (piVar9 == (int *)0x0) break;
        } while( true );
      }
    }
LAB_0c8e2942:
    unaff_r8 = (int *)FUN_0c689664(0x24);
    pbVar21 = (byte *)(unaff_r8 + 2);
    if (pbVar21 != (byte *)0x0) {
      unaff_r8[2] = *piVar17;
      unaff_r8[4] = piVar17[2];
      unaff_r8[3] = piVar17[1];
      if (-1 < (int)((uint)*(byte *)(piVar17 + 3) << 0x1f)) {
        iVar8 = piVar17[4];
        iVar16 = piVar17[5];
        unaff_r8[5] = piVar17[3];
        unaff_r8[6] = iVar8;
        unaff_r8[7] = iVar16;
LAB_0c8e297a:
        param_3 = (byte *)(uint)*(byte *)(piVar17 + 6);
        pbVar21[0x18] = *(byte *)(piVar17 + 6);
        goto LAB_0c8e2980;
      }
      param_3 = (byte *)piVar17[4];
      *(int *)(unaff_r7 + 0x20) = piVar17[5];
      if (param_3 < (byte *)0xb) {
        *(char *)(unaff_r8 + 5) = (char)((int)param_3 << 1);
        iVar8 = (int)unaff_r8 + 0x15;
LAB_0c8e3d6e:
        *(byte **)(unaff_r7 + 0x14) = pbVar21;
        func_0x0ca00680(iVar8,*(undefined4 *)(unaff_r7 + 0x20),param_3 + 1);
        pbVar21 = *(byte **)(unaff_r7 + 0x14);
        goto LAB_0c8e297a;
      }
      cVar31 = (int)(param_3 + 0x11) < 0;
      *(byte **)(unaff_r7 + 4) = pbVar21;
      if (param_3 < (byte *)0xfffffff0) {
        *(byte **)(unaff_r7 + 8) = param_3;
        *(uint *)(unaff_r7 + 0x14) = (uint)(param_3 + 0x10) & 0xfffffff0;
        iVar8 = FUN_0c689664((uint)(param_3 + 0x10) & 0xfffffff0);
        uVar5 = *(uint *)(unaff_r7 + 0x14);
        pbVar21 = *(byte **)(unaff_r7 + 4);
        param_3 = *(byte **)(unaff_r7 + 8);
        *(byte **)(pbVar21 + 0x10) = param_3;
        *(int *)(pbVar21 + 0x14) = iVar8;
        *(uint *)(pbVar21 + 0xc) = uVar5 | 1;
        goto LAB_0c8e3d6e;
      }
      goto LAB_0c8e57c2;
    }
LAB_0c8e2980:
    fVar33 = *(float *)(unaff_r4 + 0x10);
    fVar35 = (float)(*(int *)(unaff_r4 + 0xc) + 1);
    fVar34 = (float)pbVar26 * fVar33;
    *unaff_r8 = unaff_r10;
    unaff_r8[1] = (int)unaff_r6;
    if (fVar35 != fVar34 && fVar35 < fVar34 == (NAN(fVar35) || NAN(fVar34))) {
      unaff_r9 = (byte *)((int)pbVar26 * 2);
      if (pbVar26 < (byte *)0x3) {
        unaff_r9 = unaff_r9 + 1;
      }
      else if (((uint)(pbVar26 + -1) & (uint)pbVar26) != 0) {
        unaff_r9 = unaff_r9 + 1;
      }
      goto LAB_0c8e32aa;
    }
    if (pbVar26 == (byte *)0x0) goto LAB_0c8e3c86;
    iVar8 = *(int *)unaff_r4;
LAB_0c8e29b4:
    piVar17 = *(int **)(iVar8 + iVar30);
  }
LAB_0c8e1fc2:
  uVar28 = *(undefined4 *)(unaff_r7 + 0xc);
  uVar22 = *(undefined4 *)(unaff_r7 + 0x10);
  *(undefined1 **)(unaff_r7 + 0xc) = unaff_r7 + 0x1a4;
  if ((int)((uint)(byte)unaff_r7[0x194] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x19c),*(uint *)(unaff_r7 + 0x194) & 0xfffffffe);
    if (-1 < (int)((uint)(byte)unaff_r7[0x178] << 0x1f)) goto LAB_0c8e1fdc;
LAB_0c8e1e90:
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x180),*(uint *)(unaff_r7 + 0x178) & 0xfffffffe);
    if (-1 < (int)((uint)(byte)unaff_r7[0x15c] << 0x1f)) goto LAB_0c8e1fe6;
LAB_0c8e1eaa:
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x164),*(uint *)(unaff_r7 + 0x15c) & 0xfffffffe);
    if (-1 < (int)((uint)(byte)unaff_r7[0x140] << 0x1f)) goto LAB_0c8e1ff0;
LAB_0c8e1ec4:
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x148),*(uint *)(unaff_r7 + 0x140) & 0xfffffffe);
    if (-1 < (int)((uint)(byte)unaff_r7[0x124] << 0x1f)) goto LAB_0c8e1ffa;
LAB_0c8e1ede:
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 300),*(uint *)(unaff_r7 + 0x124) & 0xfffffffe);
    if (-1 < (int)((uint)(byte)unaff_r7[0x108] << 0x1f)) goto LAB_0c8e2004;
LAB_0c8e1ef8:
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x110),*(uint *)(unaff_r7 + 0x108) & 0xfffffffe);
    if (-1 < (int)((uint)(byte)unaff_r7[0xec] << 0x1f)) goto LAB_0c8e200c;
LAB_0c8e1f10:
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xf4),*(uint *)(unaff_r7 + 0xec) & 0xfffffffe);
    bVar1 = unaff_r7[0xd0];
  }
  else {
    if ((int)((uint)(byte)unaff_r7[0x178] << 0x1f) < 0) goto LAB_0c8e1e90;
LAB_0c8e1fdc:
    if ((int)((uint)(byte)unaff_r7[0x15c] << 0x1f) < 0) goto LAB_0c8e1eaa;
LAB_0c8e1fe6:
    if ((int)((uint)(byte)unaff_r7[0x140] << 0x1f) < 0) goto LAB_0c8e1ec4;
LAB_0c8e1ff0:
    if ((int)((uint)(byte)unaff_r7[0x124] << 0x1f) < 0) goto LAB_0c8e1ede;
LAB_0c8e1ffa:
    if ((int)((uint)(byte)unaff_r7[0x108] << 0x1f) < 0) goto LAB_0c8e1ef8;
LAB_0c8e2004:
    if ((int)((uint)(byte)unaff_r7[0xec] << 0x1f) < 0) goto LAB_0c8e1f10;
LAB_0c8e200c:
    bVar1 = unaff_r7[0xd0];
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xd8),*(uint *)(unaff_r7 + 0xd0) & 0xfffffffe);
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x18),0x20);
  FUN_0c688864(uVar22,0x20);
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1c),0x20);
  FUN_0c688864(uVar28,0x20);
  *(undefined4 *)(unaff_r7 + 0x1c0) = 0xc0;
  *(undefined4 *)(unaff_r7 + 0x1a4) = 0x112;
  *(undefined **)(unaff_r7 + 0x1c4) = &UNK_0c99e2fd;
  pbVar21 = (byte *)0x0;
  *(undefined4 *)(unaff_r7 + 0x1dc) = 0xe3;
  *(undefined4 *)(unaff_r7 + 0x1f8) = 0x113;
  *(undefined **)(unaff_r7 + 0x1e0) = &UNK_0c99e1f9;
  *(undefined **)(unaff_r7 + 0x1fc) = &UNK_0c99e279;
  *(undefined **)(unaff_r7 + 0x1e4) = &UNK_0c99daf9;
  *(undefined **)(unaff_r7 + 0x200) = &UNK_0c99db19;
  *(undefined **)(unaff_r7 + 0x1a8) = &UNK_0c99f5ad;
  uVar22 = _FUN_0c8e21d8;
  *(undefined4 *)(unaff_r7 + 0x230) = 0xe1;
  *(undefined4 *)(unaff_r7 + 0x1c8) = uVar22;
  *(undefined4 *)(unaff_r7 + 0x1cc) = 0;
  *(undefined **)(unaff_r7 + 0x218) = &UNK_0c99e4e5;
  *(undefined4 *)(unaff_r7 + 0x214) = 0xe8;
  *(undefined **)(unaff_r7 + 0x234) = &UNK_0c99e4b9;
  *(undefined4 *)(unaff_r7 + 0x24c) = 0xce;
  *(undefined **)(unaff_r7 + 0x238) = &UNK_0c99e0cd;
  uVar22 = uRam0c8e21ec;
  *(undefined4 *)(unaff_r7 + 0x21c) = _FUN_0c8e21e8;
  unaff_r7[0x1bc] = 2;
  *(undefined **)(unaff_r7 + 0x250) = &UNK_0c99e209;
  uVar28 = _FUN_0c8e21f4;
  unaff_r7[0x1d8] = 2;
  unaff_r7[500] = 2;
  unaff_r7[0x210] = 2;
  unaff_r7[0x22c] = 2;
  unaff_r7[0x248] = 2;
  *(undefined4 *)(unaff_r7 + 0x1b0) = 0;
  *(undefined4 *)(unaff_r7 + 0x1e8) = 0;
  *(undefined4 *)(unaff_r7 + 0x204) = 0;
  *(undefined4 *)(unaff_r7 + 0x220) = 0;
  *(undefined4 *)(unaff_r7 + 0x23c) = 0;
  *(undefined4 *)(unaff_r7 + 0x1ac) = uVar22;
  *(undefined4 *)(unaff_r7 + 0x254) = uVar28;
  *(undefined4 *)(unaff_r7 + 600) = 0;
  *(undefined4 *)(unaff_r7 + 0x268) = 0xbb;
  unaff_r4 = (byte *)0x2013d450;
  *(undefined4 *)(unaff_r7 + 0x26c) = uRam0c8e21f8;
  uVar22 = _FUN_0c8e2200;
  unaff_r7[0x264] = 2;
  unaff_r7[0x280] = 2;
  *(undefined4 *)(unaff_r7 + 0x270) = uVar22;
  unaff_r7[0x29c] = 2;
  uVar22 = uRam0c8e2204;
  param_3 = &UNK_0c99e391;
  *(undefined4 *)(unaff_r7 + 0x284) = 0x105;
  pbVar26 = pbRam2013d454;
  *(undefined4 *)(unaff_r7 + 0x274) = 0;
  *(undefined4 *)(unaff_r7 + 0x288) = uVar22;
  *(undefined **)(unaff_r7 + 0x28c) = &UNK_0c99e391;
  *(undefined4 *)(unaff_r7 + 0x290) = 0;
  if (pbVar26 == (byte *)0x0) {
LAB_0c8e29e2:
    *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 0xc);
LAB_0c8e29e6:
    puVar7 = *(undefined4 **)(unaff_r7 + 0x24) + 7;
    pbVar15 = (byte *)**(undefined4 **)(unaff_r7 + 0x24);
    pbVar26 = pbRam2013d454;
    do {
      pbVar10 = pbVar26;
      pbRam2013d454 = pbVar26;
      if (pbVar26 != (byte *)0x0) {
        pbVar21 = pbVar26 + -1;
        param_3 = (byte *)((uint)pbVar26 & (uint)pbVar21);
        if (param_3 == (byte *)0x0) {
          pbVar25 = (byte *)((uint)pbVar15 & (uint)pbVar21);
        }
        else {
          pbVar25 = pbVar15;
          if (pbVar26 <= pbVar15) {
            pbVar25 = pbVar15 + -((int)pbVar26 * ((uint)pbVar15 / (uint)pbVar26));
          }
        }
        pbVar10 = (byte *)((int)pbVar25 << 2);
        if ((*(int **)(pbRam2013d450 + (int)pbVar25 * 4) != (int *)0x0) &&
           (piVar17 = (int *)**(int **)(pbRam2013d450 + (int)pbVar25 * 4), piVar17 != (int *)0x0)) {
          if (param_3 == (byte *)0x0) {
            do {
              if (pbVar15 == (byte *)piVar17[1]) {
                param_3 = (byte *)piVar17[2];
                if (pbVar15 == param_3) goto joined_r0x0c8e2b1c;
              }
              else {
                param_3 = (byte *)((uint)piVar17[1] & (uint)pbVar21);
                if (pbVar25 != param_3) break;
              }
              piVar17 = (int *)*piVar17;
            } while (piVar17 != (int *)0x0);
          }
          else {
            do {
              param_3 = (byte *)piVar17[1];
              if (pbVar15 == param_3) {
                param_3 = (byte *)piVar17[2];
                if (pbVar15 == param_3) goto joined_r0x0c8e2b1c;
              }
              else {
                if (pbVar26 <= param_3) {
                  param_3 = param_3 + -((int)pbVar26 * ((uint)param_3 / (uint)pbVar26));
                }
                if (pbVar25 != param_3) break;
              }
              piVar17 = (int *)*piVar17;
            } while (piVar17 != (int *)0x0);
          }
        }
      }
      piVar17 = (int *)FUN_0c689664(0x24);
      pbVar21 = (byte *)(piVar17 + 2);
      if (pbVar21 != (byte *)0x0) {
        piVar17[2] = puVar7[-7];
        piVar17[4] = puVar7[-5];
        piVar17[3] = puVar7[-6];
        if ((int)((uint)*(byte *)(puVar7 + -4) << 0x1f) < 0) {
          param_3 = (byte *)puVar7[-3];
          *(undefined4 *)(unaff_r7 + 0x24) = puVar7[-2];
          if (param_3 < (byte *)0xb) {
            *(char *)(piVar17 + 5) = (char)((int)param_3 << 1);
            iVar8 = (int)piVar17 + 0x15;
          }
          else {
            cVar31 = (int)(param_3 + 0x11) < 0;
            *(byte **)(unaff_r7 + 0x18) = pbVar21;
            if ((byte *)0xffffffef < param_3) goto LAB_0c8e57c2;
            *(byte **)(unaff_r7 + 0x1c) = param_3;
            *(uint *)(unaff_r7 + 0x20) = (uint)(param_3 + 0x10) & 0xfffffff0;
            iVar8 = FUN_0c689664((uint)(param_3 + 0x10) & 0xfffffff0);
            uVar5 = *(uint *)(unaff_r7 + 0x20);
            pbVar21 = *(byte **)(unaff_r7 + 0x18);
            param_3 = *(byte **)(unaff_r7 + 0x1c);
            *(byte **)(pbVar21 + 0x10) = param_3;
            *(int *)(pbVar21 + 0x14) = iVar8;
            *(uint *)(pbVar21 + 0xc) = uVar5 | 1;
          }
          *(byte **)(unaff_r7 + 0x20) = pbVar21;
          func_0x0ca00680(iVar8,*(undefined4 *)(unaff_r7 + 0x24),param_3 + 1);
          pbVar21 = *(byte **)(unaff_r7 + 0x20);
        }
        else {
          iVar8 = puVar7[-3];
          iVar30 = puVar7[-2];
          piVar17[5] = puVar7[-4];
          piVar17[6] = iVar8;
          piVar17[7] = iVar30;
        }
        param_3 = (byte *)(uint)*(byte *)(puVar7 + -1);
        pbVar21[0x18] = *(byte *)(puVar7 + -1);
      }
      fVar33 = fRam2013d460;
      fVar35 = (float)(uRam2013d45c + 1);
      fVar34 = (float)pbVar26 * fRam2013d460;
      piVar17[1] = (int)pbVar15;
      *piVar17 = 0;
      if (fVar35 == fVar34 || fVar35 < fVar34 != (NAN(fVar35) || NAN(fVar34))) {
        pbVar25 = pbRam2013d450;
        if (pbVar26 == (byte *)0x0) {
          pbVar21 = (byte *)0x1;
          goto LAB_0c8e33fe;
        }
LAB_0c8e2ad0:
        puVar19 = *(undefined4 **)(pbVar25 + (int)pbVar10);
        if (puVar19 == (undefined4 *)0x0) goto LAB_0c8e3504;
LAB_0c8e2ada:
        param_3 = (byte *)*puVar19;
        *piVar17 = (int)param_3;
        *puVar19 = piVar17;
      }
      else {
        pbVar21 = (byte *)((int)pbVar26 * 2);
        if (pbVar26 < (byte *)0x3) {
          pbVar21 = pbVar21 + 1;
        }
        else if (((uint)(pbVar26 + -1) & (uint)pbVar26) != 0) {
          pbVar21 = pbVar21 + 1;
        }
LAB_0c8e33fe:
        fVar33 = (float)FPRoundInt(fVar35 / fVar33,0x20,1,0);
        pbVar10 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
        if (pbVar10 < pbVar21) {
          pbVar10 = pbVar21;
        }
        if (pbVar10 == (byte *)0x1) {
          if ((byte *)0x1 < pbRam2013d454) {
            pbVar10 = (byte *)0x2;
            goto LAB_0c8e3854;
          }
          pbVar26 = (byte *)FUN_0c689664(8);
          if (pbRam2013d450 != (byte *)0x0) {
            pbVar10 = (byte *)0x2;
            pbVar21 = pbRam2013d450;
            pbRam2013d450 = pbVar26;
LAB_0c8e3446:
            FUN_0c688864(pbVar21,(int)pbRam2013d454 << 2);
            goto LAB_0c8e3450;
          }
          pbRam2013d450 = pbVar26;
          pbVar26[0] = 0;
          pbVar26[1] = 0;
          pbVar26[2] = 0;
          pbVar26[3] = 0;
          pbVar10 = (byte *)0x2;
          pbRam2013d454 = (byte *)0x2;
LAB_0c8e3460:
          iVar8 = 4;
          do {
            param_3 = pbRam2013d450;
            pbVar26 = pbRam2013d450 + iVar8;
            pbVar26[0] = 0;
            piVar9 = piRam2013d458;
            pbVar26[1] = 0;
            pbVar26[2] = 0;
            pbVar26[3] = 0;
            iVar8 = iVar8 + 4;
          } while (iVar8 != (int)pbVar10 * 4);
          if (piRam2013d458 != (int *)0x0) {
            param_3 = pbVar10 + -1;
            pbVar26 = (byte *)piRam2013d458[1];
            if (((uint)param_3 & (uint)pbVar10) != 0) {
              if (pbVar10 <= pbVar26) {
                pbVar26 = pbVar26 + -((int)pbVar10 * ((uint)pbVar26 / (uint)pbVar10));
              }
              param_3 = (byte *)0x0;
              pbVar21 = pbRam2013d450 + (int)pbVar26 * 4;
              pbVar21[0] = 0x58;
              pbVar21[1] = 0xd4;
              pbVar21[2] = 0x13;
              pbVar21[3] = 0x20;
              piVar6 = (int *)*piVar9;
joined_r0x0c8e3498:
              if (piVar6 != (int *)0x0) {
                do {
                  pbVar21 = pbRam2013d450;
                  pbVar25 = (byte *)piVar6[1];
                  if (pbVar10 <= pbVar25) {
                    param_3 = (byte *)((uint)pbVar25 / (uint)pbVar10);
                    pbVar25 = pbVar25 + -((int)pbVar10 * (int)param_3);
                  }
                  if (pbVar25 != pbVar26) {
                    if (*(int *)(pbRam2013d450 + (int)pbVar25 * 4) != 0) goto code_r0x0c8e34a8;
                    *(int **)(pbRam2013d450 + (int)pbVar25 * 4) = piVar9;
                    param_3 = pbVar21;
                  }
                  piVar18 = (int *)*piVar6;
                  pbVar26 = pbVar25;
                  piVar9 = piVar6;
                  piVar6 = piVar18;
                  if (piVar18 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c8e34e2;
            }
LAB_0c8e3ee6:
            piVar9 = piRam2013d458;
            pbVar21 = pbRam2013d450 + ((uint)pbVar26 & (uint)param_3) * 4;
            pbVar21[0] = 0x58;
            pbVar21[1] = 0xd4;
            pbVar21[2] = 0x13;
            pbVar21[3] = 0x20;
            uVar5 = (uint)pbVar26 & (uint)param_3;
            piVar6 = (int *)*piVar9;
            while (piVar18 = piVar6, piVar18 != (int *)0x0) {
              uVar24 = piVar18[1] & (uint)param_3;
              if (uVar24 != uVar5) {
                if (*(int *)(pbRam2013d450 + uVar24 * 4) == 0) {
                  *(int **)(pbRam2013d450 + uVar24 * 4) = piVar9;
                }
                else {
                  *piVar9 = *piVar18;
                  *piVar18 = **(int **)(pbRam2013d450 + uVar24 * 4);
                  **(undefined4 **)(pbRam2013d450 + uVar24 * 4) = piVar18;
                  uVar24 = uVar5;
                  piVar18 = piVar9;
                }
              }
              uVar5 = uVar24;
              piVar9 = piVar18;
              piVar6 = (int *)*piVar18;
            }
          }
        }
        else {
          pbVar21 = pbVar10 + -1;
          if (((uint)pbVar21 & (uint)pbVar10) != 0) {
            pbVar10 = (byte *)FUN_0c14b6ec(pbVar10);
          }
          if (pbRam2013d454 < pbVar10) {
            cVar31 = (int)(pbVar10 + -0x40000000) < 0;
            pbVar26 = pbRam2013d454;
            if ((byte *)0x3fffffff < pbVar10) goto LAB_0c8e57c2;
            pbVar26 = (byte *)FUN_0c689664((int)pbVar10 << 2);
            bVar32 = pbRam2013d450 != (byte *)0x0;
            pbVar21 = pbRam2013d450;
            pbRam2013d450 = pbVar26;
            if (bVar32) goto LAB_0c8e3446;
LAB_0c8e3450:
            param_3 = (byte *)0x0;
            pbVar26 = pbRam2013d450;
            pbRam2013d454 = pbVar10;
            pbVar26[0] = 0;
            pbVar26[1] = 0;
            pbVar26[2] = 0;
            pbVar26[3] = 0;
            if (pbVar10 != (byte *)0x1) goto LAB_0c8e3460;
            if (piRam2013d458 != (int *)0x0) {
              param_3 = (byte *)0x0;
              pbVar26 = (byte *)piRam2013d458[1];
              goto LAB_0c8e3ee6;
            }
          }
          else {
LAB_0c8e3854:
            pbVar21 = pbVar10;
            pbVar26 = pbRam2013d454;
            if (pbVar21 < pbRam2013d454) {
              fVar33 = (float)FPRoundInt((float)uRam2013d45c / fRam2013d460,0x20,1,0);
              pbVar10 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
              if ((pbRam2013d454 < (byte *)0x3) ||
                 (((uint)(pbRam2013d454 + -1) & (uint)pbRam2013d454) != 0)) {
                pbVar10 = (byte *)FUN_0c14b6ec();
                if (pbVar21 < pbVar10) {
LAB_0c8e396e:
                  pbVar21 = pbVar10;
                  if (pbVar26 <= pbVar10) goto LAB_0c8e34e2;
                }
                else {
LAB_0c8e41f4:
                  pbVar10 = pbRam2013d450;
                  if (pbVar21 == (byte *)0x0) {
                    if (pbRam2013d450 == (byte *)0x0) {
                      pbVar25 = (byte *)0x0;
                      pbRam2013d450 = pbVar21;
                    }
                    else {
                      pbRam2013d450 = pbVar21;
                      FUN_0c688864(pbVar10,(int)pbRam2013d454 << 2);
                      pbVar25 = pbRam2013d450;
                    }
                    pbVar26 = (byte *)0x0;
                    pbVar10 = (byte *)((int)pbVar15 << 2);
                    pbRam2013d454 = (byte *)0x0;
                    goto LAB_0c8e2ad0;
                  }
                }
LAB_0c8e389a:
                cVar31 = (int)(pbVar21 + -0x40000000) < 0;
                if ((byte *)0x3fffffff < pbVar21) goto LAB_0c8e57c2;
              }
              else {
                if ((byte *)0x1 < pbVar10) {
                  param_3 = (byte *)(0x20 - LZCOUNT(pbVar10 + -1));
                  pbVar10 = (byte *)(1 << ((uint)param_3 & 0xff));
                  if (pbVar21 < pbVar10) goto LAB_0c8e396e;
                  goto LAB_0c8e389a;
                }
                if (pbVar10 <= pbVar21) goto LAB_0c8e41f4;
                pbVar21 = (byte *)0x1;
              }
              *(byte **)(unaff_r7 + 0x24) = pbVar21;
              pbVar25 = (byte *)FUN_0c689664((int)pbVar21 * 4);
              pbVar10 = pbRam2013d454;
              pbVar26 = pbRam2013d450;
              pbVar11 = *(byte **)(unaff_r7 + 0x24);
              bVar32 = pbRam2013d450 != (byte *)0x0;
              pbRam2013d450 = pbVar25;
              if (bVar32) {
                *(byte **)(unaff_r7 + 0x24) = pbVar11;
                FUN_0c688864(pbVar26,(int)pbVar10 << 2);
                pbVar11 = *(byte **)(unaff_r7 + 0x24);
              }
              param_3 = (byte *)0x0;
              pbVar26 = pbRam2013d450;
              pbRam2013d454 = pbVar11;
              pbVar26[0] = 0;
              pbVar26[1] = 0;
              pbVar26[2] = 0;
              pbVar26[3] = 0;
              if (pbVar11 == (byte *)0x1) {
                if (piRam2013d458 != (int *)0x0) {
                  pbVar26 = (byte *)piRam2013d458[1];
LAB_0c8e5558:
                  piVar9 = piRam2013d458;
                  pbVar21 = pbRam2013d450 + ((uint)pbVar26 & (uint)param_3) * 4;
                  pbVar21[0] = 0x58;
                  pbVar21[1] = 0xd4;
                  pbVar21[2] = 0x13;
                  pbVar21[3] = 0x20;
                  uVar5 = (uint)pbVar26 & (uint)param_3;
                  piVar6 = (int *)*piVar9;
                  while (piVar18 = piVar6, piVar18 != (int *)0x0) {
                    uVar24 = piVar18[1] & (uint)param_3;
                    if (uVar5 != uVar24) {
                      if (*(int *)(pbRam2013d450 + uVar24 * 4) == 0) {
                        *(int **)(pbRam2013d450 + uVar24 * 4) = piVar9;
                      }
                      else {
                        *piVar9 = *piVar18;
                        *piVar18 = **(int **)(pbRam2013d450 + uVar24 * 4);
                        **(undefined4 **)(pbRam2013d450 + uVar24 * 4) = piVar18;
                        piVar18 = piVar9;
                        uVar24 = uVar5;
                      }
                    }
                    uVar5 = uVar24;
                    piVar9 = piVar18;
                    piVar6 = (int *)*piVar18;
                  }
                }
              }
              else {
                iVar8 = 4;
                do {
                  pbVar26 = pbRam2013d450 + iVar8;
                  pbVar26[0] = 0;
                  piVar9 = piRam2013d458;
                  pbVar10 = pbRam2013d450;
                  pbVar26[1] = 0;
                  pbVar26[2] = 0;
                  pbVar26[3] = 0;
                  iVar8 = iVar8 + 4;
                } while ((int)pbVar21 * 4 - iVar8 != 0);
                if (piRam2013d458 != (int *)0x0) {
                  param_3 = pbVar11 + -1;
                  pbVar26 = (byte *)piRam2013d458[1];
                  if (((uint)param_3 & (uint)pbVar11) == 0) goto LAB_0c8e5558;
                  if (pbVar11 <= pbVar26) {
                    pbVar26 = pbVar26 + -((int)pbVar11 * ((uint)pbVar26 / (uint)pbVar11));
                  }
                  pbVar21 = pbRam2013d450 + (int)pbVar26 * 4;
                  pbVar21[0] = 0x58;
                  pbVar21[1] = 0xd4;
                  pbVar21[2] = 0x13;
                  pbVar21[3] = 0x20;
                  piVar6 = (int *)*piVar9;
                  param_3 = pbVar10;
                  while (piVar18 = piVar6, piVar18 != (int *)0x0) {
                    param_3 = (byte *)piVar18[1];
                    if (pbVar11 <= param_3) {
                      param_3 = param_3 + -((int)pbVar11 * ((uint)param_3 / (uint)pbVar11));
                    }
                    if (param_3 == pbVar26) {
LAB_0c8e3958:
                      piVar6 = (int *)*piVar18;
                      pbVar26 = param_3;
                      piVar9 = piVar18;
                    }
                    else {
                      if (*(int *)(pbRam2013d450 + (int)param_3 * 4) == 0) {
                        *(int **)(pbRam2013d450 + (int)param_3 * 4) = piVar9;
                        goto LAB_0c8e3958;
                      }
                      *piVar9 = *piVar18;
                      *piVar18 = **(int **)(pbRam2013d450 + (int)param_3 * 4);
                      param_3 = *(byte **)(pbRam2013d450 + (int)param_3 * 4);
                      *(int **)param_3 = piVar18;
                      piVar6 = (int *)*piVar9;
                    }
                  }
                }
              }
            }
          }
        }
LAB_0c8e34e2:
        pbVar26 = pbRam2013d454;
        pbVar25 = pbRam2013d450;
        if (((uint)(pbRam2013d454 + -1) & (uint)pbRam2013d454) == 0) {
          pbVar15 = (byte *)((uint)pbVar15 & (uint)(pbRam2013d454 + -1));
LAB_0c8e35c4:
          pbVar10 = (byte *)((int)pbVar15 << 2);
          goto LAB_0c8e2ad0;
        }
        if (pbVar15 < pbRam2013d454) goto LAB_0c8e35c4;
        pbVar10 = (byte *)(((int)pbVar15 -
                           (int)pbRam2013d454 * ((uint)pbVar15 / (uint)pbRam2013d454)) * 4);
        puVar19 = *(undefined4 **)(pbRam2013d450 + (int)pbVar10);
        if (puVar19 != (undefined4 *)0x0) goto LAB_0c8e2ada;
LAB_0c8e3504:
        piVar9 = piVar17;
        *piVar17 = (int)piRam2013d458;
        piRam2013d458 = piVar9;
        pbVar25 = pbVar25 + (int)pbVar10;
        pbVar25[0] = 0x58;
        pbVar21 = pbRam2013d450;
        pbVar25[1] = 0xd4;
        pbVar25[2] = 0x13;
        pbVar25[3] = 0x20;
        if (*piVar17 != 0) {
          pbVar15 = *(byte **)(*piVar17 + 4);
          if (((uint)pbVar26 & (uint)(pbVar26 + -1)) == 0) {
            pbVar15 = (byte *)((uint)pbVar15 & (uint)(pbVar26 + -1));
          }
          else if (pbVar26 <= pbVar15) {
            pbVar15 = pbVar15 + -((int)pbVar26 * ((uint)pbVar15 / (uint)pbVar26));
          }
          *(int **)(pbRam2013d450 + (int)pbVar15 * 4) = piVar17;
          param_3 = pbVar21;
        }
      }
      uRam2013d45c = uRam2013d45c + 1;
joined_r0x0c8e2b1c:
      if (puVar7 == (undefined4 *)(unaff_r7 + 0x2a0)) goto LAB_0c8e2290;
      puVar7 = puVar7 + 7;
      pbVar15 = (byte *)puVar7[-7];
      pbVar26 = pbRam2013d454;
    } while( true );
  }
  do {
    param_3 = pbRam2013d450;
    pbVar15 = pbRam2013d450 + (int)pbVar21 * 4;
    pbVar15[0] = 0;
    piVar17 = piRam2013d458;
    pbVar15[1] = 0;
    pbVar15[2] = 0;
    pbVar15[3] = 0;
    pbVar21 = pbVar21 + 1;
  } while (pbVar26 != pbVar21);
  piRam2013d458 = (int *)0x0;
  uRam2013d45c = 0;
  if (piVar17 == (int *)0x0) goto LAB_0c8e29e2;
  puVar29 = unaff_r7 + 0x1c0;
  do {
    piVar6 = piVar17 + 2;
    piVar17[2] = *(int *)(puVar29 + -0x1c);
    piVar17[3] = *(int *)(puVar29 + -0x18);
    piVar17[4] = *(int *)(puVar29 + -0x14);
    *(undefined1 **)(unaff_r7 + 0x24) = puVar29;
    FUN_0c15daf8(piVar17 + 5,puVar29 + -0x10);
    param_3 = (byte *)*piVar6;
    *(undefined1 *)(piVar17 + 8) = puVar29[-4];
    piVar9 = (int *)*piVar17;
    piVar17[1] = (int)param_3;
    pbVar15 = pbRam2013d454;
    if (pbRam2013d454 == (byte *)0x0) {
      fVar33 = (float)FPRoundInt((float)(uRam2013d45c + 1) / fRam2013d460,0x20,1,0);
      pbVar26 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
      if (pbVar26 < (byte *)0x2) {
        pbVar21 = (byte *)FUN_0c689664(8);
        if (pbRam2013d450 != (byte *)0x0) {
          pbVar26 = (byte *)0x2;
          pbVar15 = pbRam2013d450;
          pbRam2013d450 = pbVar21;
LAB_0c8e4708:
          FUN_0c688864(pbVar15,(int)pbRam2013d454 << 2);
          goto LAB_0c8e4712;
        }
        pbVar26 = (byte *)0x2;
        pbRam2013d450 = pbVar21;
        pbVar21[0] = 0;
        pbVar21[1] = 0;
        pbVar21[2] = 0;
        pbVar21[3] = 0;
        pbRam2013d454 = (byte *)0x2;
LAB_0c8e471e:
        iVar8 = 4;
        do {
          pbVar21 = pbRam2013d450 + iVar8;
          pbVar21[0] = 0;
          piVar6 = piRam2013d458;
          pbVar21[1] = 0;
          pbVar21[2] = 0;
          pbVar21[3] = 0;
          iVar8 = iVar8 + 4;
        } while ((int)pbVar26 * 4 - iVar8 != 0);
        pbVar15 = pbRam2013d454;
        if (piRam2013d458 != (int *)0x0) {
          pbVar10 = pbVar26 + -1;
          pbVar21 = (byte *)piRam2013d458[1];
          if (((uint)pbVar10 & (uint)pbVar26) != 0) {
            if (pbVar26 <= pbVar21) {
              pbVar21 = pbVar21 + -((int)pbVar26 * ((uint)pbVar21 / (uint)pbVar26));
            }
            pbVar15 = pbRam2013d450 + (int)pbVar21 * 4;
            pbVar15[0] = 0x58;
            pbVar15[1] = 0xd4;
            pbVar15[2] = 0x13;
            pbVar15[3] = 0x20;
            piVar18 = (int *)*piVar6;
joined_r0x0c8e4756:
            pbVar15 = pbRam2013d454;
            if (piVar18 != (int *)0x0) {
              do {
                pbVar10 = (byte *)piVar18[1];
                if (pbVar26 <= pbVar10) {
                  pbVar10 = pbVar10 + -((int)pbVar26 * ((uint)pbVar10 / (uint)pbVar26));
                }
                if (pbVar10 != pbVar21) {
                  if (*(int *)(pbRam2013d450 + (int)pbVar10 * 4) != 0) goto code_r0x0c8e4774;
                  *(int **)(pbRam2013d450 + (int)pbVar10 * 4) = piVar6;
                }
                piVar27 = (int *)*piVar18;
                piVar6 = piVar18;
                piVar18 = piVar27;
                pbVar15 = pbRam2013d454;
                pbVar21 = pbVar10;
                if (piVar27 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8e47ac;
          }
LAB_0c8e4ee2:
          piVar6 = piRam2013d458;
          pbVar26 = pbRam2013d450 + ((uint)pbVar21 & (uint)pbVar10) * 4;
          pbVar26[0] = 0x58;
          pbVar26[1] = 0xd4;
          pbVar26[2] = 0x13;
          pbVar26[3] = 0x20;
          uVar5 = (uint)pbVar21 & (uint)pbVar10;
          piVar18 = (int *)*piVar6;
          while (piVar27 = piVar18, pbVar15 = pbRam2013d454, piVar27 != (int *)0x0) {
            uVar24 = piVar27[1] & (uint)pbVar10;
            if (uVar24 != uVar5) {
              if (*(int *)(pbRam2013d450 + uVar24 * 4) == 0) {
                *(int **)(pbRam2013d450 + uVar24 * 4) = piVar6;
              }
              else {
                *piVar6 = *piVar27;
                *piVar27 = **(int **)(pbRam2013d450 + uVar24 * 4);
                **(undefined4 **)(pbRam2013d450 + uVar24 * 4) = piVar27;
                piVar27 = piVar6;
                uVar24 = uVar5;
              }
            }
            uVar5 = uVar24;
            piVar6 = piVar27;
            piVar18 = (int *)*piVar27;
          }
        }
      }
      else {
        if (pbVar26 == (byte *)0x0) {
          pbVar26 = (byte *)0x1;
        }
        pbVar21 = pbVar26 + -1;
        if (((uint)pbVar21 & (uint)pbVar26) != 0) goto LAB_0c8e4d3e;
LAB_0c8e46f2:
        cVar31 = (int)(pbVar26 + -0x40000000) < 0;
        if ((byte *)0x3fffffff < pbVar26) goto LAB_0c8e57c2;
        pbVar21 = (byte *)FUN_0c689664((int)pbVar26 << 2);
        bVar32 = pbRam2013d450 != (byte *)0x0;
        pbVar15 = pbRam2013d450;
        pbRam2013d450 = pbVar21;
        if (bVar32) goto LAB_0c8e4708;
LAB_0c8e4712:
        pbVar21 = pbRam2013d450;
        pbRam2013d454 = pbVar26;
        pbVar21[0] = 0;
        pbVar21[1] = 0;
        pbVar21[2] = 0;
        pbVar21[3] = 0;
        if (pbVar26 != (byte *)0x1) goto LAB_0c8e471e;
        pbVar15 = pbRam2013d454;
        if (piRam2013d458 != (int *)0x0) {
          pbVar10 = (byte *)0x0;
          pbVar21 = (byte *)piRam2013d458[1];
          goto LAB_0c8e4ee2;
        }
      }
LAB_0c8e47ac:
      pbVar21 = pbVar15 + -1;
      param_3 = (byte *)piVar17[1];
      uVar5 = (uint)pbVar15 & (uint)pbVar21;
LAB_0c8e47ba:
      pbVar10 = pbRam2013d450;
      if (uVar5 == 0) goto LAB_0c8e49ac;
      if (pbVar15 <= param_3) {
        param_3 = param_3 + -((int)pbVar15 * ((uint)param_3 / (uint)pbVar15));
      }
      piVar6 = *(int **)(pbRam2013d450 + (int)param_3 * 4);
      if (piVar6 == (int *)0x0) goto LAB_0c8e49ba;
LAB_0c8e47d6:
      *piVar17 = *piVar6;
      *piVar6 = (int)piVar17;
    }
    else {
      pbVar21 = pbRam2013d454 + -1;
      uVar5 = (uint)pbRam2013d454 & (uint)pbVar21;
      if (uVar5 != 0) {
        pbVar26 = param_3;
        if (pbRam2013d454 <= param_3) {
          pbVar26 = param_3 + -((int)pbRam2013d454 * ((uint)param_3 / (uint)pbRam2013d454));
        }
        piVar18 = *(int **)(pbRam2013d450 + (int)pbVar26 * 4);
        if (piVar18 == (int *)0x0) goto LAB_0c8e4c7a;
LAB_0c8e21ae:
        piVar18 = (int *)*piVar18;
        if (piVar18 == (int *)0x0) goto LAB_0c8e4c7a;
        if (uVar5 == 0) {
          do {
            while (param_3 != (byte *)piVar18[1]) {
              if ((pbVar26 != (byte *)((uint)pbVar21 & (uint)piVar18[1])) ||
                 (piVar18 = (int *)*piVar18, piVar18 == (int *)0x0)) goto LAB_0c8e48e2;
            }
            if (piVar18[2] == *piVar6) goto LAB_0c8e2236;
            piVar18 = (int *)*piVar18;
          } while (piVar18 != (int *)0x0);
        }
        else {
          *(uint *)(unaff_r7 + 0x20) = uVar5;
          do {
            pbVar10 = (byte *)piVar18[1];
            if (param_3 == pbVar10) {
              if (*piVar6 == piVar18[2]) goto LAB_0c8e2236;
            }
            else {
              if (pbVar15 <= pbVar10) {
                pbVar10 = pbVar10 + -((int)pbVar15 * ((uint)pbVar10 / (uint)pbVar15));
              }
              if (pbVar26 != pbVar10) break;
            }
            piVar18 = (int *)*piVar18;
          } while (piVar18 != (int *)0x0);
          uVar5 = *(uint *)(unaff_r7 + 0x20);
        }
LAB_0c8e48e2:
        fVar34 = (float)(uRam2013d45c + 1);
        fVar33 = (float)pbVar15 * fRam2013d460;
        if (fVar34 != fVar33 && fVar34 < fVar33 == (NAN(fVar34) || NAN(fVar33))) goto LAB_0c8e490a;
        uVar5 = (uint)pbVar15 & (uint)pbVar21;
        goto LAB_0c8e47ba;
      }
      pbVar26 = (byte *)((uint)param_3 & (uint)pbVar21);
      piVar18 = *(int **)(pbRam2013d450 + (int)pbVar26 * 4);
      if (piVar18 != (int *)0x0) goto LAB_0c8e21ae;
LAB_0c8e4c7a:
      fVar34 = (float)(uRam2013d45c + 1);
      fVar33 = (float)pbRam2013d454 * fRam2013d460;
      if (fVar34 == fVar33 || fVar34 < fVar33 != (NAN(fVar34) || NAN(fVar33))) goto LAB_0c8e47ba;
LAB_0c8e490a:
      pbVar10 = (byte *)((int)pbVar15 * 2);
      if (pbVar15 < (byte *)0x3) {
        fVar33 = (float)FPRoundInt(fVar34 / fRam2013d460,0x20,1,0);
        pbVar26 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
        if (pbVar26 < pbVar10 + 1) {
          pbVar26 = pbVar10 + 1;
        }
        pbVar21 = pbVar26 + -1;
        if (((uint)pbVar21 & (uint)pbVar26) == 0) goto LAB_0c8e46f2;
LAB_0c8e4d3e:
        pbVar26 = (byte *)FUN_0c14b6ec(pbVar26);
        pbVar15 = pbRam2013d454;
LAB_0c8e493e:
        if (pbVar15 < pbVar26) goto LAB_0c8e46f2;
        if (pbVar26 < pbVar15) goto LAB_0c8e4948;
        goto LAB_0c8e47ac;
      }
      fVar33 = (float)FPRoundInt(fVar34 / fRam2013d460,0x20,1,0);
      pbVar21 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
      if (uVar5 != 0) {
        pbVar10 = pbVar10 + 1;
      }
      pbVar26 = pbVar10;
      if (pbVar10 < pbVar21) {
        pbVar26 = pbVar21;
      }
      if (pbVar26 != (byte *)0x1) {
        pbVar21 = pbVar26 + -1;
        if (((uint)pbVar21 & (uint)pbVar26) != 0) goto LAB_0c8e4d3e;
        goto LAB_0c8e493e;
      }
      pbVar26 = (byte *)0x2;
LAB_0c8e4948:
      fVar33 = (float)FPRoundInt((float)uRam2013d45c / fRam2013d460,0x20,1,0);
      pbVar25 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
      pbVar10 = pbVar26;
      if (((byte *)0x2 < pbVar15) && (pbVar21 = pbVar15 + -1, ((uint)pbVar21 & (uint)pbVar15) == 0))
      {
        if ((byte *)0x1 < pbVar25) {
          pbVar21 = (byte *)(0x20 - LZCOUNT(pbVar25 + -1));
          pbVar25 = (byte *)(1 << ((uint)pbVar21 & 0xff));
          if (pbVar26 < pbVar25) goto LAB_0c8e4d9c;
          goto LAB_0c8e4da2;
        }
        pbVar21 = pbVar25;
        if (pbVar25 <= pbVar26) goto LAB_0c8e497e;
        pbVar10 = (byte *)0x1;
LAB_0c8e4daa:
        pbVar21 = (byte *)FUN_0c689664((int)pbVar10 * 4);
        pbVar26 = pbRam2013d450;
        bVar32 = pbRam2013d450 != (byte *)0x0;
        pbRam2013d450 = pbVar21;
        if (bVar32) {
          FUN_0c688864(pbVar26,(int)pbRam2013d454 << 2);
        }
        pbVar21 = (byte *)0x0;
        pbVar26 = pbRam2013d450;
        pbRam2013d454 = pbVar10;
        pbVar26[0] = 0;
        pbVar26[1] = 0;
        pbVar26[2] = 0;
        pbVar26[3] = 0;
        if (pbVar10 == (byte *)0x1) {
          pbVar15 = pbRam2013d454;
          if (piRam2013d458 != (int *)0x0) {
            pbVar26 = (byte *)piRam2013d458[1];
LAB_0c8e56ae:
            piVar6 = piRam2013d458;
            pbVar15 = pbRam2013d450 + ((uint)pbVar21 & (uint)pbVar26) * 4;
            pbVar15[0] = 0x58;
            pbVar15[1] = 0xd4;
            pbVar15[2] = 0x13;
            pbVar15[3] = 0x20;
            uVar5 = (uint)pbVar21 & (uint)pbVar26;
            piVar18 = (int *)*piVar6;
            while (piVar27 = piVar18, pbVar15 = pbRam2013d454, piVar27 != (int *)0x0) {
              uVar24 = piVar27[1] & (uint)pbVar21;
              if (uVar24 != uVar5) {
                if (*(int *)(pbRam2013d450 + uVar24 * 4) == 0) {
                  *(int **)(pbRam2013d450 + uVar24 * 4) = piVar6;
                }
                else {
                  *piVar6 = *piVar27;
                  *piVar27 = **(int **)(pbRam2013d450 + uVar24 * 4);
                  **(undefined4 **)(pbRam2013d450 + uVar24 * 4) = piVar27;
                  piVar27 = piVar6;
                  uVar24 = uVar5;
                }
              }
              uVar5 = uVar24;
              piVar6 = piVar27;
              piVar18 = (int *)*piVar27;
            }
          }
        }
        else {
          iVar8 = 4;
          do {
            pbVar26 = pbRam2013d450 + iVar8;
            pbVar26[0] = 0;
            piVar6 = piRam2013d458;
            pbVar26[1] = 0;
            pbVar26[2] = 0;
            pbVar26[3] = 0;
            iVar8 = iVar8 + 4;
          } while ((int)pbVar10 * 4 != iVar8);
          pbVar15 = pbRam2013d454;
          if (piRam2013d458 != (int *)0x0) {
            pbVar21 = pbVar10 + -1;
            pbVar26 = (byte *)piRam2013d458[1];
            if (((uint)pbVar21 & (uint)pbVar10) == 0) goto LAB_0c8e56ae;
            if (pbVar10 <= pbVar26) {
              pbVar26 = pbVar26 + -((int)pbVar10 * ((uint)pbVar26 / (uint)pbVar10));
            }
            pbVar21 = pbRam2013d450 + (int)pbVar26 * 4;
            pbVar21[0] = 0x58;
            pbVar21[1] = 0xd4;
            pbVar21[2] = 0x13;
            pbVar21[3] = 0x20;
LAB_0c8e4e0a:
            piVar18 = piVar6;
            pbVar21 = pbVar26;
            piVar6 = (int *)*piVar18;
            pbVar15 = pbRam2013d454;
            if (piVar6 != (int *)0x0) {
              while( true ) {
                pbVar26 = (byte *)piVar6[1];
                if (pbVar10 <= pbVar26) {
                  pbVar26 = pbVar26 + -((int)pbVar10 * ((uint)pbVar26 / (uint)pbVar10));
                }
                if (pbVar26 == pbVar21) goto LAB_0c8e4e0a;
                if (*(int *)(pbRam2013d450 + (int)pbVar26 * 4) == 0) break;
                *piVar18 = *piVar6;
                *piVar6 = **(int **)(pbRam2013d450 + (int)pbVar26 * 4);
                **(undefined4 **)(pbRam2013d450 + (int)pbVar26 * 4) = piVar6;
                piVar6 = (int *)*piVar18;
                pbVar15 = pbRam2013d454;
                if (piVar6 == (int *)0x0) goto LAB_0c8e47ac;
              }
              *(int **)(pbRam2013d450 + (int)pbVar26 * 4) = piVar18;
              goto LAB_0c8e4e0a;
            }
          }
        }
        goto LAB_0c8e47ac;
      }
      pbVar25 = (byte *)FUN_0c14b6ec(pbVar25);
      if (pbVar26 < pbVar25) {
LAB_0c8e4d9c:
        bVar32 = pbVar15 <= pbVar25;
        pbVar15 = pbRam2013d454;
        pbVar10 = pbVar25;
        if (bVar32) goto LAB_0c8e47ac;
LAB_0c8e4da2:
        cVar31 = (int)(pbVar10 + -0x40000000) < 0;
        if ((byte *)0x3fffffff < pbVar10) goto LAB_0c8e57c2;
        goto LAB_0c8e4daa;
      }
LAB_0c8e497e:
      pbVar15 = pbRam2013d450;
      if (pbVar26 != (byte *)0x0) goto LAB_0c8e4da2;
      if (pbRam2013d450 == (byte *)0x0) {
        pbVar10 = (byte *)0x0;
        pbRam2013d450 = pbVar26;
      }
      else {
        pbRam2013d450 = pbVar26;
        FUN_0c688864(pbVar15,(int)pbRam2013d454 << 2);
        pbVar10 = pbRam2013d450;
      }
      pbVar15 = (byte *)0x0;
      pbVar21 = (byte *)0xffffffff;
      param_3 = (byte *)piVar17[1];
      pbRam2013d454 = pbVar26;
LAB_0c8e49ac:
      param_3 = (byte *)((uint)param_3 & (uint)pbVar21);
      piVar6 = *(int **)(pbVar10 + (int)param_3 * 4);
      uVar5 = 0;
      if (piVar6 != (int *)0x0) goto LAB_0c8e47d6;
LAB_0c8e49ba:
      *piVar17 = (int)piRam2013d458;
      pbVar26 = pbRam2013d450 + (int)param_3 * 4;
      piRam2013d458 = piVar17;
      pbVar26[0] = 0x58;
      pbVar26[1] = 0xd4;
      pbVar26[2] = 0x13;
      pbVar26[3] = 0x20;
      if (*piVar17 != 0) {
        pbVar26 = *(byte **)(*piVar17 + 4);
        if (uVar5 == 0) {
          pbVar26 = (byte *)((uint)pbVar26 & (uint)pbVar21);
        }
        else if (pbVar15 <= pbVar26) {
          pbVar26 = pbVar26 + -((int)pbVar15 * ((uint)pbVar26 / (uint)pbVar15));
        }
        *(int **)(pbRam2013d450 + (int)pbVar26 * 4) = piVar17;
      }
    }
    uRam2013d45c = uRam2013d45c + 1;
LAB_0c8e2236:
    if (piVar9 == (int *)0x0) goto LAB_0c8e2284;
    puVar29 = puVar29 + 0x1c;
    piVar17 = piVar9;
  } while (puVar29 != unaff_r7 + 700);
  bVar1 = *(byte *)(piVar9 + 5);
  piVar17 = (int *)*piVar9;
  while( true ) {
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(piVar9[7],piVar9[5] & 0xfffffffe);
      FUN_0c688864(piVar9,0x24);
    }
    else {
      FUN_0c688864(piVar9,0x24);
    }
    if (piVar17 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar17 + 5);
    piVar9 = piVar17;
    piVar17 = (int *)*piVar17;
  }
LAB_0c8e2284:
  param_3 = unaff_r7 + 0x2a0;
  if (*(byte **)(unaff_r7 + 0x24) != param_3) goto LAB_0c8e29e6;
LAB_0c8e2290:
  if ((int)((uint)(byte)unaff_r7[0x290] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x298),*(uint *)(unaff_r7 + 0x290) & 0xfffffffe);
  }
  if ((int)((uint)(byte)unaff_r7[0x274] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x27c),*(uint *)(unaff_r7 + 0x274) & 0xfffffffe);
  }
  if ((int)((uint)(byte)unaff_r7[600] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x260),*(uint *)(unaff_r7 + 600) & 0xfffffffe);
  }
  if ((int)((uint)(byte)unaff_r7[0x23c] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x244),*(uint *)(unaff_r7 + 0x23c) & 0xfffffffe);
  }
  if ((int)((uint)(byte)unaff_r7[0x220] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x228),*(uint *)(unaff_r7 + 0x220) & 0xfffffffe);
  }
  if ((int)((uint)(byte)unaff_r7[0x204] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x20c),*(uint *)(unaff_r7 + 0x204) & 0xfffffffe);
    if (-1 < (int)((uint)(byte)unaff_r7[0x1e8] << 0x1f)) goto LAB_0c8e22d6;
LAB_0c8e50ca:
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1f0),*(uint *)(unaff_r7 + 0x1e8) & 0xfffffffe);
    if (-1 < (int)((uint)(byte)unaff_r7[0x1cc] << 0x1f)) goto LAB_0c8e22e0;
LAB_0c8e50e4:
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1d4),*(uint *)(unaff_r7 + 0x1cc) & 0xfffffffe);
    bVar1 = unaff_r7[0x1b0];
  }
  else {
    if ((int)((uint)(byte)unaff_r7[0x1e8] << 0x1f) < 0) goto LAB_0c8e50ca;
LAB_0c8e22d6:
    if ((int)((uint)(byte)unaff_r7[0x1cc] << 0x1f) < 0) goto LAB_0c8e50e4;
LAB_0c8e22e0:
    bVar1 = unaff_r7[0x1b0];
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1b8),*(uint *)(unaff_r7 + 0x1b0) & 0xfffffffe);
  }
  *(undefined4 *)(unaff_r7 + 0x88) = 0xc;
  uVar3 = uRam2cbccacc;
  *(undefined4 *)(unaff_r7 + 0x89) = uRam2cbccac8;
  *(undefined2 *)(unaff_r7 + 0x8d) = uVar3;
  unaff_r7[0x98] = 2;
  *(undefined **)(unaff_r7 + 0x94) = &UNK_0c99db6d;
  unaff_r7[0x8f] = 0;
  puVar7 = (undefined4 *)FUN_0c689664(0x20);
  *(undefined1 *)((int)puVar7 + 0x11) = 0;
  *(undefined **)(unaff_r7 + 0xa8) = &UNK_0c99e5f9;
  *(undefined4 **)(unaff_r7 + 0xa4) = puVar7;
  uVar4 = uRam2cca731c;
  uVar28 = uRam2cca7318;
  uVar22 = uRam2cca7314;
  puVar7[3] = uRam2cca7320;
  uVar2 = uRam2cca7324;
  *puVar7 = uVar22;
  puVar7[1] = uVar28;
  puVar7[2] = uVar4;
  *(undefined1 *)(puVar7 + 4) = uVar2;
  *(undefined4 *)(unaff_r7 + 0x9c) = 0x21;
  *(undefined4 *)(unaff_r7 + 0xa0) = 0x11;
  unaff_r7[0xac] = 2;
  puVar7 = (undefined4 *)FUN_0c689664(0x20);
  unaff_r7[0xc0] = 2;
  *(undefined4 *)(unaff_r7 + 0xb0) = 0x21;
  *(undefined4 *)(unaff_r7 + 0xb4) = 0x11;
  *(undefined1 *)((int)puVar7 + 0x11) = 0;
  *(undefined **)(unaff_r7 + 0xbc) = &UNK_0c99e475;
  *(undefined4 **)(unaff_r7 + 0xb8) = puVar7;
  uVar4 = uRam2cca7330;
  uVar28 = uRam2cca732c;
  uVar22 = uRam2cca7328;
  pbVar26 = pbRam2013d440;
  puVar7[3] = uRam2cca7334;
  uVar2 = uRam2cca7338;
  *puVar7 = uVar22;
  puVar7[1] = uVar28;
  puVar7[2] = uVar4;
  *(undefined1 *)(puVar7 + 4) = uVar2;
  if (pbVar26 != (byte *)0x0) {
    pbVar21 = (byte *)0x0;
    do {
      pbVar15 = pbRam2013d43c + (int)pbVar21 * 4;
      pbVar15[0] = 0;
      piVar17 = piRam2013d444;
      pbVar15[1] = 0;
      pbVar15[2] = 0;
      pbVar15[3] = 0;
      pbVar21 = pbVar21 + 1;
    } while (pbVar26 != pbVar21);
    piRam2013d444 = (int *)0x0;
    uRam2013d448 = 0;
    if (piVar17 != (int *)0x0) {
      *(undefined1 **)(unaff_r7 + 0x20) = unaff_r7 + 0x88;
      *(int **)(unaff_r7 + 0x24) = piVar17;
      do {
        piVar17 = *(int **)(unaff_r7 + 0x24);
        pbVar26 = *(byte **)(unaff_r7 + 0x20);
        pbVar15 = (byte *)(piVar17 + 2);
        FUN_0c15daf8(pbVar15,pbVar26);
        piVar17[5] = *(int *)(pbVar26 + 0xc);
        *(byte *)(piVar17 + 6) = pbVar26[0x10];
        pbVar21 = (byte *)*piVar17;
        if ((int)((uint)*pbVar15 << 0x1f) < 0) {
          uVar5 = piVar17[3];
          pbVar10 = (byte *)piVar17[4];
        }
        else {
          uVar5 = (uint)(*pbVar15 >> 1);
          pbVar10 = (byte *)((int)piVar17 + 9);
        }
        *(byte **)(unaff_r7 + 0x24) = pbVar21;
        uVar24 = uVar5;
        if (3 < uVar5) {
          pbVar25 = pbVar10;
          uVar14 = uVar5;
          do {
            pbVar11 = pbVar25 + 4;
            pbVar21 = (byte *)((*(int *)pbVar25 * 0x5bd1e995 ^
                               (uint)(*(int *)pbVar25 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
            uVar14 = uVar14 * 0x5bd1e995 ^ (uint)pbVar21;
            pbVar25 = pbVar11;
          } while (pbVar11 != pbVar10 + (uVar5 - 4 & 0xfffffffc) + 4);
          uVar24 = uVar5 & 3;
          pbVar10 = pbVar10 + (uVar5 - 4 & 0xfffffffc) + 4;
          uVar5 = uVar14;
        }
        if (uVar24 == 2) {
LAB_0c8e48d0:
          uVar5 = uVar5 ^ (uint)pbVar10[1] << 8;
LAB_0c8e2432:
          uVar5 = (uVar5 ^ *pbVar10) * 0x5bd1e995;
        }
        else {
          if (uVar24 == 3) {
            uVar5 = uVar5 ^ (uint)pbVar10[2] << 0x10;
            goto LAB_0c8e48d0;
          }
          if (uVar24 == 1) goto LAB_0c8e2432;
        }
        uVar5 = (uVar5 ^ uVar5 >> 0xd) * 0x5bd1e995;
        pbVar10 = (byte *)(uVar5 ^ uVar5 >> 0xf);
        piVar17[1] = (int)pbVar10;
        pbVar25 = pbRam2013d440;
        if (pbRam2013d440 == (byte *)0x0) {
          fVar33 = (float)FPRoundInt((float)(uRam2013d448 + 1) / fRam2013d44c,0x20,1,0);
          unaff_r4 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
          if (unaff_r4 < (byte *)0x2) {
            pbVar26 = (byte *)FUN_0c689664(8);
            if (pbRam2013d43c != (byte *)0x0) {
              unaff_r4 = (byte *)0x2;
              pbVar21 = pbRam2013d43c;
              pbRam2013d43c = pbVar26;
LAB_0c8e45c0:
              FUN_0c688864(pbVar21,(int)pbRam2013d440 << 2);
              goto LAB_0c8e45ce;
            }
            unaff_r4 = (byte *)0x2;
            pbRam2013d43c = pbVar26;
            pbVar26[0] = 0;
            pbVar26[1] = 0;
            pbVar26[2] = 0;
            pbVar26[3] = 0;
            pbRam2013d440 = (byte *)0x2;
LAB_0c8e45dc:
            iVar8 = 4;
            do {
              pbVar26 = pbRam2013d43c + iVar8;
              pbVar26[0] = 0;
              piVar9 = piRam2013d444;
              pbVar26[1] = 0;
              pbVar26[2] = 0;
              pbVar26[3] = 0;
              iVar8 = iVar8 + 4;
            } while ((int)unaff_r4 * 4 - iVar8 != 0);
            pbVar25 = pbRam2013d440;
            if (piRam2013d444 != (int *)0x0) {
              pbVar21 = unaff_r4 + -1;
              pbVar26 = (byte *)piRam2013d444[1];
              if (((uint)pbVar21 & (uint)unaff_r4) == 0) goto LAB_0c8e4e76;
              if (unaff_r4 <= pbVar26) {
                pbVar26 = pbVar26 + -((int)unaff_r4 * ((uint)pbVar26 / (uint)unaff_r4));
              }
              pbVar21 = pbRam2013d43c + (int)pbVar26 * 4;
              pbVar21[0] = 0x44;
              pbVar21[1] = 0xd4;
              pbVar21[2] = 0x13;
              pbVar21[3] = 0x20;
LAB_0c8e4616:
              pbVar21 = pbVar26;
              piVar6 = piVar9;
              piVar9 = (int *)*piVar6;
              pbVar25 = pbRam2013d440;
              if (piVar9 != (int *)0x0) {
                while( true ) {
                  pbVar26 = (byte *)piVar9[1];
                  if (unaff_r4 <= pbVar26) {
                    pbVar26 = pbVar26 + -((int)unaff_r4 * ((uint)pbVar26 / (uint)unaff_r4));
                  }
                  if (pbVar26 == pbVar21) goto LAB_0c8e4616;
                  if (*(int *)(pbRam2013d43c + (int)pbVar26 * 4) == 0) break;
                  *piVar6 = *piVar9;
                  *piVar9 = **(int **)(pbRam2013d43c + (int)pbVar26 * 4);
                  **(undefined4 **)(pbRam2013d43c + (int)pbVar26 * 4) = piVar9;
                  piVar9 = (int *)*piVar6;
                  pbVar25 = pbRam2013d440;
                  if (piVar9 == (int *)0x0) goto LAB_0c8e4660;
                }
                *(int **)(pbRam2013d43c + (int)pbVar26 * 4) = piVar6;
                goto LAB_0c8e4616;
              }
            }
          }
          else {
            if (unaff_r4 == (byte *)0x0) {
              unaff_r4 = (byte *)0x1;
            }
            param_3 = unaff_r4 + -1;
            if (((uint)param_3 & (uint)unaff_r4) != 0) goto LAB_0c8e4cde;
LAB_0c8e45a6:
            cVar31 = (int)(unaff_r4 + -0x40000000) < 0;
            if ((byte *)0x3fffffff < unaff_r4) goto LAB_0c8e57c2;
            pbVar26 = (byte *)FUN_0c689664((int)unaff_r4 << 2);
            bVar32 = pbRam2013d43c != (byte *)0x0;
            pbVar21 = pbRam2013d43c;
            pbRam2013d43c = pbVar26;
            if (bVar32) goto LAB_0c8e45c0;
LAB_0c8e45ce:
            pbVar21 = (byte *)0x0;
            pbVar26 = pbRam2013d43c;
            pbRam2013d440 = unaff_r4;
            pbVar26[0] = 0;
            pbVar26[1] = 0;
            pbVar26[2] = 0;
            pbVar26[3] = 0;
            if (unaff_r4 != (byte *)0x1) goto LAB_0c8e45dc;
            pbVar25 = pbRam2013d440;
            if (piRam2013d444 != (int *)0x0) {
              pbVar26 = (byte *)piRam2013d444[1];
LAB_0c8e4e76:
              piVar9 = piRam2013d444;
              pbVar15 = pbRam2013d43c + ((uint)pbVar26 & (uint)pbVar21) * 4;
              pbVar15[0] = 0x44;
              pbVar15[1] = 0xd4;
              pbVar15[2] = 0x13;
              pbVar15[3] = 0x20;
              uVar5 = (uint)pbVar26 & (uint)pbVar21;
              piVar6 = (int *)*piVar9;
              while (piVar18 = piVar6, pbVar25 = pbRam2013d440, piVar18 != (int *)0x0) {
                uVar24 = piVar18[1] & (uint)pbVar21;
                if (uVar24 != uVar5) {
                  if (*(int *)(pbRam2013d43c + uVar24 * 4) == 0) {
                    *(int **)(pbRam2013d43c + uVar24 * 4) = piVar9;
                  }
                  else {
                    *piVar9 = *piVar18;
                    *piVar18 = **(int **)(pbRam2013d43c + uVar24 * 4);
                    **(undefined4 **)(pbRam2013d43c + uVar24 * 4) = piVar18;
                    piVar18 = piVar9;
                    uVar24 = uVar5;
                  }
                }
                uVar5 = uVar24;
                piVar9 = piVar18;
                piVar6 = (int *)*piVar18;
              }
            }
          }
LAB_0c8e4660:
          pbVar21 = pbVar25 + -1;
          uVar5 = (uint)pbVar25 & (uint)pbVar21;
          pbVar10 = (byte *)piVar17[1];
          pbVar15 = pbRam2013d43c;
joined_r0x0c8e2520:
          pbRam2013d43c = pbVar15;
          if (uVar5 == 0) {
            pbVar10 = (byte *)((uint)pbVar10 & (uint)pbVar21);
            goto LAB_0c8e467c;
          }
          if (pbVar25 <= pbVar10) {
            pbVar10 = pbVar10 + -((int)pbVar25 * ((uint)pbVar10 / (uint)pbVar25));
          }
          piVar9 = *(int **)(pbVar15 + (int)pbVar10 * 4);
          if (piVar9 != (int *)0x0) goto LAB_0c8e253a;
LAB_0c8e4686:
          *piVar17 = (int)piRam2013d444;
          pbVar26 = pbRam2013d43c + (int)pbVar10 * 4;
          piRam2013d444 = piVar17;
          pbVar26[0] = 0x44;
          pbVar26[1] = 0xd4;
          pbVar26[2] = 0x13;
          pbVar26[3] = 0x20;
          if (*piVar17 != 0) {
            pbVar26 = *(byte **)(*piVar17 + 4);
            if (uVar5 == 0) {
              pbVar26 = (byte *)((uint)pbVar26 & (uint)pbVar21);
            }
            else if (pbVar25 <= pbVar26) {
              pbVar26 = pbVar26 + -((int)pbVar25 * ((uint)pbVar26 / (uint)pbVar25));
            }
            *(int **)(pbRam2013d43c + (int)pbVar26 * 4) = piVar17;
          }
        }
        else {
          pbVar21 = pbRam2013d440 + -1;
          uVar5 = (uint)pbRam2013d440 & (uint)pbVar21;
          *(byte **)(unaff_r7 + 0x18) = pbVar21;
          if (uVar5 == 0) {
            pbVar11 = (byte *)((uint)pbVar21 & (uint)pbVar10);
            puVar7 = *(undefined4 **)(pbRam2013d43c + (int)pbVar11 * 4);
            if (puVar7 == (undefined4 *)0x0) goto LAB_0c8e4aac;
LAB_0c8e2472:
            pbVar26 = (byte *)*puVar7;
            if (pbVar26 == (byte *)0x0) goto LAB_0c8e4aac;
            *(int **)(unaff_r7 + 0x14) = piVar17;
            *(uint *)(unaff_r7 + 0x1c) = uVar5;
            do {
              pbVar21 = *(byte **)(pbVar26 + 4);
              if (pbVar10 != pbVar21) {
                if (*(int *)(unaff_r7 + 0x1c) == 0) {
                  do {
                    if ((pbVar11 != (byte *)((uint)pbVar21 & *(uint *)(unaff_r7 + 0x18))) ||
                       (pbVar26 = *(byte **)pbVar26, pbVar26 == (byte *)0x0)) goto LAB_0c8e24e0;
                    pbVar21 = *(byte **)(pbVar26 + 4);
                  } while (pbVar10 != pbVar21);
                }
                else {
                  do {
                    if (pbVar25 <= pbVar21) {
                      pbVar21 = pbVar21 + -((int)pbVar25 * ((uint)pbVar21 / (uint)pbVar25));
                    }
                    if ((pbVar11 != pbVar21) ||
                       (pbVar26 = *(byte **)pbVar26, pbVar26 == (byte *)0x0)) goto LAB_0c8e24e0;
                    pbVar21 = *(byte **)(pbVar26 + 4);
                  } while (pbVar10 != pbVar21);
                }
              }
              bVar1 = pbVar26[8];
              if ((bVar1 & 1) == 0) {
                uVar5 = (uint)(bVar1 >> 1);
                if ((int)((uint)*pbVar15 << 0x1f) < 0) goto LAB_0c8e450e;
                if (uVar5 != *pbVar15 >> 1) goto LAB_0c8e24da;
                iVar8 = (int)piVar17 + 9;
FUN_0c8e4544:
                if (uVar5 == 0) goto LAB_0c8e254e;
                pbVar12 = (byte *)(iVar8 + -1);
                pbVar21 = pbVar26 + 8;
                while( true ) {
                  pbVar21 = pbVar21 + 1;
                  pbVar12 = pbVar12 + 1;
                  if (*pbVar21 != *pbVar12) break;
                  if (pbVar26 + (uVar5 - (int)pbVar21) + 8 == (byte *)0x0) goto LAB_0c8e254e;
                }
              }
              else {
                uVar5 = *(uint *)(pbVar26 + 0xc);
                if ((int)((uint)*pbVar15 << 0x1f) < 0) {
LAB_0c8e450e:
                  if (uVar5 == piVar17[3]) {
                    iVar8 = piVar17[4];
                    if ((bVar1 & 1) == 0) goto FUN_0c8e4544;
                    uVar22 = *(undefined4 *)(pbVar26 + 0x10);
                    goto LAB_0c8e24d2;
                  }
                }
                else if (uVar5 == *pbVar15 >> 1) {
                  uVar22 = *(undefined4 *)(pbVar26 + 0x10);
                  iVar8 = (int)piVar17 + 9;
LAB_0c8e24d2:
                  iVar8 = FUN_0c130b48(uVar22,iVar8);
                  if (iVar8 == 0) goto LAB_0c8e254e;
                }
              }
LAB_0c8e24da:
              pbVar26 = *(byte **)pbVar26;
            } while (pbVar26 != (byte *)0x0);
LAB_0c8e24e0:
            fVar34 = (float)(byte *)(uRam2013d448 + 1);
            fVar33 = (float)pbVar25 * fRam2013d44c;
            piVar17 = *(int **)(unaff_r7 + 0x14);
            uVar5 = *(uint *)(unaff_r7 + 0x1c);
            param_3 = (byte *)(uRam2013d448 + 1);
            if (fVar34 != fVar33 && fVar34 < fVar33 == (NAN(fVar34) || NAN(fVar33)))
            goto LAB_0c8e4ad6;
            pbVar21 = *(byte **)(unaff_r7 + 0x18);
            uVar5 = (uint)pbVar25 & (uint)pbVar21;
            pbVar15 = pbRam2013d43c;
            goto joined_r0x0c8e2520;
          }
          pbVar11 = pbVar10;
          if (pbVar25 <= pbVar10) {
            pbVar11 = pbVar10 + -((int)pbVar25 * ((uint)pbVar10 / (uint)pbVar25));
          }
          puVar7 = *(undefined4 **)(pbRam2013d43c + (int)pbVar11 * 4);
          if (puVar7 != (undefined4 *)0x0) goto LAB_0c8e2472;
LAB_0c8e4aac:
          fVar34 = (float)(uRam2013d448 + 1);
          fVar33 = (float)pbVar25 * fRam2013d44c;
          param_3 = pbRam2013d43c;
          pbVar15 = pbRam2013d43c;
          if (fVar34 == fVar33 || fVar34 < fVar33 != (NAN(fVar34) || NAN(fVar33)))
          goto joined_r0x0c8e2520;
LAB_0c8e4ad6:
          unaff_r4 = (byte *)((int)pbVar25 * 2);
          if (pbVar25 < (byte *)0x3) {
            fVar33 = (float)FPRoundInt(fVar34 / fRam2013d44c,0x20,1,0);
            pbVar21 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
            if (pbVar21 < unaff_r4 + 1) {
              pbVar21 = unaff_r4 + 1;
            }
            param_3 = pbVar21 + -1;
            unaff_r4 = pbVar21;
            if (((uint)param_3 & (uint)pbVar21) == 0) goto LAB_0c8e45a6;
LAB_0c8e4cde:
            unaff_r4 = (byte *)FUN_0c14b6ec(unaff_r4);
            pbVar25 = pbRam2013d440;
LAB_0c8e4b0c:
            if (pbVar25 < unaff_r4) goto LAB_0c8e45a6;
            if (unaff_r4 < pbVar25) goto LAB_0c8e4b16;
            goto LAB_0c8e4660;
          }
          fVar33 = (float)FPRoundInt(fVar34 / fRam2013d44c,0x20,1,0);
          pbVar21 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
          if (uVar5 != 0) {
            unaff_r4 = unaff_r4 + 1;
          }
          if (unaff_r4 < pbVar21) {
            unaff_r4 = pbVar21;
          }
          if (unaff_r4 != (byte *)0x1) {
            param_3 = unaff_r4 + -1;
            if (((uint)param_3 & (uint)unaff_r4) != 0) goto LAB_0c8e4cde;
            goto LAB_0c8e4b0c;
          }
          unaff_r4 = (byte *)0x2;
LAB_0c8e4b16:
          fVar33 = (float)FPRoundInt((float)uRam2013d448 / fRam2013d44c,0x20,1,0);
          pbVar15 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
          pbVar26 = unaff_r4;
          if (((byte *)0x2 < pbVar25) &&
             (param_3 = pbVar25 + -1, ((uint)param_3 & (uint)pbVar25) == 0)) {
            pbVar21 = pbVar15;
            if ((byte *)0x1 < pbVar15) {
              param_3 = (byte *)(0x20 - LZCOUNT(pbVar15 + -1));
              pbVar15 = (byte *)(1 << ((uint)param_3 & 0xff));
              if (unaff_r4 < pbVar15) goto LAB_0c8e4d84;
              goto LAB_0c8e4b5c;
            }
            if (pbVar15 <= unaff_r4) goto LAB_0c8e5052;
            pbVar26 = (byte *)0x1;
LAB_0c8e4b64:
            pbVar15 = (byte *)FUN_0c689664((int)pbVar26 * 4);
            pbVar21 = pbRam2013d43c;
            bVar32 = pbRam2013d43c != (byte *)0x0;
            pbRam2013d43c = pbVar15;
            if (bVar32) {
              FUN_0c688864(pbVar21,(int)pbRam2013d440 << 2);
            }
            pbVar15 = (byte *)0x0;
            pbVar21 = pbRam2013d43c;
            pbRam2013d440 = pbVar26;
            pbVar21[0] = 0;
            pbVar21[1] = 0;
            pbVar21[2] = 0;
            pbVar21[3] = 0;
            if (pbVar26 == (byte *)0x1) {
              pbVar25 = pbRam2013d440;
              if (piRam2013d444 != (int *)0x0) {
                pbVar21 = (byte *)piRam2013d444[1];
LAB_0c8e5720:
                piVar9 = piRam2013d444;
                pbVar26 = pbRam2013d43c + ((uint)pbVar21 & (uint)pbVar15) * 4;
                pbVar26[0] = 0x44;
                pbVar26[1] = 0xd4;
                pbVar26[2] = 0x13;
                pbVar26[3] = 0x20;
                uVar5 = (uint)pbVar21 & (uint)pbVar15;
                piVar6 = (int *)*piVar9;
                while (piVar18 = piVar6, pbVar25 = pbRam2013d440, piVar18 != (int *)0x0) {
                  uVar24 = piVar18[1] & (uint)pbVar15;
                  if (uVar24 != uVar5) {
                    if (*(int *)(pbRam2013d43c + uVar24 * 4) == 0) {
                      *(int **)(pbRam2013d43c + uVar24 * 4) = piVar9;
                    }
                    else {
                      *piVar9 = *piVar18;
                      *piVar18 = **(int **)(pbRam2013d43c + uVar24 * 4);
                      **(undefined4 **)(pbRam2013d43c + uVar24 * 4) = piVar18;
                      piVar18 = piVar9;
                      uVar24 = uVar5;
                    }
                  }
                  uVar5 = uVar24;
                  piVar9 = piVar18;
                  piVar6 = (int *)*piVar18;
                }
              }
            }
            else {
              iVar8 = 4;
              do {
                pbVar21 = pbRam2013d43c + iVar8;
                pbVar21[0] = 0;
                piVar9 = piRam2013d444;
                pbVar21[1] = 0;
                pbVar21[2] = 0;
                pbVar21[3] = 0;
                iVar8 = iVar8 + 4;
              } while ((int)pbVar26 * 4 - iVar8 != 0);
              pbVar25 = pbRam2013d440;
              if (piRam2013d444 != (int *)0x0) {
                pbVar15 = pbVar26 + -1;
                pbVar21 = (byte *)piRam2013d444[1];
                if (((uint)pbVar15 & (uint)pbVar26) == 0) goto LAB_0c8e5720;
                if (pbVar26 <= pbVar21) {
                  pbVar21 = pbVar21 + -((int)pbVar26 * ((uint)pbVar21 / (uint)pbVar26));
                }
                pbVar15 = pbRam2013d43c + (int)pbVar21 * 4;
                pbVar15[0] = 0x44;
                pbVar15[1] = 0xd4;
                pbVar15[2] = 0x13;
                pbVar15[3] = 0x20;
LAB_0c8e4bca:
                pbVar15 = pbVar21;
                piVar6 = piVar9;
                piVar9 = (int *)*piVar6;
                pbVar25 = pbRam2013d440;
                if (piVar9 != (int *)0x0) {
                  while( true ) {
                    pbVar21 = (byte *)piVar9[1];
                    if (pbVar26 <= pbVar21) {
                      pbVar21 = pbVar21 + -((int)pbVar26 * ((uint)pbVar21 / (uint)pbVar26));
                    }
                    if (pbVar21 == pbVar15) goto LAB_0c8e4bca;
                    if (*(int *)(pbRam2013d43c + (int)pbVar21 * 4) == 0) break;
                    *piVar6 = *piVar9;
                    *piVar9 = **(int **)(pbRam2013d43c + (int)pbVar21 * 4);
                    **(undefined4 **)(pbRam2013d43c + (int)pbVar21 * 4) = piVar9;
                    piVar9 = (int *)*piVar6;
                    pbVar25 = pbRam2013d440;
                    if (piVar9 == (int *)0x0) goto LAB_0c8e4660;
                  }
                  *(int **)(pbRam2013d43c + (int)pbVar21 * 4) = piVar6;
                  goto LAB_0c8e4bca;
                }
              }
            }
            goto LAB_0c8e4660;
          }
          pbVar15 = (byte *)FUN_0c14b6ec(pbVar15);
          if (unaff_r4 < pbVar15) {
LAB_0c8e4d84:
            bVar32 = pbVar25 <= pbVar15;
            pbVar26 = pbVar15;
            pbVar25 = pbRam2013d440;
            if (bVar32) goto LAB_0c8e4660;
LAB_0c8e4b5c:
            cVar31 = (int)(pbVar26 + -0x40000000) < 0;
            if ((byte *)0x3fffffff < pbVar26) goto LAB_0c8e57c2;
            goto LAB_0c8e4b64;
          }
LAB_0c8e5052:
          pbVar15 = pbRam2013d43c;
          if (unaff_r4 != (byte *)0x0) goto LAB_0c8e4b5c;
          if (pbRam2013d43c == (byte *)0x0) {
            pbVar15 = (byte *)0x0;
            pbRam2013d43c = unaff_r4;
          }
          else {
            pbRam2013d43c = unaff_r4;
            FUN_0c688864(pbVar15,(int)pbRam2013d440 << 2);
            pbVar15 = pbRam2013d43c;
          }
          pbVar21 = (byte *)0xffffffff;
          pbVar10 = (byte *)piVar17[1];
          pbVar25 = (byte *)0x0;
          pbRam2013d440 = unaff_r4;
LAB_0c8e467c:
          uVar5 = 0;
          piVar9 = *(int **)(pbVar15 + (int)pbVar10 * 4);
          if (piVar9 == (int *)0x0) goto LAB_0c8e4686;
LAB_0c8e253a:
          *piVar17 = *piVar9;
          *piVar9 = (int)piVar17;
        }
        uRam2013d448 = uRam2013d448 + 1;
LAB_0c8e254e:
        puVar29 = (undefined1 *)(*(int *)(unaff_r7 + 0x20) + 0x14);
        *(undefined1 **)(unaff_r7 + 0x20) = puVar29;
        if (*(int *)(unaff_r7 + 0x24) == 0) {
          if (puVar29 != unaff_r7 + 0xc4) goto LAB_0c8e2b28;
          goto LAB_0c8e25ac;
        }
      } while (puVar29 != unaff_r7 + 0xc4);
      piVar17 = *(int **)(unaff_r7 + 0x24);
      bVar1 = *(byte *)(piVar17 + 2);
      piVar9 = (int *)*piVar17;
      while( true ) {
        if (-1 < (int)((uint)bVar1 << 0x1f)) {
          FUN_0c688864(piVar17,0x1c);
          if (piVar9 != (int *)0x0) goto LAB_0c8e2582;
          break;
        }
        FUN_0c688864(piVar17[4],piVar17[2] & 0xfffffffe);
        FUN_0c688864(piVar17,0x1c);
        if (piVar9 == (int *)0x0) break;
LAB_0c8e2582:
        bVar1 = *(byte *)(piVar9 + 2);
        piVar17 = piVar9;
        piVar9 = (int *)*piVar9;
      }
LAB_0c8e25ac:
      if ((int)((uint)(byte)unaff_r7[0xb0] << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xb8),*(uint *)(unaff_r7 + 0xb0) & 0xfffffffe);
      }
      if ((int)((uint)(byte)unaff_r7[0x9c] << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xa4),*(uint *)(unaff_r7 + 0x9c) & 0xfffffffe);
      }
      if ((int)((uint)(byte)unaff_r7[0x88] << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x90),*(uint *)(unaff_r7 + 0x88) & 0xfffffffe);
      }
      pbVar21 = (byte *)0x0;
      unaff_r7[0x54] = 2;
      uVar2 = uRam2cb9ec50;
      uVar22 = uRam2cb9ec4c;
      *(undefined4 *)(unaff_r7 + 0x44) = 10;
      unaff_r7[0x49] = uVar2;
      pbVar26 = pbRam2013d42c;
      unaff_r7[0x4a] = 0;
      *(undefined4 *)(unaff_r7 + 0x45) = uVar22;
      *(undefined **)(unaff_r7 + 0x50) = &UNK_0c99e39d;
      if (pbVar26 != (byte *)0x0) {
        do {
          pbVar15 = pbRam2013d428 + (int)pbVar21 * 4;
          pbVar15[0] = 0;
          pbVar10 = pbRam2013d430;
          pbVar15[1] = 0;
          pbVar15[2] = 0;
          pbVar15[3] = 0;
          pbVar21 = pbVar21 + 1;
        } while (pbVar26 != pbVar21);
        pbRam2013d430 = (byte *)0x0;
        uRam2013d434 = 0;
        if (pbVar10 == (byte *)0x0) goto LAB_0c8e2d00;
        pbVar21 = pbVar10 + 8;
        FUN_0c15daf8(pbVar21,unaff_r7 + 0x44);
        *(undefined4 *)(pbVar10 + 0x14) = *(undefined4 *)(unaff_r7 + 0x50);
        pbVar10[0x18] = unaff_r7[0x54];
        if ((int)((uint)pbVar10[8] << 0x1f) < 0) {
          pbVar25 = *(byte **)(pbVar10 + 0xc);
          pbVar15 = *(byte **)(pbVar10 + 0x10);
        }
        else {
          pbVar25 = (byte *)(uint)(pbVar10[8] >> 1);
          pbVar15 = pbVar10 + 9;
        }
        puVar7 = *(undefined4 **)pbVar10;
        param_3 = pbVar15;
        pbVar26 = pbVar25;
        if ((byte *)0x3 < pbVar25) {
          pbVar26 = pbVar15;
          pbVar11 = pbVar25;
          do {
            param_3 = pbVar26 + 4;
            pbVar11 = (byte *)((int)pbVar11 * 0x5bd1e995 ^
                              (*(int *)pbVar26 * 0x5bd1e995 ^
                              (uint)(*(int *)pbVar26 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
            pbVar26 = param_3;
          } while (param_3 != pbVar15 + ((uint)(pbVar25 + -4) & 0xfffffffc) + 4);
          pbVar26 = (byte *)((uint)pbVar25 & 3);
          pbVar15 = pbVar15 + ((uint)(pbVar25 + -4) & 0xfffffffc) + 4;
          pbVar25 = pbVar11;
        }
        if (pbVar26 == (byte *)0x2) {
LAB_0c8e3b68:
          pbVar25 = (byte *)((uint)pbVar25 ^ (uint)pbVar15[1] << 8);
LAB_0c8e26ba:
          param_3 = (byte *)0x5bd1e995;
          pbVar25 = (byte *)(((uint)*pbVar15 ^ (uint)pbVar25) * 0x5bd1e995);
        }
        else {
          if (pbVar26 == (byte *)0x3) {
            pbVar25 = (byte *)((uint)pbVar25 ^ (uint)pbVar15[2] << 0x10);
            goto LAB_0c8e3b68;
          }
          if (pbVar26 == (byte *)0x1) goto LAB_0c8e26ba;
        }
        uVar5 = ((uint)pbVar25 ^ (uint)pbVar25 >> 0xd) * 0x5bd1e995;
        pbVar15 = (byte *)(uVar5 ^ uVar5 >> 0xf);
        *(byte **)(pbVar10 + 4) = pbVar15;
        pbVar25 = pbRam2013d42c;
        if (pbRam2013d42c == (byte *)0x0) {
          fVar33 = (float)(uRam2013d434 + 1);
          if ((int)((uint)(fRam2013d438 * 0.0 < fVar33) << 0x1f) < 0) {
            unaff_r4 = (byte *)0x0;
LAB_0c8e3db0:
            pbVar21 = unaff_r4 + 1;
          }
          else {
            pbVar21 = (byte *)0x1;
          }
          fVar33 = (float)FPRoundInt(fVar33 / fRam2013d438,0x20,1,0);
          unaff_r4 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
          if (unaff_r4 < pbVar21) {
            unaff_r4 = pbVar21;
          }
          if (unaff_r4 == (byte *)0x1) {
            if ((byte *)0x1 < pbVar25) {
              unaff_r4 = (byte *)0x2;
              pbVar21 = (byte *)0x1;
              goto LAB_0c8e3b74;
            }
            pbVar26 = (byte *)FUN_0c689664(8);
            if (pbRam2013d428 != (byte *)0x0) {
              unaff_r4 = (byte *)0x2;
              pbVar21 = pbRam2013d428;
              pbRam2013d428 = pbVar26;
LAB_0c8e27fa:
              FUN_0c688864(pbVar21,(int)pbRam2013d42c << 2);
              goto LAB_0c8e2804;
            }
            unaff_r4 = (byte *)0x2;
            pbRam2013d428 = pbVar26;
            pbVar26[0] = 0;
            pbVar26[1] = 0;
            pbVar26[2] = 0;
            pbVar26[3] = 0;
            pbRam2013d42c = (byte *)0x2;
LAB_0c8e2810:
            iVar8 = 4;
            do {
              pbVar26 = pbRam2013d428 + iVar8;
              pbVar26[0] = 0;
              pbVar15 = pbRam2013d430;
              pbVar26[1] = 0;
              pbVar26[2] = 0;
              pbVar26[3] = 0;
              iVar8 = iVar8 + 4;
            } while ((int)unaff_r4 * 4 - iVar8 != 0);
            pbVar25 = pbRam2013d42c;
            if (pbRam2013d430 != (byte *)0x0) {
              pbVar21 = unaff_r4 + -1;
              pbVar26 = *(byte **)(pbRam2013d430 + 4);
              if (((uint)pbVar21 & (uint)unaff_r4) == 0) goto LAB_0c8e4172;
              if (unaff_r4 <= pbVar26) {
                pbVar26 = pbVar26 + -((int)unaff_r4 * ((uint)pbVar26 / (uint)unaff_r4));
              }
              pbVar21 = pbRam2013d428 + (int)pbVar26 * 4;
              pbVar21[0] = 0x30;
              pbVar21[1] = 0xd4;
              pbVar21[2] = 0x13;
              pbVar21[3] = 0x20;
              pbVar21 = *(byte **)pbVar15;
              while (pbVar11 = pbVar21, pbVar25 = pbRam2013d42c, pbVar11 != (byte *)0x0) {
                while( true ) {
                  pbVar25 = *(byte **)(pbVar11 + 4);
                  if (unaff_r4 <= pbVar25) {
                    pbVar25 = pbVar25 + -((int)unaff_r4 * ((uint)pbVar25 / (uint)unaff_r4));
                  }
                  if (pbVar25 == pbVar26) goto LAB_0c8e2882;
                  if (*(int *)(pbRam2013d428 + (int)pbVar25 * 4) == 0) break;
                  *(undefined4 *)pbVar15 = *(undefined4 *)pbVar11;
                  *(undefined4 *)pbVar11 = **(undefined4 **)(pbRam2013d428 + (int)pbVar25 * 4);
                  **(undefined4 **)(pbRam2013d428 + (int)pbVar25 * 4) = pbVar11;
                  pbVar11 = *(byte **)pbVar15;
                  pbVar25 = pbRam2013d42c;
                  if (pbVar11 == (byte *)0x0) goto LAB_0c8e288c;
                }
                *(byte **)(pbRam2013d428 + (int)pbVar25 * 4) = pbVar15;
LAB_0c8e2882:
                pbVar26 = pbVar25;
                pbVar15 = pbVar11;
                pbVar21 = *(byte **)pbVar11;
              }
            }
          }
          else {
LAB_0c8e27d6:
            pbVar21 = unaff_r4 + -1;
            if (((uint)pbVar21 & (uint)unaff_r4) != 0) {
              unaff_r4 = (byte *)FUN_0c14b6ec(unaff_r4);
              pbVar25 = pbRam2013d42c;
            }
            if (pbVar25 < unaff_r4) {
              cVar31 = (int)(unaff_r4 + -0x40000000) < 0;
              if ((byte *)0x3fffffff < unaff_r4) goto LAB_0c8e57c2;
              pbVar26 = (byte *)FUN_0c689664((int)unaff_r4 << 2);
              bVar32 = pbRam2013d428 != (byte *)0x0;
              pbVar21 = pbRam2013d428;
              pbRam2013d428 = pbVar26;
              if (bVar32) goto LAB_0c8e27fa;
LAB_0c8e2804:
              pbVar21 = (byte *)0x0;
              pbVar26 = pbRam2013d428;
              pbRam2013d42c = unaff_r4;
              pbVar26[0] = 0;
              pbVar26[1] = 0;
              pbVar26[2] = 0;
              pbVar26[3] = 0;
              if (unaff_r4 != (byte *)0x1) goto LAB_0c8e2810;
              pbVar25 = pbRam2013d42c;
              if (pbRam2013d430 != (byte *)0x0) {
                pbVar26 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e4172:
                pbVar11 = pbRam2013d430;
                pbVar15 = pbRam2013d428 + ((uint)pbVar26 & (uint)pbVar21) * 4;
                pbVar15[0] = 0x30;
                pbVar15[1] = 0xd4;
                pbVar15[2] = 0x13;
                pbVar15[3] = 0x20;
                uVar5 = (uint)pbVar26 & (uint)pbVar21;
                pbVar26 = *(byte **)pbVar11;
                while (pbVar15 = pbVar26, pbVar25 = pbRam2013d42c, pbVar15 != (byte *)0x0) {
                  uVar24 = *(uint *)(pbVar15 + 4) & (uint)pbVar21;
                  if (uVar24 != uVar5) {
                    if (*(int *)(pbRam2013d428 + uVar24 * 4) == 0) {
                      *(byte **)(pbRam2013d428 + uVar24 * 4) = pbVar11;
                    }
                    else {
                      *(undefined4 *)pbVar11 = *(undefined4 *)pbVar15;
                      *(undefined4 *)pbVar15 = **(undefined4 **)(pbRam2013d428 + uVar24 * 4);
                      **(undefined4 **)(pbRam2013d428 + uVar24 * 4) = pbVar15;
                      pbVar15 = pbVar11;
                      uVar24 = uVar5;
                    }
                  }
                  uVar5 = uVar24;
                  pbVar11 = pbVar15;
                  pbVar26 = *(byte **)pbVar15;
                }
              }
            }
            else {
LAB_0c8e3b74:
              if (unaff_r4 < pbVar25) goto LAB_0c8e3b7a;
            }
          }
          goto LAB_0c8e288c;
        }
        param_3 = pbRam2013d42c + -1;
        uVar5 = (uint)pbRam2013d42c & (uint)param_3;
        *(byte **)(unaff_r7 + 0x24) = param_3;
        pbVar11 = pbRam2013d428;
        if (uVar5 == 0) {
          pbVar12 = (byte *)((uint)param_3 & (uint)pbVar15);
        }
        else {
          pbVar12 = pbVar15;
          if (pbVar25 <= pbVar15) {
            pbVar12 = pbVar15 + -((int)pbVar25 * ((uint)pbVar15 / (uint)pbVar25));
          }
        }
        if ((*(undefined4 **)(pbRam2013d428 + (int)pbVar12 * 4) == (undefined4 *)0x0) ||
           (pbVar26 = (byte *)**(undefined4 **)(pbRam2013d428 + (int)pbVar12 * 4),
           pbVar26 == (byte *)0x0)) {
LAB_0c8e277c:
          fVar33 = (float)(uRam2013d434 + 1);
          fVar34 = (float)pbVar25 * fRam2013d438;
          if (fVar33 == fVar34 || fVar33 < fVar34 != (NAN(fVar33) || NAN(fVar34))) {
LAB_0c8e289a:
            if (uVar5 == 0) goto LAB_0c8e3bd2;
            if (pbVar25 <= pbVar15) {
              pbVar15 = pbVar15 + -((int)pbVar25 * ((uint)pbVar15 / (uint)pbVar25));
            }
            puVar19 = *(undefined4 **)(pbVar11 + (int)pbVar15 * 4);
          }
          else {
            unaff_r4 = (byte *)((int)pbVar25 * 2);
            if (pbVar25 < (byte *)0x3) goto LAB_0c8e3db0;
            fVar33 = (float)FPRoundInt(fVar33 / fRam2013d438,0x20,1,0);
            pbVar21 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
            if ((*(uint *)(unaff_r7 + 0x24) & (uint)pbVar25) != 0) {
              unaff_r4 = unaff_r4 + 1;
            }
            if (unaff_r4 < pbVar21) {
              unaff_r4 = pbVar21;
            }
            if (unaff_r4 != (byte *)0x1) goto LAB_0c8e27d6;
            unaff_r4 = (byte *)0x2;
LAB_0c8e3b7a:
            fVar33 = (float)FPRoundInt((float)uRam2013d434 / fRam2013d438,0x20,1,0);
            pbVar15 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
            pbVar26 = unaff_r4;
            if (((byte *)0x2 < pbVar25) &&
               (pbVar21 = pbVar25 + -1, ((uint)pbVar21 & (uint)pbVar25) == 0)) {
              if ((byte *)0x1 < pbVar15) {
                pbVar21 = (byte *)(0x20 - LZCOUNT(pbVar15 + -1));
                pbVar11 = (byte *)(1 << ((uint)pbVar21 & 0xff));
                if (unaff_r4 < pbVar11) goto LAB_0c8e4442;
                goto LAB_0c8e4448;
              }
              if (pbVar15 <= unaff_r4) goto LAB_0c8e3baa;
              pbVar26 = (byte *)0x1;
LAB_0c8e4450:
              pbVar15 = (byte *)FUN_0c689664((int)pbVar26 * 4);
              pbVar21 = pbRam2013d428;
              bVar32 = pbRam2013d428 != (byte *)0x0;
              pbRam2013d428 = pbVar15;
              if (bVar32) {
                FUN_0c688864(pbVar21,(int)pbRam2013d42c << 2);
              }
              pbVar15 = (byte *)0x0;
              pbVar21 = pbRam2013d428;
              pbRam2013d42c = pbVar26;
              pbVar21[0] = 0;
              pbVar21[1] = 0;
              pbVar21[2] = 0;
              pbVar21[3] = 0;
              if (pbVar26 == (byte *)0x1) {
                pbVar25 = pbRam2013d42c;
                if (pbRam2013d430 != (byte *)0x0) {
                  pbVar21 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e564e:
                  pbVar11 = pbRam2013d430;
                  pbVar26 = pbRam2013d428 + ((uint)pbVar21 & (uint)pbVar15) * 4;
                  pbVar26[0] = 0x30;
                  pbVar26[1] = 0xd4;
                  pbVar26[2] = 0x13;
                  pbVar26[3] = 0x20;
                  uVar5 = (uint)pbVar21 & (uint)pbVar15;
                  pbVar26 = *(byte **)pbVar11;
                  while (pbVar21 = pbVar26, pbVar25 = pbRam2013d42c, pbVar21 != (byte *)0x0) {
                    uVar24 = *(uint *)(pbVar21 + 4) & (uint)pbVar15;
                    if (uVar24 != uVar5) {
                      if (*(int *)(pbRam2013d428 + uVar24 * 4) == 0) {
                        *(byte **)(pbRam2013d428 + uVar24 * 4) = pbVar11;
                      }
                      else {
                        *(undefined4 *)pbVar11 = *(undefined4 *)pbVar21;
                        *(undefined4 *)pbVar21 = **(undefined4 **)(pbRam2013d428 + uVar24 * 4);
                        **(undefined4 **)(pbRam2013d428 + uVar24 * 4) = pbVar21;
                        pbVar21 = pbVar11;
                        uVar24 = uVar5;
                      }
                    }
                    uVar5 = uVar24;
                    pbVar11 = pbVar21;
                    pbVar26 = *(byte **)pbVar21;
                  }
                }
              }
              else {
                iVar8 = 4;
                do {
                  pbVar21 = pbRam2013d428 + iVar8;
                  pbVar21[0] = 0;
                  pbVar11 = pbRam2013d430;
                  pbVar21[1] = 0;
                  pbVar21[2] = 0;
                  pbVar21[3] = 0;
                  iVar8 = iVar8 + 4;
                } while ((int)pbVar26 * 4 - iVar8 != 0);
                pbVar25 = pbRam2013d42c;
                if (pbRam2013d430 != (byte *)0x0) {
                  pbVar15 = pbVar26 + -1;
                  pbVar21 = *(byte **)(pbRam2013d430 + 4);
                  if (((uint)pbVar15 & (uint)pbVar26) == 0) goto LAB_0c8e564e;
                  if (pbVar26 <= pbVar21) {
                    pbVar21 = pbVar21 + -((int)pbVar26 * ((uint)pbVar21 / (uint)pbVar26));
                  }
                  pbVar15 = pbRam2013d428 + (int)pbVar21 * 4;
                  pbVar15[0] = 0x30;
                  pbVar15[1] = 0xd4;
                  pbVar15[2] = 0x13;
                  pbVar15[3] = 0x20;
                  pbVar15 = *(byte **)pbVar11;
                  while (pbVar12 = pbVar15, pbVar25 = pbRam2013d42c, pbVar12 != (byte *)0x0) {
                    pbVar25 = *(byte **)(pbVar12 + 4);
                    if (pbVar26 <= pbVar25) {
                      pbVar25 = pbVar25 + -((int)pbVar26 * ((uint)pbVar25 / (uint)pbVar26));
                    }
                    if (pbVar25 != pbVar21) {
                      if (*(int *)(pbRam2013d428 + (int)pbVar25 * 4) == 0) {
                        *(byte **)(pbRam2013d428 + (int)pbVar25 * 4) = pbVar11;
                      }
                      else {
                        *(undefined4 *)pbVar11 = *(undefined4 *)pbVar12;
                        *(undefined4 *)pbVar12 = **(undefined4 **)(pbRam2013d428 + (int)pbVar25 * 4)
                        ;
                        **(undefined4 **)(pbRam2013d428 + (int)pbVar25 * 4) = pbVar12;
                        pbVar12 = pbVar11;
                        pbVar25 = pbVar21;
                      }
                    }
                    pbVar21 = pbVar25;
                    pbVar11 = pbVar12;
                    pbVar15 = *(byte **)pbVar12;
                  }
                }
              }
LAB_0c8e288c:
              param_3 = pbVar25 + -1;
              pbVar15 = *(byte **)(pbVar10 + 4);
              uVar5 = (uint)pbVar25 & (uint)param_3;
              pbVar11 = pbRam2013d428;
              goto LAB_0c8e289a;
            }
            pbVar11 = (byte *)FUN_0c14b6ec(pbVar15);
            pbVar15 = pbVar21;
            if (unaff_r4 < pbVar11) {
LAB_0c8e4442:
              bVar32 = pbVar25 <= pbVar11;
              pbVar26 = pbVar11;
              pbVar25 = pbRam2013d42c;
              if (bVar32) goto LAB_0c8e288c;
LAB_0c8e4448:
              cVar31 = (int)(pbVar26 + -0x40000000) < 0;
              if ((byte *)0x3fffffff < pbVar26) goto LAB_0c8e57c2;
              goto LAB_0c8e4450;
            }
LAB_0c8e3baa:
            pbVar25 = pbRam2013d428;
            pbVar21 = pbVar15;
            if (unaff_r4 != (byte *)0x0) goto LAB_0c8e4448;
            if (pbRam2013d428 == (byte *)0x0) {
              pbVar11 = (byte *)0x0;
              pbRam2013d428 = unaff_r4;
            }
            else {
              pbRam2013d428 = unaff_r4;
              FUN_0c688864(pbVar25,(int)pbRam2013d42c << 2);
              pbVar11 = pbRam2013d428;
            }
            pbVar25 = (byte *)0x0;
            param_3 = (byte *)0xffffffff;
            pbVar15 = *(byte **)(pbVar10 + 4);
            pbRam2013d42c = unaff_r4;
LAB_0c8e3bd2:
            pbVar15 = (byte *)((uint)pbVar15 & (uint)param_3);
            puVar19 = *(undefined4 **)(pbVar11 + (int)pbVar15 * 4);
            uVar5 = 0;
          }
          if (puVar19 == (undefined4 *)0x0) {
            *(byte **)pbVar10 = pbRam2013d430;
            pbVar26 = pbRam2013d428 + (int)pbVar15 * 4;
            pbRam2013d430 = pbVar10;
            pbVar26[0] = 0x30;
            pbVar21 = pbRam2013d428;
            pbVar26[1] = 0xd4;
            pbVar26[2] = 0x13;
            pbVar26[3] = 0x20;
            if (*(int *)pbVar10 != 0) {
              pbVar26 = *(byte **)(*(int *)pbVar10 + 4);
              if (uVar5 == 0) {
                pbVar26 = (byte *)((uint)pbVar26 & (uint)param_3);
              }
              else if (pbVar25 <= pbVar26) {
                pbVar26 = pbVar26 + -((int)pbVar25 * ((uint)pbVar26 / (uint)pbVar25));
              }
              *(byte **)(pbRam2013d428 + (int)pbVar26 * 4) = pbVar10;
              param_3 = pbVar21;
            }
          }
          else {
            param_3 = (byte *)*puVar19;
            *(byte **)pbVar10 = param_3;
            *puVar19 = pbVar10;
          }
          uRam2013d434 = uRam2013d434 + 1;
        }
        else {
          *(byte **)(unaff_r7 + 0x1c) = pbVar10;
          *(undefined4 **)(unaff_r7 + 0x20) = puVar7;
          *(byte **)(unaff_r7 + 0x18) = param_3;
          *(byte **)(unaff_r7 + 0x14) = pbVar11;
          while( true ) {
            pbVar11 = *(byte **)(pbVar26 + 4);
            if (pbVar15 != pbVar11) {
              if (uVar5 == 0) {
                do {
                  if ((pbVar12 != (byte *)((uint)pbVar11 & *(uint *)(unaff_r7 + 0x24))) ||
                     (pbVar26 = *(byte **)pbVar26, pbVar26 == (byte *)0x0)) goto LAB_0c8e2770;
                  pbVar11 = *(byte **)(pbVar26 + 4);
                } while (pbVar15 != pbVar11);
              }
              else {
                do {
                  if (pbVar25 <= pbVar11) {
                    pbVar11 = pbVar11 + -((int)pbVar25 * ((uint)pbVar11 / (uint)pbVar25));
                  }
                  if ((pbVar12 != pbVar11) || (pbVar26 = *(byte **)pbVar26, pbVar26 == (byte *)0x0))
                  goto LAB_0c8e2770;
                  pbVar11 = *(byte **)(pbVar26 + 4);
                } while (pbVar15 != pbVar11);
              }
            }
            bVar1 = pbVar26[8];
            if ((bVar1 & 1) == 0) break;
            param_3 = *(byte **)(pbVar26 + 0xc);
            if ((int)((uint)*pbVar21 << 0x1f) < 0) {
LAB_0c8e3534:
              if (param_3 == *(byte **)(pbVar10 + 0xc)) {
                pbVar11 = *(byte **)(pbVar10 + 0x10);
                if ((bVar1 & 1) == 0) goto LAB_0c8e356a;
                uVar22 = *(undefined4 *)(pbVar26 + 0x10);
                goto LAB_0c8e2760;
              }
            }
            else if (param_3 == (byte *)(uint)(*pbVar21 >> 1)) {
              uVar22 = *(undefined4 *)(pbVar26 + 0x10);
              pbVar11 = pbVar10 + 9;
LAB_0c8e2760:
              iVar8 = FUN_0c130b48(uVar22,pbVar11);
              if (iVar8 == 0) goto LAB_0c8e358c;
            }
LAB_0c8e276a:
            pbVar26 = *(byte **)pbVar26;
            if (pbVar26 == (byte *)0x0) {
LAB_0c8e2770:
              param_3 = *(byte **)(unaff_r7 + 0x18);
              pbVar10 = *(byte **)(unaff_r7 + 0x1c);
              puVar7 = *(undefined4 **)(unaff_r7 + 0x20);
              pbVar11 = *(byte **)(unaff_r7 + 0x14);
              goto LAB_0c8e277c;
            }
          }
          param_3 = (byte *)(uint)(bVar1 >> 1);
          if ((int)((uint)*pbVar21 << 0x1f) < 0) goto LAB_0c8e3534;
          if (param_3 != (byte *)(uint)(*pbVar21 >> 1)) goto LAB_0c8e276a;
          pbVar11 = pbVar10 + 9;
LAB_0c8e356a:
          if (param_3 != (byte *)0x0) {
            pbVar11 = pbVar11 + -1;
            pbVar23 = pbVar26 + 8;
            while( true ) {
              pbVar23 = pbVar23 + 1;
              pbVar11 = pbVar11 + 1;
              if (*pbVar23 != *pbVar11) break;
              if (pbVar26 + (int)(param_3 + (8 - (int)pbVar23)) == (byte *)0x0) goto LAB_0c8e358c;
            }
            goto LAB_0c8e276a;
          }
LAB_0c8e358c:
          puVar7 = *(undefined4 **)(unaff_r7 + 0x20);
        }
        if (puVar7 != (undefined4 *)0x0) {
          param_3 = (byte *)(uint)*(byte *)(puVar7 + 2);
          puVar19 = (undefined4 *)*puVar7;
          if ((int)param_3 << 0x1f < 0) goto LAB_0c8e28fc;
          while (FUN_0c688864(puVar7,0x1c), puVar7 = puVar19, puVar19 != (undefined4 *)0x0) {
            while( true ) {
              param_3 = (byte *)(uint)*(byte *)(puVar7 + 2);
              puVar19 = (undefined4 *)*puVar7;
              if (-1 < (int)param_3 << 0x1f) break;
LAB_0c8e28fc:
              FUN_0c688864(puVar7[4],puVar7[2] & 0xfffffffe);
              FUN_0c688864(puVar7,0x1c);
              puVar7 = puVar19;
              if (puVar19 == (undefined4 *)0x0) goto LAB_0c8e2e7e;
            }
          }
        }
        goto LAB_0c8e2e7e;
      }
LAB_0c8e2d00:
      pbVar15 = pbRam2013d42c;
      if ((unaff_r7[0x44] & 1) == 0) {
        pbVar25 = (byte *)(uint)((byte)unaff_r7[0x44] >> 1);
        pbVar10 = unaff_r7 + 0x45;
        pbVar26 = pbVar25;
        pbVar21 = pbVar10;
        if (pbVar25 < (byte *)0x4) goto LAB_0c8e2f74;
LAB_0c8e2d1c:
        pbVar10 = pbVar21 + ((uint)(pbVar26 + -4) & 0xfffffffc) + 4;
        pbVar25 = pbVar21;
        pbVar11 = pbVar26;
        do {
          pbVar12 = pbVar25 + 4;
          pbVar11 = (byte *)((int)pbVar11 * 0x5bd1e995 ^
                            (*(int *)pbVar25 * 0x5bd1e995 ^
                            (uint)(*(int *)pbVar25 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
          pbVar25 = pbVar12;
        } while (pbVar12 != pbVar10);
        pbVar25 = (byte *)((uint)pbVar26 & 3);
        if (pbVar25 == (byte *)0x2) goto LAB_0c8e2f80;
LAB_0c8e2d54:
        if (pbVar25 == (byte *)0x3) {
          pbVar11 = (byte *)((uint)pbVar11 ^ (uint)pbVar10[2] << 0x10 ^ (uint)pbVar10[1] << 8);
          goto LAB_0c8e2d5e;
        }
        if (pbVar25 == (byte *)0x1) goto LAB_0c8e2d5e;
      }
      else {
        pbVar25 = *(byte **)(unaff_r7 + 0x48);
        pbVar10 = *(byte **)(unaff_r7 + 0x4c);
        pbVar26 = pbVar25;
        pbVar21 = pbVar10;
        if ((byte *)0x3 < pbVar25) goto LAB_0c8e2d1c;
LAB_0c8e2f74:
        pbVar11 = pbVar25;
        pbVar26 = pbVar25;
        pbVar21 = pbVar10;
        if (pbVar25 != (byte *)0x2) goto LAB_0c8e2d54;
LAB_0c8e2f80:
        pbVar11 = (byte *)((uint)pbVar11 ^ (uint)pbVar10[1] << 8);
LAB_0c8e2d5e:
        pbVar11 = (byte *)(((uint)*pbVar10 ^ (uint)pbVar11) * 0x5bd1e995);
      }
      uVar5 = ((uint)pbVar11 ^ (uint)pbVar11 >> 0xd) * 0x5bd1e995;
      unaff_r4 = (byte *)(uVar5 ^ uVar5 >> 0xf);
      if (pbRam2013d42c == (byte *)0x0) {
        *(undefined4 *)(unaff_r7 + 0x24) = 0;
LAB_0c8e2dfc:
        pbVar26 = (byte *)FUN_0c689664(0x1c);
        if (pbVar26 + 8 != (byte *)0x0) {
          pbVar21 = (byte *)(uint)(byte)unaff_r7[0x44];
          param_3 = (byte *)((int)pbVar21 << 0x1f);
          if ((int)param_3 < 0) {
            uVar5 = *(uint *)(unaff_r7 + 0x48);
            uVar22 = *(undefined4 *)(unaff_r7 + 0x4c);
            if (uVar5 < 0xb) {
              pbVar26[8] = (byte)(uVar5 << 1);
              pbVar21 = pbVar26 + 9;
            }
            else {
              cVar31 = (int)(uVar5 + 0x11) < 0;
              *(undefined4 *)(unaff_r7 + 0x20) = uVar22;
              if (0xffffffef < uVar5) goto LAB_0c8e57c2;
              uVar24 = uVar5 + 0x10 & 0xfffffff0;
              pbVar21 = (byte *)FUN_0c689664(uVar24);
              *(byte **)(pbVar26 + 0x10) = pbVar21;
              uVar22 = *(undefined4 *)(unaff_r7 + 0x20);
              *(uint *)(pbVar26 + 8) = uVar24 | 1;
              *(uint *)(pbVar26 + 0xc) = uVar5;
            }
            func_0x0ca00680(pbVar21,uVar22,uVar5 + 1);
          }
          else {
            uVar22 = *(undefined4 *)(unaff_r7 + 0x48);
            uVar28 = *(undefined4 *)(unaff_r7 + 0x4c);
            *(undefined4 *)(pbVar26 + 8) = *(undefined4 *)(unaff_r7 + 0x44);
            *(undefined4 *)(pbVar26 + 0xc) = uVar22;
            *(undefined4 *)(pbVar26 + 0x10) = uVar28;
          }
          uVar22 = *(undefined4 *)(unaff_r7 + 0x54);
          *(undefined4 *)(pbVar26 + 0x14) = *(undefined4 *)(unaff_r7 + 0x50);
          *(undefined4 *)(pbVar26 + 0x18) = uVar22;
        }
        fVar33 = fRam2013d438;
        fVar35 = (float)(uRam2013d434 + 1);
        fVar34 = (float)pbVar15 * fRam2013d438;
        param_3 = (byte *)0x0;
        *(byte **)(pbVar26 + 4) = unaff_r4;
        pbVar26[0] = 0;
        pbVar26[1] = 0;
        pbVar26[2] = 0;
        pbVar26[3] = 0;
        if (fVar35 == fVar34 || fVar35 < fVar34 != (NAN(fVar35) || NAN(fVar34))) {
          if (pbVar15 == (byte *)0x0) {
            pbVar21 = (byte *)0x1;
            goto LAB_0c8e2ff4;
          }
          iVar8 = *(int *)(unaff_r7 + 0x24);
          pbVar21 = pbRam2013d428;
LAB_0c8e2e6a:
          puVar7 = *(undefined4 **)(pbVar21 + iVar8);
          if (puVar7 == (undefined4 *)0x0) goto LAB_0c8e3116;
LAB_0c8e2e72:
          param_3 = (byte *)*puVar7;
          *(byte **)pbVar26 = param_3;
          *puVar7 = pbVar26;
        }
        else {
          pbVar21 = (byte *)((int)pbVar15 * 2);
          if (pbVar15 < (byte *)0x3) {
            pbVar21 = pbVar21 + 1;
          }
          else if (((uint)(pbVar15 + -1) & (uint)pbVar15) != 0) {
            pbVar21 = pbVar21 + 1;
          }
LAB_0c8e2ff4:
          fVar33 = (float)FPRoundInt(fVar35 / fVar33,0x20,1,0);
          pbVar10 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
          if (pbVar10 < pbVar21) {
            pbVar10 = pbVar21;
          }
          if (pbVar10 == (byte *)0x1) {
            if ((byte *)0x1 < pbRam2013d42c) {
              pbVar10 = (byte *)0x2;
              pbVar21 = (byte *)0x1;
              goto LAB_0c8e3720;
            }
            pbVar21 = (byte *)FUN_0c689664(8);
            if (pbRam2013d428 != (byte *)0x0) {
              pbVar10 = (byte *)0x2;
              pbVar15 = pbRam2013d428;
              pbRam2013d428 = pbVar21;
LAB_0c8e303e:
              FUN_0c688864(pbVar15,(int)pbRam2013d42c << 2);
              goto LAB_0c8e3048;
            }
            pbRam2013d428 = pbVar21;
            pbVar21[0] = 0;
            pbVar21[1] = 0;
            pbVar21[2] = 0;
            pbVar21[3] = 0;
            pbVar10 = (byte *)0x2;
            pbRam2013d42c = (byte *)0x2;
LAB_0c8e3058:
            iVar8 = 4;
            do {
              pbVar21 = pbRam2013d428 + iVar8;
              pbVar21[0] = 0;
              pbVar15 = pbRam2013d430;
              pbVar21[1] = 0;
              pbVar21[2] = 0;
              pbVar21[3] = 0;
              iVar8 = iVar8 + 4;
            } while ((int)pbVar10 * 4 != iVar8);
            if (pbRam2013d430 != (byte *)0x0) {
              pbVar25 = pbVar10 + -1;
              pbVar21 = *(byte **)(pbRam2013d430 + 4);
              if (((uint)pbVar25 & (uint)pbVar10) == 0) goto LAB_0c8e3e3a;
              if (pbVar10 <= pbVar21) {
                pbVar21 = pbVar21 + -((int)pbVar10 * ((uint)pbVar21 / (uint)pbVar10));
              }
              pbVar25 = pbRam2013d428 + (int)pbVar21 * 4;
              pbVar25[0] = 0x30;
              pbVar25[1] = 0xd4;
              pbVar25[2] = 0x13;
              pbVar25[3] = 0x20;
              pbVar25 = *(byte **)pbVar15;
              while (pbVar11 = pbVar25, pbVar11 != (byte *)0x0) {
                while( true ) {
                  pbVar12 = *(byte **)(pbVar11 + 4);
                  if (pbVar10 <= pbVar12) {
                    pbVar12 = pbVar12 + -((int)pbVar10 * ((uint)pbVar12 / (uint)pbVar10));
                  }
                  if (pbVar12 == pbVar21) goto LAB_0c8e30e2;
                  if (*(int *)(pbRam2013d428 + (int)pbVar12 * 4) == 0) break;
                  *(undefined4 *)pbVar15 = *(undefined4 *)pbVar11;
                  *(undefined4 *)pbVar11 = **(undefined4 **)(pbRam2013d428 + (int)pbVar12 * 4);
                  **(undefined4 **)(pbRam2013d428 + (int)pbVar12 * 4) = pbVar11;
                  pbVar11 = *(byte **)pbVar15;
                  if (pbVar11 == (byte *)0x0) goto LAB_0c8e30ee;
                }
                *(byte **)(pbRam2013d428 + (int)pbVar12 * 4) = pbVar15;
LAB_0c8e30e2:
                pbVar21 = pbVar12;
                pbVar15 = pbVar11;
                pbVar25 = *(byte **)pbVar11;
              }
            }
          }
          else {
            pbVar21 = pbVar10 + -1;
            if (((uint)pbVar21 & (uint)pbVar10) != 0) {
              pbVar10 = (byte *)FUN_0c14b6ec(pbVar10);
            }
            if (pbRam2013d42c < pbVar10) {
              cVar31 = (int)(pbVar10 + -0x40000000) < 0;
              if ((byte *)0x3fffffff < pbVar10) goto LAB_0c8e57c2;
              pbVar21 = (byte *)FUN_0c689664((int)pbVar10 << 2);
              bVar32 = pbRam2013d428 != (byte *)0x0;
              pbVar15 = pbRam2013d428;
              pbRam2013d428 = pbVar21;
              if (bVar32) goto LAB_0c8e303e;
LAB_0c8e3048:
              pbVar21 = pbRam2013d428;
              pbRam2013d42c = pbVar10;
              pbVar21[0] = 0;
              pbVar21[1] = 0;
              pbVar21[2] = 0;
              pbVar21[3] = 0;
              if (pbVar10 != (byte *)0x1) goto LAB_0c8e3058;
              if (pbRam2013d430 != (byte *)0x0) {
                pbVar25 = (byte *)0x0;
                pbVar21 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e3e3a:
                pbVar10 = pbRam2013d430;
                pbVar15 = pbRam2013d428 + ((uint)pbVar21 & (uint)pbVar25) * 4;
                pbVar15[0] = 0x30;
                pbVar15[1] = 0xd4;
                pbVar15[2] = 0x13;
                pbVar15[3] = 0x20;
                uVar5 = (uint)pbVar21 & (uint)pbVar25;
                pbVar21 = *(byte **)pbVar10;
                while (pbVar15 = pbVar21, pbVar15 != (byte *)0x0) {
                  while (uVar24 = (uint)pbVar25 & *(uint *)(pbVar15 + 4), uVar24 != uVar5) {
                    if (*(int *)(pbRam2013d428 + uVar24 * 4) == 0) {
                      *(byte **)(pbRam2013d428 + uVar24 * 4) = pbVar10;
                      break;
                    }
                    *(undefined4 *)pbVar10 = *(undefined4 *)pbVar15;
                    *(undefined4 *)pbVar15 = **(undefined4 **)(pbRam2013d428 + uVar24 * 4);
                    **(undefined4 **)(pbRam2013d428 + uVar24 * 4) = pbVar15;
                    pbVar15 = *(byte **)pbVar10;
                    if (pbVar15 == (byte *)0x0) goto LAB_0c8e30ee;
                  }
                  uVar5 = uVar24;
                  pbVar10 = pbVar15;
                  pbVar21 = *(byte **)pbVar15;
                }
              }
            }
            else {
LAB_0c8e3720:
              pbVar15 = pbRam2013d42c;
              if (pbVar10 < pbRam2013d42c) {
                fVar33 = (float)FPRoundInt((float)uRam2013d434 / fRam2013d438,0x20,1,0);
                pbVar25 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
                if ((pbRam2013d42c < (byte *)0x3) ||
                   (pbVar21 = pbRam2013d42c + -1, ((uint)pbVar21 & (uint)pbRam2013d42c) != 0)) {
                  pbVar25 = (byte *)FUN_0c14b6ec();
                  if (pbVar10 < pbVar25) {
LAB_0c8e3842:
                    pbVar10 = pbVar25;
                    if (pbVar15 <= pbVar25) goto LAB_0c8e30ee;
                  }
                  else {
LAB_0c8e413a:
                    pbVar15 = pbRam2013d428;
                    if (pbVar10 == (byte *)0x0) {
                      if (pbRam2013d428 == (byte *)0x0) {
                        pbVar21 = (byte *)0x0;
                        pbRam2013d428 = pbVar10;
                      }
                      else {
                        pbRam2013d428 = pbVar10;
                        FUN_0c688864(pbVar15,(int)pbRam2013d42c << 2);
                        pbVar21 = pbRam2013d428;
                      }
                      iVar8 = (int)unaff_r4 << 2;
                      pbVar15 = (byte *)0x0;
                      pbRam2013d42c = pbVar10;
                      *(int *)(unaff_r7 + 0x24) = iVar8;
                      goto LAB_0c8e2e6a;
                    }
                  }
LAB_0c8e3770:
                  cVar31 = (int)(pbVar10 + -0x40000000) < 0;
                  if ((byte *)0x3fffffff < pbVar10) goto LAB_0c8e57c2;
                }
                else {
                  if ((byte *)0x1 < pbVar25) {
                    pbVar21 = (byte *)(0x20 - LZCOUNT(pbVar25 + -1));
                    pbVar25 = (byte *)(1 << ((uint)pbVar21 & 0xff));
                    if (pbVar10 < pbVar25) goto LAB_0c8e3842;
                    goto LAB_0c8e3770;
                  }
                  if (pbVar25 <= pbVar10) goto LAB_0c8e413a;
                  pbVar10 = (byte *)0x1;
                }
                pbVar15 = (byte *)FUN_0c689664((int)pbVar10 * 4);
                pbVar21 = pbRam2013d428;
                bVar32 = pbRam2013d428 != (byte *)0x0;
                pbRam2013d428 = pbVar15;
                if (bVar32) {
                  FUN_0c688864(pbVar21,(int)pbRam2013d42c << 2);
                }
                pbVar21 = pbRam2013d428;
                pbRam2013d42c = pbVar10;
                pbVar21[0] = 0;
                pbVar21[1] = 0;
                pbVar21[2] = 0;
                pbVar21[3] = 0;
                if (pbVar10 == (byte *)0x1) {
                  if (pbRam2013d430 != (byte *)0x0) {
                    pbVar15 = (byte *)0x0;
                    pbVar21 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e5482:
                    pbVar25 = pbRam2013d430;
                    pbVar10 = pbRam2013d428 + ((uint)pbVar21 & (uint)pbVar15) * 4;
                    pbVar10[0] = 0x30;
                    pbVar10[1] = 0xd4;
                    pbVar10[2] = 0x13;
                    pbVar10[3] = 0x20;
                    uVar5 = (uint)pbVar21 & (uint)pbVar15;
                    pbVar21 = *(byte **)pbVar25;
                    while (pbVar10 = pbVar21, pbVar10 != (byte *)0x0) {
                      uVar24 = (uint)pbVar15 & *(uint *)(pbVar10 + 4);
                      if (uVar24 != uVar5) {
                        if (*(int *)(pbRam2013d428 + uVar24 * 4) == 0) {
                          *(byte **)(pbRam2013d428 + uVar24 * 4) = pbVar25;
                        }
                        else {
                          *(undefined4 *)pbVar25 = *(undefined4 *)pbVar10;
                          *(undefined4 *)pbVar10 = **(undefined4 **)(pbRam2013d428 + uVar24 * 4);
                          **(undefined4 **)(pbRam2013d428 + uVar24 * 4) = pbVar10;
                          uVar24 = uVar5;
                          pbVar10 = pbVar25;
                        }
                      }
                      uVar5 = uVar24;
                      pbVar25 = pbVar10;
                      pbVar21 = *(byte **)pbVar10;
                    }
                  }
                }
                else {
                  iVar8 = 4;
                  do {
                    pbVar21 = pbRam2013d428 + iVar8;
                    pbVar21[0] = 0;
                    pbVar25 = pbRam2013d430;
                    pbVar21[1] = 0;
                    pbVar21[2] = 0;
                    pbVar21[3] = 0;
                    iVar8 = iVar8 + 4;
                  } while ((int)pbVar10 * 4 != iVar8);
                  if (pbRam2013d430 != (byte *)0x0) {
                    pbVar15 = pbVar10 + -1;
                    pbVar21 = *(byte **)(pbRam2013d430 + 4);
                    if (((uint)pbVar15 & (uint)pbVar10) == 0) goto LAB_0c8e5482;
                    if (pbVar10 <= pbVar21) {
                      pbVar21 = pbVar21 + -((int)pbVar10 * ((uint)pbVar21 / (uint)pbVar10));
                    }
                    pbVar15 = pbRam2013d428 + (int)pbVar21 * 4;
                    pbVar15[0] = 0x30;
                    pbVar15[1] = 0xd4;
                    pbVar15[2] = 0x13;
                    pbVar15[3] = 0x20;
                    pbVar15 = *(byte **)pbVar25;
                    while (pbVar11 = pbVar15, pbVar11 != (byte *)0x0) {
                      pbVar12 = *(byte **)(pbVar11 + 4);
                      if (pbVar10 <= pbVar12) {
                        pbVar12 = pbVar12 + -((int)pbVar10 * ((uint)pbVar12 / (uint)pbVar10));
                      }
                      if (pbVar12 != pbVar21) {
                        if (*(int *)(pbRam2013d428 + (int)pbVar12 * 4) == 0) {
                          *(byte **)(pbRam2013d428 + (int)pbVar12 * 4) = pbVar25;
                        }
                        else {
                          *(undefined4 *)pbVar25 = *(undefined4 *)pbVar11;
                          *(undefined4 *)pbVar11 =
                               **(undefined4 **)(pbRam2013d428 + (int)pbVar12 * 4);
                          **(undefined4 **)(pbRam2013d428 + (int)pbVar12 * 4) = pbVar11;
                          pbVar12 = pbVar21;
                          pbVar11 = pbVar25;
                        }
                      }
                      pbVar21 = pbVar12;
                      pbVar25 = pbVar11;
                      pbVar15 = *(byte **)pbVar11;
                    }
                  }
                }
              }
            }
          }
LAB_0c8e30ee:
          pbVar15 = pbRam2013d42c;
          pbVar21 = pbRam2013d428;
          if (((uint)(pbRam2013d42c + -1) & (uint)pbRam2013d42c) == 0) {
            unaff_r4 = (byte *)((uint)unaff_r4 & (uint)(pbRam2013d42c + -1));
LAB_0c8e35a0:
            iVar8 = (int)unaff_r4 << 2;
            *(int *)(unaff_r7 + 0x24) = iVar8;
            goto LAB_0c8e2e6a;
          }
          if (unaff_r4 < pbRam2013d42c) goto LAB_0c8e35a0;
          iVar8 = ((int)unaff_r4 - (int)pbRam2013d42c * ((uint)unaff_r4 / (uint)pbRam2013d42c)) * 4;
          *(int *)(unaff_r7 + 0x24) = iVar8;
          puVar7 = *(undefined4 **)(pbVar21 + iVar8);
          if (puVar7 != (undefined4 *)0x0) goto LAB_0c8e2e72;
LAB_0c8e3116:
          *(byte **)pbVar26 = pbRam2013d430;
          param_3 = *(byte **)(unaff_r7 + 0x24);
          pbVar21 = pbVar21 + (int)param_3;
          pbRam2013d430 = pbVar26;
          pbVar21[0] = 0x30;
          pbVar10 = pbRam2013d428;
          pbVar21[1] = 0xd4;
          pbVar21[2] = 0x13;
          pbVar21[3] = 0x20;
          if (*(int *)pbVar26 != 0) {
            pbVar21 = *(byte **)(*(int *)pbVar26 + 4);
            if (((uint)pbVar15 & (uint)(pbVar15 + -1)) == 0) {
              pbVar21 = (byte *)((uint)pbVar21 & (uint)(pbVar15 + -1));
            }
            else if (pbVar15 <= pbVar21) {
              pbVar21 = pbVar21 + -((int)pbVar15 * ((uint)pbVar21 / (uint)pbVar15));
            }
            *(byte **)(pbRam2013d428 + (int)pbVar21 * 4) = pbVar26;
            param_3 = pbVar10;
          }
        }
        uRam2013d434 = uRam2013d434 + 1;
LAB_0c8e2e7e:
        if ((int)((uint)(byte)unaff_r7[0x44] << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x4c),*(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
        }
        uVar5 = uRam2013d424;
        pbVar26 = pbRam2013d420;
        unaff_r4 = (byte *)0x2013d41c;
        pbVar21 = (byte *)(uRam2013d41c & 0xff);
        if ((int)pbVar21 << 0x1f < 0) {
          if (pbRam2013d420 < (byte *)0xb) {
            unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
            puVar29 = unaff_r7 + 0x1a5;
          }
          else {
            cVar31 = (int)(pbRam2013d420 + 0x11) < 0;
            if ((byte *)0xffffffef < pbRam2013d420) goto LAB_0c8e57c2;
            pbVar21 = pbRam2013d420 + 0x10;
            puVar29 = (undefined1 *)FUN_0c689664((uint)pbVar21 & 0xfffffff0);
            *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar21 & 0xfffffff0 | 1;
            *(byte **)(unaff_r7 + 0x1a8) = pbVar26;
            *(undefined1 **)(unaff_r7 + 0x1ac) = puVar29;
          }
          func_0x0ca00680(puVar29,uVar5,pbVar26 + 1);
        }
        else {
          puVar20 = *(uint **)(unaff_r7 + 0xc);
          *puVar20 = uRam2013d41c;
          puVar20[1] = (uint)pbVar26;
          puVar20[2] = uVar5;
        }
        param_3 = (byte *)FUN_0c8cb898();
        FUN_0c8df648(*(undefined4 *)(unaff_r7 + 0xc),0x2013d464);
        if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
        }
        uVar5 = uRam2013d424;
        pbVar26 = pbRam2013d420;
        pbVar21 = (byte *)(uRam2013d41c & 0xff);
        if ((int)pbVar21 << 0x1f < 0) {
          if (pbRam2013d420 < (byte *)0xb) {
            unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
            puVar29 = unaff_r7 + 0x1a5;
          }
          else {
            cVar31 = (int)(pbRam2013d420 + 0x11) < 0;
            if ((byte *)0xffffffef < pbRam2013d420) goto LAB_0c8e57c2;
            pbVar21 = pbRam2013d420 + 0x10;
            puVar29 = (undefined1 *)FUN_0c689664((uint)pbVar21 & 0xfffffff0);
            *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar21 & 0xfffffff0 | 1;
            *(byte **)(unaff_r7 + 0x1a8) = pbVar26;
            *(undefined1 **)(unaff_r7 + 0x1ac) = puVar29;
          }
          func_0x0ca00680(puVar29,uVar5,pbVar26 + 1);
        }
        else {
          puVar20 = *(uint **)(unaff_r7 + 0xc);
          *puVar20 = uRam2013d41c;
          puVar20[1] = (uint)pbVar26;
          puVar20[2] = uVar5;
        }
        uVar22 = FUN_0c8cb898();
        FUN_0c8e020c(*(undefined4 *)(unaff_r7 + 0xc),0x2013d450,uVar22);
        if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
        }
        uVar5 = uRam2013d424;
        pbVar26 = pbRam2013d420;
        pbVar21 = (byte *)(uRam2013d41c & 0xff);
        param_3 = (byte *)((int)pbVar21 << 0x1f);
        if ((int)param_3 < 0) {
          if (pbRam2013d420 < (byte *)0xb) {
            unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
            puVar29 = unaff_r7 + 0x1a5;
          }
          else {
            cVar31 = (int)(pbRam2013d420 + 0x11) < 0;
            if ((byte *)0xffffffef < pbRam2013d420) {
LAB_0c8e57c2:
              heapcheck();
              iVar30 = iRam0000001f;
              pbVar15 = pbRam0000001b;
              uVar5 = uRam00000017;
              iVar8 = iRam00000013;
              if (cVar31 != '\0') goto LAB_0c8e5854;
              pbStack_c = pbVar26;
              pbStack_10 = unaff_r4;
              unaff_r7 = auStack_28;
              uStack_14 = uRam00000023;
              uRam00000023 = 0x3f800000;
              iRam00000013 = 0;
              iRam0000001f = 0;
              iStack_24 = iVar8;
              uStack_20 = uRam00000017;
              uRam00000017 = 0;
              pbStack_1c = pbRam0000001b;
              pbRam0000001b = (byte *)0x0;
              iStack_18 = iVar30;
              if (iVar30 != 0) {
                uVar24 = *(uint *)(pbVar15 + 4);
                if ((uVar5 & uVar5 - 1) == 0) {
                  uVar24 = uVar24 & uVar5 - 1;
                }
                else if (uVar5 <= uVar24) {
                  uVar24 = uVar24 - uVar5 * (uVar24 / uVar5);
                }
                *(byte ***)(iVar8 + uVar24 * 4) = &pbStack_1c;
                if (iRam0000001f != 0) {
                  uVar5 = *(uint *)(pbRam0000001b + 4);
                  if ((uRam00000017 & uRam00000017 - 1) == 0) {
                    uVar5 = uVar5 & uRam00000017 - 1;
                  }
                  else if (uRam00000017 <= uVar5) {
                    uVar5 = uVar5 - uRam00000017 * (uVar5 / uRam00000017);
                  }
                  *(undefined4 *)(iRam00000013 + uVar5 * 4) = 0x1b;
                }
              }
              if (pbVar15 != (byte *)0x0) {
                pbVar21 = pbVar15 + 8;
                pbVar26 = *(byte **)pbVar15;
                unaff_r7 = auStack_28;
                puVar29 = auStack_28;
                if ((int)((uint)pbVar15[0x14] << 0x1f) < 0) goto LAB_0c8e5858;
                while (FUN_0c688864(pbVar15,0x24), pbVar26 != (byte *)0x0) {
                  while( true ) {
                    pbVar21 = pbVar26 + 8;
                    param_3 = (byte *)(uint)pbVar26[0x14];
                    unaff_r4 = pbVar26;
                    pbVar26 = *(byte **)pbVar26;
LAB_0c8e5854:
                    pbVar15 = unaff_r4;
                    puVar29 = unaff_r7;
                    if (-1 < (int)param_3 << 0x1f) break;
LAB_0c8e5858:
                    unaff_r7 = puVar29;
                    FUN_0c688864(*(undefined4 *)(pbVar21 + 0x14),
                                 *(uint *)(pbVar21 + 0xc) & 0xfffffffe);
                    FUN_0c688864(pbVar15,0x24);
                    if (pbVar26 == (byte *)0x0) goto LAB_0c8e5870;
                  }
                }
              }
LAB_0c8e5870:
              iVar8 = *(int *)(unaff_r7 + 4);
              *(undefined4 *)(unaff_r7 + 4) = 0;
              if (iVar8 != 0) {
                FUN_0c688864(iVar8,*(int *)(unaff_r7 + 8) << 2);
              }
              return;
            }
            pbVar21 = pbRam2013d420 + 0x10;
            puVar29 = (undefined1 *)FUN_0c689664((uint)pbVar21 & 0xfffffff0);
            *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar21 & 0xfffffff0 | 1;
            *(byte **)(unaff_r7 + 0x1a8) = pbVar26;
            *(undefined1 **)(unaff_r7 + 0x1ac) = puVar29;
          }
          func_0x0ca00680(puVar29,uVar5,pbVar26 + 1);
        }
        else {
          puVar20 = *(uint **)(unaff_r7 + 0xc);
          *puVar20 = uRam2013d41c;
          puVar20[1] = (uint)pbVar26;
          puVar20[2] = uVar5;
        }
        uVar22 = FUN_0c8cb8ac();
        FUN_0c8e0dd0(*(undefined4 *)(unaff_r7 + 0xc),0x2013d43c,uVar22);
        if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
          return;
        }
        return;
      }
      pbVar10 = pbRam2013d42c + -1;
      uVar5 = (uint)pbRam2013d42c & (uint)pbVar10;
      *(uint *)(unaff_r7 + 0x20) = uVar5;
      if (uVar5 == 0) {
        pbVar25 = (byte *)((uint)unaff_r4 & (uint)pbVar10);
      }
      else {
        pbVar25 = unaff_r4;
        if (pbVar15 <= unaff_r4) {
          pbVar25 = unaff_r4 + -((int)pbVar15 * ((uint)unaff_r4 / (uint)pbVar15));
        }
      }
      param_3 = (byte *)((int)pbVar25 << 2);
      piVar17 = *(int **)(pbRam2013d428 + (int)pbVar25 * 4);
      *(byte **)(unaff_r7 + 0x24) = param_3;
      if ((piVar17 == (int *)0x0) || (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0))
      goto LAB_0c8e2dfc;
      *(byte **)(unaff_r7 + 0x1c) = pbVar21;
      do {
        pbVar21 = (byte *)piVar17[1];
        if (unaff_r4 == pbVar21) {
LAB_0c8e2dd2:
          bVar1 = *(byte *)(piVar17 + 2);
        }
        else {
          param_3 = *(byte **)(unaff_r7 + 0x20);
          if (param_3 != (byte *)0x0) {
            do {
              if (pbVar15 <= pbVar21) {
                param_3 = (byte *)((uint)pbVar21 / (uint)pbVar15);
                pbVar21 = pbVar21 + -((int)pbVar15 * (int)param_3);
              }
              if ((pbVar25 != pbVar21) || (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0))
              goto LAB_0c8e2dfc;
              pbVar21 = (byte *)piVar17[1];
            } while (unaff_r4 != pbVar21);
            goto LAB_0c8e2dd2;
          }
          do {
            if ((pbVar25 != (byte *)((uint)pbVar10 & (uint)pbVar21)) ||
               (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0)) goto LAB_0c8e2dfc;
            pbVar21 = (byte *)piVar17[1];
          } while (unaff_r4 != pbVar21);
          bVar1 = *(byte *)(piVar17 + 2);
        }
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          if (((byte *)piVar17[3] != pbVar26) ||
             (param_3 = pbVar26, iVar8 = FUN_0c130b48(piVar17[4],*(undefined4 *)(unaff_r7 + 0x1c)),
             iVar8 != 0)) goto LAB_0c8e2df6;
          goto LAB_0c8e2e7e;
        }
        if (pbVar26 == (byte *)(uint)(bVar1 >> 1)) {
          if (pbVar26 == (byte *)0x0) goto LAB_0c8e2e7e;
          pbVar11 = (byte *)(*(int *)(unaff_r7 + 0x1c) + -1);
          pbVar21 = (byte *)(piVar17 + 2);
          while( true ) {
            pbVar21 = pbVar21 + 1;
            pbVar11 = pbVar11 + 1;
            param_3 = (byte *)(uint)*pbVar11;
            if ((byte *)(uint)*pbVar21 != param_3) break;
            param_3 = (byte *)((int)(piVar17 + 2) + -(int)pbVar21);
            if (param_3 + (bVar1 >> 1) == (byte *)0x0) goto LAB_0c8e2e7e;
          }
        }
LAB_0c8e2df6:
        piVar17 = (int *)*piVar17;
        if (piVar17 == (int *)0x0) goto LAB_0c8e2dfc;
      } while( true );
    }
  }
  *(undefined1 **)(unaff_r7 + 0x20) = unaff_r7 + 0x88;
LAB_0c8e2b28:
  *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x20) + 1;
  pbVar26 = *(byte **)(unaff_r7 + 0x24);
  if (-1 < (int)((uint)pbVar26[-1] << 0x1f)) goto LAB_0c8e2cd8;
LAB_0c8e2b3e:
  uVar24 = *(uint *)(pbVar26 + 3);
  pbVar26 = *(byte **)(pbVar26 + 7);
  uVar5 = uVar24;
  if (uVar24 < 4) goto LAB_0c8e2cec;
LAB_0c8e2b4e:
  pbVar21 = pbVar26 + (uVar24 - 4 & 0xfffffffc) + 4;
  pbVar15 = pbVar26;
  uVar14 = uVar24;
  do {
    pbVar10 = pbVar15 + 4;
    uVar14 = uVar14 * 0x5bd1e995 ^
             (*(int *)pbVar15 * 0x5bd1e995 ^ (uint)(*(int *)pbVar15 * 0x5bd1e995) >> 0x18) *
             0x5bd1e995;
    pbVar15 = pbVar10;
  } while (pbVar10 != pbVar21);
  uVar5 = uVar24 & 3;
  if (uVar5 == 2) goto LAB_0c8e2cf8;
LAB_0c8e2b84:
  if (uVar5 == 3) {
    uVar14 = uVar14 ^ (uint)pbVar21[2] << 0x10 ^ (uint)pbVar21[1] << 8;
  }
  else if (uVar5 != 1) goto LAB_0c8e2b96;
  do {
    uVar14 = (*pbVar21 ^ uVar14) * 0x5bd1e995;
LAB_0c8e2b96:
    pbVar15 = pbRam2013d440;
    uVar5 = (uVar14 ^ uVar14 >> 0xd) * 0x5bd1e995;
    unaff_r4 = (byte *)(uVar5 ^ uVar5 >> 0xf);
    if (pbRam2013d440 == (byte *)0x0) {
      *(undefined4 *)(unaff_r7 + 0x1c) = 0;
    }
    else {
      pbVar21 = pbRam2013d440 + -1;
      uVar5 = (uint)pbRam2013d440 & (uint)pbVar21;
      *(uint *)(unaff_r7 + 0x18) = uVar5;
      if (uVar5 == 0) {
        pbVar10 = (byte *)((uint)unaff_r4 & (uint)pbVar21);
      }
      else {
        pbVar10 = unaff_r4;
        if (pbVar15 <= unaff_r4) {
          pbVar10 = unaff_r4 + -((int)pbVar15 * ((uint)unaff_r4 / (uint)pbVar15));
        }
      }
      piVar17 = *(int **)(pbRam2013d43c + (int)pbVar10 * 4);
      *(int *)(unaff_r7 + 0x1c) = (int)pbVar10 << 2;
      if ((piVar17 != (int *)0x0) && (piVar17 = (int *)*piVar17, piVar17 != (int *)0x0)) {
        *(byte **)(unaff_r7 + 0x10) = pbVar21;
        *(byte **)(unaff_r7 + 0x14) = pbVar26;
        do {
          pbVar26 = (byte *)piVar17[1];
          if (unaff_r4 != pbVar26) {
            if (*(int *)(unaff_r7 + 0x18) == 0) {
              do {
                if ((pbVar10 != (byte *)((uint)pbVar26 & *(uint *)(unaff_r7 + 0x10))) ||
                   (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0)) goto LAB_0c8e2c28;
                pbVar26 = (byte *)piVar17[1];
              } while (unaff_r4 != pbVar26);
            }
            else {
              do {
                if (pbVar15 <= pbVar26) {
                  pbVar26 = pbVar26 + -((int)pbVar15 * ((uint)pbVar26 / (uint)pbVar15));
                }
                if ((pbVar10 != pbVar26) || (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0))
                goto LAB_0c8e2c28;
                pbVar26 = (byte *)piVar17[1];
              } while (unaff_r4 != pbVar26);
            }
          }
          bVar1 = *(byte *)(piVar17 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            if ((piVar17[3] == uVar24) &&
               (iVar8 = FUN_0c130b48(piVar17[4],*(undefined4 *)(unaff_r7 + 0x14),uVar24), iVar8 == 0
               )) goto LAB_0c8e2cb6;
          }
          else if (uVar24 == bVar1 >> 1) {
            if (uVar24 == 0) goto LAB_0c8e2cb6;
            pcVar13 = (char *)(*(int *)(unaff_r7 + 0x14) + -1);
            piVar9 = piVar17 + 2;
            while( true ) {
              piVar9 = (int *)((int)piVar9 + 1);
              pcVar13 = pcVar13 + 1;
              if (*(char *)piVar9 != *pcVar13) break;
              if ((char *)((int)(piVar17 + 2) + ((uint)(bVar1 >> 1) - (int)piVar9)) == (char *)0x0)
              goto LAB_0c8e2cb6;
            }
          }
          piVar17 = (int *)*piVar17;
        } while (piVar17 != (int *)0x0);
      }
    }
LAB_0c8e2c28:
    piVar17 = (int *)FUN_0c689664(0x1c);
    pbVar26 = (byte *)(piVar17 + 2);
    if (pbVar26 != (byte *)0x0) {
      param_3 = *(byte **)(unaff_r7 + 0x24);
      pbVar21 = (byte *)((uint)param_3[-1] << 0x1f);
      if ((int)pbVar21 < 0) {
        uVar5 = *(uint *)(param_3 + 3);
        uVar22 = *(undefined4 *)(param_3 + 7);
        if (uVar5 < 0xb) {
          *(char *)(piVar17 + 2) = (char)(uVar5 << 1);
          iVar8 = (int)piVar17 + 9;
        }
        else {
          cVar31 = (int)(uVar5 + 0x11) < 0;
          *(undefined4 *)(unaff_r7 + 0x14) = uVar22;
          if (0xffffffef < uVar5) goto LAB_0c8e57c2;
          uVar24 = uVar5 + 0x10 & 0xfffffff0;
          *(uint *)(unaff_r7 + 0x18) = uVar24;
          iVar8 = FUN_0c689664(uVar24);
          uVar24 = *(uint *)(unaff_r7 + 0x18);
          piVar17[4] = iVar8;
          piVar17[2] = uVar24 | 1;
          uVar22 = *(undefined4 *)(unaff_r7 + 0x14);
          piVar17[3] = uVar5;
        }
        func_0x0ca00680(iVar8,uVar22,uVar5 + 1);
      }
      else {
        iVar8 = *(int *)(param_3 + 3);
        iVar30 = *(int *)(param_3 + 7);
        *(undefined4 *)pbVar26 = *(undefined4 *)(param_3 + -1);
        piVar17[3] = iVar8;
        piVar17[4] = iVar30;
      }
      iVar8 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xf);
      piVar17[5] = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xb);
      piVar17[6] = iVar8;
    }
    fVar33 = fRam2013d44c;
    fVar35 = (float)(uRam2013d448 + 1);
    fVar34 = (float)pbVar15 * fRam2013d44c;
    param_3 = (byte *)0x0;
    piVar17[1] = (int)unaff_r4;
    *piVar17 = 0;
    if (fVar35 == fVar34 || fVar35 < fVar34 != (NAN(fVar35) || NAN(fVar34))) {
      if (pbVar15 == (byte *)0x0) {
        pbVar21 = (byte *)0x1;
        goto LAB_0c8e314e;
      }
      iVar8 = *(int *)(unaff_r7 + 0x1c);
      pbVar21 = pbRam2013d43c;
LAB_0c8e2c9a:
      piVar9 = *(int **)(pbVar21 + iVar8);
      if (piVar9 == (int *)0x0) goto LAB_0c8e326a;
LAB_0c8e2ca2:
      *piVar17 = *piVar9;
      *piVar9 = (int)piVar17;
    }
    else {
      pbVar21 = (byte *)((int)pbVar15 * 2);
      if (pbVar15 < (byte *)0x3) {
        pbVar21 = pbVar21 + 1;
      }
      else if (((uint)(pbVar15 + -1) & (uint)pbVar15) != 0) {
        pbVar21 = pbVar21 + 1;
      }
LAB_0c8e314e:
      fVar33 = (float)FPRoundInt(fVar35 / fVar33,0x20,1,0);
      pbVar26 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
      if (pbVar26 < pbVar21) {
        pbVar26 = pbVar21;
      }
      if (pbVar26 == (byte *)0x1) {
        if ((byte *)0x1 < pbRam2013d440) {
          pbVar26 = (byte *)0x2;
          pbVar21 = (byte *)0x1;
          goto LAB_0c8e35ec;
        }
        pbVar21 = (byte *)FUN_0c689664(8);
        if (pbRam2013d43c != (byte *)0x0) {
          pbVar26 = (byte *)0x2;
          pbVar15 = pbRam2013d43c;
          pbRam2013d43c = pbVar21;
          goto LAB_0c8e3198;
        }
        pbVar26 = (byte *)0x2;
        pbRam2013d43c = pbVar21;
        pbVar21[0] = 0;
        pbVar21[1] = 0;
        pbVar21[2] = 0;
        pbVar21[3] = 0;
        pbRam2013d440 = (byte *)0x2;
LAB_0c8e31b4:
        iVar8 = 4;
        do {
          pbVar21 = pbRam2013d43c + iVar8;
          pbVar21[0] = 0;
          piVar9 = piRam2013d444;
          pbVar21[1] = 0;
          pbVar21[2] = 0;
          pbVar21[3] = 0;
          iVar8 = iVar8 + 4;
        } while ((int)pbVar26 * 4 - iVar8 != 0);
        if (piRam2013d444 != (int *)0x0) {
          pbVar15 = pbVar26 + -1;
          pbVar21 = (byte *)piRam2013d444[1];
          if (((uint)pbVar15 & (uint)pbVar26) != 0) {
            if (pbVar26 <= pbVar21) {
              pbVar21 = pbVar21 + -((int)pbVar26 * ((uint)pbVar21 / (uint)pbVar26));
            }
            pbVar15 = pbRam2013d43c + (int)pbVar21 * 4;
            pbVar15[0] = 0x44;
            pbVar15[1] = 0xd4;
            pbVar15[2] = 0x13;
            pbVar15[3] = 0x20;
            piVar6 = (int *)*piVar9;
joined_r0x0c8e31f2:
            if (piVar6 != (int *)0x0) {
              do {
                piVar18 = piVar6;
                pbVar15 = (byte *)piVar18[1];
                if (pbVar26 <= pbVar15) {
                  pbVar15 = pbVar15 + -((int)pbVar26 * ((uint)pbVar15 / (uint)pbVar26));
                }
                if (pbVar15 != pbVar21) {
                  if (*(int *)(pbRam2013d43c + (int)pbVar15 * 4) != 0) goto code_r0x0c8e3204;
                  *(int **)(pbRam2013d43c + (int)pbVar15 * 4) = piVar9;
                }
                piVar6 = (int *)*piVar18;
                piVar9 = piVar18;
                pbVar21 = pbVar15;
                if ((int *)*piVar18 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8e3244;
          }
LAB_0c8e3dd4:
          piVar9 = piRam2013d444;
          pbVar26 = pbRam2013d43c + ((uint)pbVar21 & (uint)pbVar15) * 4;
          pbVar26[0] = 0x44;
          pbVar26[1] = 0xd4;
          pbVar26[2] = 0x13;
          pbVar26[3] = 0x20;
          uVar5 = (uint)pbVar21 & (uint)pbVar15;
          piVar6 = (int *)*piVar9;
          while (piVar18 = piVar6, piVar18 != (int *)0x0) {
            uVar24 = piVar18[1] & (uint)pbVar15;
            if (uVar24 != uVar5) {
              if (*(int *)(pbRam2013d43c + uVar24 * 4) == 0) {
                *(int **)(pbRam2013d43c + uVar24 * 4) = piVar9;
              }
              else {
                *piVar9 = *piVar18;
                *piVar18 = **(int **)(pbRam2013d43c + uVar24 * 4);
                **(undefined4 **)(pbRam2013d43c + uVar24 * 4) = piVar18;
                piVar18 = piVar9;
                uVar24 = uVar5;
              }
            }
            uVar5 = uVar24;
            piVar9 = piVar18;
            piVar6 = (int *)*piVar18;
          }
        }
      }
      else {
        pbVar21 = pbVar26 + -1;
        if (((uint)pbVar21 & (uint)pbVar26) != 0) {
          pbVar26 = (byte *)FUN_0c14b6ec(pbVar26);
        }
        if (pbRam2013d440 < pbVar26) {
          cVar31 = (int)(pbVar26 + -0x40000000) < 0;
          if ((byte *)0x3fffffff < pbVar26) goto LAB_0c8e57c2;
          pbVar21 = (byte *)FUN_0c689664((int)pbVar26 << 2);
          bVar32 = pbRam2013d43c != (byte *)0x0;
          pbVar15 = pbRam2013d43c;
          pbRam2013d43c = pbVar21;
          if (bVar32) {
LAB_0c8e3198:
            FUN_0c688864(pbVar15,(int)pbRam2013d440 << 2);
          }
          pbVar15 = (byte *)0x0;
          pbVar21 = pbRam2013d43c;
          pbRam2013d440 = pbVar26;
          pbVar21[0] = 0;
          pbVar21[1] = 0;
          pbVar21[2] = 0;
          pbVar21[3] = 0;
          if (pbVar26 != (byte *)0x1) goto LAB_0c8e31b4;
          if (piRam2013d444 != (int *)0x0) {
            pbVar21 = (byte *)piRam2013d444[1];
            goto LAB_0c8e3dd4;
          }
        }
        else {
LAB_0c8e35ec:
          pbVar15 = pbRam2013d440;
          if (pbVar26 < pbRam2013d440) {
            fVar33 = (float)FPRoundInt((float)uRam2013d448 / fRam2013d44c,0x20,1,0);
            pbVar25 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
            pbVar10 = pbVar26;
            if ((pbRam2013d440 < (byte *)0x3) ||
               (pbVar21 = pbRam2013d440 + -1, ((uint)pbVar21 & (uint)pbRam2013d440) != 0)) {
              pbVar25 = (byte *)FUN_0c14b6ec();
              if (pbVar26 < pbVar25) {
LAB_0c8e370a:
                pbVar10 = pbVar25;
                if (pbVar15 <= pbVar25) goto LAB_0c8e3244;
              }
              else {
LAB_0c8e410a:
                pbVar15 = pbRam2013d43c;
                if (pbVar26 == (byte *)0x0) {
                  if (pbRam2013d43c == (byte *)0x0) {
                    pbVar21 = (byte *)0x0;
                    pbRam2013d43c = pbVar26;
                  }
                  else {
                    pbRam2013d43c = pbVar26;
                    FUN_0c688864(pbVar15,(int)pbRam2013d440 << 2);
                    pbVar21 = pbRam2013d43c;
                  }
                  iVar8 = (int)unaff_r4 << 2;
                  pbVar15 = (byte *)0x0;
                  pbRam2013d440 = pbVar26;
                  *(int *)(unaff_r7 + 0x1c) = iVar8;
                  goto LAB_0c8e2c9a;
                }
              }
LAB_0c8e3636:
              cVar31 = (int)(pbVar10 + -0x40000000) < 0;
              if ((byte *)0x3fffffff < pbVar10) goto LAB_0c8e57c2;
            }
            else {
              if ((byte *)0x1 < pbVar25) {
                pbVar21 = (byte *)(0x20 - LZCOUNT(pbVar25 + -1));
                pbVar25 = (byte *)(1 << ((uint)pbVar21 & 0xff));
                if (pbVar26 < pbVar25) goto LAB_0c8e370a;
                goto LAB_0c8e3636;
              }
              if (pbVar25 <= pbVar26) goto LAB_0c8e410a;
              pbVar10 = (byte *)0x1;
            }
            pbVar21 = (byte *)FUN_0c689664((int)pbVar10 * 4);
            pbVar26 = pbRam2013d43c;
            bVar32 = pbRam2013d43c != (byte *)0x0;
            pbRam2013d43c = pbVar21;
            if (bVar32) {
              FUN_0c688864(pbVar26,(int)pbRam2013d440 << 2);
            }
            pbVar21 = (byte *)0x0;
            pbVar26 = pbRam2013d43c;
            pbRam2013d440 = pbVar10;
            pbVar26[0] = 0;
            pbVar26[1] = 0;
            pbVar26[2] = 0;
            pbVar26[3] = 0;
            if (pbVar10 == (byte *)0x1) {
              if (piRam2013d444 != (int *)0x0) {
                pbVar26 = (byte *)piRam2013d444[1];
LAB_0c8e54f2:
                piVar9 = piRam2013d444;
                pbVar15 = pbRam2013d43c + ((uint)pbVar26 & (uint)pbVar21) * 4;
                pbVar15[0] = 0x44;
                pbVar15[1] = 0xd4;
                pbVar15[2] = 0x13;
                pbVar15[3] = 0x20;
                uVar5 = (uint)pbVar26 & (uint)pbVar21;
                piVar6 = (int *)*piVar9;
                while (piVar18 = piVar6, piVar18 != (int *)0x0) {
                  uVar24 = piVar18[1] & (uint)pbVar21;
                  if (uVar24 != uVar5) {
                    if (*(int *)(pbRam2013d43c + uVar24 * 4) == 0) {
                      *(int **)(pbRam2013d43c + uVar24 * 4) = piVar9;
                    }
                    else {
                      *piVar9 = *piVar18;
                      *piVar18 = **(int **)(pbRam2013d43c + uVar24 * 4);
                      **(undefined4 **)(pbRam2013d43c + uVar24 * 4) = piVar18;
                      piVar18 = piVar9;
                      uVar24 = uVar5;
                    }
                  }
                  uVar5 = uVar24;
                  piVar9 = piVar18;
                  piVar6 = (int *)*piVar18;
                }
              }
            }
            else {
              iVar8 = 4;
              do {
                pbVar26 = pbRam2013d43c + iVar8;
                pbVar26[0] = 0;
                piVar9 = piRam2013d444;
                pbVar26[1] = 0;
                pbVar26[2] = 0;
                pbVar26[3] = 0;
                iVar8 = iVar8 + 4;
              } while ((int)pbVar10 * 4 != iVar8);
              if (piRam2013d444 != (int *)0x0) {
                pbVar21 = pbVar10 + -1;
                pbVar26 = (byte *)piRam2013d444[1];
                if (((uint)pbVar21 & (uint)pbVar10) == 0) goto LAB_0c8e54f2;
                if (pbVar10 <= pbVar26) {
                  pbVar26 = pbVar26 + -((int)pbVar10 * ((uint)pbVar26 / (uint)pbVar10));
                }
                pbVar21 = pbRam2013d43c + (int)pbVar26 * 4;
                pbVar21[0] = 0x44;
                pbVar21[1] = 0xd4;
                pbVar21[2] = 0x13;
                pbVar21[3] = 0x20;
LAB_0c8e36b2:
                pbVar21 = pbVar26;
                piVar6 = piVar9;
                piVar9 = (int *)*piVar6;
                if (piVar9 != (int *)0x0) {
                  while( true ) {
                    pbVar26 = (byte *)piVar9[1];
                    if (pbVar10 <= pbVar26) {
                      pbVar26 = pbVar26 + -((int)pbVar10 * ((uint)pbVar26 / (uint)pbVar10));
                    }
                    if (pbVar26 == pbVar21) goto LAB_0c8e36b2;
                    if (*(int *)(pbRam2013d43c + (int)pbVar26 * 4) == 0) break;
                    *piVar6 = *piVar9;
                    *piVar9 = **(int **)(pbRam2013d43c + (int)pbVar26 * 4);
                    **(undefined4 **)(pbRam2013d43c + (int)pbVar26 * 4) = piVar9;
                    piVar9 = (int *)*piVar6;
                    if (piVar9 == (int *)0x0) goto LAB_0c8e3244;
                  }
                  *(int **)(pbRam2013d43c + (int)pbVar26 * 4) = piVar6;
                  goto LAB_0c8e36b2;
                }
              }
            }
          }
        }
      }
LAB_0c8e3244:
      pbVar15 = pbRam2013d440;
      pbVar21 = pbRam2013d43c;
      if (((uint)(pbRam2013d440 + -1) & (uint)pbRam2013d440) == 0) {
        unaff_r4 = (byte *)((uint)unaff_r4 & (uint)(pbRam2013d440 + -1));
LAB_0c8e3596:
        iVar8 = (int)unaff_r4 << 2;
        *(int *)(unaff_r7 + 0x1c) = iVar8;
        goto LAB_0c8e2c9a;
      }
      if (unaff_r4 < pbRam2013d440) goto LAB_0c8e3596;
      iVar8 = ((int)unaff_r4 - (int)pbRam2013d440 * ((uint)unaff_r4 / (uint)pbRam2013d440)) * 4;
      *(int *)(unaff_r7 + 0x1c) = iVar8;
      piVar9 = *(int **)(pbVar21 + iVar8);
      if (piVar9 != (int *)0x0) goto LAB_0c8e2ca2;
LAB_0c8e326a:
      *piVar17 = (int)piRam2013d444;
      pbVar21 = pbVar21 + *(int *)(unaff_r7 + 0x1c);
      piRam2013d444 = piVar17;
      pbVar21[0] = 0x44;
      pbVar21[1] = 0xd4;
      pbVar21[2] = 0x13;
      pbVar21[3] = 0x20;
      if (*piVar17 != 0) {
        pbVar26 = *(byte **)(*piVar17 + 4);
        if (((uint)pbVar15 & (uint)(pbVar15 + -1)) == 0) {
          pbVar26 = (byte *)((uint)pbVar26 & (uint)(pbVar15 + -1));
        }
        else if (pbVar15 <= pbVar26) {
          pbVar26 = pbVar26 + -((int)pbVar15 * ((uint)pbVar26 / (uint)pbVar15));
        }
        *(int **)(pbRam2013d43c + (int)pbVar26 * 4) = piVar17;
      }
    }
    uRam2013d448 = uRam2013d448 + 1;
LAB_0c8e2cb6:
    iVar8 = *(int *)(unaff_r7 + 0x20);
    *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + 0x14;
    *(undefined1 **)(unaff_r7 + 0x20) = (undefined1 *)(iVar8 + 0x14);
    if ((undefined1 *)(iVar8 + 0x14) == unaff_r7 + 0xc4) goto LAB_0c8e25ac;
    pbVar26 = *(byte **)(unaff_r7 + 0x24);
    if ((int)((uint)pbVar26[-1] << 0x1f) < 0) goto LAB_0c8e2b3e;
LAB_0c8e2cd8:
    uVar24 = (uint)(**(byte **)(unaff_r7 + 0x20) >> 1);
    uVar5 = uVar24;
    if (3 < uVar24) goto LAB_0c8e2b4e;
LAB_0c8e2cec:
    pbVar21 = pbVar26;
    uVar14 = uVar5;
    uVar24 = uVar5;
    if (uVar5 != 2) goto LAB_0c8e2b84;
LAB_0c8e2cf8:
    uVar14 = uVar14 ^ (uint)pbVar21[1] << 8;
  } while( true );
code_r0x0c8e3360:
  *piVar17 = *piVar6;
  *piVar6 = **(int **)(*(int *)unaff_r4 + (int)pbVar21 * 4);
  **(undefined4 **)(*(int *)unaff_r4 + (int)pbVar21 * 4) = piVar6;
  piVar9 = (int *)*piVar17;
  goto joined_r0x0c8e3344;
code_r0x0c8e3a58:
  *piVar17 = *piVar6;
  *piVar6 = **(int **)(*(int *)unaff_r4 + uVar14 * 4);
  **(undefined4 **)(*(int *)unaff_r4 + uVar14 * 4) = piVar6;
  piVar9 = (int *)*piVar17;
  goto joined_r0x0c8e3a48;
LAB_0c8e1fb4:
  param_3 = *(byte **)(unaff_r7 + 0x24);
  piVar17 = unaff_r11;
  if (param_3 == unaff_r7 + 0x1a4) goto LAB_0c8e1fc2;
  goto LAB_0c8e1f4e;
code_r0x0c8e4774:
  *piVar6 = *piVar18;
  *piVar18 = **(int **)(pbRam2013d450 + (int)pbVar10 * 4);
  **(undefined4 **)(pbRam2013d450 + (int)pbVar10 * 4) = piVar18;
  piVar18 = (int *)*piVar6;
  goto joined_r0x0c8e4756;
code_r0x0c8e34a8:
  *piVar9 = *piVar6;
  *piVar6 = **(int **)(pbRam2013d450 + (int)pbVar25 * 4);
  param_3 = pbRam2013d450;
  **(undefined4 **)(pbRam2013d450 + (int)pbVar25 * 4) = piVar6;
  piVar6 = (int *)*piVar9;
  goto joined_r0x0c8e3498;
code_r0x0c8e3204:
  *piVar9 = *piVar18;
  *piVar18 = **(int **)(pbRam2013d43c + (int)pbVar15 * 4);
  **(undefined4 **)(pbRam2013d43c + (int)pbVar15 * 4) = piVar18;
  piVar6 = (int *)*piVar9;
  goto joined_r0x0c8e31f2;
LAB_0c8e3c86:
  unaff_r9 = (byte *)0x1;
LAB_0c8e32aa:
  fVar33 = (float)FPRoundInt(fVar35 / fVar33,0x20,1,0);
  param_4 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
  in_CY = unaff_r9 <= param_4;
  goto code_r0x0c8e32bc;
}



// FUN_0c8e4288 @ 0xc8e4288  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c8e4288(undefined4 param_1,undefined4 param_2,byte *param_3)

{
  byte bVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  int iVar10;
  char *pcVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int *piVar16;
  undefined4 *puVar17;
  uint *puVar18;
  byte *pbVar19;
  byte *unaff_r4;
  byte *pbVar20;
  byte *unaff_r5;
  uint uVar21;
  byte *unaff_r6;
  undefined4 uVar22;
  int *piVar23;
  undefined1 *unaff_r7;
  int *unaff_r8;
  undefined4 uVar24;
  undefined1 *puVar25;
  int *unaff_r9;
  undefined4 unaff_r10;
  int *piVar26;
  int *unaff_r11;
  int *piVar27;
  byte *pbVar28;
  undefined1 in_ZR;
  undefined1 in_CY;
  char cVar29;
  bool bVar30;
  float in_s13;
  float fVar31;
  float fVar32;
  float in_s15;
  float fVar33;
  byte *pbVar34;
  byte *pbVar35;
  undefined1 auStack_28 [4];
  int iStack_24;
  uint uStack_20;
  byte *pbStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  byte *pbStack_10;
  byte *pbStack_c;
  
code_r0x0c8e4288:
  if (!(bool)in_CY || (bool)in_ZR) {
    fVar33 = (float)FPRoundInt(in_s15 / in_s13,0x20,1,0);
    pbVar35 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
    if (pbVar35 < unaff_r6 + 1) {
      pbVar35 = unaff_r6 + 1;
    }
    pbVar34 = pbVar35 + -1;
    uVar15 = (uint)pbVar34 & (uint)pbVar35;
    goto joined_r0x0c8e4d0a;
  }
  fVar33 = (float)FPRoundInt(in_s15 / in_s13,0x20,1,0);
  pbVar34 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
  if (*(int *)(unaff_r7 + 0x24) != 0) {
    unaff_r6 = unaff_r6 + 1;
  }
  pbVar35 = unaff_r6;
  if (unaff_r6 < pbVar34) {
    pbVar35 = pbVar34;
  }
  if (pbVar35 == (byte *)0x1) {
    param_3 = (byte *)0x2;
    goto LAB_0c8e42c0;
  }
  pbVar34 = pbVar35 + -1;
  if (((uint)pbVar34 & (uint)pbVar35) != 0) goto LAB_0c8e4d0e;
  do {
    if (unaff_r5 < pbVar35) goto LAB_0c8e481e;
    param_3 = pbVar35;
    if (unaff_r5 <= pbVar35) goto LAB_0c8e43b8;
LAB_0c8e42c0:
    fVar33 = (float)FPRoundInt((float)*(uint *)(unaff_r4 + 0xc) / *(float *)(unaff_r4 + 0x10),0x20,1
                               ,0);
    pbVar35 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
    if ((unaff_r5 < (byte *)0x3) || (pbVar34 = unaff_r5 + -1, ((uint)pbVar34 & (uint)unaff_r5) != 0)
       ) {
      pbVar35 = (byte *)FUN_0c14b6ec(pbVar35);
      if (pbVar35 <= param_3) {
LAB_0c8e49ee:
        if (param_3 == (byte *)0x0) {
          unaff_r4[0] = 0;
          unaff_r4[1] = 0;
          unaff_r4[2] = 0;
          unaff_r4[3] = 0;
          if (*(int *)unaff_r4 == 0) {
            unaff_r4[4] = 0;
            unaff_r4[5] = 0;
            unaff_r4[6] = 0;
            unaff_r4[7] = 0;
            iVar7 = 0;
          }
          else {
            FUN_0c688864(*(int *)unaff_r4,*(int *)(unaff_r4 + 4) << 2);
            iVar7 = *(int *)unaff_r4;
            unaff_r4[4] = 0;
            unaff_r4[5] = 0;
            unaff_r4[6] = 0;
            unaff_r4[7] = 0;
          }
          unaff_r5 = (byte *)0x0;
          pbVar35 = (byte *)0xffffffff;
          param_3 = (byte *)unaff_r8[1];
          goto LAB_0c8e4a16;
        }
LAB_0c8e4306:
        cVar29 = (int)(param_3 + -0x40000000) < 0;
        if (param_3 < (byte *)0x40000000) goto LAB_0c8e430e;
        goto LAB_0c8e57c2;
      }
LAB_0c8e4e60:
      param_3 = pbVar35;
      if (pbVar35 < unaff_r5) goto LAB_0c8e4306;
    }
    else {
      if ((byte *)0x1 < pbVar35) {
        pbVar34 = (byte *)(0x20 - LZCOUNT(pbVar35 + -1));
        pbVar35 = (byte *)(1 << ((uint)pbVar34 & 0xff));
        if (param_3 < pbVar35) goto LAB_0c8e4e60;
        goto LAB_0c8e4306;
      }
      pbVar34 = pbVar35;
      if (pbVar35 <= param_3) goto LAB_0c8e49ee;
      param_3 = (byte *)0x1;
LAB_0c8e430e:
      *(byte **)(unaff_r7 + 0x24) = param_3;
      puVar6 = (undefined4 *)FUN_0c689664((int)param_3 * 4);
      iVar7 = *(int *)unaff_r4;
      uVar15 = *(uint *)(unaff_r7 + 0x24);
      *(undefined4 **)unaff_r4 = puVar6;
      if (iVar7 == 0) {
        *(uint *)(unaff_r4 + 4) = uVar15;
      }
      else {
        iVar12 = *(int *)(unaff_r4 + 4);
        *(uint *)(unaff_r7 + 0x24) = uVar15;
        FUN_0c688864(iVar7,iVar12 << 2);
        uVar15 = *(uint *)(unaff_r7 + 0x24);
        puVar6 = *(undefined4 **)unaff_r4;
        *(uint *)(unaff_r4 + 4) = uVar15;
      }
      uVar13 = 0;
      *puVar6 = 0;
      if (uVar15 == 1) {
        piVar27 = *(int **)(unaff_r4 + 8);
        if (piVar27 != (int *)0x0) {
          uVar21 = piVar27[1];
LAB_0c8e55ee:
          *(undefined4 *)(*(int *)unaff_r4 + (uVar21 & uVar13) * 4) = 0x2013d46c;
          uVar15 = uVar21 & uVar13;
          piVar26 = (int *)*piVar27;
          while (piVar5 = piVar26, piVar5 != (int *)0x0) {
            uVar21 = piVar5[1] & uVar13;
            if (uVar21 != uVar15) {
              if (*(int *)(*(int *)unaff_r4 + uVar21 * 4) == 0) {
                *(int **)(*(int *)unaff_r4 + uVar21 * 4) = piVar27;
              }
              else {
                *piVar27 = *piVar5;
                *piVar5 = **(undefined4 **)(*(int *)unaff_r4 + uVar21 * 4);
                **(int **)(*(int *)unaff_r4 + uVar21 * 4) = (int)piVar5;
                uVar21 = uVar15;
                piVar5 = piVar27;
              }
            }
            uVar15 = uVar21;
            piVar27 = piVar5;
            piVar26 = (int *)*piVar5;
          }
        }
      }
      else {
        iVar7 = 4;
        do {
          *(undefined4 *)(*(int *)unaff_r4 + iVar7) = 0;
          iVar7 = iVar7 + 4;
        } while ((int)param_3 * 4 - iVar7 != 0);
        piVar27 = *(int **)(unaff_r4 + 8);
        if (piVar27 != (int *)0x0) {
          uVar13 = uVar15 - 1;
          uVar21 = piVar27[1];
          if ((uVar13 & uVar15) == 0) goto LAB_0c8e55ee;
          if (uVar15 <= uVar21) {
            uVar21 = uVar21 - uVar15 * (uVar21 / uVar15);
          }
          *(undefined4 *)(*(int *)unaff_r4 + uVar21 * 4) = 0x2013d46c;
LAB_0c8e4370:
          piVar26 = piVar27;
          uVar13 = uVar21;
          piVar27 = (int *)*piVar26;
          if (piVar27 != (int *)0x0) {
            while( true ) {
              uVar21 = piVar27[1];
              if (uVar15 <= uVar21) {
                uVar21 = uVar21 - uVar15 * (uVar21 / uVar15);
              }
              if (uVar21 == uVar13) goto LAB_0c8e4370;
              if (*(int *)(*(int *)unaff_r4 + uVar21 * 4) == 0) break;
              *piVar26 = *piVar27;
              *piVar27 = **(int **)(*(int *)unaff_r4 + uVar21 * 4);
              **(undefined4 **)(*(int *)unaff_r4 + uVar21 * 4) = piVar27;
              piVar27 = (int *)*piVar26;
              if (piVar27 == (int *)0x0) goto LAB_0c8e43b6;
            }
            *(int **)(*(int *)unaff_r4 + uVar21 * 4) = piVar26;
            goto LAB_0c8e4370;
          }
        }
      }
    }
LAB_0c8e43b6:
    unaff_r5 = *(byte **)(unaff_r4 + 4);
LAB_0c8e43b8:
    pbVar35 = unaff_r5 + -1;
    uVar15 = (uint)unaff_r5 & (uint)pbVar35;
    param_3 = (byte *)unaff_r8[1];
    iVar7 = *(int *)unaff_r4;
    *(uint *)(unaff_r7 + 0x24) = uVar15;
LAB_0c8e43c6:
    if (uVar15 == 0) {
LAB_0c8e4a16:
      param_3 = (byte *)((uint)param_3 & (uint)pbVar35);
      *(undefined4 *)(unaff_r7 + 0x24) = 0;
      piVar27 = *(int **)(iVar7 + (int)param_3 * 4);
      if (piVar27 == (int *)0x0) goto LAB_0c8e4a26;
LAB_0c8e43e2:
      *unaff_r8 = *piVar27;
      *piVar27 = (int)unaff_r8;
    }
    else {
      if (unaff_r5 <= param_3) {
        param_3 = param_3 + -((int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
      }
      piVar27 = *(int **)(iVar7 + (int)param_3 * 4);
      if (piVar27 != (int *)0x0) goto LAB_0c8e43e2;
LAB_0c8e4a26:
      *unaff_r8 = *(int *)(unaff_r4 + 8);
      *(int **)(unaff_r4 + 8) = unaff_r8;
      *(undefined4 *)(*(int *)unaff_r4 + (int)param_3 * 4) = 0x2013d46c;
      if (*unaff_r8 != 0) {
        pbVar34 = *(byte **)(*unaff_r8 + 4);
        if (*(int *)(unaff_r7 + 0x24) == 0) {
          pbVar34 = (byte *)((uint)pbVar34 & (uint)pbVar35);
        }
        else if (unaff_r5 <= pbVar34) {
          pbVar34 = pbVar34 + -((int)unaff_r5 * ((uint)pbVar34 / (uint)unaff_r5));
        }
        *(int **)(*(int *)unaff_r4 + (int)pbVar34 * 4) = unaff_r8;
      }
    }
    *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + 1;
    piVar27 = unaff_r9;
joined_r0x0c8e43f6:
    unaff_r8 = unaff_r11;
    if (unaff_r8 == (int *)0x0) {
      param_3 = *(byte **)(unaff_r7 + 0x20);
      *(undefined1 **)(unaff_r7 + 0xc) = unaff_r7 + 0x1a4;
      uVar24 = *(undefined4 *)(unaff_r7 + 0x10);
      uVar22 = *(undefined4 *)(unaff_r7 + 0x14);
      if (param_3 == unaff_r7 + 0x1a4) goto LAB_0c8e1e6c;
      goto LAB_0c8e1f40;
    }
    unaff_r9 = piVar27 + 7;
    if (unaff_r9 == (int *)(unaff_r7 + 0x1c0)) {
      uVar24 = *(undefined4 *)(unaff_r7 + 0x10);
      uVar22 = *(undefined4 *)(unaff_r7 + 0x14);
      piVar27 = (int *)*unaff_r8;
      if ((int)((uint)*(byte *)(unaff_r8 + 5) << 0x1f) < 0) goto LAB_0c8e1e48;
      break;
    }
    piVar26 = unaff_r8 + 2;
    unaff_r8[2] = *piVar27;
    unaff_r8[3] = piVar27[1];
    unaff_r8[4] = piVar27[2];
    *(int **)(unaff_r7 + 0x20) = unaff_r9;
    FUN_0c15daf8(unaff_r8 + 5,piVar27 + 3);
    param_3 = (byte *)*piVar26;
    *(char *)(unaff_r8 + 8) = (char)piVar27[6];
    unaff_r11 = (int *)*unaff_r8;
    unaff_r8[1] = (int)param_3;
    unaff_r5 = *(byte **)(unaff_r4 + 4);
    if (unaff_r5 != (byte *)0x0) goto code_r0x0c8e1d58;
    fVar33 = (float)FPRoundInt((float)(*(int *)(unaff_r4 + 0xc) + 1) / *(float *)(unaff_r4 + 0x10),
                               0x20,1,0);
    pbVar35 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
    if (pbVar35 < (byte *)0x2) {
      puVar6 = (undefined4 *)FUN_0c689664(8);
      iVar7 = *(int *)unaff_r4;
      *(undefined4 **)unaff_r4 = puVar6;
      if (iVar7 == 0) {
        pbVar35 = (byte *)0x2;
        *puVar6 = 0;
        unaff_r4[4] = 2;
        unaff_r4[5] = 0;
        unaff_r4[6] = 0;
        unaff_r4[7] = 0;
        goto LAB_0c8e484a;
      }
      pbVar35 = (byte *)0x2;
      goto LAB_0c8e4834;
    }
    if (pbVar35 == (byte *)0x0) {
      pbVar35 = (byte *)0x1;
    }
    pbVar34 = pbVar35 + -1;
    uVar15 = (uint)pbVar34 & (uint)pbVar35;
joined_r0x0c8e4d0a:
    if (uVar15 == 0) {
LAB_0c8e481e:
      cVar29 = (int)(pbVar35 + -0x40000000) < 0;
      if ((byte *)0x3fffffff < pbVar35) goto LAB_0c8e57c2;
      puVar6 = (undefined4 *)FUN_0c689664((int)pbVar35 << 2);
      iVar7 = *(int *)unaff_r4;
      *(undefined4 **)unaff_r4 = puVar6;
      if (iVar7 != 0) {
LAB_0c8e4834:
        FUN_0c688864(iVar7,*(int *)(unaff_r4 + 4) << 2);
        puVar6 = *(undefined4 **)unaff_r4;
      }
      *(byte **)(unaff_r4 + 4) = pbVar35;
      *puVar6 = unaff_r10;
      if (pbVar35 != (byte *)0x1) goto LAB_0c8e484a;
      piVar27 = *(int **)(unaff_r4 + 8);
      if (piVar27 != (int *)0x0) {
        pbVar28 = (byte *)0x0;
        pbVar34 = (byte *)piVar27[1];
        goto LAB_0c8e4f5e;
      }
      goto LAB_0c8e43b6;
    }
LAB_0c8e4d0e:
    pbVar35 = (byte *)FUN_0c14b6ec(pbVar35);
    unaff_r5 = *(byte **)(unaff_r4 + 4);
  } while( true );
LAB_0c8e1e30:
  FUN_0c688864(unaff_r8,0x24);
  unaff_r8 = piVar27;
  while (unaff_r8 != (int *)0x0) {
    piVar27 = (int *)*unaff_r8;
    if (-1 < (int)((uint)*(byte *)(unaff_r8 + 5) << 0x1f)) goto LAB_0c8e1e30;
LAB_0c8e1e48:
    FUN_0c688864(*(undefined4 *)((int)unaff_r8 + 0x1c),*(uint *)((int)unaff_r8 + 0x14) & 0xfffffffe)
    ;
    FUN_0c688864(unaff_r8,0x24);
    unaff_r8 = piVar27;
  }
  param_3 = *(byte **)(unaff_r7 + 0x20);
  *(undefined1 **)(unaff_r7 + 0xc) = unaff_r7 + 0x1a4;
  if (param_3 == unaff_r7 + 0x1a4) goto LAB_0c8e1e6c;
LAB_0c8e1f40:
  *(undefined4 *)(unaff_r7 + 0xc) = uVar24;
  *(undefined4 *)(unaff_r7 + 0x10) = uVar22;
  iVar7 = *(int *)(unaff_r7 + 0x20) + 0x1c;
LAB_0c8e1f4e:
  do {
    unaff_r5 = *(byte **)(unaff_r4 + 4);
    pbVar35 = *(byte **)(iVar7 + -0x1c);
    *(int *)(unaff_r7 + 0x24) = iVar7;
    if (unaff_r5 == (byte *)0x0) {
      iVar12 = 0;
    }
    else {
      pbVar34 = unaff_r5 + -1;
      param_3 = (byte *)((uint)unaff_r5 & (uint)pbVar34);
      if (param_3 == (byte *)0x0) {
        pbVar28 = (byte *)((uint)pbVar35 & (uint)pbVar34);
      }
      else {
        pbVar28 = pbVar35;
        if (unaff_r5 <= pbVar35) {
          pbVar28 = pbVar35 + -((int)unaff_r5 * ((uint)pbVar35 / (uint)unaff_r5));
        }
      }
      iVar12 = (int)pbVar28 << 2;
      piVar27 = *(int **)(*(int *)unaff_r4 + (int)pbVar28 * 4);
      if ((piVar27 != (int *)0x0) && (piVar27 = (int *)*piVar27, piVar27 != (int *)0x0)) {
        if (param_3 == (byte *)0x0) {
          do {
            while (pbVar35 != (byte *)piVar27[1]) {
              param_3 = (byte *)((uint)piVar27[1] & (uint)pbVar34);
              if ((pbVar28 != param_3) || (piVar27 = (int *)*piVar27, piVar27 == (int *)0x0))
              goto LAB_0c8e2942;
            }
            param_3 = (byte *)piVar27[2];
            if (pbVar35 == param_3) goto LAB_0c8e1fb4;
            piVar27 = (int *)*piVar27;
          } while (piVar27 != (int *)0x0);
        }
        else {
          do {
            param_3 = (byte *)piVar27[1];
            if (pbVar35 == param_3) {
              param_3 = (byte *)piVar27[2];
              if (pbVar35 == param_3) goto LAB_0c8e1fb4;
            }
            else {
              if (unaff_r5 <= param_3) {
                param_3 = param_3 + -((int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
              }
              if (pbVar28 != param_3) break;
            }
            piVar27 = (int *)*piVar27;
          } while (piVar27 != (int *)0x0);
        }
      }
    }
LAB_0c8e2942:
    piVar27 = (int *)FUN_0c689664(0x24);
    pbVar34 = (byte *)(piVar27 + 2);
    if (pbVar34 != (byte *)0x0) {
      piVar27[2] = *(int *)(iVar7 + -0x1c);
      piVar27[4] = *(int *)(iVar7 + -0x14);
      piVar27[3] = *(int *)(iVar7 + -0x18);
      if ((int)((uint)*(byte *)(iVar7 + -0x10) << 0x1f) < 0) {
        param_3 = *(byte **)(iVar7 + -0xc);
        *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(iVar7 + -8);
        if (param_3 < (byte *)0xb) {
          *(char *)(piVar27 + 5) = (char)((int)param_3 << 1);
          iVar10 = (int)piVar27 + 0x15;
        }
        else {
          cVar29 = (int)(param_3 + 0x11) < 0;
          *(byte **)(unaff_r7 + 4) = pbVar34;
          if ((byte *)0xffffffef < param_3) goto LAB_0c8e57c2;
          *(byte **)(unaff_r7 + 8) = param_3;
          *(uint *)(unaff_r7 + 0x14) = (uint)(param_3 + 0x10) & 0xfffffff0;
          iVar10 = FUN_0c689664((uint)(param_3 + 0x10) & 0xfffffff0);
          uVar15 = *(uint *)(unaff_r7 + 0x14);
          pbVar34 = *(byte **)(unaff_r7 + 4);
          param_3 = *(byte **)(unaff_r7 + 8);
          *(byte **)(pbVar34 + 0x10) = param_3;
          *(int *)(pbVar34 + 0x14) = iVar10;
          *(uint *)(pbVar34 + 0xc) = uVar15 | 1;
        }
        *(byte **)(unaff_r7 + 0x14) = pbVar34;
        func_0x0ca00680(iVar10,*(undefined4 *)(unaff_r7 + 0x20),param_3 + 1);
        pbVar34 = *(byte **)(unaff_r7 + 0x14);
      }
      else {
        iVar10 = *(int *)(iVar7 + -0xc);
        iVar14 = *(int *)(iVar7 + -8);
        piVar27[5] = *(int *)(iVar7 + -0x10);
        piVar27[6] = iVar10;
        piVar27[7] = iVar14;
      }
      param_3 = (byte *)(uint)*(byte *)(iVar7 + -4);
      pbVar34[0x18] = *(byte *)(iVar7 + -4);
    }
    fVar33 = *(float *)(unaff_r4 + 0x10);
    fVar32 = (float)(*(int *)(unaff_r4 + 0xc) + 1);
    fVar31 = (float)unaff_r5 * fVar33;
    *piVar27 = 0;
    piVar27[1] = (int)pbVar35;
    if (fVar32 == fVar31 || fVar32 < fVar31 != (NAN(fVar32) || NAN(fVar31))) {
      if (unaff_r5 == (byte *)0x0) {
        pbVar34 = (byte *)0x1;
        goto LAB_0c8e32aa;
      }
      iVar10 = *(int *)unaff_r4;
LAB_0c8e29b4:
      piVar26 = *(int **)(iVar10 + iVar12);
      if (piVar26 != (int *)0x0) goto LAB_0c8e29be;
LAB_0c8e33c0:
      iVar14 = *(int *)(unaff_r4 + 8);
      *(int **)(unaff_r4 + 8) = piVar27;
      *piVar27 = iVar14;
      *(undefined4 *)(iVar10 + iVar12) = 0x2013d46c;
      if (*piVar27 != 0) {
        pbVar35 = *(byte **)(*piVar27 + 4);
        if (((uint)unaff_r5 & (uint)(unaff_r5 + -1)) == 0) {
          pbVar35 = (byte *)((uint)pbVar35 & (uint)(unaff_r5 + -1));
        }
        else if (unaff_r5 <= pbVar35) {
          pbVar35 = pbVar35 + -((int)unaff_r5 * ((uint)pbVar35 / (uint)unaff_r5));
        }
        *(int **)(*(int *)unaff_r4 + (int)pbVar35 * 4) = piVar27;
      }
    }
    else {
      pbVar34 = (byte *)((int)unaff_r5 * 2);
      if (unaff_r5 < (byte *)0x3) {
        pbVar34 = pbVar34 + 1;
      }
      else if (((uint)(unaff_r5 + -1) & (uint)unaff_r5) != 0) {
        pbVar34 = pbVar34 + 1;
      }
LAB_0c8e32aa:
      fVar33 = (float)FPRoundInt(fVar32 / fVar33,0x20,1,0);
      pbVar28 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
      if (pbVar28 < pbVar34) {
        pbVar28 = pbVar34;
      }
      if (pbVar28 == (byte *)0x1) {
        unaff_r5 = *(byte **)(unaff_r4 + 4);
        if ((byte *)0x1 < unaff_r5) {
          pbVar28 = (byte *)0x2;
          goto LAB_0c8e398c;
        }
        puVar6 = (undefined4 *)FUN_0c689664(8);
        iVar12 = *(int *)unaff_r4;
        *(undefined4 **)unaff_r4 = puVar6;
        if (iVar12 != 0) {
          pbVar28 = (byte *)0x2;
          goto LAB_0c8e32f2;
        }
        *puVar6 = 0;
        pbVar28 = (byte *)0x2;
        unaff_r4[4] = 2;
        unaff_r4[5] = 0;
        unaff_r4[6] = 0;
        unaff_r4[7] = 0;
LAB_0c8e330c:
        iVar12 = 4;
        do {
          *(undefined4 *)(*(int *)unaff_r4 + iVar12) = 0;
          iVar12 = iVar12 + 4;
        } while (iVar12 != (int)pbVar28 * 4);
        piVar26 = *(int **)(unaff_r4 + 8);
        if (piVar26 != (int *)0x0) {
          pbVar8 = pbVar28 + -1;
          pbVar34 = (byte *)piVar26[1];
          if (((uint)pbVar8 & (uint)pbVar28) != 0) {
            if (pbVar28 <= pbVar34) {
              pbVar34 = pbVar34 + -((int)pbVar28 * ((uint)pbVar34 / (uint)pbVar28));
            }
            *(undefined4 *)(*(int *)unaff_r4 + (int)pbVar34 * 4) = 0x2013d46c;
            piVar5 = (int *)*piVar26;
joined_r0x0c8e3344:
            if (piVar5 != (int *)0x0) {
              do {
                piVar16 = piVar5;
                pbVar8 = (byte *)piVar16[1];
                if (pbVar28 <= pbVar8) {
                  pbVar8 = pbVar8 + -((int)pbVar28 * ((uint)pbVar8 / (uint)pbVar28));
                }
                if (pbVar8 != pbVar34) {
                  if (*(int *)(*(int *)unaff_r4 + (int)pbVar8 * 4) != 0) goto code_r0x0c8e3360;
                  *(int **)(*(int *)unaff_r4 + (int)pbVar8 * 4) = piVar26;
                }
                piVar5 = (int *)*piVar16;
                piVar26 = piVar16;
                pbVar34 = pbVar8;
                if ((int *)*piVar16 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8e3398;
          }
LAB_0c8e3f50:
          *(undefined4 *)(*(int *)unaff_r4 + ((uint)pbVar34 & (uint)pbVar8) * 4) = 0x2013d46c;
          uVar15 = (uint)pbVar34 & (uint)pbVar8;
          piVar5 = (int *)*piVar26;
          while (piVar16 = piVar5, piVar16 != (int *)0x0) {
            uVar13 = piVar16[1] & (uint)pbVar8;
            if (uVar13 != uVar15) {
              if (*(int *)(*(int *)unaff_r4 + uVar13 * 4) == 0) {
                *(int **)(*(int *)unaff_r4 + uVar13 * 4) = piVar26;
              }
              else {
                *piVar26 = *piVar16;
                *piVar16 = **(undefined4 **)(*(int *)unaff_r4 + uVar13 * 4);
                **(int **)(*(int *)unaff_r4 + uVar13 * 4) = (int)piVar16;
                piVar16 = piVar26;
                uVar13 = uVar15;
              }
            }
            uVar15 = uVar13;
            piVar26 = piVar16;
            piVar5 = (int *)*piVar16;
          }
        }
LAB_0c8e3398:
        unaff_r5 = *(byte **)(unaff_r4 + 4);
      }
      else {
        pbVar34 = pbVar28 + -1;
        if (((uint)pbVar34 & (uint)pbVar28) != 0) {
          pbVar28 = (byte *)FUN_0c14b6ec(pbVar28);
        }
        unaff_r5 = *(byte **)(unaff_r4 + 4);
        if (unaff_r5 < pbVar28) {
          cVar29 = (int)(pbVar28 + -0x40000000) < 0;
          if (pbVar28 < (byte *)0x40000000) {
            puVar6 = (undefined4 *)FUN_0c689664((int)pbVar28 << 2);
            iVar12 = *(int *)unaff_r4;
            *(undefined4 **)unaff_r4 = puVar6;
            if (iVar12 != 0) {
LAB_0c8e32f2:
              FUN_0c688864(iVar12,*(int *)(unaff_r4 + 4) << 2);
              puVar6 = *(undefined4 **)unaff_r4;
            }
            *(byte **)(unaff_r4 + 4) = pbVar28;
            *puVar6 = 0;
            if (pbVar28 != (byte *)0x1) goto LAB_0c8e330c;
            piVar26 = *(int **)(unaff_r4 + 8);
            if (piVar26 != (int *)0x0) {
              pbVar8 = (byte *)0x0;
              pbVar34 = (byte *)piVar26[1];
              goto LAB_0c8e3f50;
            }
            goto LAB_0c8e3398;
          }
          goto LAB_0c8e57c2;
        }
LAB_0c8e398c:
        pbVar34 = pbVar28;
        if (pbVar34 < unaff_r5) {
          fVar33 = (float)FPRoundInt((float)*(uint *)(unaff_r4 + 0xc) / *(float *)(unaff_r4 + 0x10),
                                     0x20,1,0);
          pbVar28 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
          if ((unaff_r5 < (byte *)0x3) || (((uint)(unaff_r5 + -1) & (uint)unaff_r5) != 0)) {
            pbVar28 = (byte *)FUN_0c14b6ec();
            if (pbVar34 < pbVar28) {
LAB_0c8e3a9e:
              pbVar34 = pbVar28;
              if (unaff_r5 <= pbVar28) goto LAB_0c8e3398;
            }
            else {
LAB_0c8e41c8:
              if (pbVar34 == (byte *)0x0) {
                unaff_r4[0] = 0;
                unaff_r4[1] = 0;
                unaff_r4[2] = 0;
                unaff_r4[3] = 0;
                if (*(int *)unaff_r4 == 0) {
                  unaff_r4[4] = 0;
                  unaff_r4[5] = 0;
                  unaff_r4[6] = 0;
                  unaff_r4[7] = 0;
                  iVar10 = 0;
                }
                else {
                  FUN_0c688864(*(int *)unaff_r4,*(int *)(unaff_r4 + 4) << 2);
                  iVar10 = *(int *)unaff_r4;
                  unaff_r4[4] = 0;
                  unaff_r4[5] = 0;
                  unaff_r4[6] = 0;
                  unaff_r4[7] = 0;
                }
                unaff_r5 = (byte *)0x0;
                iVar12 = (int)pbVar35 << 2;
                goto LAB_0c8e29b4;
              }
            }
LAB_0c8e39d2:
            cVar29 = (int)(pbVar34 + -0x40000000) < 0;
            if ((byte *)0x3fffffff < pbVar34) goto LAB_0c8e57c2;
          }
          else {
            if ((byte *)0x1 < pbVar28) {
              param_3 = (byte *)(0x20 - LZCOUNT(pbVar28 + -1));
              pbVar28 = (byte *)(1 << ((uint)param_3 & 0xff));
              if (pbVar34 < pbVar28) goto LAB_0c8e3a9e;
              goto LAB_0c8e39d2;
            }
            if (pbVar28 <= pbVar34) goto LAB_0c8e41c8;
            pbVar34 = (byte *)0x1;
          }
          *(byte **)(unaff_r7 + 0x20) = pbVar34;
          puVar6 = (undefined4 *)FUN_0c689664((int)pbVar34 * 4);
          iVar12 = *(int *)unaff_r4;
          uVar15 = *(uint *)(unaff_r7 + 0x20);
          *(undefined4 **)unaff_r4 = puVar6;
          if (iVar12 == 0) {
            *(uint *)(unaff_r4 + 4) = uVar15;
          }
          else {
            iVar10 = *(int *)(unaff_r4 + 4);
            *(uint *)(unaff_r7 + 0x20) = uVar15;
            FUN_0c688864(iVar12,iVar10 << 2);
            uVar15 = *(uint *)(unaff_r7 + 0x20);
            puVar6 = *(undefined4 **)unaff_r4;
            *(uint *)(unaff_r4 + 4) = uVar15;
          }
          *puVar6 = 0;
          if (uVar15 == 1) {
            piVar26 = *(int **)(unaff_r4 + 8);
            if (piVar26 != (int *)0x0) {
              uVar21 = 0;
              uVar13 = piVar26[1];
              goto LAB_0c8e5420;
            }
          }
          else {
            iVar12 = 4;
            do {
              *(undefined4 *)(*(int *)unaff_r4 + iVar12) = 0;
              iVar12 = iVar12 + 4;
            } while ((int)pbVar34 * 4 - iVar12 != 0);
            piVar26 = *(int **)(unaff_r4 + 8);
            if (piVar26 != (int *)0x0) {
              uVar21 = uVar15 - 1;
              uVar13 = piVar26[1];
              if ((uVar21 & uVar15) != 0) {
                if (uVar15 <= uVar13) {
                  uVar13 = uVar13 - uVar15 * (uVar13 / uVar15);
                }
                *(undefined4 *)(*(int *)unaff_r4 + uVar13 * 4) = 0x2013d46c;
                piVar5 = (int *)*piVar26;
joined_r0x0c8e3a48:
                if (piVar5 != (int *)0x0) {
                  do {
                    piVar16 = piVar5;
                    uVar21 = piVar16[1];
                    if (uVar15 <= uVar21) {
                      uVar21 = uVar21 - uVar15 * (uVar21 / uVar15);
                    }
                    if (uVar21 != uVar13) {
                      if (*(int *)(*(int *)unaff_r4 + uVar21 * 4) != 0) goto code_r0x0c8e3a58;
                      *(int **)(*(int *)unaff_r4 + uVar21 * 4) = piVar26;
                    }
                    piVar5 = (int *)*piVar16;
                    piVar26 = piVar16;
                    uVar13 = uVar21;
                    if ((int *)*piVar16 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c8e3398;
              }
LAB_0c8e5420:
              *(undefined4 *)(*(int *)unaff_r4 + (uVar21 & uVar13) * 4) = 0x2013d46c;
              uVar15 = uVar21 & uVar13;
              piVar5 = (int *)*piVar26;
              while (piVar16 = piVar5, piVar16 != (int *)0x0) {
                uVar13 = uVar21 & piVar16[1];
                if (uVar13 != uVar15) {
                  if (*(int *)(*(int *)unaff_r4 + uVar13 * 4) == 0) {
                    *(int **)(*(int *)unaff_r4 + uVar13 * 4) = piVar26;
                  }
                  else {
                    *piVar26 = *piVar16;
                    *piVar16 = **(undefined4 **)(*(int *)unaff_r4 + uVar13 * 4);
                    **(int **)(*(int *)unaff_r4 + uVar13 * 4) = (int)piVar16;
                    uVar13 = uVar15;
                    piVar16 = piVar26;
                  }
                }
                uVar15 = uVar13;
                piVar26 = piVar16;
                piVar5 = (int *)*piVar16;
              }
            }
          }
          goto LAB_0c8e3398;
        }
      }
      iVar10 = *(int *)unaff_r4;
      if (((uint)(unaff_r5 + -1) & (uint)unaff_r5) == 0) {
        pbVar35 = (byte *)((uint)pbVar35 & (uint)(unaff_r5 + -1));
LAB_0c8e35ce:
        iVar12 = (int)pbVar35 << 2;
        goto LAB_0c8e29b4;
      }
      if (pbVar35 < unaff_r5) goto LAB_0c8e35ce;
      iVar12 = ((int)pbVar35 - (int)unaff_r5 * ((uint)pbVar35 / (uint)unaff_r5)) * 4;
      piVar26 = *(int **)(iVar10 + iVar12);
      if (piVar26 == (int *)0x0) goto LAB_0c8e33c0;
LAB_0c8e29be:
      *piVar27 = *piVar26;
      *piVar26 = (int)piVar27;
    }
    param_3 = *(byte **)(unaff_r7 + 0x24);
    *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + 1;
    iVar7 = iVar7 + 0x1c;
  } while (param_3 != unaff_r7 + 0x1a4);
  goto LAB_0c8e1fc2;
LAB_0c8e1fb4:
  param_3 = *(byte **)(unaff_r7 + 0x24);
  iVar7 = iVar7 + 0x1c;
  if (param_3 == unaff_r7 + 0x1a4) goto LAB_0c8e1fc2;
  goto LAB_0c8e1f4e;
code_r0x0c8e3360:
  *piVar26 = *piVar16;
  *piVar16 = **(int **)(*(int *)unaff_r4 + (int)pbVar8 * 4);
  **(undefined4 **)(*(int *)unaff_r4 + (int)pbVar8 * 4) = piVar16;
  piVar5 = (int *)*piVar26;
  goto joined_r0x0c8e3344;
code_r0x0c8e3a58:
  *piVar26 = *piVar16;
  *piVar16 = **(int **)(*(int *)unaff_r4 + uVar21 * 4);
  **(undefined4 **)(*(int *)unaff_r4 + uVar21 * 4) = piVar16;
  piVar5 = (int *)*piVar26;
  goto joined_r0x0c8e3a48;
LAB_0c8e1fc2:
  uVar24 = *(undefined4 *)(unaff_r7 + 0xc);
  uVar22 = *(undefined4 *)(unaff_r7 + 0x10);
  *(undefined1 **)(unaff_r7 + 0xc) = unaff_r7 + 0x1a4;
  if ((int)((uint)(byte)unaff_r7[0x194] << 0x1f) < 0) goto LAB_0c8e1e76;
LAB_0c8e1fd2:
  if (-1 < (int)((uint)(byte)unaff_r7[0x178] << 0x1f)) goto LAB_0c8e1fdc;
LAB_0c8e1e90:
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x180),*(uint *)(unaff_r7 + 0x178) & 0xfffffffe);
  if ((int)((uint)(byte)unaff_r7[0x15c] << 0x1f) < 0) goto LAB_0c8e1eaa;
LAB_0c8e1fe6:
  if (-1 < (int)((uint)(byte)unaff_r7[0x140] << 0x1f)) goto LAB_0c8e1ff0;
LAB_0c8e1ec4:
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x148),*(uint *)(unaff_r7 + 0x140) & 0xfffffffe);
  if ((int)((uint)(byte)unaff_r7[0x124] << 0x1f) < 0) goto LAB_0c8e1ede;
LAB_0c8e1ffa:
  if (-1 < (int)((uint)(byte)unaff_r7[0x108] << 0x1f)) goto LAB_0c8e2004;
LAB_0c8e1ef8:
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x110),*(uint *)(unaff_r7 + 0x108) & 0xfffffffe);
  if ((int)((uint)(byte)unaff_r7[0xec] << 0x1f) < 0) goto LAB_0c8e1f10;
LAB_0c8e200c:
  bVar1 = unaff_r7[0xd0];
  goto joined_r0x0c8e1f26;
LAB_0c8e1e6c:
  if (-1 < (int)((uint)(byte)unaff_r7[0x194] << 0x1f)) goto LAB_0c8e1fd2;
LAB_0c8e1e76:
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x19c),*(uint *)(unaff_r7 + 0x194) & 0xfffffffe);
  if ((int)((uint)(byte)unaff_r7[0x178] << 0x1f) < 0) goto LAB_0c8e1e90;
LAB_0c8e1fdc:
  if (-1 < (int)((uint)(byte)unaff_r7[0x15c] << 0x1f)) goto LAB_0c8e1fe6;
LAB_0c8e1eaa:
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x164),*(uint *)(unaff_r7 + 0x15c) & 0xfffffffe);
  if ((int)((uint)(byte)unaff_r7[0x140] << 0x1f) < 0) goto LAB_0c8e1ec4;
LAB_0c8e1ff0:
  if (-1 < (int)((uint)(byte)unaff_r7[0x124] << 0x1f)) goto LAB_0c8e1ffa;
LAB_0c8e1ede:
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 300),*(uint *)(unaff_r7 + 0x124) & 0xfffffffe);
  if ((int)((uint)(byte)unaff_r7[0x108] << 0x1f) < 0) goto LAB_0c8e1ef8;
LAB_0c8e2004:
  if (-1 < (int)((uint)(byte)unaff_r7[0xec] << 0x1f)) goto LAB_0c8e200c;
LAB_0c8e1f10:
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xf4),*(uint *)(unaff_r7 + 0xec) & 0xfffffffe);
  bVar1 = unaff_r7[0xd0];
joined_r0x0c8e1f26:
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xd8),*(uint *)(unaff_r7 + 0xd0) & 0xfffffffe);
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x18),0x20);
  FUN_0c688864(uVar22,0x20);
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1c),0x20);
  FUN_0c688864(uVar24,0x20);
  *(undefined4 *)(unaff_r7 + 0x1c0) = 0xc0;
  *(undefined4 *)(unaff_r7 + 0x1a4) = 0x112;
  *(undefined **)(unaff_r7 + 0x1c4) = &UNK_0c99e2fd;
  pbVar34 = (byte *)0x0;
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
  *(undefined4 *)(unaff_r7 + 0x21c) = _FUN_0c8e21e8;
  unaff_r7[0x1bc] = 2;
  *(undefined **)(unaff_r7 + 0x250) = &UNK_0c99e209;
  uVar22 = _FUN_0c8e21f4;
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
  *(undefined **)(unaff_r7 + 0x1ac) = &UNK_0c99dad9;
  *(undefined4 *)(unaff_r7 + 0x254) = uVar22;
  *(undefined4 *)(unaff_r7 + 600) = 0;
  *(undefined4 *)(unaff_r7 + 0x268) = 0xbb;
  unaff_r4 = (byte *)0x2013d450;
  *(undefined **)(unaff_r7 + 0x26c) = &UNK_0c99e511;
  uVar22 = _FUN_0c8e2200;
  unaff_r7[0x264] = 2;
  unaff_r7[0x280] = 2;
  *(undefined4 *)(unaff_r7 + 0x270) = uVar22;
  unaff_r7[0x29c] = 2;
  param_3 = &UNK_0c99e391;
  *(undefined4 *)(unaff_r7 + 0x284) = 0x105;
  pbVar35 = pbRam2013d454;
  *(undefined4 *)(unaff_r7 + 0x274) = 0;
  *(undefined **)(unaff_r7 + 0x288) = &UNK_0c99e375;
  *(undefined **)(unaff_r7 + 0x28c) = &UNK_0c99e391;
  *(undefined4 *)(unaff_r7 + 0x290) = 0;
  if (pbVar35 != (byte *)0x0) {
    do {
      param_3 = pbRam2013d450;
      pbVar28 = pbRam2013d450 + (int)pbVar34 * 4;
      pbVar28[0] = 0;
      piVar27 = piRam2013d458;
      pbVar28[1] = 0;
      pbVar28[2] = 0;
      pbVar28[3] = 0;
      pbVar34 = pbVar34 + 1;
    } while (pbVar35 != pbVar34);
    piRam2013d458 = (int *)0x0;
    uRam2013d45c = 0;
    if (piVar27 != (int *)0x0) {
      puVar25 = unaff_r7 + 0x1c0;
      do {
        piVar5 = piVar27 + 2;
        piVar27[2] = *(int *)(puVar25 + -0x1c);
        piVar27[3] = *(int *)(puVar25 + -0x18);
        piVar27[4] = *(int *)(puVar25 + -0x14);
        *(undefined1 **)(unaff_r7 + 0x24) = puVar25;
        FUN_0c15daf8(piVar27 + 5,puVar25 + -0x10);
        param_3 = (byte *)*piVar5;
        *(undefined1 *)(piVar27 + 8) = puVar25[-4];
        piVar26 = (int *)*piVar27;
        piVar27[1] = (int)param_3;
        pbVar35 = pbRam2013d454;
        if (pbRam2013d454 == (byte *)0x0) {
          fVar33 = (float)FPRoundInt((float)(uRam2013d45c + 1) / fRam2013d460,0x20,1,0);
          unaff_r5 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
          if (unaff_r5 < (byte *)0x2) {
            pbVar35 = (byte *)FUN_0c689664(8);
            if (pbRam2013d450 != (byte *)0x0) {
              unaff_r5 = (byte *)0x2;
              pbVar34 = pbRam2013d450;
              pbRam2013d450 = pbVar35;
              goto LAB_0c8e4708;
            }
            unaff_r5 = (byte *)0x2;
            pbRam2013d450 = pbVar35;
            pbVar35[0] = 0;
            pbVar35[1] = 0;
            pbVar35[2] = 0;
            pbVar35[3] = 0;
            pbRam2013d454 = (byte *)0x2;
LAB_0c8e471e:
            iVar7 = 4;
            do {
              pbVar35 = pbRam2013d450 + iVar7;
              pbVar35[0] = 0;
              piVar5 = piRam2013d458;
              pbVar35[1] = 0;
              pbVar35[2] = 0;
              pbVar35[3] = 0;
              iVar7 = iVar7 + 4;
            } while ((int)unaff_r5 * 4 - iVar7 != 0);
            pbVar35 = pbRam2013d454;
            if (piRam2013d458 != (int *)0x0) {
              pbVar28 = unaff_r5 + -1;
              pbVar34 = (byte *)piRam2013d458[1];
              if (((uint)pbVar28 & (uint)unaff_r5) != 0) {
                if (unaff_r5 <= pbVar34) {
                  pbVar34 = pbVar34 + -((int)unaff_r5 * ((uint)pbVar34 / (uint)unaff_r5));
                }
                pbVar35 = pbRam2013d450 + (int)pbVar34 * 4;
                pbVar35[0] = 0x58;
                pbVar35[1] = 0xd4;
                pbVar35[2] = 0x13;
                pbVar35[3] = 0x20;
                piVar16 = (int *)*piVar5;
joined_r0x0c8e4756:
                pbVar35 = pbRam2013d454;
                if (piVar16 != (int *)0x0) {
                  do {
                    pbVar28 = (byte *)piVar16[1];
                    if (unaff_r5 <= pbVar28) {
                      pbVar28 = pbVar28 + -((int)unaff_r5 * ((uint)pbVar28 / (uint)unaff_r5));
                    }
                    if (pbVar28 != pbVar34) {
                      if (*(int *)(pbRam2013d450 + (int)pbVar28 * 4) != 0) goto code_r0x0c8e4774;
                      *(int **)(pbRam2013d450 + (int)pbVar28 * 4) = piVar5;
                    }
                    piVar23 = (int *)*piVar16;
                    piVar5 = piVar16;
                    piVar16 = piVar23;
                    pbVar35 = pbRam2013d454;
                    pbVar34 = pbVar28;
                    if (piVar23 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c8e47ac;
              }
              goto LAB_0c8e4ee2;
            }
          }
          else {
            if (unaff_r5 == (byte *)0x0) {
              unaff_r5 = (byte *)0x1;
            }
            pbVar34 = unaff_r5 + -1;
            if (((uint)pbVar34 & (uint)unaff_r5) != 0) goto LAB_0c8e4d3e;
LAB_0c8e46f2:
            cVar29 = (int)(unaff_r5 + -0x40000000) < 0;
            if ((byte *)0x3fffffff < unaff_r5) goto LAB_0c8e57c2;
            pbVar35 = (byte *)FUN_0c689664((int)unaff_r5 << 2);
            bVar30 = pbRam2013d450 != (byte *)0x0;
            pbVar34 = pbRam2013d450;
            pbRam2013d450 = pbVar35;
            if (bVar30) {
LAB_0c8e4708:
              FUN_0c688864(pbVar34,(int)pbRam2013d454 << 2);
            }
            pbVar35 = pbRam2013d450;
            pbRam2013d454 = unaff_r5;
            pbVar35[0] = 0;
            pbVar35[1] = 0;
            pbVar35[2] = 0;
            pbVar35[3] = 0;
            if (unaff_r5 != (byte *)0x1) goto LAB_0c8e471e;
            pbVar35 = pbRam2013d454;
            if (piRam2013d458 == (int *)0x0) goto LAB_0c8e47ac;
            pbVar28 = (byte *)0x0;
            pbVar34 = (byte *)piRam2013d458[1];
LAB_0c8e4ee2:
            piVar5 = piRam2013d458;
            pbVar35 = pbRam2013d450 + ((uint)pbVar34 & (uint)pbVar28) * 4;
            pbVar35[0] = 0x58;
            pbVar35[1] = 0xd4;
            pbVar35[2] = 0x13;
            pbVar35[3] = 0x20;
            uVar15 = (uint)pbVar34 & (uint)pbVar28;
            piVar16 = (int *)*piVar5;
            while (piVar23 = piVar16, pbVar35 = pbRam2013d454, piVar23 != (int *)0x0) {
              uVar13 = piVar23[1] & (uint)pbVar28;
              if (uVar13 != uVar15) {
                if (*(int *)(pbRam2013d450 + uVar13 * 4) == 0) {
                  *(int **)(pbRam2013d450 + uVar13 * 4) = piVar5;
                }
                else {
                  *piVar5 = *piVar23;
                  *piVar23 = **(int **)(pbRam2013d450 + uVar13 * 4);
                  **(undefined4 **)(pbRam2013d450 + uVar13 * 4) = piVar23;
                  piVar23 = piVar5;
                  uVar13 = uVar15;
                }
              }
              uVar15 = uVar13;
              piVar5 = piVar23;
              piVar16 = (int *)*piVar23;
            }
          }
LAB_0c8e47ac:
          pbVar34 = pbVar35 + -1;
          param_3 = (byte *)piVar27[1];
          uVar15 = (uint)pbVar35 & (uint)pbVar34;
LAB_0c8e47ba:
          pbVar28 = pbRam2013d450;
          if (uVar15 == 0) goto LAB_0c8e49ac;
          if (pbVar35 <= param_3) {
            param_3 = param_3 + -((int)pbVar35 * ((uint)param_3 / (uint)pbVar35));
          }
          piVar5 = *(int **)(pbRam2013d450 + (int)param_3 * 4);
          if (piVar5 != (int *)0x0) goto LAB_0c8e47d6;
LAB_0c8e49ba:
          *piVar27 = (int)piRam2013d458;
          pbVar28 = pbRam2013d450 + (int)param_3 * 4;
          piRam2013d458 = piVar27;
          pbVar28[0] = 0x58;
          pbVar28[1] = 0xd4;
          pbVar28[2] = 0x13;
          pbVar28[3] = 0x20;
          if (*piVar27 != 0) {
            pbVar28 = *(byte **)(*piVar27 + 4);
            if (uVar15 == 0) {
              pbVar28 = (byte *)((uint)pbVar28 & (uint)pbVar34);
            }
            else if (pbVar35 <= pbVar28) {
              pbVar28 = pbVar28 + -((int)pbVar35 * ((uint)pbVar28 / (uint)pbVar35));
            }
            *(int **)(pbRam2013d450 + (int)pbVar28 * 4) = piVar27;
          }
        }
        else {
          pbVar34 = pbRam2013d454 + -1;
          uVar15 = (uint)pbRam2013d454 & (uint)pbVar34;
          if (uVar15 == 0) {
            pbVar28 = (byte *)((uint)param_3 & (uint)pbVar34);
            piVar16 = *(int **)(pbRam2013d450 + (int)pbVar28 * 4);
            if (piVar16 == (int *)0x0) goto LAB_0c8e4c7a;
LAB_0c8e21ae:
            piVar16 = (int *)*piVar16;
            if (piVar16 == (int *)0x0) goto LAB_0c8e4c7a;
            if (uVar15 == 0) {
              do {
                while (param_3 != (byte *)piVar16[1]) {
                  if ((pbVar28 != (byte *)((uint)pbVar34 & (uint)piVar16[1])) ||
                     (piVar16 = (int *)*piVar16, piVar16 == (int *)0x0)) goto LAB_0c8e48e2;
                }
                if (piVar16[2] == *piVar5) goto LAB_0c8e2236;
                piVar16 = (int *)*piVar16;
              } while (piVar16 != (int *)0x0);
            }
            else {
              *(uint *)(unaff_r7 + 0x20) = uVar15;
              do {
                pbVar8 = (byte *)piVar16[1];
                if (param_3 == pbVar8) {
                  if (*piVar5 == piVar16[2]) goto LAB_0c8e2236;
                }
                else {
                  if (pbVar35 <= pbVar8) {
                    pbVar8 = pbVar8 + -((int)pbVar35 * ((uint)pbVar8 / (uint)pbVar35));
                  }
                  if (pbVar28 != pbVar8) break;
                }
                piVar16 = (int *)*piVar16;
              } while (piVar16 != (int *)0x0);
              uVar15 = *(uint *)(unaff_r7 + 0x20);
            }
LAB_0c8e48e2:
            fVar31 = (float)(uRam2013d45c + 1);
            fVar33 = (float)pbVar35 * fRam2013d460;
            if (fVar31 != fVar33 && fVar31 < fVar33 == (NAN(fVar31) || NAN(fVar33)))
            goto LAB_0c8e490a;
            uVar15 = (uint)pbVar35 & (uint)pbVar34;
            goto LAB_0c8e47ba;
          }
          pbVar28 = param_3;
          if (pbRam2013d454 <= param_3) {
            pbVar28 = param_3 + -((int)pbRam2013d454 * ((uint)param_3 / (uint)pbRam2013d454));
          }
          piVar16 = *(int **)(pbRam2013d450 + (int)pbVar28 * 4);
          if (piVar16 != (int *)0x0) goto LAB_0c8e21ae;
LAB_0c8e4c7a:
          fVar31 = (float)(uRam2013d45c + 1);
          fVar33 = (float)pbRam2013d454 * fRam2013d460;
          if (fVar31 == fVar33 || fVar31 < fVar33 != (NAN(fVar31) || NAN(fVar33)))
          goto LAB_0c8e47ba;
LAB_0c8e490a:
          pbVar28 = (byte *)((int)pbVar35 * 2);
          if (pbVar35 < (byte *)0x3) {
            fVar33 = (float)FPRoundInt(fVar31 / fRam2013d460,0x20,1,0);
            unaff_r5 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
            if (unaff_r5 < pbVar28 + 1) {
              unaff_r5 = pbVar28 + 1;
            }
            pbVar34 = unaff_r5 + -1;
            if (((uint)pbVar34 & (uint)unaff_r5) == 0) goto LAB_0c8e46f2;
LAB_0c8e4d3e:
            unaff_r5 = (byte *)FUN_0c14b6ec(unaff_r5);
            pbVar35 = pbRam2013d454;
LAB_0c8e493e:
            if (pbVar35 < unaff_r5) goto LAB_0c8e46f2;
            if (unaff_r5 < pbVar35) goto LAB_0c8e4948;
            goto LAB_0c8e47ac;
          }
          fVar33 = (float)FPRoundInt(fVar31 / fRam2013d460,0x20,1,0);
          pbVar34 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
          if (uVar15 != 0) {
            pbVar28 = pbVar28 + 1;
          }
          unaff_r5 = pbVar28;
          if (pbVar28 < pbVar34) {
            unaff_r5 = pbVar34;
          }
          if (unaff_r5 != (byte *)0x1) {
            pbVar34 = unaff_r5 + -1;
            if (((uint)pbVar34 & (uint)unaff_r5) != 0) goto LAB_0c8e4d3e;
            goto LAB_0c8e493e;
          }
          unaff_r5 = (byte *)0x2;
LAB_0c8e4948:
          fVar33 = (float)FPRoundInt((float)uRam2013d45c / fRam2013d460,0x20,1,0);
          pbVar8 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
          pbVar28 = unaff_r5;
          if (((byte *)0x2 < pbVar35) &&
             (pbVar34 = pbVar35 + -1, ((uint)pbVar34 & (uint)pbVar35) == 0)) {
            if ((byte *)0x1 < pbVar8) {
              pbVar34 = (byte *)(0x20 - LZCOUNT(pbVar8 + -1));
              pbVar8 = (byte *)(1 << ((uint)pbVar34 & 0xff));
              if (unaff_r5 < pbVar8) goto LAB_0c8e4d9c;
              goto LAB_0c8e4da2;
            }
            pbVar34 = pbVar8;
            if (pbVar8 <= unaff_r5) goto LAB_0c8e497e;
            pbVar28 = (byte *)0x1;
LAB_0c8e4daa:
            pbVar34 = (byte *)FUN_0c689664((int)pbVar28 * 4);
            pbVar35 = pbRam2013d450;
            bVar30 = pbRam2013d450 != (byte *)0x0;
            pbRam2013d450 = pbVar34;
            if (bVar30) {
              FUN_0c688864(pbVar35,(int)pbRam2013d454 << 2);
            }
            pbVar34 = (byte *)0x0;
            pbVar35 = pbRam2013d450;
            pbRam2013d454 = pbVar28;
            pbVar35[0] = 0;
            pbVar35[1] = 0;
            pbVar35[2] = 0;
            pbVar35[3] = 0;
            if (pbVar28 == (byte *)0x1) {
              pbVar35 = pbRam2013d454;
              if (piRam2013d458 != (int *)0x0) {
                pbVar35 = (byte *)piRam2013d458[1];
LAB_0c8e56ae:
                piVar5 = piRam2013d458;
                pbVar28 = pbRam2013d450 + ((uint)pbVar34 & (uint)pbVar35) * 4;
                pbVar28[0] = 0x58;
                pbVar28[1] = 0xd4;
                pbVar28[2] = 0x13;
                pbVar28[3] = 0x20;
                uVar15 = (uint)pbVar34 & (uint)pbVar35;
                piVar16 = (int *)*piVar5;
                while (piVar23 = piVar16, pbVar35 = pbRam2013d454, piVar23 != (int *)0x0) {
                  uVar13 = piVar23[1] & (uint)pbVar34;
                  if (uVar13 != uVar15) {
                    if (*(int *)(pbRam2013d450 + uVar13 * 4) == 0) {
                      *(int **)(pbRam2013d450 + uVar13 * 4) = piVar5;
                    }
                    else {
                      *piVar5 = *piVar23;
                      *piVar23 = **(int **)(pbRam2013d450 + uVar13 * 4);
                      **(undefined4 **)(pbRam2013d450 + uVar13 * 4) = piVar23;
                      piVar23 = piVar5;
                      uVar13 = uVar15;
                    }
                  }
                  uVar15 = uVar13;
                  piVar5 = piVar23;
                  piVar16 = (int *)*piVar23;
                }
              }
            }
            else {
              iVar7 = 4;
              do {
                pbVar35 = pbRam2013d450 + iVar7;
                pbVar35[0] = 0;
                piVar5 = piRam2013d458;
                pbVar35[1] = 0;
                pbVar35[2] = 0;
                pbVar35[3] = 0;
                iVar7 = iVar7 + 4;
              } while ((int)pbVar28 * 4 != iVar7);
              pbVar35 = pbRam2013d454;
              if (piRam2013d458 != (int *)0x0) {
                pbVar34 = pbVar28 + -1;
                pbVar35 = (byte *)piRam2013d458[1];
                if (((uint)pbVar34 & (uint)pbVar28) == 0) goto LAB_0c8e56ae;
                if (pbVar28 <= pbVar35) {
                  pbVar35 = pbVar35 + -((int)pbVar28 * ((uint)pbVar35 / (uint)pbVar28));
                }
                pbVar34 = pbRam2013d450 + (int)pbVar35 * 4;
                pbVar34[0] = 0x58;
                pbVar34[1] = 0xd4;
                pbVar34[2] = 0x13;
                pbVar34[3] = 0x20;
LAB_0c8e4e0a:
                piVar16 = piVar5;
                pbVar34 = pbVar35;
                piVar5 = (int *)*piVar16;
                pbVar35 = pbRam2013d454;
                if (piVar5 != (int *)0x0) {
                  while( true ) {
                    pbVar35 = (byte *)piVar5[1];
                    if (pbVar28 <= pbVar35) {
                      pbVar35 = pbVar35 + -((int)pbVar28 * ((uint)pbVar35 / (uint)pbVar28));
                    }
                    if (pbVar35 == pbVar34) goto LAB_0c8e4e0a;
                    if (*(int *)(pbRam2013d450 + (int)pbVar35 * 4) == 0) break;
                    *piVar16 = *piVar5;
                    *piVar5 = **(int **)(pbRam2013d450 + (int)pbVar35 * 4);
                    **(undefined4 **)(pbRam2013d450 + (int)pbVar35 * 4) = piVar5;
                    piVar5 = (int *)*piVar16;
                    pbVar35 = pbRam2013d454;
                    if (piVar5 == (int *)0x0) goto LAB_0c8e47ac;
                  }
                  *(int **)(pbRam2013d450 + (int)pbVar35 * 4) = piVar16;
                  goto LAB_0c8e4e0a;
                }
              }
            }
            goto LAB_0c8e47ac;
          }
          pbVar8 = (byte *)FUN_0c14b6ec(pbVar8);
          if (unaff_r5 < pbVar8) {
LAB_0c8e4d9c:
            bVar30 = pbVar35 <= pbVar8;
            pbVar35 = pbRam2013d454;
            pbVar28 = pbVar8;
            if (bVar30) goto LAB_0c8e47ac;
LAB_0c8e4da2:
            cVar29 = (int)(pbVar28 + -0x40000000) < 0;
            if (pbVar28 < (byte *)0x40000000) goto LAB_0c8e4daa;
            goto LAB_0c8e57c2;
          }
LAB_0c8e497e:
          pbVar35 = pbRam2013d450;
          if (unaff_r5 != (byte *)0x0) goto LAB_0c8e4da2;
          if (pbRam2013d450 == (byte *)0x0) {
            pbVar28 = (byte *)0x0;
            pbRam2013d450 = unaff_r5;
          }
          else {
            pbRam2013d450 = unaff_r5;
            FUN_0c688864(pbVar35,(int)pbRam2013d454 << 2);
            pbVar28 = pbRam2013d450;
          }
          pbVar35 = (byte *)0x0;
          pbVar34 = (byte *)0xffffffff;
          param_3 = (byte *)piVar27[1];
          pbRam2013d454 = unaff_r5;
LAB_0c8e49ac:
          param_3 = (byte *)((uint)param_3 & (uint)pbVar34);
          piVar5 = *(int **)(pbVar28 + (int)param_3 * 4);
          uVar15 = 0;
          if (piVar5 == (int *)0x0) goto LAB_0c8e49ba;
LAB_0c8e47d6:
          *piVar27 = *piVar5;
          *piVar5 = (int)piVar27;
        }
        uRam2013d45c = uRam2013d45c + 1;
LAB_0c8e2236:
        if (piVar26 == (int *)0x0) goto LAB_0c8e2284;
        puVar25 = puVar25 + 0x1c;
        piVar27 = piVar26;
      } while (puVar25 != unaff_r7 + 700);
      bVar1 = *(byte *)(piVar26 + 5);
      piVar27 = (int *)*piVar26;
      while( true ) {
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(piVar26[7],piVar26[5] & 0xfffffffe);
          FUN_0c688864(piVar26,0x24);
        }
        else {
          FUN_0c688864(piVar26,0x24);
        }
        if (piVar27 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar27 + 5);
        piVar26 = piVar27;
        piVar27 = (int *)*piVar27;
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
        if ((int)((uint)(byte)unaff_r7[0x1e8] << 0x1f) < 0) goto LAB_0c8e50ca;
LAB_0c8e22d6:
        bVar1 = unaff_r7[0x1cc];
      }
      else {
        if (-1 < (int)((uint)(byte)unaff_r7[0x1e8] << 0x1f)) goto LAB_0c8e22d6;
LAB_0c8e50ca:
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1f0),*(uint *)(unaff_r7 + 0x1e8) & 0xfffffffe);
        bVar1 = unaff_r7[0x1cc];
      }
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1d4),*(uint *)(unaff_r7 + 0x1cc) & 0xfffffffe);
        bVar1 = unaff_r7[0x1b0];
      }
      else {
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
      puVar6 = (undefined4 *)FUN_0c689664(0x20);
      *(undefined1 *)((int)puVar6 + 0x11) = 0;
      *(undefined **)(unaff_r7 + 0xa8) = &UNK_0c99e5f9;
      *(undefined4 **)(unaff_r7 + 0xa4) = puVar6;
      uVar4 = uRam2cca731c;
      uVar24 = uRam2cca7318;
      uVar22 = uRam2cca7314;
      puVar6[3] = uRam2cca7320;
      uVar2 = uRam2cca7324;
      *puVar6 = uVar22;
      puVar6[1] = uVar24;
      puVar6[2] = uVar4;
      *(undefined1 *)(puVar6 + 4) = uVar2;
      *(undefined4 *)(unaff_r7 + 0x9c) = 0x21;
      *(undefined4 *)(unaff_r7 + 0xa0) = 0x11;
      unaff_r7[0xac] = 2;
      puVar6 = (undefined4 *)FUN_0c689664(0x20);
      unaff_r7[0xc0] = 2;
      *(undefined4 *)(unaff_r7 + 0xb0) = 0x21;
      *(undefined4 *)(unaff_r7 + 0xb4) = 0x11;
      *(undefined1 *)((int)puVar6 + 0x11) = 0;
      *(undefined **)(unaff_r7 + 0xbc) = &UNK_0c99e475;
      *(undefined4 **)(unaff_r7 + 0xb8) = puVar6;
      uVar4 = uRam2cca7330;
      uVar24 = uRam2cca732c;
      uVar22 = uRam2cca7328;
      pbVar35 = pbRam2013d440;
      puVar6[3] = uRam2cca7334;
      uVar2 = uRam2cca7338;
      *puVar6 = uVar22;
      puVar6[1] = uVar24;
      puVar6[2] = uVar4;
      *(undefined1 *)(puVar6 + 4) = uVar2;
      if (pbVar35 == (byte *)0x0) {
LAB_0c8e2b22:
        *(undefined1 **)(unaff_r7 + 0x20) = unaff_r7 + 0x88;
LAB_0c8e2b28:
        *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x20) + 1;
        pbVar35 = *(byte **)(unaff_r7 + 0x24);
        if (-1 < (int)((uint)pbVar35[-1] << 0x1f)) goto LAB_0c8e2cd8;
LAB_0c8e2b3e:
        uVar13 = *(uint *)(pbVar35 + 3);
        pbVar35 = *(byte **)(pbVar35 + 7);
        uVar15 = uVar13;
        if (uVar13 < 4) goto LAB_0c8e2cec;
LAB_0c8e2b4e:
        pbVar34 = pbVar35 + (uVar13 - 4 & 0xfffffffc) + 4;
        pbVar28 = pbVar35;
        uVar21 = uVar13;
        do {
          pbVar8 = pbVar28 + 4;
          uVar21 = uVar21 * 0x5bd1e995 ^
                   (*(int *)pbVar28 * 0x5bd1e995 ^ (uint)(*(int *)pbVar28 * 0x5bd1e995) >> 0x18) *
                   0x5bd1e995;
          pbVar28 = pbVar8;
        } while (pbVar8 != pbVar34);
        uVar15 = uVar13 & 3;
        if (uVar15 == 2) goto LAB_0c8e2cf8;
LAB_0c8e2b84:
        if (uVar15 == 3) {
          uVar21 = uVar21 ^ (uint)pbVar34[2] << 0x10 ^ (uint)pbVar34[1] << 8;
        }
        else if (uVar15 != 1) goto LAB_0c8e2b96;
        do {
          uVar21 = (*pbVar34 ^ uVar21) * 0x5bd1e995;
LAB_0c8e2b96:
          pbVar28 = pbRam2013d440;
          uVar15 = (uVar21 ^ uVar21 >> 0xd) * 0x5bd1e995;
          unaff_r4 = (byte *)(uVar15 ^ uVar15 >> 0xf);
          if (pbRam2013d440 == (byte *)0x0) {
            *(undefined4 *)(unaff_r7 + 0x1c) = 0;
          }
          else {
            pbVar34 = pbRam2013d440 + -1;
            uVar15 = (uint)pbRam2013d440 & (uint)pbVar34;
            *(uint *)(unaff_r7 + 0x18) = uVar15;
            if (uVar15 == 0) {
              pbVar8 = (byte *)((uint)unaff_r4 & (uint)pbVar34);
            }
            else {
              pbVar8 = unaff_r4;
              if (pbVar28 <= unaff_r4) {
                pbVar8 = unaff_r4 + -((int)pbVar28 * ((uint)unaff_r4 / (uint)pbVar28));
              }
            }
            piVar27 = *(int **)(pbRam2013d43c + (int)pbVar8 * 4);
            *(int *)(unaff_r7 + 0x1c) = (int)pbVar8 << 2;
            if ((piVar27 != (int *)0x0) && (piVar27 = (int *)*piVar27, piVar27 != (int *)0x0)) {
              *(byte **)(unaff_r7 + 0x10) = pbVar34;
              *(byte **)(unaff_r7 + 0x14) = pbVar35;
              do {
                pbVar35 = (byte *)piVar27[1];
                if (unaff_r4 != pbVar35) {
                  if (*(int *)(unaff_r7 + 0x18) == 0) {
                    do {
                      if ((pbVar8 != (byte *)((uint)pbVar35 & *(uint *)(unaff_r7 + 0x10))) ||
                         (piVar27 = (int *)*piVar27, piVar27 == (int *)0x0)) goto LAB_0c8e2c28;
                      pbVar35 = (byte *)piVar27[1];
                    } while (unaff_r4 != pbVar35);
                  }
                  else {
                    do {
                      if (pbVar28 <= pbVar35) {
                        pbVar35 = pbVar35 + -((int)pbVar28 * ((uint)pbVar35 / (uint)pbVar28));
                      }
                      if ((pbVar8 != pbVar35) || (piVar27 = (int *)*piVar27, piVar27 == (int *)0x0))
                      goto LAB_0c8e2c28;
                      pbVar35 = (byte *)piVar27[1];
                    } while (unaff_r4 != pbVar35);
                  }
                }
                bVar1 = *(byte *)(piVar27 + 2);
                if ((int)((uint)bVar1 << 0x1f) < 0) {
                  if ((piVar27[3] == uVar13) &&
                     (iVar7 = FUN_0c130b48(piVar27[4],*(undefined4 *)(unaff_r7 + 0x14),uVar13),
                     iVar7 == 0)) goto LAB_0c8e2cb6;
                }
                else if (uVar13 == bVar1 >> 1) {
                  if (uVar13 == 0) goto LAB_0c8e2cb6;
                  pcVar11 = (char *)(*(int *)(unaff_r7 + 0x14) + -1);
                  piVar26 = piVar27 + 2;
                  while( true ) {
                    piVar26 = (int *)((int)piVar26 + 1);
                    pcVar11 = pcVar11 + 1;
                    if (*(char *)piVar26 != *pcVar11) break;
                    if ((char *)((int)(piVar27 + 2) + ((uint)(bVar1 >> 1) - (int)piVar26)) ==
                        (char *)0x0) goto LAB_0c8e2cb6;
                  }
                }
                piVar27 = (int *)*piVar27;
              } while (piVar27 != (int *)0x0);
            }
          }
LAB_0c8e2c28:
          piVar27 = (int *)FUN_0c689664(0x1c);
          unaff_r5 = (byte *)(piVar27 + 2);
          if (unaff_r5 != (byte *)0x0) {
            param_3 = *(byte **)(unaff_r7 + 0x24);
            pbVar34 = (byte *)((uint)param_3[-1] << 0x1f);
            if ((int)pbVar34 < 0) {
              uVar15 = *(uint *)(param_3 + 3);
              uVar22 = *(undefined4 *)(param_3 + 7);
              if (uVar15 < 0xb) {
                *(char *)(piVar27 + 2) = (char)(uVar15 << 1);
                iVar7 = (int)piVar27 + 9;
              }
              else {
                cVar29 = (int)(uVar15 + 0x11) < 0;
                *(undefined4 *)(unaff_r7 + 0x14) = uVar22;
                if (0xffffffef < uVar15) goto LAB_0c8e57c2;
                uVar13 = uVar15 + 0x10 & 0xfffffff0;
                *(uint *)(unaff_r7 + 0x18) = uVar13;
                iVar7 = FUN_0c689664(uVar13);
                uVar13 = *(uint *)(unaff_r7 + 0x18);
                piVar27[4] = iVar7;
                piVar27[2] = uVar13 | 1;
                uVar22 = *(undefined4 *)(unaff_r7 + 0x14);
                piVar27[3] = uVar15;
              }
              func_0x0ca00680(iVar7,uVar22,uVar15 + 1);
            }
            else {
              iVar7 = *(int *)(param_3 + 3);
              iVar12 = *(int *)(param_3 + 7);
              *(undefined4 *)unaff_r5 = *(undefined4 *)(param_3 + -1);
              piVar27[3] = iVar7;
              piVar27[4] = iVar12;
            }
            iVar7 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xf);
            piVar27[5] = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xb);
            piVar27[6] = iVar7;
          }
          fVar33 = fRam2013d44c;
          fVar32 = (float)(uRam2013d448 + 1);
          fVar31 = (float)pbVar28 * fRam2013d44c;
          param_3 = (byte *)0x0;
          piVar27[1] = (int)unaff_r4;
          *piVar27 = 0;
          if (fVar32 == fVar31 || fVar32 < fVar31 != (NAN(fVar32) || NAN(fVar31))) {
            if (pbVar28 == (byte *)0x0) {
              pbVar35 = (byte *)0x1;
              goto LAB_0c8e314e;
            }
            iVar7 = *(int *)(unaff_r7 + 0x1c);
            pbVar35 = pbRam2013d43c;
LAB_0c8e2c9a:
            piVar26 = *(int **)(pbVar35 + iVar7);
            if (piVar26 != (int *)0x0) goto LAB_0c8e2ca2;
LAB_0c8e326a:
            *piVar27 = (int)piRam2013d444;
            pbVar35 = pbVar35 + *(int *)(unaff_r7 + 0x1c);
            piRam2013d444 = piVar27;
            pbVar35[0] = 0x44;
            pbVar35[1] = 0xd4;
            pbVar35[2] = 0x13;
            pbVar35[3] = 0x20;
            if (*piVar27 != 0) {
              pbVar35 = *(byte **)(*piVar27 + 4);
              if (((uint)pbVar28 & (uint)(pbVar28 + -1)) == 0) {
                pbVar35 = (byte *)((uint)pbVar35 & (uint)(pbVar28 + -1));
              }
              else if (pbVar28 <= pbVar35) {
                pbVar35 = pbVar35 + -((int)pbVar28 * ((uint)pbVar35 / (uint)pbVar28));
              }
              *(int **)(pbRam2013d43c + (int)pbVar35 * 4) = piVar27;
            }
          }
          else {
            pbVar35 = (byte *)((int)pbVar28 * 2);
            if (pbVar28 < (byte *)0x3) {
              pbVar35 = pbVar35 + 1;
            }
            else if (((uint)(pbVar28 + -1) & (uint)pbVar28) != 0) {
              pbVar35 = pbVar35 + 1;
            }
LAB_0c8e314e:
            fVar33 = (float)FPRoundInt(fVar32 / fVar33,0x20,1,0);
            unaff_r5 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
            if (unaff_r5 < pbVar35) {
              unaff_r5 = pbVar35;
            }
            if (unaff_r5 == (byte *)0x1) {
              if ((byte *)0x1 < pbRam2013d440) {
                unaff_r5 = (byte *)0x2;
                pbVar34 = (byte *)0x1;
                goto LAB_0c8e35ec;
              }
              pbVar35 = (byte *)FUN_0c689664(8);
              if (pbRam2013d43c != (byte *)0x0) {
                unaff_r5 = (byte *)0x2;
                pbVar34 = pbRam2013d43c;
                pbRam2013d43c = pbVar35;
                goto LAB_0c8e3198;
              }
              unaff_r5 = (byte *)0x2;
              pbRam2013d43c = pbVar35;
              pbVar35[0] = 0;
              pbVar35[1] = 0;
              pbVar35[2] = 0;
              pbVar35[3] = 0;
              pbRam2013d440 = (byte *)0x2;
LAB_0c8e31b4:
              iVar7 = 4;
              do {
                pbVar35 = pbRam2013d43c + iVar7;
                pbVar35[0] = 0;
                piVar26 = piRam2013d444;
                pbVar35[1] = 0;
                pbVar35[2] = 0;
                pbVar35[3] = 0;
                iVar7 = iVar7 + 4;
              } while ((int)unaff_r5 * 4 - iVar7 != 0);
              if (piRam2013d444 != (int *)0x0) {
                pbVar34 = unaff_r5 + -1;
                pbVar35 = (byte *)piRam2013d444[1];
                if (((uint)pbVar34 & (uint)unaff_r5) != 0) {
                  if (unaff_r5 <= pbVar35) {
                    pbVar35 = pbVar35 + -((int)unaff_r5 * ((uint)pbVar35 / (uint)unaff_r5));
                  }
                  pbVar34 = pbRam2013d43c + (int)pbVar35 * 4;
                  pbVar34[0] = 0x44;
                  pbVar34[1] = 0xd4;
                  pbVar34[2] = 0x13;
                  pbVar34[3] = 0x20;
                  piVar5 = (int *)*piVar26;
joined_r0x0c8e31f2:
                  if (piVar5 != (int *)0x0) {
                    do {
                      piVar16 = piVar5;
                      pbVar34 = (byte *)piVar16[1];
                      if (unaff_r5 <= pbVar34) {
                        pbVar34 = pbVar34 + -((int)unaff_r5 * ((uint)pbVar34 / (uint)unaff_r5));
                      }
                      if (pbVar34 != pbVar35) {
                        if (*(int *)(pbRam2013d43c + (int)pbVar34 * 4) != 0) goto code_r0x0c8e3204;
                        *(int **)(pbRam2013d43c + (int)pbVar34 * 4) = piVar26;
                      }
                      piVar5 = (int *)*piVar16;
                      piVar26 = piVar16;
                      pbVar35 = pbVar34;
                      if ((int *)*piVar16 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c8e3244;
                }
LAB_0c8e3dd4:
                piVar26 = piRam2013d444;
                pbVar28 = pbRam2013d43c + ((uint)pbVar35 & (uint)pbVar34) * 4;
                pbVar28[0] = 0x44;
                pbVar28[1] = 0xd4;
                pbVar28[2] = 0x13;
                pbVar28[3] = 0x20;
                uVar15 = (uint)pbVar35 & (uint)pbVar34;
                piVar5 = (int *)*piVar26;
                while (piVar16 = piVar5, piVar16 != (int *)0x0) {
                  uVar13 = piVar16[1] & (uint)pbVar34;
                  if (uVar13 != uVar15) {
                    if (*(int *)(pbRam2013d43c + uVar13 * 4) == 0) {
                      *(int **)(pbRam2013d43c + uVar13 * 4) = piVar26;
                    }
                    else {
                      *piVar26 = *piVar16;
                      *piVar16 = **(int **)(pbRam2013d43c + uVar13 * 4);
                      **(undefined4 **)(pbRam2013d43c + uVar13 * 4) = piVar16;
                      piVar16 = piVar26;
                      uVar13 = uVar15;
                    }
                  }
                  uVar15 = uVar13;
                  piVar26 = piVar16;
                  piVar5 = (int *)*piVar16;
                }
              }
            }
            else {
              pbVar34 = unaff_r5 + -1;
              if (((uint)pbVar34 & (uint)unaff_r5) != 0) {
                unaff_r5 = (byte *)FUN_0c14b6ec(unaff_r5);
              }
              if (pbRam2013d440 < unaff_r5) {
                cVar29 = (int)(unaff_r5 + -0x40000000) < 0;
                if ((byte *)0x3fffffff < unaff_r5) goto LAB_0c8e57c2;
                pbVar35 = (byte *)FUN_0c689664((int)unaff_r5 << 2);
                bVar30 = pbRam2013d43c != (byte *)0x0;
                pbVar34 = pbRam2013d43c;
                pbRam2013d43c = pbVar35;
                if (bVar30) {
LAB_0c8e3198:
                  FUN_0c688864(pbVar34,(int)pbRam2013d440 << 2);
                }
                pbVar34 = (byte *)0x0;
                pbVar35 = pbRam2013d43c;
                pbRam2013d440 = unaff_r5;
                pbVar35[0] = 0;
                pbVar35[1] = 0;
                pbVar35[2] = 0;
                pbVar35[3] = 0;
                if (unaff_r5 != (byte *)0x1) goto LAB_0c8e31b4;
                if (piRam2013d444 != (int *)0x0) {
                  pbVar35 = (byte *)piRam2013d444[1];
                  goto LAB_0c8e3dd4;
                }
              }
              else {
LAB_0c8e35ec:
                pbVar35 = pbRam2013d440;
                if (unaff_r5 < pbRam2013d440) {
                  fVar33 = (float)FPRoundInt((float)uRam2013d448 / fRam2013d44c,0x20,1,0);
                  pbVar8 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
                  pbVar28 = unaff_r5;
                  if ((pbRam2013d440 < (byte *)0x3) ||
                     (pbVar34 = pbRam2013d440 + -1, ((uint)pbVar34 & (uint)pbRam2013d440) != 0)) {
                    pbVar8 = (byte *)FUN_0c14b6ec();
                    if (unaff_r5 < pbVar8) {
LAB_0c8e370a:
                      pbVar28 = pbVar8;
                      if (pbVar35 <= pbVar8) goto LAB_0c8e3244;
                    }
                    else {
LAB_0c8e410a:
                      pbVar35 = pbRam2013d43c;
                      if (unaff_r5 == (byte *)0x0) {
                        if (pbRam2013d43c == (byte *)0x0) {
                          pbVar35 = (byte *)0x0;
                          pbRam2013d43c = unaff_r5;
                        }
                        else {
                          pbRam2013d43c = unaff_r5;
                          FUN_0c688864(pbVar35,(int)pbRam2013d440 << 2);
                          pbVar35 = pbRam2013d43c;
                        }
                        iVar7 = (int)unaff_r4 << 2;
                        pbVar28 = (byte *)0x0;
                        pbRam2013d440 = unaff_r5;
                        *(int *)(unaff_r7 + 0x1c) = iVar7;
                        goto LAB_0c8e2c9a;
                      }
                    }
LAB_0c8e3636:
                    cVar29 = (int)(pbVar28 + -0x40000000) < 0;
                    if ((byte *)0x3fffffff < pbVar28) goto LAB_0c8e57c2;
                  }
                  else {
                    if ((byte *)0x1 < pbVar8) {
                      pbVar34 = (byte *)(0x20 - LZCOUNT(pbVar8 + -1));
                      pbVar8 = (byte *)(1 << ((uint)pbVar34 & 0xff));
                      if (unaff_r5 < pbVar8) goto LAB_0c8e370a;
                      goto LAB_0c8e3636;
                    }
                    if (pbVar8 <= unaff_r5) goto LAB_0c8e410a;
                    pbVar28 = (byte *)0x1;
                  }
                  pbVar34 = (byte *)FUN_0c689664((int)pbVar28 * 4);
                  pbVar35 = pbRam2013d43c;
                  bVar30 = pbRam2013d43c != (byte *)0x0;
                  pbRam2013d43c = pbVar34;
                  if (bVar30) {
                    FUN_0c688864(pbVar35,(int)pbRam2013d440 << 2);
                  }
                  pbVar34 = (byte *)0x0;
                  pbVar35 = pbRam2013d43c;
                  pbRam2013d440 = pbVar28;
                  pbVar35[0] = 0;
                  pbVar35[1] = 0;
                  pbVar35[2] = 0;
                  pbVar35[3] = 0;
                  if (pbVar28 == (byte *)0x1) {
                    if (piRam2013d444 != (int *)0x0) {
                      pbVar35 = (byte *)piRam2013d444[1];
LAB_0c8e54f2:
                      piVar26 = piRam2013d444;
                      pbVar28 = pbRam2013d43c + ((uint)pbVar35 & (uint)pbVar34) * 4;
                      pbVar28[0] = 0x44;
                      pbVar28[1] = 0xd4;
                      pbVar28[2] = 0x13;
                      pbVar28[3] = 0x20;
                      uVar15 = (uint)pbVar35 & (uint)pbVar34;
                      piVar5 = (int *)*piVar26;
                      while (piVar16 = piVar5, piVar16 != (int *)0x0) {
                        uVar13 = piVar16[1] & (uint)pbVar34;
                        if (uVar13 != uVar15) {
                          if (*(int *)(pbRam2013d43c + uVar13 * 4) == 0) {
                            *(int **)(pbRam2013d43c + uVar13 * 4) = piVar26;
                          }
                          else {
                            *piVar26 = *piVar16;
                            *piVar16 = **(int **)(pbRam2013d43c + uVar13 * 4);
                            **(undefined4 **)(pbRam2013d43c + uVar13 * 4) = piVar16;
                            piVar16 = piVar26;
                            uVar13 = uVar15;
                          }
                        }
                        uVar15 = uVar13;
                        piVar26 = piVar16;
                        piVar5 = (int *)*piVar16;
                      }
                    }
                  }
                  else {
                    iVar7 = 4;
                    do {
                      pbVar35 = pbRam2013d43c + iVar7;
                      pbVar35[0] = 0;
                      piVar26 = piRam2013d444;
                      pbVar35[1] = 0;
                      pbVar35[2] = 0;
                      pbVar35[3] = 0;
                      iVar7 = iVar7 + 4;
                    } while ((int)pbVar28 * 4 != iVar7);
                    if (piRam2013d444 != (int *)0x0) {
                      pbVar34 = pbVar28 + -1;
                      pbVar35 = (byte *)piRam2013d444[1];
                      if (((uint)pbVar34 & (uint)pbVar28) == 0) goto LAB_0c8e54f2;
                      if (pbVar28 <= pbVar35) {
                        pbVar35 = pbVar35 + -((int)pbVar28 * ((uint)pbVar35 / (uint)pbVar28));
                      }
                      pbVar34 = pbRam2013d43c + (int)pbVar35 * 4;
                      pbVar34[0] = 0x44;
                      pbVar34[1] = 0xd4;
                      pbVar34[2] = 0x13;
                      pbVar34[3] = 0x20;
LAB_0c8e36b2:
                      pbVar34 = pbVar35;
                      piVar5 = piVar26;
                      piVar26 = (int *)*piVar5;
                      if (piVar26 != (int *)0x0) {
                        while( true ) {
                          pbVar35 = (byte *)piVar26[1];
                          if (pbVar28 <= pbVar35) {
                            pbVar35 = pbVar35 + -((int)pbVar28 * ((uint)pbVar35 / (uint)pbVar28));
                          }
                          if (pbVar35 == pbVar34) goto LAB_0c8e36b2;
                          if (*(int *)(pbRam2013d43c + (int)pbVar35 * 4) == 0) break;
                          *piVar5 = *piVar26;
                          *piVar26 = **(int **)(pbRam2013d43c + (int)pbVar35 * 4);
                          **(undefined4 **)(pbRam2013d43c + (int)pbVar35 * 4) = piVar26;
                          piVar26 = (int *)*piVar5;
                          if (piVar26 == (int *)0x0) goto LAB_0c8e3244;
                        }
                        *(int **)(pbRam2013d43c + (int)pbVar35 * 4) = piVar5;
                        goto LAB_0c8e36b2;
                      }
                    }
                  }
                }
              }
            }
LAB_0c8e3244:
            pbVar28 = pbRam2013d440;
            pbVar35 = pbRam2013d43c;
            if (((uint)(pbRam2013d440 + -1) & (uint)pbRam2013d440) == 0) {
              unaff_r4 = (byte *)((uint)unaff_r4 & (uint)(pbRam2013d440 + -1));
LAB_0c8e3596:
              iVar7 = (int)unaff_r4 << 2;
              *(int *)(unaff_r7 + 0x1c) = iVar7;
              goto LAB_0c8e2c9a;
            }
            if (unaff_r4 < pbRam2013d440) goto LAB_0c8e3596;
            iVar7 = ((int)unaff_r4 - (int)pbRam2013d440 * ((uint)unaff_r4 / (uint)pbRam2013d440)) *
                    4;
            *(int *)(unaff_r7 + 0x1c) = iVar7;
            piVar26 = *(int **)(pbVar35 + iVar7);
            if (piVar26 == (int *)0x0) goto LAB_0c8e326a;
LAB_0c8e2ca2:
            *piVar27 = *piVar26;
            *piVar26 = (int)piVar27;
          }
          uRam2013d448 = uRam2013d448 + 1;
LAB_0c8e2cb6:
          iVar7 = *(int *)(unaff_r7 + 0x20);
          *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + 0x14;
          *(undefined1 **)(unaff_r7 + 0x20) = (undefined1 *)(iVar7 + 0x14);
          if ((undefined1 *)(iVar7 + 0x14) == unaff_r7 + 0xc4) goto LAB_0c8e25ac;
          pbVar35 = *(byte **)(unaff_r7 + 0x24);
          if ((int)((uint)pbVar35[-1] << 0x1f) < 0) goto LAB_0c8e2b3e;
LAB_0c8e2cd8:
          uVar13 = (uint)(**(byte **)(unaff_r7 + 0x20) >> 1);
          uVar15 = uVar13;
          if (3 < uVar13) goto LAB_0c8e2b4e;
LAB_0c8e2cec:
          pbVar34 = pbVar35;
          uVar21 = uVar15;
          uVar13 = uVar15;
          if (uVar15 != 2) goto LAB_0c8e2b84;
LAB_0c8e2cf8:
          uVar21 = uVar21 ^ (uint)pbVar34[1] << 8;
        } while( true );
      }
      pbVar34 = (byte *)0x0;
      do {
        pbVar28 = pbRam2013d43c + (int)pbVar34 * 4;
        pbVar28[0] = 0;
        piVar27 = piRam2013d444;
        pbVar28[1] = 0;
        pbVar28[2] = 0;
        pbVar28[3] = 0;
        pbVar34 = pbVar34 + 1;
      } while (pbVar35 != pbVar34);
      piRam2013d444 = (int *)0x0;
      uRam2013d448 = 0;
      if (piVar27 == (int *)0x0) goto LAB_0c8e2b22;
      *(undefined1 **)(unaff_r7 + 0x20) = unaff_r7 + 0x88;
      *(int **)(unaff_r7 + 0x24) = piVar27;
      do {
        piVar27 = *(int **)(unaff_r7 + 0x24);
        unaff_r5 = *(byte **)(unaff_r7 + 0x20);
        pbVar35 = (byte *)(piVar27 + 2);
        FUN_0c15daf8(pbVar35,unaff_r5);
        piVar27[5] = *(int *)(unaff_r5 + 0xc);
        *(byte *)(piVar27 + 6) = unaff_r5[0x10];
        pbVar34 = (byte *)*piVar27;
        if ((int)((uint)*pbVar35 << 0x1f) < 0) {
          uVar15 = piVar27[3];
          pbVar28 = (byte *)piVar27[4];
        }
        else {
          uVar15 = (uint)(*pbVar35 >> 1);
          pbVar28 = (byte *)((int)piVar27 + 9);
        }
        *(byte **)(unaff_r7 + 0x24) = pbVar34;
        uVar13 = uVar15;
        if (3 < uVar15) {
          pbVar8 = pbVar28;
          uVar21 = uVar15;
          do {
            pbVar9 = pbVar8 + 4;
            pbVar34 = (byte *)((*(int *)pbVar8 * 0x5bd1e995 ^
                               (uint)(*(int *)pbVar8 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
            uVar21 = uVar21 * 0x5bd1e995 ^ (uint)pbVar34;
            pbVar8 = pbVar9;
          } while (pbVar9 != pbVar28 + (uVar15 - 4 & 0xfffffffc) + 4);
          uVar13 = uVar15 & 3;
          pbVar28 = pbVar28 + (uVar15 - 4 & 0xfffffffc) + 4;
          uVar15 = uVar21;
        }
        if (uVar13 == 2) {
LAB_0c8e48d0:
          uVar15 = uVar15 ^ (uint)pbVar28[1] << 8;
LAB_0c8e2432:
          uVar15 = (uVar15 ^ *pbVar28) * 0x5bd1e995;
        }
        else {
          if (uVar13 == 3) {
            uVar15 = uVar15 ^ (uint)pbVar28[2] << 0x10;
            goto LAB_0c8e48d0;
          }
          if (uVar13 == 1) goto LAB_0c8e2432;
        }
        uVar15 = (uVar15 ^ uVar15 >> 0xd) * 0x5bd1e995;
        pbVar8 = (byte *)(uVar15 ^ uVar15 >> 0xf);
        piVar27[1] = (int)pbVar8;
        pbVar28 = pbRam2013d440;
        if (pbRam2013d440 == (byte *)0x0) {
          fVar33 = (float)FPRoundInt((float)(uRam2013d448 + 1) / fRam2013d44c,0x20,1,0);
          unaff_r4 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
          if (unaff_r4 < (byte *)0x2) {
            pbVar35 = (byte *)FUN_0c689664(8);
            if (pbRam2013d43c != (byte *)0x0) {
              unaff_r4 = (byte *)0x2;
              pbVar34 = pbRam2013d43c;
              pbRam2013d43c = pbVar35;
              goto LAB_0c8e45c0;
            }
            unaff_r4 = (byte *)0x2;
            pbRam2013d43c = pbVar35;
            pbVar35[0] = 0;
            pbVar35[1] = 0;
            pbVar35[2] = 0;
            pbVar35[3] = 0;
            pbRam2013d440 = (byte *)0x2;
LAB_0c8e45dc:
            iVar7 = 4;
            do {
              pbVar35 = pbRam2013d43c + iVar7;
              pbVar35[0] = 0;
              piVar26 = piRam2013d444;
              pbVar35[1] = 0;
              pbVar35[2] = 0;
              pbVar35[3] = 0;
              iVar7 = iVar7 + 4;
            } while ((int)unaff_r4 * 4 - iVar7 != 0);
            pbVar28 = pbRam2013d440;
            if (piRam2013d444 != (int *)0x0) {
              pbVar34 = unaff_r4 + -1;
              pbVar35 = (byte *)piRam2013d444[1];
              if (((uint)pbVar34 & (uint)unaff_r4) == 0) goto LAB_0c8e4e76;
              if (unaff_r4 <= pbVar35) {
                pbVar35 = pbVar35 + -((int)unaff_r4 * ((uint)pbVar35 / (uint)unaff_r4));
              }
              pbVar34 = pbRam2013d43c + (int)pbVar35 * 4;
              pbVar34[0] = 0x44;
              pbVar34[1] = 0xd4;
              pbVar34[2] = 0x13;
              pbVar34[3] = 0x20;
LAB_0c8e4616:
              pbVar34 = pbVar35;
              piVar5 = piVar26;
              piVar26 = (int *)*piVar5;
              pbVar28 = pbRam2013d440;
              if (piVar26 != (int *)0x0) {
                while( true ) {
                  pbVar35 = (byte *)piVar26[1];
                  if (unaff_r4 <= pbVar35) {
                    pbVar35 = pbVar35 + -((int)unaff_r4 * ((uint)pbVar35 / (uint)unaff_r4));
                  }
                  if (pbVar35 == pbVar34) goto LAB_0c8e4616;
                  if (*(int *)(pbRam2013d43c + (int)pbVar35 * 4) == 0) break;
                  *piVar5 = *piVar26;
                  *piVar26 = **(int **)(pbRam2013d43c + (int)pbVar35 * 4);
                  **(undefined4 **)(pbRam2013d43c + (int)pbVar35 * 4) = piVar26;
                  piVar26 = (int *)*piVar5;
                  pbVar28 = pbRam2013d440;
                  if (piVar26 == (int *)0x0) goto LAB_0c8e4660;
                }
                *(int **)(pbRam2013d43c + (int)pbVar35 * 4) = piVar5;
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
            cVar29 = (int)(unaff_r4 + -0x40000000) < 0;
            if ((byte *)0x3fffffff < unaff_r4) goto LAB_0c8e57c2;
            pbVar35 = (byte *)FUN_0c689664((int)unaff_r4 << 2);
            bVar30 = pbRam2013d43c != (byte *)0x0;
            pbVar34 = pbRam2013d43c;
            pbRam2013d43c = pbVar35;
            if (bVar30) {
LAB_0c8e45c0:
              FUN_0c688864(pbVar34,(int)pbRam2013d440 << 2);
            }
            pbVar34 = (byte *)0x0;
            pbVar35 = pbRam2013d43c;
            pbRam2013d440 = unaff_r4;
            pbVar35[0] = 0;
            pbVar35[1] = 0;
            pbVar35[2] = 0;
            pbVar35[3] = 0;
            if (unaff_r4 != (byte *)0x1) goto LAB_0c8e45dc;
            pbVar28 = pbRam2013d440;
            if (piRam2013d444 == (int *)0x0) goto LAB_0c8e4660;
            pbVar35 = (byte *)piRam2013d444[1];
LAB_0c8e4e76:
            piVar26 = piRam2013d444;
            pbVar28 = pbRam2013d43c + ((uint)pbVar35 & (uint)pbVar34) * 4;
            pbVar28[0] = 0x44;
            pbVar28[1] = 0xd4;
            pbVar28[2] = 0x13;
            pbVar28[3] = 0x20;
            uVar15 = (uint)pbVar35 & (uint)pbVar34;
            piVar5 = (int *)*piVar26;
            while (piVar16 = piVar5, pbVar28 = pbRam2013d440, piVar16 != (int *)0x0) {
              uVar13 = piVar16[1] & (uint)pbVar34;
              if (uVar13 != uVar15) {
                if (*(int *)(pbRam2013d43c + uVar13 * 4) == 0) {
                  *(int **)(pbRam2013d43c + uVar13 * 4) = piVar26;
                }
                else {
                  *piVar26 = *piVar16;
                  *piVar16 = **(int **)(pbRam2013d43c + uVar13 * 4);
                  **(undefined4 **)(pbRam2013d43c + uVar13 * 4) = piVar16;
                  piVar16 = piVar26;
                  uVar13 = uVar15;
                }
              }
              uVar15 = uVar13;
              piVar26 = piVar16;
              piVar5 = (int *)*piVar16;
            }
          }
LAB_0c8e4660:
          pbVar34 = pbVar28 + -1;
          uVar15 = (uint)pbVar28 & (uint)pbVar34;
          pbVar8 = (byte *)piVar27[1];
          if (uVar15 != 0) goto FUN_0c8e2524;
LAB_0c8e4676:
          pbVar8 = (byte *)((uint)pbVar8 & (uint)pbVar34);
          pbVar35 = pbRam2013d43c;
LAB_0c8e467c:
          uVar15 = 0;
          piVar26 = *(int **)(pbVar35 + (int)pbVar8 * 4);
          if (piVar26 == (int *)0x0) goto LAB_0c8e4686;
LAB_0c8e253a:
          *piVar27 = *piVar26;
          *piVar26 = (int)piVar27;
        }
        else {
          pbVar34 = pbRam2013d440 + -1;
          uVar15 = (uint)pbRam2013d440 & (uint)pbVar34;
          *(byte **)(unaff_r7 + 0x18) = pbVar34;
          if (uVar15 != 0) {
            pbVar9 = pbVar8;
            if (pbVar28 <= pbVar8) {
              pbVar9 = pbVar8 + -((int)pbVar28 * ((uint)pbVar8 / (uint)pbVar28));
            }
            puVar6 = *(undefined4 **)(pbRam2013d43c + (int)pbVar9 * 4);
            if (puVar6 != (undefined4 *)0x0) goto LAB_0c8e2472;
LAB_0c8e4aac:
            fVar31 = (float)(uRam2013d448 + 1);
            fVar33 = (float)pbVar28 * fRam2013d44c;
            param_3 = pbRam2013d43c;
            if (fVar31 == fVar33 || fVar31 < fVar33 != (NAN(fVar31) || NAN(fVar33)))
            goto LAB_0c8e251c;
LAB_0c8e4ad6:
            unaff_r4 = (byte *)((int)pbVar28 * 2);
            if (pbVar28 < (byte *)0x3) {
              fVar33 = (float)FPRoundInt(fVar31 / fRam2013d44c,0x20,1,0);
              pbVar34 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
              if (pbVar34 < unaff_r4 + 1) {
                pbVar34 = unaff_r4 + 1;
              }
              param_3 = pbVar34 + -1;
              unaff_r4 = pbVar34;
              if (((uint)param_3 & (uint)pbVar34) == 0) goto LAB_0c8e45a6;
LAB_0c8e4cde:
              unaff_r4 = (byte *)FUN_0c14b6ec(unaff_r4);
              pbVar28 = pbRam2013d440;
LAB_0c8e4b0c:
              if (pbVar28 < unaff_r4) goto LAB_0c8e45a6;
              if (unaff_r4 < pbVar28) goto LAB_0c8e4b16;
              goto LAB_0c8e4660;
            }
            fVar33 = (float)FPRoundInt(fVar31 / fRam2013d44c,0x20,1,0);
            pbVar34 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
            if (uVar15 != 0) {
              unaff_r4 = unaff_r4 + 1;
            }
            if (unaff_r4 < pbVar34) {
              unaff_r4 = pbVar34;
            }
            if (unaff_r4 != (byte *)0x1) {
              param_3 = unaff_r4 + -1;
              if (((uint)param_3 & (uint)unaff_r4) != 0) goto LAB_0c8e4cde;
              goto LAB_0c8e4b0c;
            }
            unaff_r4 = (byte *)0x2;
LAB_0c8e4b16:
            fVar33 = (float)FPRoundInt((float)uRam2013d448 / fRam2013d44c,0x20,1,0);
            pbVar35 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
            unaff_r5 = unaff_r4;
            if ((pbVar28 < (byte *)0x3) ||
               (param_3 = pbVar28 + -1, ((uint)param_3 & (uint)pbVar28) != 0)) {
              pbVar35 = (byte *)FUN_0c14b6ec(pbVar35);
              if (unaff_r4 < pbVar35) {
LAB_0c8e4d84:
                bVar30 = pbVar35 < pbVar28;
                unaff_r5 = pbVar35;
                pbVar28 = pbRam2013d440;
                if (bVar30) goto LAB_0c8e4b5c;
                goto LAB_0c8e4660;
              }
LAB_0c8e5052:
              pbVar35 = pbRam2013d43c;
              if (unaff_r4 != (byte *)0x0) goto LAB_0c8e4b5c;
              if (pbRam2013d43c == (byte *)0x0) {
                pbVar35 = (byte *)0x0;
                pbRam2013d43c = unaff_r4;
              }
              else {
                pbRam2013d43c = unaff_r4;
                FUN_0c688864(pbVar35,(int)pbRam2013d440 << 2);
                pbVar35 = pbRam2013d43c;
              }
              pbVar34 = (byte *)0xffffffff;
              pbVar8 = (byte *)piVar27[1];
              pbVar28 = (byte *)0x0;
              pbRam2013d440 = unaff_r4;
              goto LAB_0c8e467c;
            }
            pbVar34 = pbVar35;
            if (pbVar35 < (byte *)0x2) {
              if (pbVar35 <= unaff_r4) goto LAB_0c8e5052;
              unaff_r5 = (byte *)0x1;
            }
            else {
              param_3 = (byte *)(0x20 - LZCOUNT(pbVar35 + -1));
              pbVar35 = (byte *)(1 << ((uint)param_3 & 0xff));
              if (unaff_r4 < pbVar35) goto LAB_0c8e4d84;
LAB_0c8e4b5c:
              cVar29 = (int)(unaff_r5 + -0x40000000) < 0;
              if ((byte *)0x3fffffff < unaff_r5) goto LAB_0c8e57c2;
            }
            pbVar34 = (byte *)FUN_0c689664((int)unaff_r5 * 4);
            pbVar35 = pbRam2013d43c;
            bVar30 = pbRam2013d43c != (byte *)0x0;
            pbRam2013d43c = pbVar34;
            if (bVar30) {
              FUN_0c688864(pbVar35,(int)pbRam2013d440 << 2);
            }
            pbVar34 = (byte *)0x0;
            pbVar35 = pbRam2013d43c;
            pbRam2013d440 = unaff_r5;
            pbVar35[0] = 0;
            pbVar35[1] = 0;
            pbVar35[2] = 0;
            pbVar35[3] = 0;
            if (unaff_r5 == (byte *)0x1) {
              pbVar28 = pbRam2013d440;
              if (piRam2013d444 != (int *)0x0) {
                pbVar35 = (byte *)piRam2013d444[1];
LAB_0c8e5720:
                piVar26 = piRam2013d444;
                pbVar28 = pbRam2013d43c + ((uint)pbVar35 & (uint)pbVar34) * 4;
                pbVar28[0] = 0x44;
                pbVar28[1] = 0xd4;
                pbVar28[2] = 0x13;
                pbVar28[3] = 0x20;
                uVar15 = (uint)pbVar35 & (uint)pbVar34;
                piVar5 = (int *)*piVar26;
                while (piVar16 = piVar5, pbVar28 = pbRam2013d440, piVar16 != (int *)0x0) {
                  uVar13 = piVar16[1] & (uint)pbVar34;
                  if (uVar13 != uVar15) {
                    if (*(int *)(pbRam2013d43c + uVar13 * 4) == 0) {
                      *(int **)(pbRam2013d43c + uVar13 * 4) = piVar26;
                    }
                    else {
                      *piVar26 = *piVar16;
                      *piVar16 = **(int **)(pbRam2013d43c + uVar13 * 4);
                      **(undefined4 **)(pbRam2013d43c + uVar13 * 4) = piVar16;
                      piVar16 = piVar26;
                      uVar13 = uVar15;
                    }
                  }
                  uVar15 = uVar13;
                  piVar26 = piVar16;
                  piVar5 = (int *)*piVar16;
                }
              }
            }
            else {
              iVar7 = 4;
              do {
                pbVar35 = pbRam2013d43c + iVar7;
                pbVar35[0] = 0;
                piVar26 = piRam2013d444;
                pbVar35[1] = 0;
                pbVar35[2] = 0;
                pbVar35[3] = 0;
                iVar7 = iVar7 + 4;
              } while ((int)unaff_r5 * 4 - iVar7 != 0);
              pbVar28 = pbRam2013d440;
              if (piRam2013d444 != (int *)0x0) {
                pbVar34 = unaff_r5 + -1;
                pbVar35 = (byte *)piRam2013d444[1];
                if (((uint)pbVar34 & (uint)unaff_r5) == 0) goto LAB_0c8e5720;
                if (unaff_r5 <= pbVar35) {
                  pbVar35 = pbVar35 + -((int)unaff_r5 * ((uint)pbVar35 / (uint)unaff_r5));
                }
                pbVar34 = pbRam2013d43c + (int)pbVar35 * 4;
                pbVar34[0] = 0x44;
                pbVar34[1] = 0xd4;
                pbVar34[2] = 0x13;
                pbVar34[3] = 0x20;
LAB_0c8e4bca:
                pbVar34 = pbVar35;
                piVar5 = piVar26;
                piVar26 = (int *)*piVar5;
                pbVar28 = pbRam2013d440;
                if (piVar26 != (int *)0x0) {
                  while( true ) {
                    pbVar35 = (byte *)piVar26[1];
                    if (unaff_r5 <= pbVar35) {
                      pbVar35 = pbVar35 + -((int)unaff_r5 * ((uint)pbVar35 / (uint)unaff_r5));
                    }
                    if (pbVar35 == pbVar34) goto LAB_0c8e4bca;
                    if (*(int *)(pbRam2013d43c + (int)pbVar35 * 4) == 0) break;
                    *piVar5 = *piVar26;
                    *piVar26 = **(int **)(pbRam2013d43c + (int)pbVar35 * 4);
                    **(undefined4 **)(pbRam2013d43c + (int)pbVar35 * 4) = piVar26;
                    piVar26 = (int *)*piVar5;
                    pbVar28 = pbRam2013d440;
                    if (piVar26 == (int *)0x0) goto LAB_0c8e4660;
                  }
                  *(int **)(pbRam2013d43c + (int)pbVar35 * 4) = piVar5;
                  goto LAB_0c8e4bca;
                }
              }
            }
            goto LAB_0c8e4660;
          }
          pbVar9 = (byte *)((uint)pbVar34 & (uint)pbVar8);
          puVar6 = *(undefined4 **)(pbRam2013d43c + (int)pbVar9 * 4);
          if (puVar6 == (undefined4 *)0x0) goto LAB_0c8e4aac;
LAB_0c8e2472:
          unaff_r5 = (byte *)*puVar6;
          if (unaff_r5 == (byte *)0x0) goto LAB_0c8e4aac;
          *(int **)(unaff_r7 + 0x14) = piVar27;
          *(uint *)(unaff_r7 + 0x1c) = uVar15;
          do {
            pbVar34 = *(byte **)(unaff_r5 + 4);
            if (pbVar8 != pbVar34) {
              if (*(int *)(unaff_r7 + 0x1c) == 0) {
                do {
                  if ((pbVar9 != (byte *)((uint)pbVar34 & *(uint *)(unaff_r7 + 0x18))) ||
                     (unaff_r5 = *(byte **)unaff_r5, unaff_r5 == (byte *)0x0)) goto LAB_0c8e24e0;
                  pbVar34 = *(byte **)(unaff_r5 + 4);
                } while (pbVar8 != pbVar34);
              }
              else {
                do {
                  if (pbVar28 <= pbVar34) {
                    pbVar34 = pbVar34 + -((int)pbVar28 * ((uint)pbVar34 / (uint)pbVar28));
                  }
                  if ((pbVar9 != pbVar34) ||
                     (unaff_r5 = *(byte **)unaff_r5, unaff_r5 == (byte *)0x0)) goto LAB_0c8e24e0;
                  pbVar34 = *(byte **)(unaff_r5 + 4);
                } while (pbVar8 != pbVar34);
              }
            }
            bVar1 = unaff_r5[8];
            if ((bVar1 & 1) == 0) {
              uVar15 = (uint)(bVar1 >> 1);
              if ((int)((uint)*pbVar35 << 0x1f) < 0) goto LAB_0c8e450e;
              if (uVar15 != *pbVar35 >> 1) goto LAB_0c8e24da;
              iVar7 = (int)piVar27 + 9;
FUN_0c8e4544:
              if (uVar15 == 0) goto LAB_0c8e254e;
              pbVar19 = (byte *)(iVar7 + -1);
              pbVar34 = unaff_r5 + 8;
              while( true ) {
                pbVar34 = pbVar34 + 1;
                pbVar19 = pbVar19 + 1;
                if (*pbVar34 != *pbVar19) break;
                if (unaff_r5 + (uVar15 - (int)pbVar34) + 8 == (byte *)0x0) goto LAB_0c8e254e;
              }
            }
            else {
              uVar15 = *(uint *)(unaff_r5 + 0xc);
              if ((int)((uint)*pbVar35 << 0x1f) < 0) {
LAB_0c8e450e:
                if (uVar15 == piVar27[3]) {
                  iVar7 = piVar27[4];
                  if ((bVar1 & 1) == 0) goto FUN_0c8e4544;
                  uVar22 = *(undefined4 *)(unaff_r5 + 0x10);
                  goto LAB_0c8e24d2;
                }
              }
              else if (uVar15 == *pbVar35 >> 1) {
                uVar22 = *(undefined4 *)(unaff_r5 + 0x10);
                iVar7 = (int)piVar27 + 9;
LAB_0c8e24d2:
                iVar7 = FUN_0c130b48(uVar22,iVar7);
                if (iVar7 == 0) goto LAB_0c8e254e;
              }
            }
LAB_0c8e24da:
            unaff_r5 = *(byte **)unaff_r5;
          } while (unaff_r5 != (byte *)0x0);
LAB_0c8e24e0:
          fVar31 = (float)(byte *)(uRam2013d448 + 1);
          fVar33 = (float)pbVar28 * fRam2013d44c;
          piVar27 = *(int **)(unaff_r7 + 0x14);
          uVar15 = *(uint *)(unaff_r7 + 0x1c);
          param_3 = (byte *)(uRam2013d448 + 1);
          if (fVar31 != fVar33 && fVar31 < fVar33 == (NAN(fVar31) || NAN(fVar33)))
          goto LAB_0c8e4ad6;
          pbVar34 = *(byte **)(unaff_r7 + 0x18);
          uVar15 = (uint)pbVar28 & (uint)pbVar34;
LAB_0c8e251c:
          if (uVar15 == 0) goto LAB_0c8e4676;
FUN_0c8e2524:
          if (pbVar28 <= pbVar8) {
            pbVar8 = pbVar8 + -((int)pbVar28 * ((uint)pbVar8 / (uint)pbVar28));
          }
          piVar26 = *(int **)(pbRam2013d43c + (int)pbVar8 * 4);
          if (piVar26 != (int *)0x0) goto LAB_0c8e253a;
LAB_0c8e4686:
          *piVar27 = (int)piRam2013d444;
          pbVar35 = pbRam2013d43c + (int)pbVar8 * 4;
          piRam2013d444 = piVar27;
          pbVar35[0] = 0x44;
          pbVar35[1] = 0xd4;
          pbVar35[2] = 0x13;
          pbVar35[3] = 0x20;
          if (*piVar27 != 0) {
            pbVar35 = *(byte **)(*piVar27 + 4);
            if (uVar15 == 0) {
              pbVar35 = (byte *)((uint)pbVar35 & (uint)pbVar34);
            }
            else if (pbVar28 <= pbVar35) {
              pbVar35 = pbVar35 + -((int)pbVar28 * ((uint)pbVar35 / (uint)pbVar28));
            }
            *(int **)(pbRam2013d43c + (int)pbVar35 * 4) = piVar27;
          }
        }
        uRam2013d448 = uRam2013d448 + 1;
LAB_0c8e254e:
        puVar25 = (undefined1 *)(*(int *)(unaff_r7 + 0x20) + 0x14);
        *(undefined1 **)(unaff_r7 + 0x20) = puVar25;
        if (*(int *)(unaff_r7 + 0x24) == 0) {
          if (puVar25 == unaff_r7 + 0xc4) goto LAB_0c8e25ac;
          goto LAB_0c8e2b28;
        }
      } while (puVar25 != unaff_r7 + 0xc4);
      piVar27 = *(int **)(unaff_r7 + 0x24);
      bVar1 = *(byte *)(piVar27 + 2);
      piVar26 = (int *)*piVar27;
      while( true ) {
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(piVar27[4],piVar27[2] & 0xfffffffe);
          FUN_0c688864(piVar27,0x1c);
        }
        else {
          FUN_0c688864(piVar27,0x1c);
        }
        if (piVar26 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar26 + 2);
        piVar27 = piVar26;
        piVar26 = (int *)*piVar26;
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
      pbVar34 = (byte *)0x0;
      unaff_r7[0x54] = 2;
      uVar2 = uRam2cb9ec50;
      uVar22 = uRam2cb9ec4c;
      *(undefined4 *)(unaff_r7 + 0x44) = 10;
      unaff_r7[0x49] = uVar2;
      pbVar35 = pbRam2013d42c;
      unaff_r7[0x4a] = 0;
      *(undefined4 *)(unaff_r7 + 0x45) = uVar22;
      *(undefined **)(unaff_r7 + 0x50) = &UNK_0c99e39d;
      if (pbVar35 == (byte *)0x0) {
LAB_0c8e2d00:
        pbVar35 = pbRam2013d42c;
        if ((unaff_r7[0x44] & 1) == 0) {
          pbVar9 = (byte *)(uint)((byte)unaff_r7[0x44] >> 1);
          pbVar8 = unaff_r7 + 0x45;
          pbVar34 = pbVar9;
          pbVar28 = pbVar8;
          if ((byte *)0x3 < pbVar9) goto LAB_0c8e2d1c;
LAB_0c8e2f74:
          pbVar19 = pbVar9;
          pbVar34 = pbVar9;
          pbVar28 = pbVar8;
          if (pbVar9 == (byte *)0x2) goto LAB_0c8e2f80;
LAB_0c8e2d54:
          if (pbVar9 == (byte *)0x3) {
            pbVar19 = (byte *)((uint)pbVar19 ^ (uint)pbVar8[2] << 0x10 ^ (uint)pbVar8[1] << 8);
            goto LAB_0c8e2d5e;
          }
          if (pbVar9 == (byte *)0x1) goto LAB_0c8e2d5e;
        }
        else {
          pbVar9 = *(byte **)(unaff_r7 + 0x48);
          pbVar8 = *(byte **)(unaff_r7 + 0x4c);
          pbVar34 = pbVar9;
          pbVar28 = pbVar8;
          if (pbVar9 < (byte *)0x4) goto LAB_0c8e2f74;
LAB_0c8e2d1c:
          pbVar8 = pbVar28 + ((uint)(pbVar34 + -4) & 0xfffffffc) + 4;
          pbVar9 = pbVar28;
          pbVar19 = pbVar34;
          do {
            pbVar20 = pbVar9 + 4;
            pbVar19 = (byte *)((int)pbVar19 * 0x5bd1e995 ^
                              (*(int *)pbVar9 * 0x5bd1e995 ^
                              (uint)(*(int *)pbVar9 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
            pbVar9 = pbVar20;
          } while (pbVar20 != pbVar8);
          pbVar9 = (byte *)((uint)pbVar34 & 3);
          if (pbVar9 != (byte *)0x2) goto LAB_0c8e2d54;
LAB_0c8e2f80:
          pbVar19 = (byte *)((uint)pbVar19 ^ (uint)pbVar8[1] << 8);
LAB_0c8e2d5e:
          pbVar19 = (byte *)(((uint)*pbVar8 ^ (uint)pbVar19) * 0x5bd1e995);
        }
        uVar15 = ((uint)pbVar19 ^ (uint)pbVar19 >> 0xd) * 0x5bd1e995;
        unaff_r4 = (byte *)(uVar15 ^ uVar15 >> 0xf);
        if (pbRam2013d42c == (byte *)0x0) {
          *(undefined4 *)(unaff_r7 + 0x24) = 0;
        }
        else {
          pbVar8 = pbRam2013d42c + -1;
          uVar15 = (uint)pbRam2013d42c & (uint)pbVar8;
          *(uint *)(unaff_r7 + 0x20) = uVar15;
          if (uVar15 == 0) {
            pbVar9 = (byte *)((uint)unaff_r4 & (uint)pbVar8);
          }
          else {
            pbVar9 = unaff_r4;
            if (pbVar35 <= unaff_r4) {
              pbVar9 = unaff_r4 + -((int)pbVar35 * ((uint)unaff_r4 / (uint)pbVar35));
            }
          }
          param_3 = (byte *)((int)pbVar9 << 2);
          piVar27 = *(int **)(pbRam2013d428 + (int)pbVar9 * 4);
          *(byte **)(unaff_r7 + 0x24) = param_3;
          if ((piVar27 != (int *)0x0) && (piVar27 = (int *)*piVar27, piVar27 != (int *)0x0)) {
            *(byte **)(unaff_r7 + 0x1c) = pbVar28;
            do {
              pbVar28 = (byte *)piVar27[1];
              if (unaff_r4 == pbVar28) {
LAB_0c8e2dd2:
                uVar15 = (uint)*(byte *)(piVar27 + 2);
                pbVar28 = (byte *)(piVar27 + 2);
                if ((int)(uVar15 << 0x1f) < 0) goto LAB_0c8e2dde;
LAB_0c8e2f36:
                if (pbVar34 == (byte *)(uVar15 >> 1)) {
                  if (pbVar34 == (byte *)0x0) goto LAB_0c8e2e7e;
                  pbVar20 = (byte *)(*(int *)(unaff_r7 + 0x1c) + -1);
                  pbVar19 = pbVar28;
                  while( true ) {
                    pbVar19 = pbVar19 + 1;
                    pbVar20 = pbVar20 + 1;
                    param_3 = (byte *)(uint)*pbVar20;
                    if ((byte *)(uint)*pbVar19 != param_3) break;
                    param_3 = pbVar28 + -(int)pbVar19;
                    if (param_3 + (uVar15 >> 1) == (byte *)0x0) goto LAB_0c8e2e7e;
                  }
                }
              }
              else {
                param_3 = *(byte **)(unaff_r7 + 0x20);
                if (param_3 != (byte *)0x0) {
                  do {
                    if (pbVar35 <= pbVar28) {
                      param_3 = (byte *)((uint)pbVar28 / (uint)pbVar35);
                      pbVar28 = pbVar28 + -((int)pbVar35 * (int)param_3);
                    }
                    if ((pbVar9 != pbVar28) || (piVar27 = (int *)*piVar27, piVar27 == (int *)0x0))
                    goto LAB_0c8e2dfc;
                    pbVar28 = (byte *)piVar27[1];
                  } while (unaff_r4 != pbVar28);
                  goto LAB_0c8e2dd2;
                }
                do {
                  if ((pbVar9 != (byte *)((uint)pbVar8 & (uint)pbVar28)) ||
                     (piVar27 = (int *)*piVar27, piVar27 == (int *)0x0)) goto LAB_0c8e2dfc;
                  pbVar28 = (byte *)piVar27[1];
                } while (unaff_r4 != pbVar28);
                uVar15 = (uint)*(byte *)(piVar27 + 2);
                pbVar28 = (byte *)(piVar27 + 2);
                if (-1 < (int)(uVar15 << 0x1f)) goto LAB_0c8e2f36;
LAB_0c8e2dde:
                if ((*(byte **)(pbVar28 + 4) == pbVar34) &&
                   (param_3 = pbVar34,
                   iVar7 = FUN_0c130b48(*(undefined4 *)(pbVar28 + 8),
                                        *(undefined4 *)(unaff_r7 + 0x1c)), iVar7 == 0))
                goto LAB_0c8e2e7e;
              }
              piVar27 = (int *)*piVar27;
            } while (piVar27 != (int *)0x0);
          }
        }
LAB_0c8e2dfc:
        unaff_r5 = (byte *)FUN_0c689664(0x1c);
        if (unaff_r5 + 8 != (byte *)0x0) {
          pbVar34 = (byte *)(uint)(byte)unaff_r7[0x44];
          param_3 = (byte *)((int)pbVar34 << 0x1f);
          if ((int)param_3 < 0) {
            uVar15 = *(uint *)(unaff_r7 + 0x48);
            uVar22 = *(undefined4 *)(unaff_r7 + 0x4c);
            if (uVar15 < 0xb) {
              unaff_r5[8] = (byte)(uVar15 << 1);
              pbVar34 = unaff_r5 + 9;
            }
            else {
              cVar29 = (int)(uVar15 + 0x11) < 0;
              *(undefined4 *)(unaff_r7 + 0x20) = uVar22;
              if (0xffffffef < uVar15) goto LAB_0c8e57c2;
              uVar13 = uVar15 + 0x10 & 0xfffffff0;
              pbVar34 = (byte *)FUN_0c689664(uVar13);
              *(byte **)(unaff_r5 + 0x10) = pbVar34;
              uVar22 = *(undefined4 *)(unaff_r7 + 0x20);
              *(uint *)(unaff_r5 + 8) = uVar13 | 1;
              *(uint *)(unaff_r5 + 0xc) = uVar15;
            }
            func_0x0ca00680(pbVar34,uVar22,uVar15 + 1);
          }
          else {
            uVar22 = *(undefined4 *)(unaff_r7 + 0x48);
            uVar24 = *(undefined4 *)(unaff_r7 + 0x4c);
            *(undefined4 *)(unaff_r5 + 8) = *(undefined4 *)(unaff_r7 + 0x44);
            *(undefined4 *)(unaff_r5 + 0xc) = uVar22;
            *(undefined4 *)(unaff_r5 + 0x10) = uVar24;
          }
          uVar22 = *(undefined4 *)(unaff_r7 + 0x54);
          *(undefined4 *)(unaff_r5 + 0x14) = *(undefined4 *)(unaff_r7 + 0x50);
          *(undefined4 *)(unaff_r5 + 0x18) = uVar22;
        }
        fVar33 = fRam2013d438;
        fVar32 = (float)(uRam2013d434 + 1);
        fVar31 = (float)pbVar35 * fRam2013d438;
        param_3 = (byte *)0x0;
        *(byte **)(unaff_r5 + 4) = unaff_r4;
        unaff_r5[0] = 0;
        unaff_r5[1] = 0;
        unaff_r5[2] = 0;
        unaff_r5[3] = 0;
        if (fVar32 == fVar31 || fVar32 < fVar31 != (NAN(fVar32) || NAN(fVar31))) {
          if (pbVar35 == (byte *)0x0) {
            pbVar34 = (byte *)0x1;
            goto LAB_0c8e2ff4;
          }
          iVar7 = *(int *)(unaff_r7 + 0x24);
          pbVar34 = pbRam2013d428;
LAB_0c8e2e6a:
          puVar6 = *(undefined4 **)(pbVar34 + iVar7);
          if (puVar6 != (undefined4 *)0x0) goto LAB_0c8e2e72;
LAB_0c8e3116:
          *(byte **)unaff_r5 = pbRam2013d430;
          param_3 = *(byte **)(unaff_r7 + 0x24);
          pbVar34 = pbVar34 + (int)param_3;
          pbRam2013d430 = unaff_r5;
          pbVar34[0] = 0x30;
          pbVar28 = pbRam2013d428;
          pbVar34[1] = 0xd4;
          pbVar34[2] = 0x13;
          pbVar34[3] = 0x20;
          if (*(int *)unaff_r5 != 0) {
            pbVar34 = *(byte **)(*(int *)unaff_r5 + 4);
            if (((uint)pbVar35 & (uint)(pbVar35 + -1)) == 0) {
              pbVar34 = (byte *)((uint)pbVar34 & (uint)(pbVar35 + -1));
            }
            else if (pbVar35 <= pbVar34) {
              pbVar34 = pbVar34 + -((int)pbVar35 * ((uint)pbVar34 / (uint)pbVar35));
            }
            *(byte **)(pbRam2013d428 + (int)pbVar34 * 4) = unaff_r5;
            param_3 = pbVar28;
          }
        }
        else {
          pbVar34 = (byte *)((int)pbVar35 * 2);
          if (pbVar35 < (byte *)0x3) {
            pbVar34 = pbVar34 + 1;
          }
          else if (((uint)(pbVar35 + -1) & (uint)pbVar35) != 0) {
            pbVar34 = pbVar34 + 1;
          }
LAB_0c8e2ff4:
          fVar33 = (float)FPRoundInt(fVar32 / fVar33,0x20,1,0);
          pbVar28 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
          if (pbVar28 < pbVar34) {
            pbVar28 = pbVar34;
          }
          if (pbVar28 == (byte *)0x1) {
            if ((byte *)0x1 < pbRam2013d42c) {
              pbVar28 = (byte *)0x2;
              pbVar34 = (byte *)0x1;
              goto LAB_0c8e3720;
            }
            pbVar35 = (byte *)FUN_0c689664(8);
            if (pbRam2013d428 != (byte *)0x0) {
              pbVar28 = (byte *)0x2;
              pbVar34 = pbRam2013d428;
              pbRam2013d428 = pbVar35;
LAB_0c8e303e:
              FUN_0c688864(pbVar34,(int)pbRam2013d42c << 2);
              goto LAB_0c8e3048;
            }
            pbRam2013d428 = pbVar35;
            pbVar35[0] = 0;
            pbVar35[1] = 0;
            pbVar35[2] = 0;
            pbVar35[3] = 0;
            pbVar28 = (byte *)0x2;
            pbRam2013d42c = (byte *)0x2;
LAB_0c8e3058:
            iVar7 = 4;
            do {
              pbVar35 = pbRam2013d428 + iVar7;
              pbVar35[0] = 0;
              pbVar34 = pbRam2013d430;
              pbVar35[1] = 0;
              pbVar35[2] = 0;
              pbVar35[3] = 0;
              iVar7 = iVar7 + 4;
            } while ((int)pbVar28 * 4 != iVar7);
            if (pbRam2013d430 != (byte *)0x0) {
              pbVar8 = pbVar28 + -1;
              pbVar35 = *(byte **)(pbRam2013d430 + 4);
              if (((uint)pbVar8 & (uint)pbVar28) != 0) {
                if (pbVar28 <= pbVar35) {
                  pbVar35 = pbVar35 + -((int)pbVar28 * ((uint)pbVar35 / (uint)pbVar28));
                }
                pbVar8 = pbRam2013d428 + (int)pbVar35 * 4;
                pbVar8[0] = 0x30;
                pbVar8[1] = 0xd4;
                pbVar8[2] = 0x13;
                pbVar8[3] = 0x20;
                pbVar8 = *(byte **)pbVar34;
joined_r0x0c8e309a:
                if (pbVar8 != (byte *)0x0) {
                  do {
                    pbVar9 = *(byte **)(pbVar8 + 4);
                    if (pbVar28 <= pbVar9) {
                      pbVar9 = pbVar9 + -((int)pbVar28 * ((uint)pbVar9 / (uint)pbVar28));
                    }
                    if (pbVar9 != pbVar35) {
                      if (*(int *)(pbRam2013d428 + (int)pbVar9 * 4) != 0) goto code_r0x0c8e30b0;
                      *(byte **)(pbRam2013d428 + (int)pbVar9 * 4) = pbVar34;
                    }
                    pbVar19 = *(byte **)pbVar8;
                    pbVar35 = pbVar9;
                    pbVar34 = pbVar8;
                    pbVar8 = pbVar19;
                    if (pbVar19 == (byte *)0x0) break;
                  } while( true );
                }
                goto LAB_0c8e30ee;
              }
LAB_0c8e3e3a:
              pbVar34 = pbRam2013d430;
              uVar15 = (uint)pbVar35 & (uint)pbVar8;
              pbVar35 = pbRam2013d428 + uVar15 * 4;
              pbVar35[0] = 0x30;
              pbVar35[1] = 0xd4;
              pbVar35[2] = 0x13;
              pbVar35[3] = 0x20;
              pbVar35 = *(byte **)pbVar34;
joined_r0x0c8e3e4e:
              if (pbVar35 != (byte *)0x0) {
                do {
                  uVar13 = (uint)pbVar8 & *(uint *)(pbVar35 + 4);
                  if (uVar13 != uVar15) {
                    if (*(int *)(pbRam2013d428 + uVar13 * 4) != 0) goto code_r0x0c8e3e64;
                    *(byte **)(pbRam2013d428 + uVar13 * 4) = pbVar34;
                  }
                  pbVar28 = *(byte **)pbVar35;
                  uVar15 = uVar13;
                  pbVar34 = pbVar35;
                  pbVar35 = pbVar28;
                  if (pbVar28 == (byte *)0x0) break;
                } while( true );
              }
            }
          }
          else {
            pbVar34 = pbVar28 + -1;
            if (((uint)pbVar34 & (uint)pbVar28) != 0) {
              pbVar28 = (byte *)FUN_0c14b6ec(pbVar28);
            }
            if (pbRam2013d42c < pbVar28) {
              cVar29 = (int)(pbVar28 + -0x40000000) < 0;
              if ((byte *)0x3fffffff < pbVar28) goto LAB_0c8e57c2;
              pbVar35 = (byte *)FUN_0c689664((int)pbVar28 << 2);
              bVar30 = pbRam2013d428 != (byte *)0x0;
              pbVar34 = pbRam2013d428;
              pbRam2013d428 = pbVar35;
              if (bVar30) goto LAB_0c8e303e;
LAB_0c8e3048:
              pbVar35 = pbRam2013d428;
              pbRam2013d42c = pbVar28;
              pbVar35[0] = 0;
              pbVar35[1] = 0;
              pbVar35[2] = 0;
              pbVar35[3] = 0;
              if (pbVar28 != (byte *)0x1) goto LAB_0c8e3058;
              if (pbRam2013d430 != (byte *)0x0) {
                pbVar8 = (byte *)0x0;
                pbVar35 = *(byte **)(pbRam2013d430 + 4);
                goto LAB_0c8e3e3a;
              }
            }
            else {
LAB_0c8e3720:
              pbVar35 = pbRam2013d42c;
              if (pbVar28 < pbRam2013d42c) {
                fVar33 = (float)FPRoundInt((float)uRam2013d434 / fRam2013d438,0x20,1,0);
                pbVar8 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
                if ((pbRam2013d42c < (byte *)0x3) ||
                   (pbVar34 = pbRam2013d42c + -1, ((uint)pbVar34 & (uint)pbRam2013d42c) != 0)) {
                  pbVar8 = (byte *)FUN_0c14b6ec();
                  if (pbVar28 < pbVar8) {
LAB_0c8e3842:
                    pbVar28 = pbVar8;
                    if (pbVar35 <= pbVar8) goto LAB_0c8e30ee;
                  }
                  else {
LAB_0c8e413a:
                    pbVar35 = pbRam2013d428;
                    if (pbVar28 == (byte *)0x0) {
                      if (pbRam2013d428 == (byte *)0x0) {
                        pbVar34 = (byte *)0x0;
                        pbRam2013d428 = pbVar28;
                      }
                      else {
                        pbRam2013d428 = pbVar28;
                        FUN_0c688864(pbVar35,(int)pbRam2013d42c << 2);
                        pbVar34 = pbRam2013d428;
                      }
                      iVar7 = (int)unaff_r4 << 2;
                      pbVar35 = (byte *)0x0;
                      pbRam2013d42c = pbVar28;
                      *(int *)(unaff_r7 + 0x24) = iVar7;
                      goto LAB_0c8e2e6a;
                    }
                  }
LAB_0c8e3770:
                  cVar29 = (int)(pbVar28 + -0x40000000) < 0;
                  if ((byte *)0x3fffffff < pbVar28) goto LAB_0c8e57c2;
                }
                else {
                  if ((byte *)0x1 < pbVar8) {
                    pbVar34 = (byte *)(0x20 - LZCOUNT(pbVar8 + -1));
                    pbVar8 = (byte *)(1 << ((uint)pbVar34 & 0xff));
                    if (pbVar28 < pbVar8) goto LAB_0c8e3842;
                    goto LAB_0c8e3770;
                  }
                  if (pbVar8 <= pbVar28) goto LAB_0c8e413a;
                  pbVar28 = (byte *)0x1;
                }
                pbVar34 = (byte *)FUN_0c689664((int)pbVar28 * 4);
                pbVar35 = pbRam2013d428;
                bVar30 = pbRam2013d428 != (byte *)0x0;
                pbRam2013d428 = pbVar34;
                if (bVar30) {
                  FUN_0c688864(pbVar35,(int)pbRam2013d42c << 2);
                }
                pbVar35 = pbRam2013d428;
                pbRam2013d42c = pbVar28;
                pbVar35[0] = 0;
                pbVar35[1] = 0;
                pbVar35[2] = 0;
                pbVar35[3] = 0;
                if (pbVar28 == (byte *)0x1) {
                  if (pbRam2013d430 != (byte *)0x0) {
                    pbVar34 = (byte *)0x0;
                    pbVar35 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e5482:
                    pbVar8 = pbRam2013d430;
                    pbVar28 = pbRam2013d428 + ((uint)pbVar35 & (uint)pbVar34) * 4;
                    pbVar28[0] = 0x30;
                    pbVar28[1] = 0xd4;
                    pbVar28[2] = 0x13;
                    pbVar28[3] = 0x20;
                    uVar15 = (uint)pbVar35 & (uint)pbVar34;
                    pbVar35 = *(byte **)pbVar8;
                    while (pbVar28 = pbVar35, pbVar28 != (byte *)0x0) {
                      uVar13 = (uint)pbVar34 & *(uint *)(pbVar28 + 4);
                      if (uVar13 != uVar15) {
                        if (*(int *)(pbRam2013d428 + uVar13 * 4) == 0) {
                          *(byte **)(pbRam2013d428 + uVar13 * 4) = pbVar8;
                        }
                        else {
                          *(undefined4 *)pbVar8 = *(undefined4 *)pbVar28;
                          *(undefined4 *)pbVar28 = **(undefined4 **)(pbRam2013d428 + uVar13 * 4);
                          **(undefined4 **)(pbRam2013d428 + uVar13 * 4) = pbVar28;
                          uVar13 = uVar15;
                          pbVar28 = pbVar8;
                        }
                      }
                      uVar15 = uVar13;
                      pbVar8 = pbVar28;
                      pbVar35 = *(byte **)pbVar28;
                    }
                  }
                }
                else {
                  iVar7 = 4;
                  do {
                    pbVar35 = pbRam2013d428 + iVar7;
                    pbVar35[0] = 0;
                    pbVar8 = pbRam2013d430;
                    pbVar35[1] = 0;
                    pbVar35[2] = 0;
                    pbVar35[3] = 0;
                    iVar7 = iVar7 + 4;
                  } while ((int)pbVar28 * 4 != iVar7);
                  if (pbRam2013d430 != (byte *)0x0) {
                    pbVar34 = pbVar28 + -1;
                    pbVar35 = *(byte **)(pbRam2013d430 + 4);
                    if (((uint)pbVar34 & (uint)pbVar28) == 0) goto LAB_0c8e5482;
                    if (pbVar28 <= pbVar35) {
                      pbVar35 = pbVar35 + -((int)pbVar28 * ((uint)pbVar35 / (uint)pbVar28));
                    }
                    pbVar34 = pbRam2013d428 + (int)pbVar35 * 4;
                    pbVar34[0] = 0x30;
                    pbVar34[1] = 0xd4;
                    pbVar34[2] = 0x13;
                    pbVar34[3] = 0x20;
                    pbVar34 = *(byte **)pbVar8;
                    while (pbVar9 = pbVar34, pbVar9 != (byte *)0x0) {
                      pbVar19 = *(byte **)(pbVar9 + 4);
                      if (pbVar28 <= pbVar19) {
                        pbVar19 = pbVar19 + -((int)pbVar28 * ((uint)pbVar19 / (uint)pbVar28));
                      }
                      if (pbVar19 != pbVar35) {
                        if (*(int *)(pbRam2013d428 + (int)pbVar19 * 4) == 0) {
                          *(byte **)(pbRam2013d428 + (int)pbVar19 * 4) = pbVar8;
                        }
                        else {
                          *(undefined4 *)pbVar8 = *(undefined4 *)pbVar9;
                          *(undefined4 *)pbVar9 =
                               **(undefined4 **)(pbRam2013d428 + (int)pbVar19 * 4);
                          **(undefined4 **)(pbRam2013d428 + (int)pbVar19 * 4) = pbVar9;
                          pbVar19 = pbVar35;
                          pbVar9 = pbVar8;
                        }
                      }
                      pbVar35 = pbVar19;
                      pbVar8 = pbVar9;
                      pbVar34 = *(byte **)pbVar9;
                    }
                  }
                }
              }
            }
          }
LAB_0c8e30ee:
          pbVar35 = pbRam2013d42c;
          pbVar34 = pbRam2013d428;
          if (((uint)(pbRam2013d42c + -1) & (uint)pbRam2013d42c) == 0) {
            unaff_r4 = (byte *)((uint)unaff_r4 & (uint)(pbRam2013d42c + -1));
LAB_0c8e35a0:
            iVar7 = (int)unaff_r4 << 2;
            *(int *)(unaff_r7 + 0x24) = iVar7;
            goto LAB_0c8e2e6a;
          }
          if (unaff_r4 < pbRam2013d42c) goto LAB_0c8e35a0;
          iVar7 = ((int)unaff_r4 - (int)pbRam2013d42c * ((uint)unaff_r4 / (uint)pbRam2013d42c)) * 4;
          *(int *)(unaff_r7 + 0x24) = iVar7;
          puVar6 = *(undefined4 **)(pbVar34 + iVar7);
          if (puVar6 == (undefined4 *)0x0) goto LAB_0c8e3116;
LAB_0c8e2e72:
          param_3 = (byte *)*puVar6;
          *(byte **)unaff_r5 = param_3;
          *puVar6 = unaff_r5;
        }
        uRam2013d434 = uRam2013d434 + 1;
      }
      else {
        do {
          pbVar28 = pbRam2013d428 + (int)pbVar34 * 4;
          pbVar28[0] = 0;
          pbVar8 = pbRam2013d430;
          pbVar28[1] = 0;
          pbVar28[2] = 0;
          pbVar28[3] = 0;
          pbVar34 = pbVar34 + 1;
        } while (pbVar35 != pbVar34);
        pbRam2013d430 = (byte *)0x0;
        uRam2013d434 = 0;
        if (pbVar8 == (byte *)0x0) goto LAB_0c8e2d00;
        pbVar35 = pbVar8 + 8;
        FUN_0c15daf8(pbVar35,unaff_r7 + 0x44);
        *(undefined4 *)(pbVar8 + 0x14) = *(undefined4 *)(unaff_r7 + 0x50);
        pbVar8[0x18] = unaff_r7[0x54];
        if ((int)((uint)pbVar8[8] << 0x1f) < 0) {
          pbVar28 = *(byte **)(pbVar8 + 0xc);
          pbVar34 = *(byte **)(pbVar8 + 0x10);
        }
        else {
          pbVar28 = (byte *)(uint)(pbVar8[8] >> 1);
          pbVar34 = pbVar8 + 9;
        }
        puVar6 = *(undefined4 **)pbVar8;
        param_3 = pbVar34;
        unaff_r5 = pbVar28;
        if ((byte *)0x3 < pbVar28) {
          pbVar9 = pbVar34;
          pbVar19 = pbVar28;
          do {
            param_3 = pbVar9 + 4;
            pbVar19 = (byte *)((int)pbVar19 * 0x5bd1e995 ^
                              (*(int *)pbVar9 * 0x5bd1e995 ^
                              (uint)(*(int *)pbVar9 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
            pbVar9 = param_3;
          } while (param_3 != pbVar34 + ((uint)(pbVar28 + -4) & 0xfffffffc) + 4);
          unaff_r5 = (byte *)((uint)pbVar28 & 3);
          pbVar34 = pbVar34 + ((uint)(pbVar28 + -4) & 0xfffffffc) + 4;
          pbVar28 = pbVar19;
        }
        if (unaff_r5 == (byte *)0x2) {
LAB_0c8e3b68:
          pbVar28 = (byte *)((uint)pbVar28 ^ (uint)pbVar34[1] << 8);
LAB_0c8e26ba:
          param_3 = (byte *)0x5bd1e995;
          pbVar28 = (byte *)(((uint)*pbVar34 ^ (uint)pbVar28) * 0x5bd1e995);
        }
        else {
          if (unaff_r5 == (byte *)0x3) {
            pbVar28 = (byte *)((uint)pbVar28 ^ (uint)pbVar34[2] << 0x10);
            goto LAB_0c8e3b68;
          }
          if (unaff_r5 == (byte *)0x1) goto LAB_0c8e26ba;
        }
        uVar15 = ((uint)pbVar28 ^ (uint)pbVar28 >> 0xd) * 0x5bd1e995;
        pbVar34 = (byte *)(uVar15 ^ uVar15 >> 0xf);
        *(byte **)(pbVar8 + 4) = pbVar34;
        pbVar28 = pbRam2013d42c;
        if (pbRam2013d42c == (byte *)0x0) {
          fVar33 = (float)(uRam2013d434 + 1);
          if ((int)((uint)(fRam2013d438 * 0.0 < fVar33) << 0x1f) < 0) {
            unaff_r4 = (byte *)0x0;
LAB_0c8e3db0:
            pbVar35 = unaff_r4 + 1;
          }
          else {
            pbVar35 = (byte *)0x1;
          }
          fVar33 = (float)FPRoundInt(fVar33 / fRam2013d438,0x20,1,0);
          unaff_r4 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
          if (unaff_r4 < pbVar35) {
            unaff_r4 = pbVar35;
          }
          if (unaff_r4 == (byte *)0x1) {
            if ((byte *)0x1 < pbVar28) {
              unaff_r4 = (byte *)0x2;
              pbVar34 = (byte *)0x1;
              goto LAB_0c8e3b74;
            }
            pbVar35 = (byte *)FUN_0c689664(8);
            if (pbRam2013d428 != (byte *)0x0) {
              unaff_r4 = (byte *)0x2;
              pbVar34 = pbRam2013d428;
              pbRam2013d428 = pbVar35;
LAB_0c8e27fa:
              FUN_0c688864(pbVar34,(int)pbRam2013d42c << 2);
              goto LAB_0c8e2804;
            }
            unaff_r4 = (byte *)0x2;
            pbRam2013d428 = pbVar35;
            pbVar35[0] = 0;
            pbVar35[1] = 0;
            pbVar35[2] = 0;
            pbVar35[3] = 0;
            pbRam2013d42c = (byte *)0x2;
LAB_0c8e2810:
            iVar7 = 4;
            do {
              pbVar35 = pbRam2013d428 + iVar7;
              pbVar35[0] = 0;
              pbVar9 = pbRam2013d430;
              pbVar35[1] = 0;
              pbVar35[2] = 0;
              pbVar35[3] = 0;
              iVar7 = iVar7 + 4;
            } while ((int)unaff_r4 * 4 - iVar7 != 0);
            pbVar28 = pbRam2013d42c;
            if (pbRam2013d430 != (byte *)0x0) {
              pbVar34 = unaff_r4 + -1;
              pbVar35 = *(byte **)(pbRam2013d430 + 4);
              if (((uint)pbVar34 & (uint)unaff_r4) != 0) {
                if (unaff_r4 <= pbVar35) {
                  pbVar35 = pbVar35 + -((int)unaff_r4 * ((uint)pbVar35 / (uint)unaff_r4));
                }
                pbVar34 = pbRam2013d428 + (int)pbVar35 * 4;
                pbVar34[0] = 0x30;
                pbVar34[1] = 0xd4;
                pbVar34[2] = 0x13;
                pbVar34[3] = 0x20;
                pbVar34 = *(byte **)pbVar9;
joined_r0x0c8e2842:
                pbVar28 = pbRam2013d42c;
                if (pbVar34 != (byte *)0x0) {
                  do {
                    pbVar19 = *(byte **)(pbVar34 + 4);
                    if (unaff_r4 <= pbVar19) {
                      pbVar19 = pbVar19 + -((int)unaff_r4 * ((uint)pbVar19 / (uint)unaff_r4));
                    }
                    if (pbVar19 != pbVar35) {
                      if (*(int *)(pbRam2013d428 + (int)pbVar19 * 4) != 0) goto code_r0x0c8e2852;
                      *(byte **)(pbRam2013d428 + (int)pbVar19 * 4) = pbVar9;
                    }
                    pbVar20 = *(byte **)pbVar34;
                    pbVar9 = pbVar34;
                    pbVar34 = pbVar20;
                    pbVar28 = pbRam2013d42c;
                    pbVar35 = pbVar19;
                    if (pbVar20 == (byte *)0x0) break;
                  } while( true );
                }
                goto LAB_0c8e288c;
              }
LAB_0c8e4172:
              pbVar9 = pbRam2013d430;
              pbVar28 = pbRam2013d428 + ((uint)pbVar35 & (uint)pbVar34) * 4;
              pbVar28[0] = 0x30;
              pbVar28[1] = 0xd4;
              pbVar28[2] = 0x13;
              pbVar28[3] = 0x20;
              uVar15 = (uint)pbVar35 & (uint)pbVar34;
              pbVar35 = *(byte **)pbVar9;
              while (pbVar19 = pbVar35, pbVar28 = pbRam2013d42c, pbVar19 != (byte *)0x0) {
                uVar13 = *(uint *)(pbVar19 + 4) & (uint)pbVar34;
                if (uVar13 != uVar15) {
                  if (*(int *)(pbRam2013d428 + uVar13 * 4) == 0) {
                    *(byte **)(pbRam2013d428 + uVar13 * 4) = pbVar9;
                  }
                  else {
                    *(undefined4 *)pbVar9 = *(undefined4 *)pbVar19;
                    *(undefined4 *)pbVar19 = **(undefined4 **)(pbRam2013d428 + uVar13 * 4);
                    **(undefined4 **)(pbRam2013d428 + uVar13 * 4) = pbVar19;
                    pbVar19 = pbVar9;
                    uVar13 = uVar15;
                  }
                }
                uVar15 = uVar13;
                pbVar9 = pbVar19;
                pbVar35 = *(byte **)pbVar19;
              }
            }
          }
          else {
LAB_0c8e27d6:
            pbVar34 = unaff_r4 + -1;
            if (((uint)pbVar34 & (uint)unaff_r4) != 0) {
              unaff_r4 = (byte *)FUN_0c14b6ec(unaff_r4);
              pbVar28 = pbRam2013d42c;
            }
            if (pbVar28 < unaff_r4) {
              cVar29 = (int)(unaff_r4 + -0x40000000) < 0;
              if ((byte *)0x3fffffff < unaff_r4) goto LAB_0c8e57c2;
              pbVar35 = (byte *)FUN_0c689664((int)unaff_r4 << 2);
              bVar30 = pbRam2013d428 != (byte *)0x0;
              pbVar34 = pbRam2013d428;
              pbRam2013d428 = pbVar35;
              if (bVar30) goto LAB_0c8e27fa;
LAB_0c8e2804:
              pbVar34 = (byte *)0x0;
              pbVar35 = pbRam2013d428;
              pbRam2013d42c = unaff_r4;
              pbVar35[0] = 0;
              pbVar35[1] = 0;
              pbVar35[2] = 0;
              pbVar35[3] = 0;
              if (unaff_r4 != (byte *)0x1) goto LAB_0c8e2810;
              pbVar28 = pbRam2013d42c;
              if (pbRam2013d430 != (byte *)0x0) {
                pbVar35 = *(byte **)(pbRam2013d430 + 4);
                goto LAB_0c8e4172;
              }
            }
            else {
LAB_0c8e3b74:
              if (unaff_r4 < pbVar28) goto LAB_0c8e3b7a;
            }
          }
          goto LAB_0c8e288c;
        }
        param_3 = pbRam2013d42c + -1;
        uVar15 = (uint)pbRam2013d42c & (uint)param_3;
        *(byte **)(unaff_r7 + 0x24) = param_3;
        pbVar9 = pbRam2013d428;
        if (uVar15 == 0) {
          pbVar19 = (byte *)((uint)param_3 & (uint)pbVar34);
        }
        else {
          pbVar19 = pbVar34;
          if (pbVar28 <= pbVar34) {
            pbVar19 = pbVar34 + -((int)pbVar28 * ((uint)pbVar34 / (uint)pbVar28));
          }
        }
        if ((*(undefined4 **)(pbRam2013d428 + (int)pbVar19 * 4) != (undefined4 *)0x0) &&
           (unaff_r5 = (byte *)**(undefined4 **)(pbRam2013d428 + (int)pbVar19 * 4),
           unaff_r5 != (byte *)0x0)) {
          *(byte **)(unaff_r7 + 0x1c) = pbVar8;
          *(undefined4 **)(unaff_r7 + 0x20) = puVar6;
          *(byte **)(unaff_r7 + 0x18) = param_3;
          *(byte **)(unaff_r7 + 0x14) = pbVar9;
          do {
            pbVar9 = *(byte **)(unaff_r5 + 4);
            if (pbVar34 != pbVar9) {
              if (uVar15 == 0) {
                do {
                  if ((pbVar19 != (byte *)((uint)pbVar9 & *(uint *)(unaff_r7 + 0x24))) ||
                     (unaff_r5 = *(byte **)unaff_r5, unaff_r5 == (byte *)0x0)) goto LAB_0c8e2770;
                  pbVar9 = *(byte **)(unaff_r5 + 4);
                } while (pbVar34 != pbVar9);
              }
              else {
                do {
                  if (pbVar28 <= pbVar9) {
                    pbVar9 = pbVar9 + -((int)pbVar28 * ((uint)pbVar9 / (uint)pbVar28));
                  }
                  if ((pbVar19 != pbVar9) ||
                     (unaff_r5 = *(byte **)unaff_r5, unaff_r5 == (byte *)0x0)) goto LAB_0c8e2770;
                  pbVar9 = *(byte **)(unaff_r5 + 4);
                } while (pbVar34 != pbVar9);
              }
            }
            bVar1 = unaff_r5[8];
            if ((bVar1 & 1) == 0) {
              param_3 = (byte *)(uint)(bVar1 >> 1);
              if ((int)((uint)*pbVar35 << 0x1f) < 0) goto LAB_0c8e3534;
              if (param_3 != (byte *)(uint)(*pbVar35 >> 1)) goto LAB_0c8e276a;
              pbVar9 = pbVar8 + 9;
LAB_0c8e356a:
              if (param_3 != (byte *)0x0) {
                pbVar9 = pbVar9 + -1;
                pbVar20 = unaff_r5 + 8;
                while( true ) {
                  pbVar20 = pbVar20 + 1;
                  pbVar9 = pbVar9 + 1;
                  if (*pbVar20 != *pbVar9) break;
                  if (unaff_r5 + (int)(param_3 + (8 - (int)pbVar20)) == (byte *)0x0)
                  goto LAB_0c8e358c;
                }
                goto LAB_0c8e276a;
              }
LAB_0c8e358c:
              puVar6 = *(undefined4 **)(unaff_r7 + 0x20);
              goto LAB_0c8e28c8;
            }
            param_3 = *(byte **)(unaff_r5 + 0xc);
            if ((int)((uint)*pbVar35 << 0x1f) < 0) {
LAB_0c8e3534:
              if (param_3 == *(byte **)(pbVar8 + 0xc)) {
                pbVar9 = *(byte **)(pbVar8 + 0x10);
                if ((bVar1 & 1) == 0) goto LAB_0c8e356a;
                uVar22 = *(undefined4 *)(unaff_r5 + 0x10);
                goto LAB_0c8e2760;
              }
            }
            else if (param_3 == (byte *)(uint)(*pbVar35 >> 1)) {
              uVar22 = *(undefined4 *)(unaff_r5 + 0x10);
              pbVar9 = pbVar8 + 9;
LAB_0c8e2760:
              iVar7 = FUN_0c130b48(uVar22,pbVar9);
              if (iVar7 == 0) goto LAB_0c8e358c;
            }
LAB_0c8e276a:
            unaff_r5 = *(byte **)unaff_r5;
          } while (unaff_r5 != (byte *)0x0);
LAB_0c8e2770:
          param_3 = *(byte **)(unaff_r7 + 0x18);
          pbVar8 = *(byte **)(unaff_r7 + 0x1c);
          puVar6 = *(undefined4 **)(unaff_r7 + 0x20);
          pbVar9 = *(byte **)(unaff_r7 + 0x14);
        }
        fVar33 = (float)(uRam2013d434 + 1);
        fVar31 = (float)pbVar28 * fRam2013d438;
        if (fVar33 == fVar31 || fVar33 < fVar31 != (NAN(fVar33) || NAN(fVar31))) {
LAB_0c8e289a:
          if (uVar15 == 0) goto LAB_0c8e3bd2;
          if (pbVar28 <= pbVar34) {
            pbVar34 = pbVar34 + -((int)pbVar28 * ((uint)pbVar34 / (uint)pbVar28));
          }
          puVar17 = *(undefined4 **)(pbVar9 + (int)pbVar34 * 4);
          if (puVar17 == (undefined4 *)0x0) goto LAB_0c8e3be2;
LAB_0c8e28b8:
          param_3 = (byte *)*puVar17;
          *(byte **)pbVar8 = param_3;
          *puVar17 = pbVar8;
        }
        else {
          unaff_r4 = (byte *)((int)pbVar28 * 2);
          if (pbVar28 < (byte *)0x3) goto LAB_0c8e3db0;
          fVar33 = (float)FPRoundInt(fVar33 / fRam2013d438,0x20,1,0);
          pbVar34 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
          if ((*(uint *)(unaff_r7 + 0x24) & (uint)pbVar28) != 0) {
            unaff_r4 = unaff_r4 + 1;
          }
          if (unaff_r4 < pbVar34) {
            unaff_r4 = pbVar34;
          }
          if (unaff_r4 != (byte *)0x1) goto LAB_0c8e27d6;
          unaff_r4 = (byte *)0x2;
LAB_0c8e3b7a:
          fVar33 = (float)FPRoundInt((float)uRam2013d434 / fRam2013d438,0x20,1,0);
          pbVar35 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
          unaff_r5 = unaff_r4;
          if (((byte *)0x2 < pbVar28) &&
             (pbVar34 = pbVar28 + -1, ((uint)pbVar34 & (uint)pbVar28) == 0)) {
            if ((byte *)0x1 < pbVar35) {
              pbVar34 = (byte *)(0x20 - LZCOUNT(pbVar35 + -1));
              pbVar9 = (byte *)(1 << ((uint)pbVar34 & 0xff));
              if (unaff_r4 < pbVar9) goto LAB_0c8e4442;
              goto LAB_0c8e4448;
            }
            if (pbVar35 <= unaff_r4) goto LAB_0c8e3baa;
            unaff_r5 = (byte *)0x1;
LAB_0c8e4450:
            pbVar34 = (byte *)FUN_0c689664((int)unaff_r5 * 4);
            pbVar35 = pbRam2013d428;
            bVar30 = pbRam2013d428 != (byte *)0x0;
            pbRam2013d428 = pbVar34;
            if (bVar30) {
              FUN_0c688864(pbVar35,(int)pbRam2013d42c << 2);
            }
            pbVar34 = (byte *)0x0;
            pbVar35 = pbRam2013d428;
            pbRam2013d42c = unaff_r5;
            pbVar35[0] = 0;
            pbVar35[1] = 0;
            pbVar35[2] = 0;
            pbVar35[3] = 0;
            if (unaff_r5 == (byte *)0x1) {
              pbVar28 = pbRam2013d42c;
              if (pbRam2013d430 != (byte *)0x0) {
                pbVar35 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e564e:
                pbVar9 = pbRam2013d430;
                pbVar28 = pbRam2013d428 + ((uint)pbVar35 & (uint)pbVar34) * 4;
                pbVar28[0] = 0x30;
                pbVar28[1] = 0xd4;
                pbVar28[2] = 0x13;
                pbVar28[3] = 0x20;
                uVar15 = (uint)pbVar35 & (uint)pbVar34;
                pbVar35 = *(byte **)pbVar9;
                while (pbVar19 = pbVar35, pbVar28 = pbRam2013d42c, pbVar19 != (byte *)0x0) {
                  uVar13 = *(uint *)(pbVar19 + 4) & (uint)pbVar34;
                  if (uVar13 != uVar15) {
                    if (*(int *)(pbRam2013d428 + uVar13 * 4) == 0) {
                      *(byte **)(pbRam2013d428 + uVar13 * 4) = pbVar9;
                    }
                    else {
                      *(undefined4 *)pbVar9 = *(undefined4 *)pbVar19;
                      *(undefined4 *)pbVar19 = **(undefined4 **)(pbRam2013d428 + uVar13 * 4);
                      **(undefined4 **)(pbRam2013d428 + uVar13 * 4) = pbVar19;
                      pbVar19 = pbVar9;
                      uVar13 = uVar15;
                    }
                  }
                  uVar15 = uVar13;
                  pbVar9 = pbVar19;
                  pbVar35 = *(byte **)pbVar19;
                }
              }
            }
            else {
              iVar7 = 4;
              do {
                pbVar35 = pbRam2013d428 + iVar7;
                pbVar35[0] = 0;
                pbVar9 = pbRam2013d430;
                pbVar35[1] = 0;
                pbVar35[2] = 0;
                pbVar35[3] = 0;
                iVar7 = iVar7 + 4;
              } while ((int)unaff_r5 * 4 - iVar7 != 0);
              pbVar28 = pbRam2013d42c;
              if (pbRam2013d430 != (byte *)0x0) {
                pbVar34 = unaff_r5 + -1;
                pbVar35 = *(byte **)(pbRam2013d430 + 4);
                if (((uint)pbVar34 & (uint)unaff_r5) == 0) goto LAB_0c8e564e;
                if (unaff_r5 <= pbVar35) {
                  pbVar35 = pbVar35 + -((int)unaff_r5 * ((uint)pbVar35 / (uint)unaff_r5));
                }
                pbVar34 = pbRam2013d428 + (int)pbVar35 * 4;
                pbVar34[0] = 0x30;
                pbVar34[1] = 0xd4;
                pbVar34[2] = 0x13;
                pbVar34[3] = 0x20;
                pbVar34 = *(byte **)pbVar9;
                while (pbVar19 = pbVar34, pbVar28 = pbRam2013d42c, pbVar19 != (byte *)0x0) {
                  pbVar28 = *(byte **)(pbVar19 + 4);
                  if (unaff_r5 <= pbVar28) {
                    pbVar28 = pbVar28 + -((int)unaff_r5 * ((uint)pbVar28 / (uint)unaff_r5));
                  }
                  if (pbVar28 != pbVar35) {
                    if (*(int *)(pbRam2013d428 + (int)pbVar28 * 4) == 0) {
                      *(byte **)(pbRam2013d428 + (int)pbVar28 * 4) = pbVar9;
                    }
                    else {
                      *(undefined4 *)pbVar9 = *(undefined4 *)pbVar19;
                      *(undefined4 *)pbVar19 = **(undefined4 **)(pbRam2013d428 + (int)pbVar28 * 4);
                      **(undefined4 **)(pbRam2013d428 + (int)pbVar28 * 4) = pbVar19;
                      pbVar19 = pbVar9;
                      pbVar28 = pbVar35;
                    }
                  }
                  pbVar35 = pbVar28;
                  pbVar9 = pbVar19;
                  pbVar34 = *(byte **)pbVar19;
                }
              }
            }
LAB_0c8e288c:
            param_3 = pbVar28 + -1;
            pbVar34 = *(byte **)(pbVar8 + 4);
            uVar15 = (uint)pbVar28 & (uint)param_3;
            pbVar9 = pbRam2013d428;
            goto LAB_0c8e289a;
          }
          pbVar9 = (byte *)FUN_0c14b6ec(pbVar35);
          pbVar35 = pbVar34;
          if (unaff_r4 < pbVar9) {
LAB_0c8e4442:
            bVar30 = pbVar28 <= pbVar9;
            unaff_r5 = pbVar9;
            pbVar28 = pbRam2013d42c;
            if (bVar30) goto LAB_0c8e288c;
LAB_0c8e4448:
            cVar29 = (int)(unaff_r5 + -0x40000000) < 0;
            if ((byte *)0x3fffffff < unaff_r5) goto LAB_0c8e57c2;
            goto LAB_0c8e4450;
          }
LAB_0c8e3baa:
          pbVar28 = pbRam2013d428;
          pbVar34 = pbVar35;
          if (unaff_r4 != (byte *)0x0) goto LAB_0c8e4448;
          if (pbRam2013d428 == (byte *)0x0) {
            pbVar9 = (byte *)0x0;
            pbRam2013d428 = unaff_r4;
          }
          else {
            pbRam2013d428 = unaff_r4;
            FUN_0c688864(pbVar28,(int)pbRam2013d42c << 2);
            pbVar9 = pbRam2013d428;
          }
          pbVar28 = (byte *)0x0;
          param_3 = (byte *)0xffffffff;
          pbVar34 = *(byte **)(pbVar8 + 4);
          pbRam2013d42c = unaff_r4;
LAB_0c8e3bd2:
          pbVar34 = (byte *)((uint)pbVar34 & (uint)param_3);
          puVar17 = *(undefined4 **)(pbVar9 + (int)pbVar34 * 4);
          uVar15 = 0;
          if (puVar17 != (undefined4 *)0x0) goto LAB_0c8e28b8;
LAB_0c8e3be2:
          *(byte **)pbVar8 = pbRam2013d430;
          pbVar35 = pbRam2013d428 + (int)pbVar34 * 4;
          pbRam2013d430 = pbVar8;
          pbVar35[0] = 0x30;
          pbVar34 = pbRam2013d428;
          pbVar35[1] = 0xd4;
          pbVar35[2] = 0x13;
          pbVar35[3] = 0x20;
          if (*(int *)pbVar8 != 0) {
            pbVar35 = *(byte **)(*(int *)pbVar8 + 4);
            if (uVar15 == 0) {
              pbVar35 = (byte *)((uint)pbVar35 & (uint)param_3);
            }
            else if (pbVar28 <= pbVar35) {
              pbVar35 = pbVar35 + -((int)pbVar28 * ((uint)pbVar35 / (uint)pbVar28));
            }
            *(byte **)(pbRam2013d428 + (int)pbVar35 * 4) = pbVar8;
            param_3 = pbVar34;
          }
        }
        uRam2013d434 = uRam2013d434 + 1;
LAB_0c8e28c8:
        if (puVar6 != (undefined4 *)0x0) {
          param_3 = (byte *)(uint)*(byte *)(puVar6 + 2);
          puVar17 = (undefined4 *)*puVar6;
          if ((int)param_3 << 0x1f < 0) goto LAB_0c8e28fc;
          while (FUN_0c688864(puVar6,0x1c), puVar6 = puVar17, puVar17 != (undefined4 *)0x0) {
            while( true ) {
              param_3 = (byte *)(uint)*(byte *)(puVar6 + 2);
              puVar17 = (undefined4 *)*puVar6;
              if (-1 < (int)param_3 << 0x1f) break;
LAB_0c8e28fc:
              FUN_0c688864(puVar6[4],puVar6[2] & 0xfffffffe);
              FUN_0c688864(puVar6,0x1c);
              puVar6 = puVar17;
              if (puVar17 == (undefined4 *)0x0) goto LAB_0c8e2e7e;
            }
          }
        }
      }
LAB_0c8e2e7e:
      if ((int)((uint)(byte)unaff_r7[0x44] << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x4c),*(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
      }
      uVar15 = uRam2013d424;
      pbVar35 = pbRam2013d420;
      unaff_r4 = (byte *)0x2013d41c;
      pbVar34 = (byte *)(uRam2013d41c & 0xff);
      if ((int)pbVar34 << 0x1f < 0) {
        if (pbRam2013d420 < (byte *)0xb) {
          unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
          puVar25 = unaff_r7 + 0x1a5;
        }
        else {
          cVar29 = (int)(pbRam2013d420 + 0x11) < 0;
          unaff_r5 = pbRam2013d420;
          if ((byte *)0xffffffef < pbRam2013d420) goto LAB_0c8e57c2;
          pbVar34 = pbRam2013d420 + 0x10;
          puVar25 = (undefined1 *)FUN_0c689664((uint)pbVar34 & 0xfffffff0);
          *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar34 & 0xfffffff0 | 1;
          *(byte **)(unaff_r7 + 0x1a8) = pbVar35;
          *(undefined1 **)(unaff_r7 + 0x1ac) = puVar25;
        }
        func_0x0ca00680(puVar25,uVar15,pbVar35 + 1);
      }
      else {
        puVar18 = *(uint **)(unaff_r7 + 0xc);
        *puVar18 = uRam2013d41c;
        puVar18[1] = (uint)pbVar35;
        puVar18[2] = uVar15;
      }
      param_3 = (byte *)FUN_0c8cb898();
      FUN_0c8df648(*(undefined4 *)(unaff_r7 + 0xc),0x2013d464);
      if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
      }
      uVar15 = uRam2013d424;
      pbVar35 = pbRam2013d420;
      pbVar34 = (byte *)(uRam2013d41c & 0xff);
      if ((int)pbVar34 << 0x1f < 0) {
        if (pbRam2013d420 < (byte *)0xb) {
          unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
          puVar25 = unaff_r7 + 0x1a5;
        }
        else {
          cVar29 = (int)(pbRam2013d420 + 0x11) < 0;
          unaff_r5 = pbRam2013d420;
          if ((byte *)0xffffffef < pbRam2013d420) goto LAB_0c8e57c2;
          pbVar34 = pbRam2013d420 + 0x10;
          puVar25 = (undefined1 *)FUN_0c689664((uint)pbVar34 & 0xfffffff0);
          *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar34 & 0xfffffff0 | 1;
          *(byte **)(unaff_r7 + 0x1a8) = pbVar35;
          *(undefined1 **)(unaff_r7 + 0x1ac) = puVar25;
        }
        func_0x0ca00680(puVar25,uVar15,pbVar35 + 1);
      }
      else {
        puVar18 = *(uint **)(unaff_r7 + 0xc);
        *puVar18 = uRam2013d41c;
        puVar18[1] = (uint)pbVar35;
        puVar18[2] = uVar15;
      }
      uVar22 = FUN_0c8cb898();
      FUN_0c8e020c(*(undefined4 *)(unaff_r7 + 0xc),0x2013d450,uVar22);
      if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
      }
      uVar15 = uRam2013d424;
      pbVar35 = pbRam2013d420;
      pbVar34 = (byte *)(uRam2013d41c & 0xff);
      param_3 = (byte *)((int)pbVar34 << 0x1f);
      if ((int)param_3 < 0) {
        if (pbRam2013d420 < (byte *)0xb) {
          unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
          puVar25 = unaff_r7 + 0x1a5;
        }
        else {
          cVar29 = (int)(pbRam2013d420 + 0x11) < 0;
          unaff_r5 = pbRam2013d420;
          if ((byte *)0xffffffef < pbRam2013d420) {
LAB_0c8e57c2:
            heapcheck();
            iVar12 = iRam0000001f;
            pbVar35 = pbRam0000001b;
            uVar15 = uRam00000017;
            iVar7 = iRam00000013;
            if (cVar29 != '\0') goto LAB_0c8e5854;
            pbStack_c = unaff_r5;
            pbStack_10 = unaff_r4;
            unaff_r7 = auStack_28;
            uStack_14 = uRam00000023;
            uRam00000023 = 0x3f800000;
            iRam00000013 = 0;
            iRam0000001f = 0;
            iStack_24 = iVar7;
            uStack_20 = uRam00000017;
            uRam00000017 = 0;
            pbStack_1c = pbRam0000001b;
            pbRam0000001b = (byte *)0x0;
            iStack_18 = iVar12;
            if (iVar12 != 0) {
              uVar13 = *(uint *)(pbVar35 + 4);
              if ((uVar15 & uVar15 - 1) == 0) {
                uVar13 = uVar13 & uVar15 - 1;
              }
              else if (uVar15 <= uVar13) {
                uVar13 = uVar13 - uVar15 * (uVar13 / uVar15);
              }
              *(byte ***)(iVar7 + uVar13 * 4) = &pbStack_1c;
              if (iRam0000001f != 0) {
                uVar15 = *(uint *)(pbRam0000001b + 4);
                if ((uRam00000017 & uRam00000017 - 1) == 0) {
                  uVar15 = uVar15 & uRam00000017 - 1;
                }
                else if (uRam00000017 <= uVar15) {
                  uVar15 = uVar15 - uRam00000017 * (uVar15 / uRam00000017);
                }
                *(undefined4 *)(iRam00000013 + uVar15 * 4) = 0x1b;
              }
            }
            if (pbVar35 != (byte *)0x0) {
              pbVar34 = pbVar35 + 8;
              unaff_r5 = *(byte **)pbVar35;
              unaff_r7 = auStack_28;
              puVar25 = auStack_28;
              if ((int)((uint)pbVar35[0x14] << 0x1f) < 0) goto LAB_0c8e5858;
              while (FUN_0c688864(pbVar35,0x24), unaff_r5 != (byte *)0x0) {
                while( true ) {
                  pbVar34 = unaff_r5 + 8;
                  param_3 = (byte *)(uint)unaff_r5[0x14];
                  unaff_r4 = unaff_r5;
                  unaff_r5 = *(byte **)unaff_r5;
LAB_0c8e5854:
                  pbVar35 = unaff_r4;
                  puVar25 = unaff_r7;
                  if (-1 < (int)param_3 << 0x1f) break;
LAB_0c8e5858:
                  unaff_r7 = puVar25;
                  FUN_0c688864(*(undefined4 *)(pbVar34 + 0x14),*(uint *)(pbVar34 + 0xc) & 0xfffffffe
                              );
                  FUN_0c688864(pbVar35,0x24);
                  if (unaff_r5 == (byte *)0x0) goto LAB_0c8e5870;
                }
              }
            }
LAB_0c8e5870:
            iVar7 = *(int *)(unaff_r7 + 4);
            *(undefined4 *)(unaff_r7 + 4) = 0;
            if (iVar7 != 0) {
              FUN_0c688864(iVar7,*(int *)(unaff_r7 + 8) << 2);
            }
            return;
          }
          pbVar34 = pbRam2013d420 + 0x10;
          puVar25 = (undefined1 *)FUN_0c689664((uint)pbVar34 & 0xfffffff0);
          *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar34 & 0xfffffff0 | 1;
          *(byte **)(unaff_r7 + 0x1a8) = pbVar35;
          *(undefined1 **)(unaff_r7 + 0x1ac) = puVar25;
        }
        func_0x0ca00680(puVar25,uVar15,pbVar35 + 1);
      }
      else {
        puVar18 = *(uint **)(unaff_r7 + 0xc);
        *puVar18 = uRam2013d41c;
        puVar18[1] = (uint)pbVar35;
        puVar18[2] = uVar15;
      }
      uVar22 = FUN_0c8cb8ac();
      FUN_0c8e0dd0(*(undefined4 *)(unaff_r7 + 0xc),0x2013d43c,uVar22);
      if (-1 < (int)((uint)(byte)unaff_r7[0x1a4] << 0x1f)) {
        return;
      }
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
      return;
    }
  }
  *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 0xc);
LAB_0c8e29e6:
  puVar6 = *(undefined4 **)(unaff_r7 + 0x24) + 7;
  pbVar35 = (byte *)**(undefined4 **)(unaff_r7 + 0x24);
  unaff_r5 = pbRam2013d454;
  do {
    pbVar28 = unaff_r5;
    pbRam2013d454 = unaff_r5;
    if (unaff_r5 != (byte *)0x0) {
      pbVar34 = unaff_r5 + -1;
      param_3 = (byte *)((uint)unaff_r5 & (uint)pbVar34);
      if (param_3 == (byte *)0x0) {
        pbVar8 = (byte *)((uint)pbVar35 & (uint)pbVar34);
      }
      else {
        pbVar8 = pbVar35;
        if (unaff_r5 <= pbVar35) {
          pbVar8 = pbVar35 + -((int)unaff_r5 * ((uint)pbVar35 / (uint)unaff_r5));
        }
      }
      pbVar28 = (byte *)((int)pbVar8 << 2);
      if ((*(int **)(pbRam2013d450 + (int)pbVar8 * 4) != (int *)0x0) &&
         (piVar27 = (int *)**(int **)(pbRam2013d450 + (int)pbVar8 * 4), piVar27 != (int *)0x0)) {
        if (param_3 == (byte *)0x0) {
          do {
            if (pbVar35 == (byte *)piVar27[1]) {
              param_3 = (byte *)piVar27[2];
              if (pbVar35 == param_3) goto joined_r0x0c8e2b1c;
            }
            else {
              param_3 = (byte *)((uint)piVar27[1] & (uint)pbVar34);
              if (pbVar8 != param_3) break;
            }
            piVar27 = (int *)*piVar27;
          } while (piVar27 != (int *)0x0);
        }
        else {
          do {
            param_3 = (byte *)piVar27[1];
            if (pbVar35 == param_3) {
              param_3 = (byte *)piVar27[2];
              if (pbVar35 == param_3) goto joined_r0x0c8e2b1c;
            }
            else {
              if (unaff_r5 <= param_3) {
                param_3 = param_3 + -((int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
              }
              if (pbVar8 != param_3) break;
            }
            piVar27 = (int *)*piVar27;
          } while (piVar27 != (int *)0x0);
        }
      }
    }
    piVar27 = (int *)FUN_0c689664(0x24);
    pbVar34 = (byte *)(piVar27 + 2);
    if (pbVar34 != (byte *)0x0) {
      piVar27[2] = puVar6[-7];
      piVar27[4] = puVar6[-5];
      piVar27[3] = puVar6[-6];
      if ((int)((uint)*(byte *)(puVar6 + -4) << 0x1f) < 0) {
        param_3 = (byte *)puVar6[-3];
        *(undefined4 *)(unaff_r7 + 0x24) = puVar6[-2];
        if (param_3 < (byte *)0xb) {
          *(char *)(piVar27 + 5) = (char)((int)param_3 << 1);
          iVar7 = (int)piVar27 + 0x15;
        }
        else {
          cVar29 = (int)(param_3 + 0x11) < 0;
          *(byte **)(unaff_r7 + 0x18) = pbVar34;
          if ((byte *)0xffffffef < param_3) goto LAB_0c8e57c2;
          *(byte **)(unaff_r7 + 0x1c) = param_3;
          *(uint *)(unaff_r7 + 0x20) = (uint)(param_3 + 0x10) & 0xfffffff0;
          iVar7 = FUN_0c689664((uint)(param_3 + 0x10) & 0xfffffff0);
          uVar15 = *(uint *)(unaff_r7 + 0x20);
          pbVar34 = *(byte **)(unaff_r7 + 0x18);
          param_3 = *(byte **)(unaff_r7 + 0x1c);
          *(byte **)(pbVar34 + 0x10) = param_3;
          *(int *)(pbVar34 + 0x14) = iVar7;
          *(uint *)(pbVar34 + 0xc) = uVar15 | 1;
        }
        *(byte **)(unaff_r7 + 0x20) = pbVar34;
        func_0x0ca00680(iVar7,*(undefined4 *)(unaff_r7 + 0x24),param_3 + 1);
        pbVar34 = *(byte **)(unaff_r7 + 0x20);
      }
      else {
        iVar7 = puVar6[-3];
        iVar12 = puVar6[-2];
        piVar27[5] = puVar6[-4];
        piVar27[6] = iVar7;
        piVar27[7] = iVar12;
      }
      param_3 = (byte *)(uint)*(byte *)(puVar6 + -1);
      pbVar34[0x18] = *(byte *)(puVar6 + -1);
    }
    fVar33 = fRam2013d460;
    fVar32 = (float)(uRam2013d45c + 1);
    fVar31 = (float)unaff_r5 * fRam2013d460;
    piVar27[1] = (int)pbVar35;
    *piVar27 = 0;
    if (fVar32 == fVar31 || fVar32 < fVar31 != (NAN(fVar32) || NAN(fVar31))) {
      pbVar8 = pbRam2013d450;
      if (unaff_r5 == (byte *)0x0) {
        pbVar34 = (byte *)0x1;
        goto LAB_0c8e33fe;
      }
LAB_0c8e2ad0:
      puVar17 = *(undefined4 **)(pbVar8 + (int)pbVar28);
      if (puVar17 != (undefined4 *)0x0) goto LAB_0c8e2ada;
LAB_0c8e3504:
      piVar26 = piVar27;
      *piVar27 = (int)piRam2013d458;
      piRam2013d458 = piVar26;
      pbVar8 = pbVar8 + (int)pbVar28;
      pbVar8[0] = 0x58;
      pbVar35 = pbRam2013d450;
      pbVar8[1] = 0xd4;
      pbVar8[2] = 0x13;
      pbVar8[3] = 0x20;
      if (*piVar27 != 0) {
        pbVar34 = *(byte **)(*piVar27 + 4);
        if (((uint)unaff_r5 & (uint)(unaff_r5 + -1)) == 0) {
          pbVar34 = (byte *)((uint)pbVar34 & (uint)(unaff_r5 + -1));
        }
        else if (unaff_r5 <= pbVar34) {
          pbVar34 = pbVar34 + -((int)unaff_r5 * ((uint)pbVar34 / (uint)unaff_r5));
        }
        *(int **)(pbRam2013d450 + (int)pbVar34 * 4) = piVar27;
        param_3 = pbVar35;
      }
    }
    else {
      pbVar34 = (byte *)((int)unaff_r5 * 2);
      if (unaff_r5 < (byte *)0x3) {
        pbVar34 = pbVar34 + 1;
      }
      else if (((uint)(unaff_r5 + -1) & (uint)unaff_r5) != 0) {
        pbVar34 = pbVar34 + 1;
      }
LAB_0c8e33fe:
      fVar33 = (float)FPRoundInt(fVar32 / fVar33,0x20,1,0);
      pbVar28 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
      if (pbVar28 < pbVar34) {
        pbVar28 = pbVar34;
      }
      if (pbVar28 == (byte *)0x1) {
        if ((byte *)0x1 < pbRam2013d454) {
          pbVar28 = (byte *)0x2;
          goto LAB_0c8e3854;
        }
        pbVar34 = (byte *)FUN_0c689664(8);
        if (pbRam2013d450 != (byte *)0x0) {
          pbVar28 = (byte *)0x2;
          pbVar8 = pbRam2013d450;
          pbRam2013d450 = pbVar34;
          goto LAB_0c8e3446;
        }
        pbRam2013d450 = pbVar34;
        pbVar34[0] = 0;
        pbVar34[1] = 0;
        pbVar34[2] = 0;
        pbVar34[3] = 0;
        pbVar28 = (byte *)0x2;
        pbRam2013d454 = (byte *)0x2;
LAB_0c8e3460:
        iVar7 = 4;
        do {
          param_3 = pbRam2013d450;
          pbVar34 = pbRam2013d450 + iVar7;
          pbVar34[0] = 0;
          piVar26 = piRam2013d458;
          pbVar34[1] = 0;
          pbVar34[2] = 0;
          pbVar34[3] = 0;
          iVar7 = iVar7 + 4;
        } while (iVar7 != (int)pbVar28 * 4);
        if (piRam2013d458 != (int *)0x0) {
          param_3 = pbVar28 + -1;
          pbVar34 = (byte *)piRam2013d458[1];
          if (((uint)param_3 & (uint)pbVar28) != 0) {
            if (pbVar28 <= pbVar34) {
              pbVar34 = pbVar34 + -((int)pbVar28 * ((uint)pbVar34 / (uint)pbVar28));
            }
            param_3 = (byte *)0x0;
            pbVar8 = pbRam2013d450 + (int)pbVar34 * 4;
            pbVar8[0] = 0x58;
            pbVar8[1] = 0xd4;
            pbVar8[2] = 0x13;
            pbVar8[3] = 0x20;
            piVar5 = (int *)*piVar26;
joined_r0x0c8e3498:
            if (piVar5 != (int *)0x0) {
              do {
                pbVar8 = pbRam2013d450;
                pbVar9 = (byte *)piVar5[1];
                if (pbVar28 <= pbVar9) {
                  param_3 = (byte *)((uint)pbVar9 / (uint)pbVar28);
                  pbVar9 = pbVar9 + -((int)pbVar28 * (int)param_3);
                }
                if (pbVar9 != pbVar34) {
                  if (*(int *)(pbRam2013d450 + (int)pbVar9 * 4) != 0) goto code_r0x0c8e34a8;
                  *(int **)(pbRam2013d450 + (int)pbVar9 * 4) = piVar26;
                  param_3 = pbVar8;
                }
                piVar16 = (int *)*piVar5;
                pbVar34 = pbVar9;
                piVar26 = piVar5;
                piVar5 = piVar16;
                if (piVar16 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8e34e2;
          }
LAB_0c8e3ee6:
          piVar26 = piRam2013d458;
          pbVar28 = pbRam2013d450 + ((uint)pbVar34 & (uint)param_3) * 4;
          pbVar28[0] = 0x58;
          pbVar28[1] = 0xd4;
          pbVar28[2] = 0x13;
          pbVar28[3] = 0x20;
          uVar15 = (uint)pbVar34 & (uint)param_3;
          piVar5 = (int *)*piVar26;
          while (piVar16 = piVar5, piVar16 != (int *)0x0) {
            uVar13 = piVar16[1] & (uint)param_3;
            if (uVar13 != uVar15) {
              if (*(int *)(pbRam2013d450 + uVar13 * 4) == 0) {
                *(int **)(pbRam2013d450 + uVar13 * 4) = piVar26;
              }
              else {
                *piVar26 = *piVar16;
                *piVar16 = **(int **)(pbRam2013d450 + uVar13 * 4);
                **(undefined4 **)(pbRam2013d450 + uVar13 * 4) = piVar16;
                uVar13 = uVar15;
                piVar16 = piVar26;
              }
            }
            uVar15 = uVar13;
            piVar26 = piVar16;
            piVar5 = (int *)*piVar16;
          }
        }
      }
      else {
        pbVar34 = pbVar28 + -1;
        if (((uint)pbVar34 & (uint)pbVar28) != 0) {
          pbVar28 = (byte *)FUN_0c14b6ec(pbVar28);
        }
        if (pbRam2013d454 < pbVar28) {
          cVar29 = (int)(pbVar28 + -0x40000000) < 0;
          unaff_r5 = pbRam2013d454;
          if ((byte *)0x3fffffff < pbVar28) goto LAB_0c8e57c2;
          pbVar34 = (byte *)FUN_0c689664((int)pbVar28 << 2);
          bVar30 = pbRam2013d450 != (byte *)0x0;
          pbVar8 = pbRam2013d450;
          pbRam2013d450 = pbVar34;
          if (bVar30) {
LAB_0c8e3446:
            FUN_0c688864(pbVar8,(int)pbRam2013d454 << 2);
          }
          param_3 = (byte *)0x0;
          pbVar34 = pbRam2013d450;
          pbRam2013d454 = pbVar28;
          pbVar34[0] = 0;
          pbVar34[1] = 0;
          pbVar34[2] = 0;
          pbVar34[3] = 0;
          if (pbVar28 != (byte *)0x1) goto LAB_0c8e3460;
          if (piRam2013d458 != (int *)0x0) {
            param_3 = (byte *)0x0;
            pbVar34 = (byte *)piRam2013d458[1];
            goto LAB_0c8e3ee6;
          }
        }
        else {
LAB_0c8e3854:
          pbVar34 = pbVar28;
          unaff_r5 = pbRam2013d454;
          if (pbVar34 < pbRam2013d454) {
            fVar33 = (float)FPRoundInt((float)uRam2013d45c / fRam2013d460,0x20,1,0);
            pbVar28 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
            if ((pbRam2013d454 < (byte *)0x3) ||
               (((uint)(pbRam2013d454 + -1) & (uint)pbRam2013d454) != 0)) {
              pbVar28 = (byte *)FUN_0c14b6ec();
              if (pbVar34 < pbVar28) {
LAB_0c8e396e:
                pbVar34 = pbVar28;
                if (unaff_r5 <= pbVar28) goto LAB_0c8e34e2;
              }
              else {
LAB_0c8e41f4:
                pbVar28 = pbRam2013d450;
                if (pbVar34 == (byte *)0x0) {
                  if (pbRam2013d450 == (byte *)0x0) {
                    pbVar8 = (byte *)0x0;
                    pbRam2013d450 = pbVar34;
                  }
                  else {
                    pbRam2013d450 = pbVar34;
                    FUN_0c688864(pbVar28,(int)pbRam2013d454 << 2);
                    pbVar8 = pbRam2013d450;
                  }
                  unaff_r5 = (byte *)0x0;
                  pbVar28 = (byte *)((int)pbVar35 << 2);
                  pbRam2013d454 = (byte *)0x0;
                  goto LAB_0c8e2ad0;
                }
              }
LAB_0c8e389a:
              cVar29 = (int)(pbVar34 + -0x40000000) < 0;
              if ((byte *)0x3fffffff < pbVar34) goto LAB_0c8e57c2;
            }
            else {
              if ((byte *)0x1 < pbVar28) {
                param_3 = (byte *)(0x20 - LZCOUNT(pbVar28 + -1));
                pbVar28 = (byte *)(1 << ((uint)param_3 & 0xff));
                if (pbVar34 < pbVar28) goto LAB_0c8e396e;
                goto LAB_0c8e389a;
              }
              if (pbVar28 <= pbVar34) goto LAB_0c8e41f4;
              pbVar34 = (byte *)0x1;
            }
            *(byte **)(unaff_r7 + 0x24) = pbVar34;
            pbVar9 = (byte *)FUN_0c689664((int)pbVar34 * 4);
            pbVar8 = pbRam2013d454;
            pbVar28 = pbRam2013d450;
            pbVar19 = *(byte **)(unaff_r7 + 0x24);
            bVar30 = pbRam2013d450 != (byte *)0x0;
            pbRam2013d450 = pbVar9;
            if (bVar30) {
              *(byte **)(unaff_r7 + 0x24) = pbVar19;
              FUN_0c688864(pbVar28,(int)pbVar8 << 2);
              pbVar19 = *(byte **)(unaff_r7 + 0x24);
            }
            param_3 = (byte *)0x0;
            pbVar28 = pbRam2013d450;
            pbRam2013d454 = pbVar19;
            pbVar28[0] = 0;
            pbVar28[1] = 0;
            pbVar28[2] = 0;
            pbVar28[3] = 0;
            if (pbVar19 == (byte *)0x1) {
              if (piRam2013d458 != (int *)0x0) {
                pbVar34 = (byte *)piRam2013d458[1];
                goto LAB_0c8e5558;
              }
            }
            else {
              iVar7 = 4;
              do {
                pbVar28 = pbRam2013d450 + iVar7;
                pbVar28[0] = 0;
                piVar26 = piRam2013d458;
                pbVar8 = pbRam2013d450;
                pbVar28[1] = 0;
                pbVar28[2] = 0;
                pbVar28[3] = 0;
                iVar7 = iVar7 + 4;
              } while ((int)pbVar34 * 4 - iVar7 != 0);
              if (piRam2013d458 != (int *)0x0) {
                param_3 = pbVar19 + -1;
                pbVar34 = (byte *)piRam2013d458[1];
                if (((uint)param_3 & (uint)pbVar19) != 0) {
                  if (pbVar19 <= pbVar34) {
                    pbVar34 = pbVar34 + -((int)pbVar19 * ((uint)pbVar34 / (uint)pbVar19));
                  }
                  pbVar28 = pbRam2013d450 + (int)pbVar34 * 4;
                  pbVar28[0] = 0x58;
                  pbVar28[1] = 0xd4;
                  pbVar28[2] = 0x13;
                  pbVar28[3] = 0x20;
                  piVar5 = (int *)*piVar26;
                  param_3 = pbVar8;
joined_r0x0c8e390e:
                  if (piVar5 != (int *)0x0) {
                    do {
                      param_3 = (byte *)piVar5[1];
                      if (pbVar19 <= param_3) {
                        param_3 = param_3 + -((int)pbVar19 * ((uint)param_3 / (uint)pbVar19));
                      }
                      if (param_3 != pbVar34) {
                        if (*(int *)(pbRam2013d450 + (int)param_3 * 4) != 0) goto code_r0x0c8e3926;
                        *(int **)(pbRam2013d450 + (int)param_3 * 4) = piVar26;
                      }
                      piVar16 = (int *)*piVar5;
                      piVar26 = piVar5;
                      piVar5 = piVar16;
                      pbVar34 = param_3;
                      if (piVar16 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c8e34e2;
                }
LAB_0c8e5558:
                piVar26 = piRam2013d458;
                pbVar28 = pbRam2013d450 + ((uint)pbVar34 & (uint)param_3) * 4;
                pbVar28[0] = 0x58;
                pbVar28[1] = 0xd4;
                pbVar28[2] = 0x13;
                pbVar28[3] = 0x20;
                uVar15 = (uint)pbVar34 & (uint)param_3;
                piVar5 = (int *)*piVar26;
                while (piVar16 = piVar5, piVar16 != (int *)0x0) {
                  uVar13 = piVar16[1] & (uint)param_3;
                  if (uVar15 != uVar13) {
                    if (*(int *)(pbRam2013d450 + uVar13 * 4) == 0) {
                      *(int **)(pbRam2013d450 + uVar13 * 4) = piVar26;
                    }
                    else {
                      *piVar26 = *piVar16;
                      *piVar16 = **(int **)(pbRam2013d450 + uVar13 * 4);
                      **(undefined4 **)(pbRam2013d450 + uVar13 * 4) = piVar16;
                      piVar16 = piVar26;
                      uVar13 = uVar15;
                    }
                  }
                  uVar15 = uVar13;
                  piVar26 = piVar16;
                  piVar5 = (int *)*piVar16;
                }
              }
            }
          }
        }
      }
LAB_0c8e34e2:
      unaff_r5 = pbRam2013d454;
      pbVar8 = pbRam2013d450;
      if (((uint)(pbRam2013d454 + -1) & (uint)pbRam2013d454) == 0) {
        pbVar35 = (byte *)((uint)pbVar35 & (uint)(pbRam2013d454 + -1));
LAB_0c8e35c4:
        pbVar28 = (byte *)((int)pbVar35 << 2);
        goto LAB_0c8e2ad0;
      }
      if (pbVar35 < pbRam2013d454) goto LAB_0c8e35c4;
      pbVar28 = (byte *)(((int)pbVar35 - (int)pbRam2013d454 * ((uint)pbVar35 / (uint)pbRam2013d454))
                        * 4);
      puVar17 = *(undefined4 **)(pbRam2013d450 + (int)pbVar28);
      if (puVar17 == (undefined4 *)0x0) goto LAB_0c8e3504;
LAB_0c8e2ada:
      param_3 = (byte *)*puVar17;
      *piVar27 = (int)param_3;
      *puVar17 = piVar27;
    }
    uRam2013d45c = uRam2013d45c + 1;
joined_r0x0c8e2b1c:
    if (puVar6 == (undefined4 *)(unaff_r7 + 0x2a0)) goto LAB_0c8e2290;
    puVar6 = puVar6 + 7;
    pbVar35 = (byte *)puVar6[-7];
    unaff_r5 = pbRam2013d454;
  } while( true );
code_r0x0c8e4774:
  *piVar5 = *piVar16;
  *piVar16 = **(int **)(pbRam2013d450 + (int)pbVar28 * 4);
  **(undefined4 **)(pbRam2013d450 + (int)pbVar28 * 4) = piVar16;
  piVar16 = (int *)*piVar5;
  goto joined_r0x0c8e4756;
code_r0x0c8e3926:
  *piVar26 = *piVar5;
  *piVar5 = **(int **)(pbRam2013d450 + (int)param_3 * 4);
  param_3 = *(byte **)(pbRam2013d450 + (int)param_3 * 4);
  *(int **)param_3 = piVar5;
  piVar5 = (int *)*piVar26;
  goto joined_r0x0c8e390e;
code_r0x0c8e34a8:
  *piVar26 = *piVar5;
  *piVar5 = **(int **)(pbRam2013d450 + (int)pbVar9 * 4);
  param_3 = pbRam2013d450;
  **(undefined4 **)(pbRam2013d450 + (int)pbVar9 * 4) = piVar5;
  piVar5 = (int *)*piVar26;
  goto joined_r0x0c8e3498;
code_r0x0c8e3204:
  *piVar26 = *piVar16;
  *piVar16 = **(int **)(pbRam2013d43c + (int)pbVar34 * 4);
  **(undefined4 **)(pbRam2013d43c + (int)pbVar34 * 4) = piVar16;
  piVar5 = (int *)*piVar26;
  goto joined_r0x0c8e31f2;
code_r0x0c8e30b0:
  *(undefined4 *)pbVar34 = *(undefined4 *)pbVar8;
  *(undefined4 *)pbVar8 = **(undefined4 **)(pbRam2013d428 + (int)pbVar9 * 4);
  **(undefined4 **)(pbRam2013d428 + (int)pbVar9 * 4) = pbVar8;
  pbVar8 = *(byte **)pbVar34;
  goto joined_r0x0c8e309a;
code_r0x0c8e3e64:
  *(undefined4 *)pbVar34 = *(undefined4 *)pbVar35;
  *(undefined4 *)pbVar35 = **(undefined4 **)(pbRam2013d428 + uVar13 * 4);
  **(undefined4 **)(pbRam2013d428 + uVar13 * 4) = pbVar35;
  pbVar35 = *(byte **)pbVar34;
  goto joined_r0x0c8e3e4e;
code_r0x0c8e2852:
  *(undefined4 *)pbVar9 = *(undefined4 *)pbVar34;
  *(undefined4 *)pbVar34 = **(undefined4 **)(pbRam2013d428 + (int)pbVar19 * 4);
  **(undefined4 **)(pbRam2013d428 + (int)pbVar19 * 4) = pbVar34;
  pbVar34 = *(byte **)pbVar9;
  goto joined_r0x0c8e2842;
code_r0x0c8e1d58:
  pbVar35 = unaff_r5 + -1;
  *(uint *)(unaff_r7 + 0x24) = (uint)unaff_r5 & (uint)pbVar35;
  if (((uint)unaff_r5 & (uint)pbVar35) == 0) {
    iVar7 = *(int *)unaff_r4;
    pbVar34 = (byte *)((uint)param_3 & (uint)pbVar35);
    puVar6 = *(undefined4 **)(iVar7 + (int)pbVar34 * 4);
  }
  else {
    pbVar34 = param_3;
    if (unaff_r5 <= param_3) {
      pbVar34 = param_3 + -((int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
    }
    iVar7 = *(int *)unaff_r4;
    puVar6 = *(undefined4 **)(iVar7 + (int)pbVar34 * 4);
  }
  if ((puVar6 != (undefined4 *)0x0) && (piVar5 = (int *)*puVar6, piVar5 != (int *)0x0)) {
    piVar27 = unaff_r9;
    if (*(int *)(unaff_r7 + 0x24) != 0) {
      do {
        pbVar28 = (byte *)piVar5[1];
        if (param_3 == pbVar28) {
          if (*piVar26 == piVar5[2]) goto joined_r0x0c8e43f6;
        }
        else {
          if (unaff_r5 <= pbVar28) {
            pbVar28 = pbVar28 + -((int)unaff_r5 * ((uint)pbVar28 / (uint)unaff_r5));
          }
          if (pbVar34 != pbVar28) goto LAB_0c8e425a;
        }
        piVar5 = (int *)*piVar5;
        if (piVar5 == (int *)0x0) goto LAB_0c8e425a;
      } while( true );
    }
    do {
      if (param_3 == (byte *)piVar5[1]) {
        if (piVar5[2] == *piVar26) goto joined_r0x0c8e43f6;
        piVar5 = (int *)*piVar5;
      }
      else {
        if (pbVar34 != (byte *)((uint)pbVar35 & (uint)piVar5[1])) goto LAB_0c8e425a;
        piVar5 = (int *)*piVar5;
      }
      if (piVar5 == (int *)0x0) goto LAB_0c8e425a;
    } while( true );
  }
  in_s13 = *(float *)(unaff_r4 + 0x10);
  in_s15 = (float)(*(int *)(unaff_r4 + 0xc) + 1);
  fVar33 = (float)unaff_r5 * in_s13;
  if (in_s15 != fVar33 && in_s15 < fVar33 == (NAN(in_s15) || NAN(fVar33))) goto LAB_0c8e4282;
  uVar15 = *(uint *)(unaff_r7 + 0x24);
  goto LAB_0c8e43c6;
LAB_0c8e425a:
  in_s13 = *(float *)(unaff_r4 + 0x10);
  in_s15 = (float)(*(int *)(unaff_r4 + 0xc) + 1);
  fVar33 = (float)unaff_r5 * in_s13;
  if (in_s15 != fVar33 && in_s15 < fVar33 == (NAN(in_s15) || NAN(fVar33))) {
LAB_0c8e4282:
    in_CY = (byte *)0x1 < unaff_r5;
    in_ZR = unaff_r5 == (byte *)0x2;
    unaff_r6 = (byte *)((int)unaff_r5 << 1);
    goto code_r0x0c8e4288;
  }
  uVar15 = (uint)unaff_r5 & (uint)pbVar35;
  iVar7 = *(int *)unaff_r4;
  *(uint *)(unaff_r7 + 0x24) = uVar15;
  goto LAB_0c8e43c6;
LAB_0c8e484a:
  iVar7 = 4;
  do {
    *(undefined4 *)(*(int *)unaff_r4 + iVar7) = unaff_r10;
    iVar7 = iVar7 + 4;
  } while ((int)pbVar35 * 4 - iVar7 != 0);
  piVar27 = *(int **)(unaff_r4 + 8);
  if (piVar27 != (int *)0x0) {
    pbVar28 = pbVar35 + -1;
    pbVar34 = (byte *)piVar27[1];
    if (((uint)pbVar28 & (uint)pbVar35) == 0) {
LAB_0c8e4f5e:
      *(undefined4 *)(*(int *)unaff_r4 + ((uint)pbVar34 & (uint)pbVar28) * 4) = 0x2013d46c;
      uVar15 = (uint)pbVar34 & (uint)pbVar28;
      piVar26 = (int *)*piVar27;
      while (piVar5 = piVar26, piVar5 != (int *)0x0) {
        uVar13 = piVar5[1] & (uint)pbVar28;
        if (uVar13 != uVar15) {
          if (*(int *)(*(int *)unaff_r4 + uVar13 * 4) == 0) {
            *(int **)(*(int *)unaff_r4 + uVar13 * 4) = piVar27;
          }
          else {
            *piVar27 = *piVar5;
            *piVar5 = **(int **)(*(int *)unaff_r4 + uVar13 * 4);
            **(undefined4 **)(*(int *)unaff_r4 + uVar13 * 4) = piVar5;
            piVar5 = piVar27;
            uVar13 = uVar15;
          }
        }
        uVar15 = uVar13;
        piVar27 = piVar5;
        piVar26 = (int *)*piVar5;
      }
    }
    else {
      if (pbVar35 <= pbVar34) {
        pbVar34 = pbVar34 + -((int)pbVar35 * ((uint)pbVar34 / (uint)pbVar35));
      }
      *(undefined4 *)(*(int *)unaff_r4 + (int)pbVar34 * 4) = 0x2013d46c;
      for (piVar26 = (int *)*piVar27; piVar26 != (int *)0x0; piVar26 = (int *)*piVar26) {
        pbVar28 = (byte *)piVar26[1];
        if (pbVar35 <= pbVar28) {
          pbVar28 = pbVar28 + -((int)pbVar35 * ((uint)pbVar28 / (uint)pbVar35));
        }
        if (pbVar28 != pbVar34) {
          if (*(int *)(*(int *)unaff_r4 + (int)pbVar28 * 4) == 0) {
            *(int **)(*(int *)unaff_r4 + (int)pbVar28 * 4) = piVar27;
          }
          else {
            *piVar27 = *piVar26;
            *piVar26 = **(undefined4 **)(*(int *)unaff_r4 + (int)pbVar28 * 4);
            **(int **)(*(int *)unaff_r4 + (int)pbVar28 * 4) = (int)piVar26;
            piVar26 = piVar27;
            pbVar28 = pbVar34;
          }
        }
        piVar27 = piVar26;
        pbVar34 = pbVar28;
      }
    }
  }
  goto LAB_0c8e43b6;
}



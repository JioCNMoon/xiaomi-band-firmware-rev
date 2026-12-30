// FUN_0c8e546c @ 0xc8e546c  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c8e546c(undefined4 param_1,int param_2,int *param_3,uint param_4)

{
  byte bVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  char *pcVar11;
  uint uVar12;
  int iVar13;
  byte *pbVar14;
  int *piVar15;
  undefined4 *puVar16;
  uint *puVar17;
  int *piVar18;
  undefined4 uVar19;
  byte *pbVar20;
  byte *pbVar21;
  uint uVar22;
  byte *pbVar23;
  byte *unaff_r4;
  byte *pbVar24;
  int *piVar25;
  int *unaff_r5;
  int *piVar26;
  undefined1 *unaff_r7;
  undefined4 uVar27;
  int *unaff_r8;
  undefined1 *puVar28;
  int iVar29;
  undefined4 unaff_r10;
  int *piVar30;
  int *unaff_r11;
  byte *pbVar31;
  byte *in_r12;
  uint in_lr;
  char cVar32;
  bool bVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  undefined1 auStack_28 [4];
  int iStack_24;
  uint uStack_20;
  byte *pbStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  byte *pbStack_10;
  byte *pbStack_c;
  
code_r0x0c8e546c:
  *(int **)(param_2 + param_4 * 4) = unaff_r5;
LAB_0c8e5454:
  piVar18 = (int *)*param_3;
  uVar5 = param_4;
  unaff_r5 = param_3;
joined_r0x0c8e5458:
  param_3 = piVar18;
  if (param_3 != (int *)0x0) goto LAB_0c8e545c;
LAB_0c8e3398:
  pbVar24 = *(byte **)(unaff_r4 + 4);
LAB_0c8e339a:
  iVar7 = *(int *)unaff_r4;
  if (((uint)(pbVar24 + -1) & (uint)pbVar24) == 0) {
    in_r12 = (byte *)((uint)in_r12 & (uint)(pbVar24 + -1));
LAB_0c8e35ce:
    iVar29 = (int)in_r12 << 2;
    goto LAB_0c8e29b4;
  }
  if (in_r12 < pbVar24) goto LAB_0c8e35ce;
  iVar29 = ((int)in_r12 - (int)pbVar24 * ((uint)in_r12 / (uint)pbVar24)) * 4;
  piVar18 = *(int **)(iVar7 + iVar29);
joined_r0x0c8e33bc:
  if (piVar18 == (int *)0x0) {
    uVar19 = *(undefined4 *)(unaff_r4 + 8);
    *(int **)(unaff_r4 + 8) = unaff_r8;
    *unaff_r8 = uVar19;
    *(undefined4 *)(iVar7 + iVar29) = 0x2013d46c;
    if (*unaff_r8 != 0) {
      pbVar20 = *(byte **)(*unaff_r8 + 4);
      if (((uint)pbVar24 & (uint)(pbVar24 + -1)) == 0) {
        pbVar20 = (byte *)((uint)pbVar20 & (uint)(pbVar24 + -1));
      }
      else if (pbVar24 <= pbVar20) {
        pbVar20 = pbVar20 + -((int)pbVar24 * ((uint)pbVar20 / (uint)pbVar24));
      }
      *(int **)(*(int *)unaff_r4 + (int)pbVar20 * 4) = unaff_r8;
    }
  }
  else {
    *unaff_r8 = *piVar18;
    *piVar18 = (int)unaff_r8;
  }
  pbVar20 = *(byte **)(unaff_r7 + 0x24);
  *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + 1;
  piVar18 = unaff_r11;
  if (pbVar20 != unaff_r7 + 0x1a4) {
LAB_0c8e1f4e:
    unaff_r11 = piVar18 + 7;
    pbVar24 = *(byte **)(unaff_r4 + 4);
    in_r12 = (byte *)*piVar18;
    *(int **)(unaff_r7 + 0x24) = unaff_r11;
    if (pbVar24 == (byte *)0x0) {
      iVar29 = 0;
    }
    else {
      pbVar14 = pbVar24 + -1;
      pbVar20 = (byte *)((uint)pbVar24 & (uint)pbVar14);
      if (pbVar20 == (byte *)0x0) {
        pbVar31 = (byte *)((uint)in_r12 & (uint)pbVar14);
      }
      else {
        pbVar31 = in_r12;
        if (pbVar24 <= in_r12) {
          pbVar31 = in_r12 + -((int)pbVar24 * ((uint)in_r12 / (uint)pbVar24));
        }
      }
      iVar29 = (int)pbVar31 << 2;
      puVar6 = *(undefined4 **)(*(int *)unaff_r4 + (int)pbVar31 * 4);
      if ((puVar6 != (undefined4 *)0x0) && (piVar30 = (int *)*puVar6, piVar30 != (int *)0x0)) {
        if (pbVar20 != (byte *)0x0) {
          do {
            pbVar20 = (byte *)piVar30[1];
            if (in_r12 == pbVar20) {
              pbVar20 = (byte *)piVar30[2];
              if (in_r12 == pbVar20) goto LAB_0c8e1fb4;
            }
            else {
              if (pbVar24 <= pbVar20) {
                pbVar20 = pbVar20 + -((int)pbVar24 * ((uint)pbVar20 / (uint)pbVar24));
              }
              if (pbVar31 != pbVar20) goto LAB_0c8e2942;
            }
            piVar30 = (int *)*piVar30;
            if (piVar30 == (int *)0x0) goto LAB_0c8e2942;
          } while( true );
        }
        do {
          if (in_r12 == (byte *)piVar30[1]) {
            pbVar20 = (byte *)piVar30[2];
            if (in_r12 == pbVar20) goto LAB_0c8e1fb4;
            piVar30 = (int *)*piVar30;
          }
          else {
            pbVar20 = (byte *)((uint)piVar30[1] & (uint)pbVar14);
            if (pbVar31 != pbVar20) break;
            piVar30 = (int *)*piVar30;
          }
          if (piVar30 == (int *)0x0) break;
        } while( true );
      }
    }
LAB_0c8e2942:
    unaff_r8 = (int *)FUN_0c689664(0x24);
    pbVar31 = (byte *)(unaff_r8 + 2);
    if (pbVar31 != (byte *)0x0) {
      unaff_r8[2] = *piVar18;
      unaff_r8[4] = piVar18[2];
      unaff_r8[3] = piVar18[1];
      if (-1 < (int)((uint)*(byte *)(piVar18 + 3) << 0x1f)) {
        iVar7 = piVar18[4];
        iVar13 = piVar18[5];
        unaff_r8[5] = piVar18[3];
        unaff_r8[6] = iVar7;
        unaff_r8[7] = iVar13;
LAB_0c8e297a:
        pbVar20 = (byte *)(uint)*(byte *)(piVar18 + 6);
        pbVar31[0x18] = *(byte *)(piVar18 + 6);
        goto LAB_0c8e2980;
      }
      pbVar20 = (byte *)piVar18[4];
      *(int *)(unaff_r7 + 0x20) = piVar18[5];
      if (pbVar20 < (byte *)0xb) {
        *(char *)(unaff_r8 + 5) = (char)((int)pbVar20 << 1);
        iVar7 = (int)unaff_r8 + 0x15;
LAB_0c8e3d6e:
        *(byte **)(unaff_r7 + 0x14) = pbVar31;
        func_0x0ca00680(iVar7,*(undefined4 *)(unaff_r7 + 0x20),pbVar20 + 1);
        pbVar31 = *(byte **)(unaff_r7 + 0x14);
        goto LAB_0c8e297a;
      }
      cVar32 = (int)(pbVar20 + 0x11) < 0;
      *(byte **)(unaff_r7 + 4) = pbVar31;
      if (pbVar20 < (byte *)0xfffffff0) {
        *(byte **)(unaff_r7 + 8) = pbVar20;
        *(uint *)(unaff_r7 + 0x14) = (uint)(pbVar20 + 0x10) & 0xfffffff0;
        iVar7 = FUN_0c689664((uint)(pbVar20 + 0x10) & 0xfffffff0);
        uVar5 = *(uint *)(unaff_r7 + 0x14);
        pbVar31 = *(byte **)(unaff_r7 + 4);
        pbVar20 = *(byte **)(unaff_r7 + 8);
        *(byte **)(pbVar31 + 0x10) = pbVar20;
        *(int *)(pbVar31 + 0x14) = iVar7;
        *(uint *)(pbVar31 + 0xc) = uVar5 | 1;
        goto LAB_0c8e3d6e;
      }
      goto LAB_0c8e57c2;
    }
LAB_0c8e2980:
    fVar34 = *(float *)(unaff_r4 + 0x10);
    fVar36 = (float)(*(int *)(unaff_r4 + 0xc) + 1);
    fVar35 = (float)pbVar24 * fVar34;
    *unaff_r8 = unaff_r10;
    unaff_r8[1] = (int)in_r12;
    if (fVar36 == fVar35 || fVar36 < fVar35 != (NAN(fVar36) || NAN(fVar35))) {
      if (pbVar24 == (byte *)0x0) {
        pbVar14 = (byte *)0x1;
        goto LAB_0c8e32aa;
      }
      iVar7 = *(int *)unaff_r4;
LAB_0c8e29b4:
      piVar18 = *(int **)(iVar7 + iVar29);
      goto joined_r0x0c8e33bc;
    }
    pbVar14 = (byte *)((int)pbVar24 * 2);
    if (pbVar24 < (byte *)0x3) {
      pbVar14 = pbVar14 + 1;
    }
    else if (((uint)(pbVar24 + -1) & (uint)pbVar24) != 0) {
      pbVar14 = pbVar14 + 1;
    }
LAB_0c8e32aa:
    fVar34 = (float)FPRoundInt(fVar36 / fVar34,0x20,1,0);
    pbVar8 = (byte *)((uint)(0.0 < fVar34) * (int)fVar34);
    if (pbVar8 < pbVar14) {
      pbVar8 = pbVar14;
    }
    if (pbVar8 == (byte *)0x1) {
      pbVar24 = *(byte **)(unaff_r4 + 4);
      if ((byte *)0x1 < pbVar24) {
        pbVar8 = (byte *)0x2;
        goto LAB_0c8e398c;
      }
      puVar6 = (undefined4 *)FUN_0c689664(8);
      iVar7 = *(int *)unaff_r4;
      *(undefined4 **)unaff_r4 = puVar6;
      if (iVar7 != 0) {
        pbVar8 = (byte *)0x2;
LAB_0c8e32f2:
        FUN_0c688864(iVar7,*(int *)(unaff_r4 + 4) << 2);
        puVar6 = *(undefined4 **)unaff_r4;
LAB_0c8e32fc:
        *(byte **)(unaff_r4 + 4) = pbVar8;
        *puVar6 = unaff_r10;
        if (pbVar8 != (byte *)0x1) goto LAB_0c8e330c;
        piVar18 = *(int **)(unaff_r4 + 8);
        if (piVar18 == (int *)0x0) goto LAB_0c8e3398;
        pbVar20 = (byte *)0x0;
        pbVar24 = (byte *)piVar18[1];
        goto LAB_0c8e3f50;
      }
      *puVar6 = 0;
      pbVar8 = (byte *)0x2;
      unaff_r4[4] = 2;
      unaff_r4[5] = 0;
      unaff_r4[6] = 0;
      unaff_r4[7] = 0;
LAB_0c8e330c:
      iVar7 = 4;
      do {
        *(undefined4 *)(*(int *)unaff_r4 + iVar7) = unaff_r10;
        iVar7 = iVar7 + 4;
      } while (iVar7 != (int)pbVar8 * 4);
      piVar18 = *(int **)(unaff_r4 + 8);
      if (piVar18 != (int *)0x0) {
        pbVar20 = pbVar8 + -1;
        pbVar24 = (byte *)piVar18[1];
        if (((uint)pbVar20 & (uint)pbVar8) == 0) {
LAB_0c8e3f50:
          *(undefined4 *)(*(int *)unaff_r4 + ((uint)pbVar24 & (uint)pbVar20) * 4) = 0x2013d46c;
          uVar5 = (uint)pbVar24 & (uint)pbVar20;
          piVar30 = (int *)*piVar18;
          while (piVar25 = piVar30, piVar25 != (int *)0x0) {
            uVar22 = piVar25[1] & (uint)pbVar20;
            if (uVar22 != uVar5) {
              if (*(int *)(*(int *)unaff_r4 + uVar22 * 4) == 0) {
                *(int **)(*(int *)unaff_r4 + uVar22 * 4) = piVar18;
              }
              else {
                *piVar18 = *piVar25;
                *piVar25 = **(undefined4 **)(*(int *)unaff_r4 + uVar22 * 4);
                **(int **)(*(int *)unaff_r4 + uVar22 * 4) = (int)piVar25;
                piVar25 = piVar18;
                uVar22 = uVar5;
              }
            }
            uVar5 = uVar22;
            piVar18 = piVar25;
            piVar30 = (int *)*piVar25;
          }
        }
        else {
          if (pbVar8 <= pbVar24) {
            pbVar24 = pbVar24 + -((int)pbVar8 * ((uint)pbVar24 / (uint)pbVar8));
          }
          *(undefined4 *)(*(int *)unaff_r4 + (int)pbVar24 * 4) = 0x2013d46c;
          piVar30 = (int *)*piVar18;
          while (piVar30 != (int *)0x0) {
            pbVar20 = (byte *)piVar30[1];
            if (pbVar8 <= pbVar20) {
              pbVar20 = pbVar20 + -((int)pbVar8 * ((uint)pbVar20 / (uint)pbVar8));
            }
            if (pbVar20 == pbVar24) {
LAB_0c8e3390:
              piVar18 = piVar30;
              piVar30 = (int *)*piVar30;
              pbVar24 = pbVar20;
            }
            else {
              if (*(int *)(*(int *)unaff_r4 + (int)pbVar20 * 4) == 0) {
                *(int **)(*(int *)unaff_r4 + (int)pbVar20 * 4) = piVar18;
                goto LAB_0c8e3390;
              }
              *piVar18 = *piVar30;
              *piVar30 = **(int **)(*(int *)unaff_r4 + (int)pbVar20 * 4);
              **(undefined4 **)(*(int *)unaff_r4 + (int)pbVar20 * 4) = piVar30;
              piVar30 = (int *)*piVar18;
            }
          }
        }
      }
    }
    else {
      pbVar31 = pbVar8 + -1;
      if (((uint)pbVar31 & (uint)pbVar8) != 0) {
        pbVar8 = (byte *)FUN_0c14b6ec(pbVar8);
      }
      pbVar24 = *(byte **)(unaff_r4 + 4);
      if (pbVar24 < pbVar8) {
        cVar32 = (int)(pbVar8 + -0x40000000) < 0;
        if (pbVar8 < (byte *)0x40000000) {
          puVar6 = (undefined4 *)FUN_0c689664((int)pbVar8 << 2);
          iVar7 = *(int *)unaff_r4;
          *(undefined4 **)unaff_r4 = puVar6;
          if (iVar7 != 0) goto LAB_0c8e32f2;
          goto LAB_0c8e32fc;
        }
        goto LAB_0c8e57c2;
      }
LAB_0c8e398c:
      pbVar31 = pbVar8;
      if (pbVar24 <= pbVar31) goto LAB_0c8e339a;
      fVar34 = (float)FPRoundInt((float)*(uint *)(unaff_r4 + 0xc) / *(float *)(unaff_r4 + 0x10),0x20
                                 ,1,0);
      pbVar14 = (byte *)((uint)(0.0 < fVar34) * (int)fVar34);
      if ((pbVar24 < (byte *)0x3) || (((uint)(pbVar24 + -1) & (uint)pbVar24) != 0)) {
        pbVar14 = (byte *)FUN_0c14b6ec();
        if (pbVar31 < pbVar14) {
LAB_0c8e3a9e:
          pbVar31 = pbVar14;
          if (pbVar24 <= pbVar14) goto LAB_0c8e3398;
        }
        else {
LAB_0c8e41c8:
          if (pbVar31 == (byte *)0x0) {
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
            pbVar24 = (byte *)0x0;
            iVar29 = (int)in_r12 << 2;
            goto LAB_0c8e29b4;
          }
        }
LAB_0c8e39d2:
        cVar32 = (int)(pbVar31 + -0x40000000) < 0;
        if ((byte *)0x3fffffff < pbVar31) goto LAB_0c8e57c2;
      }
      else {
        if ((byte *)0x1 < pbVar14) {
          pbVar20 = (byte *)(0x20 - LZCOUNT(pbVar14 + -1));
          pbVar14 = (byte *)(1 << ((uint)pbVar20 & 0xff));
          if (pbVar31 < pbVar14) goto LAB_0c8e3a9e;
          goto LAB_0c8e39d2;
        }
        if (pbVar14 <= pbVar31) goto LAB_0c8e41c8;
        pbVar31 = (byte *)0x1;
      }
      *(byte **)(unaff_r7 + 0x20) = pbVar31;
      puVar6 = (undefined4 *)FUN_0c689664((int)pbVar31 * 4);
      iVar7 = *(int *)unaff_r4;
      uVar22 = *(uint *)(unaff_r7 + 0x20);
      *(undefined4 **)unaff_r4 = puVar6;
      if (iVar7 == 0) {
        *(uint *)(unaff_r4 + 4) = uVar22;
      }
      else {
        iVar29 = *(int *)(unaff_r4 + 4);
        *(uint *)(unaff_r7 + 0x20) = uVar22;
        FUN_0c688864(iVar7,iVar29 << 2);
        uVar22 = *(uint *)(unaff_r7 + 0x20);
        puVar6 = *(undefined4 **)unaff_r4;
        *(uint *)(unaff_r4 + 4) = uVar22;
      }
      *puVar6 = 0;
      if (uVar22 == 1) {
        unaff_r5 = *(int **)(unaff_r4 + 8);
        if (unaff_r5 == (int *)0x0) goto LAB_0c8e3398;
        in_lr = 0;
        uVar5 = unaff_r5[1];
        goto LAB_0c8e5420;
      }
      iVar7 = 4;
      do {
        *(undefined4 *)(*(int *)unaff_r4 + iVar7) = 0;
        iVar7 = iVar7 + 4;
      } while ((int)pbVar31 * 4 - iVar7 != 0);
      unaff_r5 = *(int **)(unaff_r4 + 8);
      if (unaff_r5 == (int *)0x0) goto LAB_0c8e3398;
      in_lr = uVar22 - 1;
      uVar5 = unaff_r5[1];
      if ((in_lr & uVar22) == 0) goto LAB_0c8e5420;
      if (uVar22 <= uVar5) {
        uVar5 = uVar5 - uVar22 * (uVar5 / uVar22);
      }
      *(undefined4 *)(*(int *)unaff_r4 + uVar5 * 4) = 0x2013d46c;
      piVar18 = (int *)*unaff_r5;
      while (piVar18 != (int *)0x0) {
        uVar12 = piVar18[1];
        if (uVar22 <= uVar12) {
          uVar12 = uVar12 - uVar22 * (uVar12 / uVar22);
        }
        if (uVar12 == uVar5) {
LAB_0c8e3a88:
          unaff_r5 = piVar18;
          piVar18 = (int *)*piVar18;
          uVar5 = uVar12;
        }
        else {
          if (*(int *)(*(int *)unaff_r4 + uVar12 * 4) == 0) {
            *(int **)(*(int *)unaff_r4 + uVar12 * 4) = unaff_r5;
            goto LAB_0c8e3a88;
          }
          *unaff_r5 = *piVar18;
          *piVar18 = **(undefined4 **)(*(int *)unaff_r4 + uVar12 * 4);
          **(int **)(*(int *)unaff_r4 + uVar12 * 4) = (int)piVar18;
          piVar18 = (int *)*unaff_r5;
        }
      }
    }
    goto LAB_0c8e3398;
  }
LAB_0c8e1fc2:
  uVar27 = *(undefined4 *)(unaff_r7 + 0xc);
  uVar19 = *(undefined4 *)(unaff_r7 + 0x10);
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
  FUN_0c688864(uVar19,0x20);
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1c),0x20);
  FUN_0c688864(uVar27,0x20);
  *(undefined4 *)(unaff_r7 + 0x1c0) = 0xc0;
  *(undefined4 *)(unaff_r7 + 0x1a4) = 0x112;
  *(undefined **)(unaff_r7 + 0x1c4) = &UNK_0c99e2fd;
  pbVar14 = (byte *)0x0;
  *(undefined4 *)(unaff_r7 + 0x1dc) = 0xe3;
  *(undefined4 *)(unaff_r7 + 0x1f8) = 0x113;
  *(undefined **)(unaff_r7 + 0x1e0) = &UNK_0c99e1f9;
  *(undefined **)(unaff_r7 + 0x1fc) = &UNK_0c99e279;
  *(undefined **)(unaff_r7 + 0x1e4) = &UNK_0c99daf9;
  *(undefined **)(unaff_r7 + 0x200) = &UNK_0c99db19;
  *(undefined **)(unaff_r7 + 0x1a8) = &UNK_0c99f5ad;
  uVar19 = _FUN_0c8e21d8;
  *(undefined4 *)(unaff_r7 + 0x230) = 0xe1;
  *(undefined4 *)(unaff_r7 + 0x1c8) = uVar19;
  *(undefined4 *)(unaff_r7 + 0x1cc) = 0;
  *(undefined **)(unaff_r7 + 0x218) = &UNK_0c99e4e5;
  *(undefined4 *)(unaff_r7 + 0x214) = 0xe8;
  *(undefined **)(unaff_r7 + 0x234) = &UNK_0c99e4b9;
  *(undefined4 *)(unaff_r7 + 0x24c) = 0xce;
  *(undefined **)(unaff_r7 + 0x238) = &UNK_0c99e0cd;
  *(undefined4 *)(unaff_r7 + 0x21c) = _FUN_0c8e21e8;
  unaff_r7[0x1bc] = 2;
  *(undefined **)(unaff_r7 + 0x250) = &UNK_0c99e209;
  uVar19 = _FUN_0c8e21f4;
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
  *(undefined4 *)(unaff_r7 + 0x254) = uVar19;
  *(undefined4 *)(unaff_r7 + 600) = 0;
  *(undefined4 *)(unaff_r7 + 0x268) = 0xbb;
  unaff_r4 = (byte *)0x2013d450;
  *(undefined **)(unaff_r7 + 0x26c) = &UNK_0c99e511;
  uVar19 = _FUN_0c8e2200;
  unaff_r7[0x264] = 2;
  unaff_r7[0x280] = 2;
  *(undefined4 *)(unaff_r7 + 0x270) = uVar19;
  unaff_r7[0x29c] = 2;
  pbVar20 = &UNK_0c99e391;
  *(undefined4 *)(unaff_r7 + 0x284) = 0x105;
  pbVar24 = pbRam2013d454;
  *(undefined4 *)(unaff_r7 + 0x274) = 0;
  *(undefined **)(unaff_r7 + 0x288) = &UNK_0c99e375;
  *(undefined **)(unaff_r7 + 0x28c) = &UNK_0c99e391;
  *(undefined4 *)(unaff_r7 + 0x290) = 0;
  if (pbVar24 == (byte *)0x0) goto LAB_0c8e29e2;
  do {
    pbVar20 = pbRam2013d450;
    pbVar31 = pbRam2013d450 + (int)pbVar14 * 4;
    pbVar31[0] = 0;
    piVar18 = piRam2013d458;
    pbVar31[1] = 0;
    pbVar31[2] = 0;
    pbVar31[3] = 0;
    pbVar14 = pbVar14 + 1;
  } while (pbVar24 != pbVar14);
  piRam2013d458 = (int *)0x0;
  uRam2013d45c = 0;
  if (piVar18 == (int *)0x0) goto LAB_0c8e29e2;
  puVar28 = unaff_r7 + 0x1c0;
  do {
    piVar25 = piVar18 + 2;
    piVar18[2] = *(int *)(puVar28 + -0x1c);
    piVar18[3] = *(int *)(puVar28 + -0x18);
    piVar18[4] = *(int *)(puVar28 + -0x14);
    *(undefined1 **)(unaff_r7 + 0x24) = puVar28;
    FUN_0c15daf8(piVar18 + 5,puVar28 + -0x10);
    pbVar20 = (byte *)*piVar25;
    *(undefined1 *)(piVar18 + 8) = puVar28[-4];
    piVar30 = (int *)*piVar18;
    piVar18[1] = (int)pbVar20;
    pbVar14 = pbRam2013d454;
    if (pbRam2013d454 == (byte *)0x0) {
      fVar34 = (float)FPRoundInt((float)(uRam2013d45c + 1) / fRam2013d460,0x20,1,0);
      pbVar24 = (byte *)((uint)(0.0 < fVar34) * (int)fVar34);
      if ((byte *)0x1 < pbVar24) {
        if (pbVar24 == (byte *)0x0) {
          pbVar24 = (byte *)0x1;
        }
        pbVar31 = pbVar24 + -1;
        if (((uint)pbVar31 & (uint)pbVar24) != 0) goto LAB_0c8e4d3e;
LAB_0c8e46f2:
        cVar32 = (int)(pbVar24 + -0x40000000) < 0;
        if (pbVar24 < (byte *)0x40000000) {
          pbVar20 = (byte *)FUN_0c689664((int)pbVar24 << 2);
          bVar33 = pbRam2013d450 != (byte *)0x0;
          pbVar14 = pbRam2013d450;
          pbRam2013d450 = pbVar20;
          if (bVar33) goto LAB_0c8e4708;
LAB_0c8e4712:
          pbVar20 = pbRam2013d450;
          pbRam2013d454 = pbVar24;
          pbVar20[0] = 0;
          pbVar20[1] = 0;
          pbVar20[2] = 0;
          pbVar20[3] = 0;
          if (pbVar24 != (byte *)0x1) goto LAB_0c8e471e;
          pbVar14 = pbRam2013d454;
          if (piRam2013d458 == (int *)0x0) goto LAB_0c8e47ac;
          pbVar31 = (byte *)0x0;
          pbVar20 = (byte *)piRam2013d458[1];
LAB_0c8e4ee2:
          piVar25 = piRam2013d458;
          pbVar24 = pbRam2013d450 + ((uint)pbVar20 & (uint)pbVar31) * 4;
          pbVar24[0] = 0x58;
          pbVar24[1] = 0xd4;
          pbVar24[2] = 0x13;
          pbVar24[3] = 0x20;
          uVar5 = (uint)pbVar20 & (uint)pbVar31;
          piVar15 = (int *)*piVar25;
          while (piVar26 = piVar15, pbVar14 = pbRam2013d454, piVar26 != (int *)0x0) {
            uVar22 = piVar26[1] & (uint)pbVar31;
            if (uVar22 != uVar5) {
              if (*(int *)(pbRam2013d450 + uVar22 * 4) == 0) {
                *(int **)(pbRam2013d450 + uVar22 * 4) = piVar25;
              }
              else {
                *piVar25 = *piVar26;
                *piVar26 = **(int **)(pbRam2013d450 + uVar22 * 4);
                **(undefined4 **)(pbRam2013d450 + uVar22 * 4) = piVar26;
                piVar26 = piVar25;
                uVar22 = uVar5;
              }
            }
            uVar5 = uVar22;
            piVar25 = piVar26;
            piVar15 = (int *)*piVar26;
          }
          goto LAB_0c8e47ac;
        }
        goto LAB_0c8e57c2;
      }
      pbVar20 = (byte *)FUN_0c689664(8);
      if (pbRam2013d450 != (byte *)0x0) {
        pbVar24 = (byte *)0x2;
        pbVar14 = pbRam2013d450;
        pbRam2013d450 = pbVar20;
LAB_0c8e4708:
        FUN_0c688864(pbVar14,(int)pbRam2013d454 << 2);
        goto LAB_0c8e4712;
      }
      pbVar24 = (byte *)0x2;
      pbRam2013d450 = pbVar20;
      pbVar20[0] = 0;
      pbVar20[1] = 0;
      pbVar20[2] = 0;
      pbVar20[3] = 0;
      pbRam2013d454 = (byte *)0x2;
LAB_0c8e471e:
      iVar7 = 4;
      do {
        pbVar20 = pbRam2013d450 + iVar7;
        pbVar20[0] = 0;
        piVar25 = piRam2013d458;
        pbVar20[1] = 0;
        pbVar20[2] = 0;
        pbVar20[3] = 0;
        iVar7 = iVar7 + 4;
      } while ((int)pbVar24 * 4 - iVar7 != 0);
      pbVar14 = pbRam2013d454;
      if (piRam2013d458 != (int *)0x0) {
        pbVar31 = pbVar24 + -1;
        pbVar20 = (byte *)piRam2013d458[1];
        if (((uint)pbVar31 & (uint)pbVar24) == 0) goto LAB_0c8e4ee2;
        if (pbVar24 <= pbVar20) {
          pbVar20 = pbVar20 + -((int)pbVar24 * ((uint)pbVar20 / (uint)pbVar24));
        }
        pbVar14 = pbRam2013d450 + (int)pbVar20 * 4;
        pbVar14[0] = 0x58;
        pbVar14[1] = 0xd4;
        pbVar14[2] = 0x13;
        pbVar14[3] = 0x20;
        piVar15 = (int *)*piVar25;
        while (piVar26 = piVar15, pbVar14 = pbRam2013d454, piVar26 != (int *)0x0) {
          while( true ) {
            pbVar14 = (byte *)piVar26[1];
            if (pbVar24 <= pbVar14) {
              pbVar14 = pbVar14 + -((int)pbVar24 * ((uint)pbVar14 / (uint)pbVar24));
            }
            if (pbVar14 == pbVar20) goto LAB_0c8e47a4;
            if (*(int *)(pbRam2013d450 + (int)pbVar14 * 4) == 0) break;
            *piVar25 = *piVar26;
            *piVar26 = **(int **)(pbRam2013d450 + (int)pbVar14 * 4);
            **(undefined4 **)(pbRam2013d450 + (int)pbVar14 * 4) = piVar26;
            piVar26 = (int *)*piVar25;
            pbVar14 = pbRam2013d454;
            if (piVar26 == (int *)0x0) goto LAB_0c8e47ac;
          }
          *(int **)(pbRam2013d450 + (int)pbVar14 * 4) = piVar25;
LAB_0c8e47a4:
          pbVar20 = pbVar14;
          piVar25 = piVar26;
          piVar15 = (int *)*piVar26;
        }
      }
LAB_0c8e47ac:
      pbVar31 = pbVar14 + -1;
      pbVar20 = (byte *)piVar18[1];
      uVar5 = (uint)pbVar14 & (uint)pbVar31;
LAB_0c8e47ba:
      pbVar8 = pbRam2013d450;
      if (uVar5 == 0) goto LAB_0c8e49ac;
      if (pbVar14 <= pbVar20) {
        pbVar20 = pbVar20 + -((int)pbVar14 * ((uint)pbVar20 / (uint)pbVar14));
      }
      piVar25 = *(int **)(pbRam2013d450 + (int)pbVar20 * 4);
      if (piVar25 == (int *)0x0) goto LAB_0c8e49ba;
LAB_0c8e47d6:
      *piVar18 = *piVar25;
      *piVar25 = (int)piVar18;
      goto LAB_0c8e47e0;
    }
    pbVar31 = pbRam2013d454 + -1;
    uVar5 = (uint)pbRam2013d454 & (uint)pbVar31;
    if (uVar5 != 0) {
      pbVar24 = pbVar20;
      if (pbRam2013d454 <= pbVar20) {
        pbVar24 = pbVar20 + -((int)pbRam2013d454 * ((uint)pbVar20 / (uint)pbRam2013d454));
      }
      piVar15 = *(int **)(pbRam2013d450 + (int)pbVar24 * 4);
      if (piVar15 == (int *)0x0) goto LAB_0c8e4c7a;
LAB_0c8e21ae:
      piVar15 = (int *)*piVar15;
      if (piVar15 == (int *)0x0) goto LAB_0c8e4c7a;
      if (uVar5 == 0) {
        do {
          while (pbVar20 != (byte *)piVar15[1]) {
            if ((pbVar24 != (byte *)((uint)pbVar31 & (uint)piVar15[1])) ||
               (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0)) goto LAB_0c8e48e2;
          }
          if (piVar15[2] == *piVar25) goto LAB_0c8e2236;
          piVar15 = (int *)*piVar15;
        } while (piVar15 != (int *)0x0);
LAB_0c8e48e2:
        fVar35 = (float)(uRam2013d45c + 1);
        fVar34 = (float)pbVar14 * fRam2013d460;
        if (fVar35 != fVar34 && fVar35 < fVar34 == (NAN(fVar35) || NAN(fVar34))) goto LAB_0c8e490a;
        uVar5 = (uint)pbVar14 & (uint)pbVar31;
        goto LAB_0c8e47ba;
      }
      *(uint *)(unaff_r7 + 0x20) = uVar5;
      do {
        pbVar8 = (byte *)piVar15[1];
        if (pbVar20 == pbVar8) {
          if (*piVar25 != piVar15[2]) goto LAB_0c8e2220;
          goto LAB_0c8e2236;
        }
        if (pbVar14 <= pbVar8) {
          pbVar8 = pbVar8 + -((int)pbVar14 * ((uint)pbVar8 / (uint)pbVar14));
        }
        if (pbVar24 != pbVar8) break;
LAB_0c8e2220:
        piVar15 = (int *)*piVar15;
      } while (piVar15 != (int *)0x0);
      uVar5 = *(uint *)(unaff_r7 + 0x20);
      goto LAB_0c8e48e2;
    }
    pbVar24 = (byte *)((uint)pbVar20 & (uint)pbVar31);
    piVar15 = *(int **)(pbRam2013d450 + (int)pbVar24 * 4);
    if (piVar15 != (int *)0x0) goto LAB_0c8e21ae;
LAB_0c8e4c7a:
    fVar35 = (float)(uRam2013d45c + 1);
    fVar34 = (float)pbRam2013d454 * fRam2013d460;
    if (fVar35 == fVar34 || fVar35 < fVar34 != (NAN(fVar35) || NAN(fVar34))) goto LAB_0c8e47ba;
LAB_0c8e490a:
    pbVar8 = (byte *)((int)pbVar14 * 2);
    if (pbVar14 < (byte *)0x3) {
      fVar34 = (float)FPRoundInt(fVar35 / fRam2013d460,0x20,1,0);
      pbVar24 = (byte *)((uint)(0.0 < fVar34) * (int)fVar34);
      if (pbVar24 < pbVar8 + 1) {
        pbVar24 = pbVar8 + 1;
      }
      pbVar31 = pbVar24 + -1;
      if (((uint)pbVar31 & (uint)pbVar24) == 0) goto LAB_0c8e46f2;
LAB_0c8e4d3e:
      pbVar24 = (byte *)FUN_0c14b6ec(pbVar24);
      pbVar14 = pbRam2013d454;
LAB_0c8e493e:
      if (pbVar14 < pbVar24) goto LAB_0c8e46f2;
      if (pbVar24 < pbVar14) goto LAB_0c8e4948;
      goto LAB_0c8e47ac;
    }
    fVar34 = (float)FPRoundInt(fVar35 / fRam2013d460,0x20,1,0);
    pbVar31 = (byte *)((uint)(0.0 < fVar34) * (int)fVar34);
    if (uVar5 != 0) {
      pbVar8 = pbVar8 + 1;
    }
    pbVar24 = pbVar8;
    if (pbVar8 < pbVar31) {
      pbVar24 = pbVar31;
    }
    if (pbVar24 != (byte *)0x1) {
      pbVar31 = pbVar24 + -1;
      if (((uint)pbVar31 & (uint)pbVar24) != 0) goto LAB_0c8e4d3e;
      goto LAB_0c8e493e;
    }
    pbVar24 = (byte *)0x2;
LAB_0c8e4948:
    fVar34 = (float)FPRoundInt((float)uRam2013d45c / fRam2013d460,0x20,1,0);
    pbVar9 = (byte *)((uint)(0.0 < fVar34) * (int)fVar34);
    pbVar8 = pbVar24;
    if (((byte *)0x2 < pbVar14) && (pbVar31 = pbVar14 + -1, ((uint)pbVar31 & (uint)pbVar14) == 0)) {
      if ((byte *)0x1 < pbVar9) {
        pbVar31 = (byte *)(0x20 - LZCOUNT(pbVar9 + -1));
        pbVar9 = (byte *)(1 << ((uint)pbVar31 & 0xff));
        if (pbVar24 < pbVar9) goto LAB_0c8e4d9c;
        goto LAB_0c8e4da2;
      }
      pbVar31 = pbVar9;
      if (pbVar9 <= pbVar24) goto LAB_0c8e497e;
      pbVar8 = (byte *)0x1;
LAB_0c8e4daa:
      pbVar20 = (byte *)FUN_0c689664((int)pbVar8 * 4);
      pbVar24 = pbRam2013d450;
      bVar33 = pbRam2013d450 != (byte *)0x0;
      pbRam2013d450 = pbVar20;
      if (bVar33) {
        FUN_0c688864(pbVar24,(int)pbRam2013d454 << 2);
      }
      pbVar20 = (byte *)0x0;
      pbVar24 = pbRam2013d450;
      pbRam2013d454 = pbVar8;
      pbVar24[0] = 0;
      pbVar24[1] = 0;
      pbVar24[2] = 0;
      pbVar24[3] = 0;
      if (pbVar8 == (byte *)0x1) {
        pbVar14 = pbRam2013d454;
        if (piRam2013d458 != (int *)0x0) {
          pbVar24 = (byte *)piRam2013d458[1];
LAB_0c8e56ae:
          piVar25 = piRam2013d458;
          pbVar14 = pbRam2013d450 + ((uint)pbVar20 & (uint)pbVar24) * 4;
          pbVar14[0] = 0x58;
          pbVar14[1] = 0xd4;
          pbVar14[2] = 0x13;
          pbVar14[3] = 0x20;
          uVar5 = (uint)pbVar20 & (uint)pbVar24;
          piVar15 = (int *)*piVar25;
          while (piVar26 = piVar15, pbVar14 = pbRam2013d454, piVar26 != (int *)0x0) {
            uVar22 = piVar26[1] & (uint)pbVar20;
            if (uVar22 != uVar5) {
              if (*(int *)(pbRam2013d450 + uVar22 * 4) == 0) {
                *(int **)(pbRam2013d450 + uVar22 * 4) = piVar25;
              }
              else {
                *piVar25 = *piVar26;
                *piVar26 = **(int **)(pbRam2013d450 + uVar22 * 4);
                **(undefined4 **)(pbRam2013d450 + uVar22 * 4) = piVar26;
                piVar26 = piVar25;
                uVar22 = uVar5;
              }
            }
            uVar5 = uVar22;
            piVar25 = piVar26;
            piVar15 = (int *)*piVar26;
          }
        }
        goto LAB_0c8e47ac;
      }
      iVar7 = 4;
      do {
        pbVar24 = pbRam2013d450 + iVar7;
        pbVar24[0] = 0;
        piVar25 = piRam2013d458;
        pbVar24[1] = 0;
        pbVar24[2] = 0;
        pbVar24[3] = 0;
        iVar7 = iVar7 + 4;
      } while ((int)pbVar8 * 4 != iVar7);
      pbVar14 = pbRam2013d454;
      if (piRam2013d458 == (int *)0x0) goto LAB_0c8e47ac;
      pbVar20 = pbVar8 + -1;
      pbVar24 = (byte *)piRam2013d458[1];
      if (((uint)pbVar20 & (uint)pbVar8) == 0) goto LAB_0c8e56ae;
      if (pbVar8 <= pbVar24) {
        pbVar24 = pbVar24 + -((int)pbVar8 * ((uint)pbVar24 / (uint)pbVar8));
      }
      pbVar20 = pbRam2013d450 + (int)pbVar24 * 4;
      pbVar20[0] = 0x58;
      pbVar20[1] = 0xd4;
      pbVar20[2] = 0x13;
      pbVar20[3] = 0x20;
LAB_0c8e4e0a:
      do {
        piVar15 = piVar25;
        pbVar20 = pbVar24;
        piVar25 = (int *)*piVar15;
        while( true ) {
          pbVar14 = pbRam2013d454;
          if (piVar25 == (int *)0x0) goto LAB_0c8e47ac;
          pbVar24 = *(byte **)((int)piVar25 + 4);
          if (pbVar8 <= pbVar24) {
            pbVar24 = pbVar24 + -((int)pbVar8 * ((uint)pbVar24 / (uint)pbVar8));
          }
          if (pbVar24 == pbVar20) goto LAB_0c8e4e0a;
          if (*(int *)((int)pbRam2013d450 + (int)pbVar24 * 4) == 0) break;
          *piVar15 = *piVar25;
          *piVar25 = **(int **)(pbRam2013d450 + (int)pbVar24 * 4);
          **(undefined4 **)(pbRam2013d450 + (int)pbVar24 * 4) = piVar25;
          piVar25 = (int *)*piVar15;
        }
        *(int **)((int)pbRam2013d450 + (int)pbVar24 * 4) = piVar15;
      } while( true );
    }
    pbVar9 = (byte *)FUN_0c14b6ec(pbVar9);
    if (pbVar24 < pbVar9) {
LAB_0c8e4d9c:
      bVar33 = pbVar14 <= pbVar9;
      pbVar14 = pbRam2013d454;
      pbVar8 = pbVar9;
      if (bVar33) goto LAB_0c8e47ac;
LAB_0c8e4da2:
      cVar32 = (int)(pbVar8 + -0x40000000) < 0;
      if ((byte *)0x3fffffff < pbVar8) goto LAB_0c8e57c2;
      goto LAB_0c8e4daa;
    }
LAB_0c8e497e:
    pbVar14 = pbRam2013d450;
    if (pbVar24 != (byte *)0x0) goto LAB_0c8e4da2;
    if (pbRam2013d450 == (byte *)0x0) {
      pbVar8 = (byte *)0x0;
      pbRam2013d450 = pbVar24;
    }
    else {
      pbRam2013d450 = pbVar24;
      FUN_0c688864(pbVar14,(int)pbRam2013d454 << 2);
      pbVar8 = pbRam2013d450;
    }
    pbVar14 = (byte *)0x0;
    pbVar31 = (byte *)0xffffffff;
    pbVar20 = (byte *)piVar18[1];
    pbRam2013d454 = pbVar24;
LAB_0c8e49ac:
    pbVar20 = (byte *)((uint)pbVar20 & (uint)pbVar31);
    piVar25 = *(int **)(pbVar8 + (int)pbVar20 * 4);
    uVar5 = 0;
    if (piVar25 != (int *)0x0) goto LAB_0c8e47d6;
LAB_0c8e49ba:
    *piVar18 = (int)piRam2013d458;
    pbVar24 = pbRam2013d450 + (int)pbVar20 * 4;
    piRam2013d458 = piVar18;
    pbVar24[0] = 0x58;
    pbVar24[1] = 0xd4;
    pbVar24[2] = 0x13;
    pbVar24[3] = 0x20;
    if (*piVar18 != 0) {
      pbVar24 = *(byte **)(*piVar18 + 4);
      if (uVar5 == 0) {
        pbVar24 = (byte *)((uint)pbVar24 & (uint)pbVar31);
      }
      else if (pbVar14 <= pbVar24) {
        pbVar24 = pbVar24 + -((int)pbVar14 * ((uint)pbVar24 / (uint)pbVar14));
      }
      *(int **)(pbRam2013d450 + (int)pbVar24 * 4) = piVar18;
    }
LAB_0c8e47e0:
    uRam2013d45c = uRam2013d45c + 1;
LAB_0c8e2236:
    if (piVar30 == (int *)0x0) goto LAB_0c8e2284;
    puVar28 = puVar28 + 0x1c;
    piVar18 = piVar30;
  } while (puVar28 != unaff_r7 + 700);
  bVar1 = *(byte *)(piVar30 + 5);
  piVar18 = (int *)*piVar30;
  while( true ) {
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(piVar30[7],piVar30[5] & 0xfffffffe);
      FUN_0c688864(piVar30,0x24);
    }
    else {
      FUN_0c688864(piVar30,0x24);
    }
    if (piVar18 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar18 + 5);
    piVar30 = piVar18;
    piVar18 = (int *)*piVar18;
  }
LAB_0c8e2284:
  pbVar20 = unaff_r7 + 0x2a0;
  if (*(byte **)(unaff_r7 + 0x24) != pbVar20) goto LAB_0c8e29e6;
  goto LAB_0c8e2290;
LAB_0c8e1fb4:
  pbVar20 = *(byte **)(unaff_r7 + 0x24);
  piVar18 = unaff_r11;
  if (pbVar20 == unaff_r7 + 0x1a4) goto LAB_0c8e1fc2;
  goto LAB_0c8e1f4e;
LAB_0c8e29e2:
  *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 0xc);
LAB_0c8e29e6:
  puVar6 = *(undefined4 **)(unaff_r7 + 0x24) + 7;
  pbVar14 = (byte *)**(undefined4 **)(unaff_r7 + 0x24);
  pbVar24 = pbRam2013d454;
  do {
    pbVar8 = pbVar24;
    pbRam2013d454 = pbVar24;
    if (pbVar24 != (byte *)0x0) {
      pbVar31 = pbVar24 + -1;
      pbVar20 = (byte *)((uint)pbVar24 & (uint)pbVar31);
      if (pbVar20 == (byte *)0x0) {
        pbVar9 = (byte *)((uint)pbVar14 & (uint)pbVar31);
      }
      else {
        pbVar9 = pbVar14;
        if (pbVar24 <= pbVar14) {
          pbVar9 = pbVar14 + -((int)pbVar24 * ((uint)pbVar14 / (uint)pbVar24));
        }
      }
      pbVar8 = (byte *)((int)pbVar9 << 2);
      if ((*(int **)(pbRam2013d450 + (int)pbVar9 * 4) != (int *)0x0) &&
         (piVar18 = (int *)**(int **)(pbRam2013d450 + (int)pbVar9 * 4), piVar18 != (int *)0x0)) {
        if (pbVar20 == (byte *)0x0) {
          do {
            if (pbVar14 == (byte *)piVar18[1]) {
              pbVar20 = (byte *)piVar18[2];
              if (pbVar14 == pbVar20) goto joined_r0x0c8e2b1c;
            }
            else {
              pbVar20 = (byte *)((uint)piVar18[1] & (uint)pbVar31);
              if (pbVar9 != pbVar20) break;
            }
            piVar18 = (int *)*piVar18;
          } while (piVar18 != (int *)0x0);
        }
        else {
          do {
            pbVar20 = (byte *)piVar18[1];
            if (pbVar14 == pbVar20) {
              pbVar20 = (byte *)piVar18[2];
              if (pbVar14 == pbVar20) goto joined_r0x0c8e2b1c;
            }
            else {
              if (pbVar24 <= pbVar20) {
                pbVar20 = pbVar20 + -((int)pbVar24 * ((uint)pbVar20 / (uint)pbVar24));
              }
              if (pbVar9 != pbVar20) break;
            }
            piVar18 = (int *)*piVar18;
          } while (piVar18 != (int *)0x0);
        }
      }
    }
    piVar18 = (int *)FUN_0c689664(0x24);
    pbVar31 = (byte *)(piVar18 + 2);
    if (pbVar31 != (byte *)0x0) {
      piVar18[2] = puVar6[-7];
      piVar18[4] = puVar6[-5];
      piVar18[3] = puVar6[-6];
      if ((int)((uint)*(byte *)(puVar6 + -4) << 0x1f) < 0) {
        pbVar20 = (byte *)puVar6[-3];
        *(undefined4 *)(unaff_r7 + 0x24) = puVar6[-2];
        if (pbVar20 < (byte *)0xb) {
          *(char *)(piVar18 + 5) = (char)((int)pbVar20 << 1);
          iVar7 = (int)piVar18 + 0x15;
        }
        else {
          cVar32 = (int)(pbVar20 + 0x11) < 0;
          *(byte **)(unaff_r7 + 0x18) = pbVar31;
          if ((byte *)0xffffffef < pbVar20) goto LAB_0c8e57c2;
          *(byte **)(unaff_r7 + 0x1c) = pbVar20;
          *(uint *)(unaff_r7 + 0x20) = (uint)(pbVar20 + 0x10) & 0xfffffff0;
          iVar7 = FUN_0c689664((uint)(pbVar20 + 0x10) & 0xfffffff0);
          uVar5 = *(uint *)(unaff_r7 + 0x20);
          pbVar31 = *(byte **)(unaff_r7 + 0x18);
          pbVar20 = *(byte **)(unaff_r7 + 0x1c);
          *(byte **)(pbVar31 + 0x10) = pbVar20;
          *(int *)(pbVar31 + 0x14) = iVar7;
          *(uint *)(pbVar31 + 0xc) = uVar5 | 1;
        }
        *(byte **)(unaff_r7 + 0x20) = pbVar31;
        func_0x0ca00680(iVar7,*(undefined4 *)(unaff_r7 + 0x24),pbVar20 + 1);
        pbVar31 = *(byte **)(unaff_r7 + 0x20);
      }
      else {
        iVar7 = puVar6[-3];
        iVar29 = puVar6[-2];
        piVar18[5] = puVar6[-4];
        piVar18[6] = iVar7;
        piVar18[7] = iVar29;
      }
      pbVar20 = (byte *)(uint)*(byte *)(puVar6 + -1);
      pbVar31[0x18] = *(byte *)(puVar6 + -1);
    }
    fVar34 = fRam2013d460;
    fVar36 = (float)(uRam2013d45c + 1);
    fVar35 = (float)pbVar24 * fRam2013d460;
    piVar18[1] = (int)pbVar14;
    *piVar18 = 0;
    if (fVar36 == fVar35 || fVar36 < fVar35 != (NAN(fVar36) || NAN(fVar35))) {
      pbVar9 = pbRam2013d450;
      if (pbVar24 == (byte *)0x0) {
        pbVar31 = (byte *)0x1;
        goto LAB_0c8e33fe;
      }
LAB_0c8e2ad0:
      puVar16 = *(undefined4 **)(pbVar9 + (int)pbVar8);
      if (puVar16 == (undefined4 *)0x0) goto LAB_0c8e3504;
LAB_0c8e2ada:
      pbVar20 = (byte *)*puVar16;
      *piVar18 = (int)pbVar20;
      *puVar16 = piVar18;
    }
    else {
      pbVar31 = (byte *)((int)pbVar24 * 2);
      if (pbVar24 < (byte *)0x3) {
        pbVar31 = pbVar31 + 1;
      }
      else if (((uint)(pbVar24 + -1) & (uint)pbVar24) != 0) {
        pbVar31 = pbVar31 + 1;
      }
LAB_0c8e33fe:
      fVar34 = (float)FPRoundInt(fVar36 / fVar34,0x20,1,0);
      pbVar8 = (byte *)((uint)(0.0 < fVar34) * (int)fVar34);
      if (pbVar8 < pbVar31) {
        pbVar8 = pbVar31;
      }
      if (pbVar8 == (byte *)0x1) {
        if ((byte *)0x1 < pbRam2013d454) {
          pbVar8 = (byte *)0x2;
          goto LAB_0c8e3854;
        }
        pbVar24 = (byte *)FUN_0c689664(8);
        if (pbRam2013d450 != (byte *)0x0) {
          pbVar8 = (byte *)0x2;
          pbVar20 = pbRam2013d450;
          pbRam2013d450 = pbVar24;
          goto LAB_0c8e3446;
        }
        pbRam2013d450 = pbVar24;
        pbVar24[0] = 0;
        pbVar24[1] = 0;
        pbVar24[2] = 0;
        pbVar24[3] = 0;
        pbVar8 = (byte *)0x2;
        pbRam2013d454 = (byte *)0x2;
LAB_0c8e3460:
        iVar7 = 4;
        do {
          pbVar20 = pbRam2013d450;
          pbVar24 = pbRam2013d450 + iVar7;
          pbVar24[0] = 0;
          piVar30 = piRam2013d458;
          pbVar24[1] = 0;
          pbVar24[2] = 0;
          pbVar24[3] = 0;
          iVar7 = iVar7 + 4;
        } while (iVar7 != (int)pbVar8 * 4);
        if (piRam2013d458 != (int *)0x0) {
          pbVar20 = pbVar8 + -1;
          pbVar24 = (byte *)piRam2013d458[1];
          if (((uint)pbVar20 & (uint)pbVar8) != 0) {
            if (pbVar8 <= pbVar24) {
              pbVar24 = pbVar24 + -((int)pbVar8 * ((uint)pbVar24 / (uint)pbVar8));
            }
            pbVar20 = (byte *)0x0;
            pbVar31 = pbRam2013d450 + (int)pbVar24 * 4;
            pbVar31[0] = 0x58;
            pbVar31[1] = 0xd4;
            pbVar31[2] = 0x13;
            pbVar31[3] = 0x20;
            piVar25 = (int *)*piVar30;
joined_r0x0c8e3498:
            if (piVar25 != (int *)0x0) {
              do {
                pbVar31 = pbRam2013d450;
                pbVar9 = (byte *)piVar25[1];
                if (pbVar8 <= pbVar9) {
                  pbVar20 = (byte *)((uint)pbVar9 / (uint)pbVar8);
                  pbVar9 = pbVar9 + -((int)pbVar8 * (int)pbVar20);
                }
                if (pbVar9 != pbVar24) {
                  if (*(int *)(pbRam2013d450 + (int)pbVar9 * 4) != 0) goto code_r0x0c8e34a8;
                  *(int **)(pbRam2013d450 + (int)pbVar9 * 4) = piVar30;
                  pbVar20 = pbVar31;
                }
                piVar15 = (int *)*piVar25;
                pbVar24 = pbVar9;
                piVar30 = piVar25;
                piVar25 = piVar15;
                if (piVar15 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8e34e2;
          }
LAB_0c8e3ee6:
          piVar30 = piRam2013d458;
          pbVar31 = pbRam2013d450 + ((uint)pbVar24 & (uint)pbVar20) * 4;
          pbVar31[0] = 0x58;
          pbVar31[1] = 0xd4;
          pbVar31[2] = 0x13;
          pbVar31[3] = 0x20;
          uVar5 = (uint)pbVar24 & (uint)pbVar20;
          piVar25 = (int *)*piVar30;
          while (piVar15 = piVar25, piVar15 != (int *)0x0) {
            uVar22 = piVar15[1] & (uint)pbVar20;
            if (uVar22 != uVar5) {
              if (*(int *)(pbRam2013d450 + uVar22 * 4) == 0) {
                *(int **)(pbRam2013d450 + uVar22 * 4) = piVar30;
              }
              else {
                *piVar30 = *piVar15;
                *piVar15 = **(int **)(pbRam2013d450 + uVar22 * 4);
                **(undefined4 **)(pbRam2013d450 + uVar22 * 4) = piVar15;
                uVar22 = uVar5;
                piVar15 = piVar30;
              }
            }
            uVar5 = uVar22;
            piVar30 = piVar15;
            piVar25 = (int *)*piVar15;
          }
        }
      }
      else {
        pbVar31 = pbVar8 + -1;
        if (((uint)pbVar31 & (uint)pbVar8) != 0) {
          pbVar8 = (byte *)FUN_0c14b6ec(pbVar8);
        }
        if (pbRam2013d454 < pbVar8) {
          cVar32 = (int)(pbVar8 + -0x40000000) < 0;
          pbVar24 = pbRam2013d454;
          if ((byte *)0x3fffffff < pbVar8) goto LAB_0c8e57c2;
          pbVar24 = (byte *)FUN_0c689664((int)pbVar8 << 2);
          bVar33 = pbRam2013d450 != (byte *)0x0;
          pbVar20 = pbRam2013d450;
          pbRam2013d450 = pbVar24;
          if (bVar33) {
LAB_0c8e3446:
            FUN_0c688864(pbVar20,(int)pbRam2013d454 << 2);
          }
          pbVar20 = (byte *)0x0;
          pbVar24 = pbRam2013d450;
          pbRam2013d454 = pbVar8;
          pbVar24[0] = 0;
          pbVar24[1] = 0;
          pbVar24[2] = 0;
          pbVar24[3] = 0;
          if (pbVar8 != (byte *)0x1) goto LAB_0c8e3460;
          if (piRam2013d458 != (int *)0x0) {
            pbVar20 = (byte *)0x0;
            pbVar24 = (byte *)piRam2013d458[1];
            goto LAB_0c8e3ee6;
          }
        }
        else {
LAB_0c8e3854:
          pbVar31 = pbVar8;
          pbVar24 = pbRam2013d454;
          if (pbVar31 < pbRam2013d454) {
            fVar34 = (float)FPRoundInt((float)uRam2013d45c / fRam2013d460,0x20,1,0);
            pbVar8 = (byte *)((uint)(0.0 < fVar34) * (int)fVar34);
            if ((pbRam2013d454 < (byte *)0x3) ||
               (((uint)(pbRam2013d454 + -1) & (uint)pbRam2013d454) != 0)) {
              pbVar8 = (byte *)FUN_0c14b6ec();
              if (pbVar31 < pbVar8) {
LAB_0c8e396e:
                pbVar31 = pbVar8;
                if (pbVar24 <= pbVar8) goto LAB_0c8e34e2;
              }
              else {
LAB_0c8e41f4:
                pbVar8 = pbRam2013d450;
                if (pbVar31 == (byte *)0x0) {
                  if (pbRam2013d450 == (byte *)0x0) {
                    pbVar9 = (byte *)0x0;
                    pbRam2013d450 = pbVar31;
                  }
                  else {
                    pbRam2013d450 = pbVar31;
                    FUN_0c688864(pbVar8,(int)pbRam2013d454 << 2);
                    pbVar9 = pbRam2013d450;
                  }
                  pbVar24 = (byte *)0x0;
                  pbVar8 = (byte *)((int)pbVar14 << 2);
                  pbRam2013d454 = (byte *)0x0;
                  goto LAB_0c8e2ad0;
                }
              }
LAB_0c8e389a:
              cVar32 = (int)(pbVar31 + -0x40000000) < 0;
              if ((byte *)0x3fffffff < pbVar31) goto LAB_0c8e57c2;
            }
            else {
              if ((byte *)0x1 < pbVar8) {
                pbVar20 = (byte *)(0x20 - LZCOUNT(pbVar8 + -1));
                pbVar8 = (byte *)(1 << ((uint)pbVar20 & 0xff));
                if (pbVar31 < pbVar8) goto LAB_0c8e396e;
                goto LAB_0c8e389a;
              }
              if (pbVar8 <= pbVar31) goto LAB_0c8e41f4;
              pbVar31 = (byte *)0x1;
            }
            *(byte **)(unaff_r7 + 0x24) = pbVar31;
            pbVar8 = (byte *)FUN_0c689664((int)pbVar31 * 4);
            pbVar20 = pbRam2013d454;
            pbVar24 = pbRam2013d450;
            pbVar9 = *(byte **)(unaff_r7 + 0x24);
            bVar33 = pbRam2013d450 != (byte *)0x0;
            pbRam2013d450 = pbVar8;
            if (bVar33) {
              *(byte **)(unaff_r7 + 0x24) = pbVar9;
              FUN_0c688864(pbVar24,(int)pbVar20 << 2);
              pbVar9 = *(byte **)(unaff_r7 + 0x24);
            }
            pbVar20 = (byte *)0x0;
            pbVar24 = pbRam2013d450;
            pbRam2013d454 = pbVar9;
            pbVar24[0] = 0;
            pbVar24[1] = 0;
            pbVar24[2] = 0;
            pbVar24[3] = 0;
            if (pbVar9 == (byte *)0x1) {
              if (piRam2013d458 != (int *)0x0) {
                pbVar24 = (byte *)piRam2013d458[1];
LAB_0c8e5558:
                piVar30 = piRam2013d458;
                pbVar31 = pbRam2013d450 + ((uint)pbVar24 & (uint)pbVar20) * 4;
                pbVar31[0] = 0x58;
                pbVar31[1] = 0xd4;
                pbVar31[2] = 0x13;
                pbVar31[3] = 0x20;
                uVar5 = (uint)pbVar24 & (uint)pbVar20;
                piVar25 = (int *)*piVar30;
                while (piVar15 = piVar25, piVar15 != (int *)0x0) {
                  uVar22 = piVar15[1] & (uint)pbVar20;
                  if (uVar5 != uVar22) {
                    if (*(int *)(pbRam2013d450 + uVar22 * 4) == 0) {
                      *(int **)(pbRam2013d450 + uVar22 * 4) = piVar30;
                    }
                    else {
                      *piVar30 = *piVar15;
                      *piVar15 = **(int **)(pbRam2013d450 + uVar22 * 4);
                      **(undefined4 **)(pbRam2013d450 + uVar22 * 4) = piVar15;
                      piVar15 = piVar30;
                      uVar22 = uVar5;
                    }
                  }
                  uVar5 = uVar22;
                  piVar30 = piVar15;
                  piVar25 = (int *)*piVar15;
                }
              }
            }
            else {
              iVar7 = 4;
              do {
                pbVar24 = pbRam2013d450 + iVar7;
                pbVar24[0] = 0;
                piVar30 = piRam2013d458;
                pbVar8 = pbRam2013d450;
                pbVar24[1] = 0;
                pbVar24[2] = 0;
                pbVar24[3] = 0;
                iVar7 = iVar7 + 4;
              } while ((int)pbVar31 * 4 - iVar7 != 0);
              if (piRam2013d458 != (int *)0x0) {
                pbVar20 = pbVar9 + -1;
                pbVar24 = (byte *)piRam2013d458[1];
                if (((uint)pbVar20 & (uint)pbVar9) == 0) goto LAB_0c8e5558;
                if (pbVar9 <= pbVar24) {
                  pbVar24 = pbVar24 + -((int)pbVar9 * ((uint)pbVar24 / (uint)pbVar9));
                }
                pbVar20 = pbRam2013d450 + (int)pbVar24 * 4;
                pbVar20[0] = 0x58;
                pbVar20[1] = 0xd4;
                pbVar20[2] = 0x13;
                pbVar20[3] = 0x20;
                piVar25 = (int *)*piVar30;
                pbVar20 = pbVar8;
                while (piVar15 = piVar25, piVar15 != (int *)0x0) {
                  pbVar20 = (byte *)piVar15[1];
                  if (pbVar9 <= pbVar20) {
                    pbVar20 = pbVar20 + -((int)pbVar9 * ((uint)pbVar20 / (uint)pbVar9));
                  }
                  if (pbVar20 == pbVar24) {
LAB_0c8e3958:
                    piVar25 = (int *)*piVar15;
                    pbVar24 = pbVar20;
                    piVar30 = piVar15;
                  }
                  else {
                    if (*(int *)(pbRam2013d450 + (int)pbVar20 * 4) == 0) {
                      *(int **)(pbRam2013d450 + (int)pbVar20 * 4) = piVar30;
                      goto LAB_0c8e3958;
                    }
                    *piVar30 = *piVar15;
                    *piVar15 = **(int **)(pbRam2013d450 + (int)pbVar20 * 4);
                    pbVar20 = *(byte **)(pbRam2013d450 + (int)pbVar20 * 4);
                    *(int **)pbVar20 = piVar15;
                    piVar25 = (int *)*piVar30;
                  }
                }
              }
            }
          }
        }
      }
LAB_0c8e34e2:
      pbVar24 = pbRam2013d454;
      pbVar9 = pbRam2013d450;
      if (((uint)(pbRam2013d454 + -1) & (uint)pbRam2013d454) == 0) {
        pbVar14 = (byte *)((uint)pbVar14 & (uint)(pbRam2013d454 + -1));
LAB_0c8e35c4:
        pbVar8 = (byte *)((int)pbVar14 << 2);
        goto LAB_0c8e2ad0;
      }
      if (pbVar14 < pbRam2013d454) goto LAB_0c8e35c4;
      pbVar8 = (byte *)(((int)pbVar14 - (int)pbRam2013d454 * ((uint)pbVar14 / (uint)pbRam2013d454))
                       * 4);
      puVar16 = *(undefined4 **)(pbRam2013d450 + (int)pbVar8);
      if (puVar16 != (undefined4 *)0x0) goto LAB_0c8e2ada;
LAB_0c8e3504:
      piVar30 = piVar18;
      *piVar18 = (int)piRam2013d458;
      piRam2013d458 = piVar30;
      pbVar9 = pbVar9 + (int)pbVar8;
      pbVar9[0] = 0x58;
      pbVar14 = pbRam2013d450;
      pbVar9[1] = 0xd4;
      pbVar9[2] = 0x13;
      pbVar9[3] = 0x20;
      if (*piVar18 != 0) {
        pbVar20 = *(byte **)(*piVar18 + 4);
        if (((uint)pbVar24 & (uint)(pbVar24 + -1)) == 0) {
          pbVar20 = (byte *)((uint)pbVar20 & (uint)(pbVar24 + -1));
        }
        else if (pbVar24 <= pbVar20) {
          pbVar20 = pbVar20 + -((int)pbVar24 * ((uint)pbVar20 / (uint)pbVar24));
        }
        *(int **)(pbRam2013d450 + (int)pbVar20 * 4) = piVar18;
        pbVar20 = pbVar14;
      }
    }
    uRam2013d45c = uRam2013d45c + 1;
joined_r0x0c8e2b1c:
    if (puVar6 == (undefined4 *)(unaff_r7 + 0x2a0)) goto LAB_0c8e2290;
    puVar6 = puVar6 + 7;
    pbVar14 = (byte *)puVar6[-7];
    pbVar24 = pbRam2013d454;
  } while( true );
code_r0x0c8e34a8:
  *piVar30 = *piVar25;
  *piVar25 = **(int **)(pbRam2013d450 + (int)pbVar9 * 4);
  pbVar20 = pbRam2013d450;
  **(undefined4 **)(pbRam2013d450 + (int)pbVar9 * 4) = piVar25;
  piVar25 = (int *)*piVar30;
  goto joined_r0x0c8e3498;
code_r0x0c8e30b0:
  *(undefined4 *)pbVar14 = *(undefined4 *)pbVar31;
  *(undefined4 *)pbVar31 = **(undefined4 **)(pbRam2013d428 + (int)pbVar9 * 4);
  **(undefined4 **)(pbRam2013d428 + (int)pbVar9 * 4) = pbVar31;
  pbVar31 = *(byte **)pbVar14;
  goto joined_r0x0c8e309a;
code_r0x0c8e3e64:
  *(undefined4 *)pbVar14 = *(undefined4 *)pbVar20;
  *(undefined4 *)pbVar20 = **(undefined4 **)(pbRam2013d428 + uVar22 * 4);
  **(undefined4 **)(pbRam2013d428 + uVar22 * 4) = pbVar20;
  pbVar20 = *(byte **)pbVar14;
  goto joined_r0x0c8e3e4e;
LAB_0c8e5420:
  uVar5 = in_lr & uVar5;
  *(undefined4 *)(*(int *)unaff_r4 + uVar5 * 4) = 0x2013d46c;
  piVar18 = (int *)*unaff_r5;
  goto joined_r0x0c8e5458;
LAB_0c8e545c:
  param_4 = in_lr & *(uint *)((int)param_3 + 4);
  if (param_4 != uVar5) {
    param_2 = *(int *)unaff_r4;
    if (*(int *)(param_2 + param_4 * 4) != 0) {
      *unaff_r5 = *param_3;
      *param_3 = **(int **)(*(int *)unaff_r4 + param_4 * 4);
      **(undefined4 **)(*(int *)unaff_r4 + param_4 * 4) = param_3;
      param_4 = uVar5;
      param_3 = unaff_r5;
      goto LAB_0c8e5454;
    }
    goto code_r0x0c8e546c;
  }
  goto LAB_0c8e5454;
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
    bVar1 = unaff_r7[0x1cc];
  }
  else {
    if ((int)((uint)(byte)unaff_r7[0x1e8] << 0x1f) < 0) goto LAB_0c8e50ca;
LAB_0c8e22d6:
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
  uVar27 = uRam2cca7318;
  uVar19 = uRam2cca7314;
  puVar6[3] = uRam2cca7320;
  uVar2 = uRam2cca7324;
  *puVar6 = uVar19;
  puVar6[1] = uVar27;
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
  uVar27 = uRam2cca732c;
  uVar19 = uRam2cca7328;
  pbVar24 = pbRam2013d440;
  puVar6[3] = uRam2cca7334;
  uVar2 = uRam2cca7338;
  *puVar6 = uVar19;
  puVar6[1] = uVar27;
  puVar6[2] = uVar4;
  *(undefined1 *)(puVar6 + 4) = uVar2;
  if (pbVar24 == (byte *)0x0) {
LAB_0c8e2b22:
    *(undefined1 **)(unaff_r7 + 0x20) = unaff_r7 + 0x88;
LAB_0c8e2b28:
    *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x20) + 1;
    pbVar24 = *(byte **)(unaff_r7 + 0x24);
    if (-1 < (int)((uint)pbVar24[-1] << 0x1f)) goto LAB_0c8e2cd8;
LAB_0c8e2b3e:
    uVar22 = *(uint *)(pbVar24 + 3);
    pbVar24 = *(byte **)(pbVar24 + 7);
    uVar5 = uVar22;
    if (uVar22 < 4) goto LAB_0c8e2cec;
LAB_0c8e2b4e:
    pbVar20 = pbVar24 + (uVar22 - 4 & 0xfffffffc) + 4;
    pbVar14 = pbVar24;
    uVar12 = uVar22;
    do {
      pbVar31 = pbVar14 + 4;
      uVar12 = uVar12 * 0x5bd1e995 ^
               (*(int *)pbVar14 * 0x5bd1e995 ^ (uint)(*(int *)pbVar14 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar14 = pbVar31;
    } while (pbVar31 != pbVar20);
    uVar5 = uVar22 & 3;
    if (uVar5 == 2) goto LAB_0c8e2cf8;
LAB_0c8e2b84:
    if (uVar5 == 3) {
      uVar12 = uVar12 ^ (uint)pbVar20[2] << 0x10 ^ (uint)pbVar20[1] << 8;
    }
    else if (uVar5 != 1) goto LAB_0c8e2b96;
    do {
      uVar12 = (*pbVar20 ^ uVar12) * 0x5bd1e995;
LAB_0c8e2b96:
      pbVar14 = pbRam2013d440;
      uVar5 = (uVar12 ^ uVar12 >> 0xd) * 0x5bd1e995;
      unaff_r4 = (byte *)(uVar5 ^ uVar5 >> 0xf);
      if (pbRam2013d440 == (byte *)0x0) {
        *(undefined4 *)(unaff_r7 + 0x1c) = 0;
      }
      else {
        pbVar20 = pbRam2013d440 + -1;
        uVar5 = (uint)pbRam2013d440 & (uint)pbVar20;
        *(uint *)(unaff_r7 + 0x18) = uVar5;
        if (uVar5 == 0) {
          pbVar31 = (byte *)((uint)unaff_r4 & (uint)pbVar20);
        }
        else {
          pbVar31 = unaff_r4;
          if (pbVar14 <= unaff_r4) {
            pbVar31 = unaff_r4 + -((int)pbVar14 * ((uint)unaff_r4 / (uint)pbVar14));
          }
        }
        piVar18 = *(int **)(pbRam2013d43c + (int)pbVar31 * 4);
        *(int *)(unaff_r7 + 0x1c) = (int)pbVar31 << 2;
        if ((piVar18 != (int *)0x0) && (piVar18 = (int *)*piVar18, piVar18 != (int *)0x0)) {
          *(byte **)(unaff_r7 + 0x10) = pbVar20;
          *(byte **)(unaff_r7 + 0x14) = pbVar24;
          do {
            pbVar24 = (byte *)piVar18[1];
            if (unaff_r4 != pbVar24) {
              if (*(int *)(unaff_r7 + 0x18) == 0) {
                do {
                  if ((pbVar31 != (byte *)((uint)pbVar24 & *(uint *)(unaff_r7 + 0x10))) ||
                     (piVar18 = (int *)*piVar18, piVar18 == (int *)0x0)) goto LAB_0c8e2c28;
                  pbVar24 = (byte *)piVar18[1];
                } while (unaff_r4 != pbVar24);
              }
              else {
                do {
                  if (pbVar14 <= pbVar24) {
                    pbVar24 = pbVar24 + -((int)pbVar14 * ((uint)pbVar24 / (uint)pbVar14));
                  }
                  if ((pbVar31 != pbVar24) || (piVar18 = (int *)*piVar18, piVar18 == (int *)0x0))
                  goto LAB_0c8e2c28;
                  pbVar24 = (byte *)piVar18[1];
                } while (unaff_r4 != pbVar24);
              }
            }
            bVar1 = *(byte *)(piVar18 + 2);
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              if ((piVar18[3] == uVar22) &&
                 (iVar7 = FUN_0c130b48(piVar18[4],*(undefined4 *)(unaff_r7 + 0x14),uVar22),
                 iVar7 == 0)) goto LAB_0c8e2cb6;
            }
            else if (uVar22 == bVar1 >> 1) {
              if (uVar22 == 0) goto LAB_0c8e2cb6;
              pcVar11 = (char *)(*(int *)(unaff_r7 + 0x14) + -1);
              piVar30 = piVar18 + 2;
              while( true ) {
                piVar30 = (int *)((int)piVar30 + 1);
                pcVar11 = pcVar11 + 1;
                if (*(char *)piVar30 != *pcVar11) break;
                if ((char *)((int)(piVar18 + 2) + ((uint)(bVar1 >> 1) - (int)piVar30)) ==
                    (char *)0x0) goto LAB_0c8e2cb6;
              }
            }
            piVar18 = (int *)*piVar18;
          } while (piVar18 != (int *)0x0);
        }
      }
LAB_0c8e2c28:
      piVar18 = (int *)FUN_0c689664(0x1c);
      pbVar24 = (byte *)(piVar18 + 2);
      if (pbVar24 != (byte *)0x0) {
        pbVar20 = *(byte **)(unaff_r7 + 0x24);
        pbVar31 = (byte *)((uint)pbVar20[-1] << 0x1f);
        if ((int)pbVar31 < 0) {
          uVar5 = *(uint *)(pbVar20 + 3);
          uVar19 = *(undefined4 *)(pbVar20 + 7);
          if (uVar5 < 0xb) {
            *(char *)(piVar18 + 2) = (char)(uVar5 << 1);
            iVar7 = (int)piVar18 + 9;
          }
          else {
            cVar32 = (int)(uVar5 + 0x11) < 0;
            *(undefined4 *)(unaff_r7 + 0x14) = uVar19;
            if (0xffffffef < uVar5) goto LAB_0c8e57c2;
            uVar22 = uVar5 + 0x10 & 0xfffffff0;
            *(uint *)(unaff_r7 + 0x18) = uVar22;
            iVar7 = FUN_0c689664(uVar22);
            uVar22 = *(uint *)(unaff_r7 + 0x18);
            piVar18[4] = iVar7;
            piVar18[2] = uVar22 | 1;
            uVar19 = *(undefined4 *)(unaff_r7 + 0x14);
            piVar18[3] = uVar5;
          }
          func_0x0ca00680(iVar7,uVar19,uVar5 + 1);
        }
        else {
          iVar7 = *(int *)(pbVar20 + 3);
          iVar29 = *(int *)(pbVar20 + 7);
          *(undefined4 *)pbVar24 = *(undefined4 *)(pbVar20 + -1);
          piVar18[3] = iVar7;
          piVar18[4] = iVar29;
        }
        iVar7 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xf);
        piVar18[5] = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xb);
        piVar18[6] = iVar7;
      }
      fVar34 = fRam2013d44c;
      fVar36 = (float)(uRam2013d448 + 1);
      fVar35 = (float)pbVar14 * fRam2013d44c;
      pbVar20 = (byte *)0x0;
      piVar18[1] = (int)unaff_r4;
      *piVar18 = 0;
      if (fVar36 == fVar35 || fVar36 < fVar35 != (NAN(fVar36) || NAN(fVar35))) {
        if (pbVar14 == (byte *)0x0) {
          pbVar31 = (byte *)0x1;
          goto LAB_0c8e314e;
        }
        iVar7 = *(int *)(unaff_r7 + 0x1c);
        pbVar20 = pbRam2013d43c;
LAB_0c8e2c9a:
        piVar30 = *(int **)(pbVar20 + iVar7);
        if (piVar30 == (int *)0x0) goto LAB_0c8e326a;
LAB_0c8e2ca2:
        *piVar18 = *piVar30;
        *piVar30 = (int)piVar18;
      }
      else {
        pbVar31 = (byte *)((int)pbVar14 * 2);
        if (pbVar14 < (byte *)0x3) {
          pbVar31 = pbVar31 + 1;
        }
        else if (((uint)(pbVar14 + -1) & (uint)pbVar14) != 0) {
          pbVar31 = pbVar31 + 1;
        }
LAB_0c8e314e:
        fVar34 = (float)FPRoundInt(fVar36 / fVar34,0x20,1,0);
        pbVar24 = (byte *)((uint)(0.0 < fVar34) * (int)fVar34);
        if (pbVar24 < pbVar31) {
          pbVar24 = pbVar31;
        }
        if (pbVar24 == (byte *)0x1) {
          if ((byte *)0x1 < pbRam2013d440) {
            pbVar24 = (byte *)0x2;
            pbVar31 = (byte *)0x1;
            goto LAB_0c8e35ec;
          }
          pbVar20 = (byte *)FUN_0c689664(8);
          if (pbRam2013d43c != (byte *)0x0) {
            pbVar24 = (byte *)0x2;
            pbVar14 = pbRam2013d43c;
            pbRam2013d43c = pbVar20;
            goto LAB_0c8e3198;
          }
          pbVar24 = (byte *)0x2;
          pbRam2013d43c = pbVar20;
          pbVar20[0] = 0;
          pbVar20[1] = 0;
          pbVar20[2] = 0;
          pbVar20[3] = 0;
          pbRam2013d440 = (byte *)0x2;
LAB_0c8e31b4:
          iVar7 = 4;
          do {
            pbVar20 = pbRam2013d43c + iVar7;
            pbVar20[0] = 0;
            piVar30 = piRam2013d444;
            pbVar20[1] = 0;
            pbVar20[2] = 0;
            pbVar20[3] = 0;
            iVar7 = iVar7 + 4;
          } while ((int)pbVar24 * 4 - iVar7 != 0);
          if (piRam2013d444 != (int *)0x0) {
            pbVar14 = pbVar24 + -1;
            pbVar20 = (byte *)piRam2013d444[1];
            if (((uint)pbVar14 & (uint)pbVar24) == 0) goto LAB_0c8e3dd4;
            if (pbVar24 <= pbVar20) {
              pbVar20 = pbVar20 + -((int)pbVar24 * ((uint)pbVar20 / (uint)pbVar24));
            }
            pbVar14 = pbRam2013d43c + (int)pbVar20 * 4;
            pbVar14[0] = 0x44;
            pbVar14[1] = 0xd4;
            pbVar14[2] = 0x13;
            pbVar14[3] = 0x20;
            piVar25 = (int *)*piVar30;
            while (piVar15 = piVar25, piVar15 != (int *)0x0) {
              pbVar14 = (byte *)piVar15[1];
              if (pbVar24 <= pbVar14) {
                pbVar14 = pbVar14 + -((int)pbVar24 * ((uint)pbVar14 / (uint)pbVar24));
              }
              if (pbVar14 == pbVar20) {
LAB_0c8e3238:
                piVar25 = (int *)*piVar15;
                pbVar20 = pbVar14;
                piVar30 = piVar15;
              }
              else {
                if (*(int *)(pbRam2013d43c + (int)pbVar14 * 4) == 0) {
                  *(int **)(pbRam2013d43c + (int)pbVar14 * 4) = piVar30;
                  goto LAB_0c8e3238;
                }
                *piVar30 = *piVar15;
                *piVar15 = **(int **)(pbRam2013d43c + (int)pbVar14 * 4);
                **(undefined4 **)(pbRam2013d43c + (int)pbVar14 * 4) = piVar15;
                piVar25 = (int *)*piVar30;
              }
            }
          }
        }
        else {
          pbVar31 = pbVar24 + -1;
          if (((uint)pbVar31 & (uint)pbVar24) != 0) {
            pbVar24 = (byte *)FUN_0c14b6ec(pbVar24);
          }
          if (pbRam2013d440 < pbVar24) {
            cVar32 = (int)(pbVar24 + -0x40000000) < 0;
            if ((byte *)0x3fffffff < pbVar24) goto LAB_0c8e57c2;
            pbVar20 = (byte *)FUN_0c689664((int)pbVar24 << 2);
            bVar33 = pbRam2013d43c != (byte *)0x0;
            pbVar14 = pbRam2013d43c;
            pbRam2013d43c = pbVar20;
            if (bVar33) {
LAB_0c8e3198:
              FUN_0c688864(pbVar14,(int)pbRam2013d440 << 2);
            }
            pbVar14 = (byte *)0x0;
            pbVar20 = pbRam2013d43c;
            pbRam2013d440 = pbVar24;
            pbVar20[0] = 0;
            pbVar20[1] = 0;
            pbVar20[2] = 0;
            pbVar20[3] = 0;
            if (pbVar24 != (byte *)0x1) goto LAB_0c8e31b4;
            if (piRam2013d444 != (int *)0x0) {
              pbVar20 = (byte *)piRam2013d444[1];
LAB_0c8e3dd4:
              piVar30 = piRam2013d444;
              pbVar24 = pbRam2013d43c + ((uint)pbVar20 & (uint)pbVar14) * 4;
              pbVar24[0] = 0x44;
              pbVar24[1] = 0xd4;
              pbVar24[2] = 0x13;
              pbVar24[3] = 0x20;
              uVar5 = (uint)pbVar20 & (uint)pbVar14;
              piVar25 = (int *)*piVar30;
              while (piVar15 = piVar25, piVar15 != (int *)0x0) {
                uVar22 = piVar15[1] & (uint)pbVar14;
                if (uVar22 != uVar5) {
                  if (*(int *)(pbRam2013d43c + uVar22 * 4) == 0) {
                    *(int **)(pbRam2013d43c + uVar22 * 4) = piVar30;
                  }
                  else {
                    *piVar30 = *piVar15;
                    *piVar15 = **(int **)(pbRam2013d43c + uVar22 * 4);
                    **(undefined4 **)(pbRam2013d43c + uVar22 * 4) = piVar15;
                    piVar15 = piVar30;
                    uVar22 = uVar5;
                  }
                }
                uVar5 = uVar22;
                piVar30 = piVar15;
                piVar25 = (int *)*piVar15;
              }
            }
          }
          else {
LAB_0c8e35ec:
            pbVar14 = pbRam2013d440;
            if (pbVar24 < pbRam2013d440) {
              fVar34 = (float)FPRoundInt((float)uRam2013d448 / fRam2013d44c,0x20,1,0);
              pbVar9 = (byte *)((uint)(0.0 < fVar34) * (int)fVar34);
              pbVar8 = pbVar24;
              if ((pbRam2013d440 < (byte *)0x3) ||
                 (pbVar31 = pbRam2013d440 + -1, ((uint)pbVar31 & (uint)pbRam2013d440) != 0)) {
                pbVar9 = (byte *)FUN_0c14b6ec();
                if (pbVar24 < pbVar9) {
LAB_0c8e370a:
                  pbVar8 = pbVar9;
                  if (pbVar14 <= pbVar9) goto LAB_0c8e3244;
                }
                else {
LAB_0c8e410a:
                  pbVar14 = pbRam2013d43c;
                  if (pbVar24 == (byte *)0x0) {
                    if (pbRam2013d43c == (byte *)0x0) {
                      pbVar20 = (byte *)0x0;
                      pbRam2013d43c = pbVar24;
                    }
                    else {
                      pbRam2013d43c = pbVar24;
                      FUN_0c688864(pbVar14,(int)pbRam2013d440 << 2);
                      pbVar20 = pbRam2013d43c;
                    }
                    iVar7 = (int)unaff_r4 << 2;
                    pbVar14 = (byte *)0x0;
                    pbRam2013d440 = pbVar24;
                    *(int *)(unaff_r7 + 0x1c) = iVar7;
                    goto LAB_0c8e2c9a;
                  }
                }
LAB_0c8e3636:
                cVar32 = (int)(pbVar8 + -0x40000000) < 0;
                if ((byte *)0x3fffffff < pbVar8) goto LAB_0c8e57c2;
              }
              else {
                if ((byte *)0x1 < pbVar9) {
                  pbVar31 = (byte *)(0x20 - LZCOUNT(pbVar9 + -1));
                  pbVar9 = (byte *)(1 << ((uint)pbVar31 & 0xff));
                  if (pbVar24 < pbVar9) goto LAB_0c8e370a;
                  goto LAB_0c8e3636;
                }
                if (pbVar9 <= pbVar24) goto LAB_0c8e410a;
                pbVar8 = (byte *)0x1;
              }
              pbVar20 = (byte *)FUN_0c689664((int)pbVar8 * 4);
              pbVar24 = pbRam2013d43c;
              bVar33 = pbRam2013d43c != (byte *)0x0;
              pbRam2013d43c = pbVar20;
              if (bVar33) {
                FUN_0c688864(pbVar24,(int)pbRam2013d440 << 2);
              }
              pbVar20 = (byte *)0x0;
              pbVar24 = pbRam2013d43c;
              pbRam2013d440 = pbVar8;
              pbVar24[0] = 0;
              pbVar24[1] = 0;
              pbVar24[2] = 0;
              pbVar24[3] = 0;
              if (pbVar8 == (byte *)0x1) {
                if (piRam2013d444 != (int *)0x0) {
                  pbVar24 = (byte *)piRam2013d444[1];
LAB_0c8e54f2:
                  piVar30 = piRam2013d444;
                  pbVar14 = pbRam2013d43c + ((uint)pbVar24 & (uint)pbVar20) * 4;
                  pbVar14[0] = 0x44;
                  pbVar14[1] = 0xd4;
                  pbVar14[2] = 0x13;
                  pbVar14[3] = 0x20;
                  uVar5 = (uint)pbVar24 & (uint)pbVar20;
                  piVar25 = (int *)*piVar30;
                  while (piVar15 = piVar25, piVar15 != (int *)0x0) {
                    uVar22 = piVar15[1] & (uint)pbVar20;
                    if (uVar22 != uVar5) {
                      if (*(int *)(pbRam2013d43c + uVar22 * 4) == 0) {
                        *(int **)(pbRam2013d43c + uVar22 * 4) = piVar30;
                      }
                      else {
                        *piVar30 = *piVar15;
                        *piVar15 = **(int **)(pbRam2013d43c + uVar22 * 4);
                        **(undefined4 **)(pbRam2013d43c + uVar22 * 4) = piVar15;
                        piVar15 = piVar30;
                        uVar22 = uVar5;
                      }
                    }
                    uVar5 = uVar22;
                    piVar30 = piVar15;
                    piVar25 = (int *)*piVar15;
                  }
                }
              }
              else {
                iVar7 = 4;
                do {
                  pbVar24 = pbRam2013d43c + iVar7;
                  pbVar24[0] = 0;
                  piVar30 = piRam2013d444;
                  pbVar24[1] = 0;
                  pbVar24[2] = 0;
                  pbVar24[3] = 0;
                  iVar7 = iVar7 + 4;
                } while ((int)pbVar8 * 4 != iVar7);
                if (piRam2013d444 != (int *)0x0) {
                  pbVar20 = pbVar8 + -1;
                  pbVar24 = (byte *)piRam2013d444[1];
                  if (((uint)pbVar20 & (uint)pbVar8) == 0) goto LAB_0c8e54f2;
                  if (pbVar8 <= pbVar24) {
                    pbVar24 = pbVar24 + -((int)pbVar8 * ((uint)pbVar24 / (uint)pbVar8));
                  }
                  pbVar20 = pbRam2013d43c + (int)pbVar24 * 4;
                  pbVar20[0] = 0x44;
                  pbVar20[1] = 0xd4;
                  pbVar20[2] = 0x13;
                  pbVar20[3] = 0x20;
LAB_0c8e36b2:
                  pbVar20 = pbVar24;
                  piVar25 = piVar30;
                  piVar30 = (int *)*piVar25;
                  if (piVar30 != (int *)0x0) {
                    while( true ) {
                      pbVar24 = (byte *)piVar30[1];
                      if (pbVar8 <= pbVar24) {
                        pbVar24 = pbVar24 + -((int)pbVar8 * ((uint)pbVar24 / (uint)pbVar8));
                      }
                      if (pbVar24 == pbVar20) goto LAB_0c8e36b2;
                      if (*(int *)(pbRam2013d43c + (int)pbVar24 * 4) == 0) break;
                      *piVar25 = *piVar30;
                      *piVar30 = **(int **)(pbRam2013d43c + (int)pbVar24 * 4);
                      **(undefined4 **)(pbRam2013d43c + (int)pbVar24 * 4) = piVar30;
                      piVar30 = (int *)*piVar25;
                      if (piVar30 == (int *)0x0) goto LAB_0c8e3244;
                    }
                    *(int **)(pbRam2013d43c + (int)pbVar24 * 4) = piVar25;
                    goto LAB_0c8e36b2;
                  }
                }
              }
            }
          }
        }
LAB_0c8e3244:
        pbVar14 = pbRam2013d440;
        pbVar20 = pbRam2013d43c;
        if (((uint)(pbRam2013d440 + -1) & (uint)pbRam2013d440) == 0) {
          unaff_r4 = (byte *)((uint)unaff_r4 & (uint)(pbRam2013d440 + -1));
LAB_0c8e3596:
          iVar7 = (int)unaff_r4 << 2;
          *(int *)(unaff_r7 + 0x1c) = iVar7;
          goto LAB_0c8e2c9a;
        }
        if (unaff_r4 < pbRam2013d440) goto LAB_0c8e3596;
        iVar7 = ((int)unaff_r4 - (int)pbRam2013d440 * ((uint)unaff_r4 / (uint)pbRam2013d440)) * 4;
        *(int *)(unaff_r7 + 0x1c) = iVar7;
        piVar30 = *(int **)(pbVar20 + iVar7);
        if (piVar30 != (int *)0x0) goto LAB_0c8e2ca2;
LAB_0c8e326a:
        *piVar18 = (int)piRam2013d444;
        pbVar20 = pbVar20 + *(int *)(unaff_r7 + 0x1c);
        piRam2013d444 = piVar18;
        pbVar20[0] = 0x44;
        pbVar20[1] = 0xd4;
        pbVar20[2] = 0x13;
        pbVar20[3] = 0x20;
        if (*piVar18 != 0) {
          pbVar24 = *(byte **)(*piVar18 + 4);
          if (((uint)pbVar14 & (uint)(pbVar14 + -1)) == 0) {
            pbVar24 = (byte *)((uint)pbVar24 & (uint)(pbVar14 + -1));
          }
          else if (pbVar14 <= pbVar24) {
            pbVar24 = pbVar24 + -((int)pbVar14 * ((uint)pbVar24 / (uint)pbVar14));
          }
          *(int **)(pbRam2013d43c + (int)pbVar24 * 4) = piVar18;
        }
      }
      uRam2013d448 = uRam2013d448 + 1;
LAB_0c8e2cb6:
      iVar7 = *(int *)(unaff_r7 + 0x20);
      *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + 0x14;
      *(undefined1 **)(unaff_r7 + 0x20) = (undefined1 *)(iVar7 + 0x14);
      if ((undefined1 *)(iVar7 + 0x14) == unaff_r7 + 0xc4) goto LAB_0c8e25ac;
      pbVar24 = *(byte **)(unaff_r7 + 0x24);
      if ((int)((uint)pbVar24[-1] << 0x1f) < 0) goto LAB_0c8e2b3e;
LAB_0c8e2cd8:
      uVar22 = (uint)(**(byte **)(unaff_r7 + 0x20) >> 1);
      uVar5 = uVar22;
      if (3 < uVar22) goto LAB_0c8e2b4e;
LAB_0c8e2cec:
      pbVar20 = pbVar24;
      uVar12 = uVar5;
      uVar22 = uVar5;
      if (uVar5 != 2) goto LAB_0c8e2b84;
LAB_0c8e2cf8:
      uVar12 = uVar12 ^ (uint)pbVar20[1] << 8;
    } while( true );
  }
  pbVar20 = (byte *)0x0;
  do {
    pbVar14 = pbRam2013d43c + (int)pbVar20 * 4;
    pbVar14[0] = 0;
    piVar18 = piRam2013d444;
    pbVar14[1] = 0;
    pbVar14[2] = 0;
    pbVar14[3] = 0;
    pbVar20 = pbVar20 + 1;
  } while (pbVar24 != pbVar20);
  piRam2013d444 = (int *)0x0;
  uRam2013d448 = 0;
  if (piVar18 == (int *)0x0) goto LAB_0c8e2b22;
  *(undefined1 **)(unaff_r7 + 0x20) = unaff_r7 + 0x88;
  *(int **)(unaff_r7 + 0x24) = piVar18;
  do {
    piVar18 = *(int **)(unaff_r7 + 0x24);
    pbVar24 = *(byte **)(unaff_r7 + 0x20);
    pbVar20 = (byte *)(piVar18 + 2);
    FUN_0c15daf8(pbVar20,pbVar24);
    piVar18[5] = *(int *)(pbVar24 + 0xc);
    *(byte *)(piVar18 + 6) = pbVar24[0x10];
    pbVar31 = (byte *)*piVar18;
    if ((int)((uint)*pbVar20 << 0x1f) < 0) {
      uVar5 = piVar18[3];
      pbVar14 = (byte *)piVar18[4];
    }
    else {
      uVar5 = (uint)(*pbVar20 >> 1);
      pbVar14 = (byte *)((int)piVar18 + 9);
    }
    *(byte **)(unaff_r7 + 0x24) = pbVar31;
    uVar22 = uVar5;
    if (3 < uVar5) {
      pbVar8 = pbVar14;
      uVar12 = uVar5;
      do {
        pbVar9 = pbVar8 + 4;
        pbVar31 = (byte *)((*(int *)pbVar8 * 0x5bd1e995 ^
                           (uint)(*(int *)pbVar8 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        uVar12 = uVar12 * 0x5bd1e995 ^ (uint)pbVar31;
        pbVar8 = pbVar9;
      } while (pbVar9 != pbVar14 + (uVar5 - 4 & 0xfffffffc) + 4);
      uVar22 = uVar5 & 3;
      pbVar14 = pbVar14 + (uVar5 - 4 & 0xfffffffc) + 4;
      uVar5 = uVar12;
    }
    if (uVar22 == 2) {
LAB_0c8e48d0:
      uVar5 = uVar5 ^ (uint)pbVar14[1] << 8;
LAB_0c8e2432:
      uVar5 = (uVar5 ^ *pbVar14) * 0x5bd1e995;
    }
    else {
      if (uVar22 == 3) {
        uVar5 = uVar5 ^ (uint)pbVar14[2] << 0x10;
        goto LAB_0c8e48d0;
      }
      if (uVar22 == 1) goto LAB_0c8e2432;
    }
    uVar5 = (uVar5 ^ uVar5 >> 0xd) * 0x5bd1e995;
    pbVar14 = (byte *)(uVar5 ^ uVar5 >> 0xf);
    piVar18[1] = (int)pbVar14;
    pbVar8 = pbRam2013d440;
    if (pbRam2013d440 == (byte *)0x0) {
      fVar34 = (float)FPRoundInt((float)(uRam2013d448 + 1) / fRam2013d44c,0x20,1,0);
      unaff_r4 = (byte *)((uint)(0.0 < fVar34) * (int)fVar34);
      if (unaff_r4 < (byte *)0x2) {
        pbVar24 = (byte *)FUN_0c689664(8);
        if (pbRam2013d43c != (byte *)0x0) {
          unaff_r4 = (byte *)0x2;
          pbVar20 = pbRam2013d43c;
          pbRam2013d43c = pbVar24;
          goto LAB_0c8e45c0;
        }
        unaff_r4 = (byte *)0x2;
        pbRam2013d43c = pbVar24;
        pbVar24[0] = 0;
        pbVar24[1] = 0;
        pbVar24[2] = 0;
        pbVar24[3] = 0;
        pbRam2013d440 = (byte *)0x2;
LAB_0c8e45dc:
        iVar7 = 4;
        do {
          pbVar24 = pbRam2013d43c + iVar7;
          pbVar24[0] = 0;
          piVar30 = piRam2013d444;
          pbVar24[1] = 0;
          pbVar24[2] = 0;
          pbVar24[3] = 0;
          iVar7 = iVar7 + 4;
        } while ((int)unaff_r4 * 4 - iVar7 != 0);
        pbVar8 = pbRam2013d440;
        if (piRam2013d444 != (int *)0x0) {
          pbVar20 = unaff_r4 + -1;
          pbVar24 = (byte *)piRam2013d444[1];
          if (((uint)pbVar20 & (uint)unaff_r4) == 0) goto LAB_0c8e4e76;
          if (unaff_r4 <= pbVar24) {
            pbVar24 = pbVar24 + -((int)unaff_r4 * ((uint)pbVar24 / (uint)unaff_r4));
          }
          pbVar20 = pbRam2013d43c + (int)pbVar24 * 4;
          pbVar20[0] = 0x44;
          pbVar20[1] = 0xd4;
          pbVar20[2] = 0x13;
          pbVar20[3] = 0x20;
LAB_0c8e4616:
          pbVar20 = pbVar24;
          piVar25 = piVar30;
          piVar30 = (int *)*piVar25;
          pbVar8 = pbRam2013d440;
          if (piVar30 != (int *)0x0) {
            while( true ) {
              pbVar24 = (byte *)piVar30[1];
              if (unaff_r4 <= pbVar24) {
                pbVar24 = pbVar24 + -((int)unaff_r4 * ((uint)pbVar24 / (uint)unaff_r4));
              }
              if (pbVar24 == pbVar20) goto LAB_0c8e4616;
              if (*(int *)(pbRam2013d43c + (int)pbVar24 * 4) == 0) break;
              *piVar25 = *piVar30;
              *piVar30 = **(int **)(pbRam2013d43c + (int)pbVar24 * 4);
              **(undefined4 **)(pbRam2013d43c + (int)pbVar24 * 4) = piVar30;
              piVar30 = (int *)*piVar25;
              pbVar8 = pbRam2013d440;
              if (piVar30 == (int *)0x0) goto LAB_0c8e4660;
            }
            *(int **)(pbRam2013d43c + (int)pbVar24 * 4) = piVar25;
            goto LAB_0c8e4616;
          }
        }
      }
      else {
        if (unaff_r4 == (byte *)0x0) {
          unaff_r4 = (byte *)0x1;
        }
        pbVar20 = unaff_r4 + -1;
        if (((uint)pbVar20 & (uint)unaff_r4) != 0) goto LAB_0c8e4cde;
LAB_0c8e45a6:
        cVar32 = (int)(unaff_r4 + -0x40000000) < 0;
        if ((byte *)0x3fffffff < unaff_r4) goto LAB_0c8e57c2;
        pbVar24 = (byte *)FUN_0c689664((int)unaff_r4 << 2);
        bVar33 = pbRam2013d43c != (byte *)0x0;
        pbVar20 = pbRam2013d43c;
        pbRam2013d43c = pbVar24;
        if (bVar33) {
LAB_0c8e45c0:
          FUN_0c688864(pbVar20,(int)pbRam2013d440 << 2);
        }
        pbVar20 = (byte *)0x0;
        pbVar24 = pbRam2013d43c;
        pbRam2013d440 = unaff_r4;
        pbVar24[0] = 0;
        pbVar24[1] = 0;
        pbVar24[2] = 0;
        pbVar24[3] = 0;
        if (unaff_r4 != (byte *)0x1) goto LAB_0c8e45dc;
        pbVar8 = pbRam2013d440;
        if (piRam2013d444 == (int *)0x0) goto LAB_0c8e4660;
        pbVar24 = (byte *)piRam2013d444[1];
LAB_0c8e4e76:
        piVar30 = piRam2013d444;
        pbVar14 = pbRam2013d43c + ((uint)pbVar24 & (uint)pbVar20) * 4;
        pbVar14[0] = 0x44;
        pbVar14[1] = 0xd4;
        pbVar14[2] = 0x13;
        pbVar14[3] = 0x20;
        uVar5 = (uint)pbVar24 & (uint)pbVar20;
        piVar25 = (int *)*piVar30;
        while (piVar15 = piVar25, pbVar8 = pbRam2013d440, piVar15 != (int *)0x0) {
          uVar22 = piVar15[1] & (uint)pbVar20;
          if (uVar22 != uVar5) {
            if (*(int *)(pbRam2013d43c + uVar22 * 4) == 0) {
              *(int **)(pbRam2013d43c + uVar22 * 4) = piVar30;
            }
            else {
              *piVar30 = *piVar15;
              *piVar15 = **(int **)(pbRam2013d43c + uVar22 * 4);
              **(undefined4 **)(pbRam2013d43c + uVar22 * 4) = piVar15;
              piVar15 = piVar30;
              uVar22 = uVar5;
            }
          }
          uVar5 = uVar22;
          piVar30 = piVar15;
          piVar25 = (int *)*piVar15;
        }
      }
LAB_0c8e4660:
      pbVar31 = pbVar8 + -1;
      uVar5 = (uint)pbVar8 & (uint)pbVar31;
      pbVar14 = (byte *)piVar18[1];
      pbVar20 = pbRam2013d43c;
joined_r0x0c8e2520:
      pbRam2013d43c = pbVar20;
      if (uVar5 == 0) {
        pbVar14 = (byte *)((uint)pbVar14 & (uint)pbVar31);
        goto LAB_0c8e467c;
      }
      if (pbVar8 <= pbVar14) {
        pbVar14 = pbVar14 + -((int)pbVar8 * ((uint)pbVar14 / (uint)pbVar8));
      }
      piVar30 = *(int **)(pbVar20 + (int)pbVar14 * 4);
      if (piVar30 != (int *)0x0) goto LAB_0c8e253a;
LAB_0c8e4686:
      *piVar18 = (int)piRam2013d444;
      pbVar24 = pbRam2013d43c + (int)pbVar14 * 4;
      piRam2013d444 = piVar18;
      pbVar24[0] = 0x44;
      pbVar24[1] = 0xd4;
      pbVar24[2] = 0x13;
      pbVar24[3] = 0x20;
      if (*piVar18 != 0) {
        pbVar24 = *(byte **)(*piVar18 + 4);
        if (uVar5 == 0) {
          pbVar24 = (byte *)((uint)pbVar24 & (uint)pbVar31);
        }
        else if (pbVar8 <= pbVar24) {
          pbVar24 = pbVar24 + -((int)pbVar8 * ((uint)pbVar24 / (uint)pbVar8));
        }
        *(int **)(pbRam2013d43c + (int)pbVar24 * 4) = piVar18;
      }
    }
    else {
      pbVar31 = pbRam2013d440 + -1;
      uVar5 = (uint)pbRam2013d440 & (uint)pbVar31;
      *(byte **)(unaff_r7 + 0x18) = pbVar31;
      if (uVar5 != 0) {
        pbVar9 = pbVar14;
        if (pbVar8 <= pbVar14) {
          pbVar9 = pbVar14 + -((int)pbVar8 * ((uint)pbVar14 / (uint)pbVar8));
        }
        puVar6 = *(undefined4 **)(pbRam2013d43c + (int)pbVar9 * 4);
        if (puVar6 == (undefined4 *)0x0) goto LAB_0c8e4aac;
LAB_0c8e2472:
        pbVar24 = (byte *)*puVar6;
        if (pbVar24 == (byte *)0x0) goto LAB_0c8e4aac;
        *(int **)(unaff_r7 + 0x14) = piVar18;
        *(uint *)(unaff_r7 + 0x1c) = uVar5;
        do {
          pbVar31 = *(byte **)(pbVar24 + 4);
          if (pbVar14 != pbVar31) {
            if (*(int *)(unaff_r7 + 0x1c) == 0) {
              do {
                if ((pbVar9 != (byte *)((uint)pbVar31 & *(uint *)(unaff_r7 + 0x18))) ||
                   (pbVar24 = *(byte **)pbVar24, pbVar24 == (byte *)0x0)) goto LAB_0c8e24e0;
                pbVar31 = *(byte **)(pbVar24 + 4);
              } while (pbVar14 != pbVar31);
            }
            else {
              do {
                if (pbVar8 <= pbVar31) {
                  pbVar31 = pbVar31 + -((int)pbVar8 * ((uint)pbVar31 / (uint)pbVar8));
                }
                if ((pbVar9 != pbVar31) || (pbVar24 = *(byte **)pbVar24, pbVar24 == (byte *)0x0))
                goto LAB_0c8e24e0;
                pbVar31 = *(byte **)(pbVar24 + 4);
              } while (pbVar14 != pbVar31);
            }
          }
          bVar1 = pbVar24[8];
          if ((bVar1 & 1) == 0) {
            uVar5 = (uint)(bVar1 >> 1);
            if ((int)((uint)*pbVar20 << 0x1f) < 0) goto LAB_0c8e450e;
            if (uVar5 != *pbVar20 >> 1) goto LAB_0c8e24da;
            iVar7 = (int)piVar18 + 9;
FUN_0c8e4544:
            if (uVar5 == 0) goto LAB_0c8e254e;
            pbVar23 = (byte *)(iVar7 + -1);
            pbVar31 = pbVar24 + 8;
            while( true ) {
              pbVar31 = pbVar31 + 1;
              pbVar23 = pbVar23 + 1;
              if (*pbVar31 != *pbVar23) break;
              if (pbVar24 + (uVar5 - (int)pbVar31) + 8 == (byte *)0x0) goto LAB_0c8e254e;
            }
          }
          else {
            uVar5 = *(uint *)(pbVar24 + 0xc);
            if ((int)((uint)*pbVar20 << 0x1f) < 0) {
LAB_0c8e450e:
              if (uVar5 == piVar18[3]) {
                iVar7 = piVar18[4];
                if ((bVar1 & 1) == 0) goto FUN_0c8e4544;
                uVar19 = *(undefined4 *)(pbVar24 + 0x10);
                goto LAB_0c8e24d2;
              }
            }
            else if (uVar5 == *pbVar20 >> 1) {
              uVar19 = *(undefined4 *)(pbVar24 + 0x10);
              iVar7 = (int)piVar18 + 9;
LAB_0c8e24d2:
              iVar7 = FUN_0c130b48(uVar19,iVar7);
              if (iVar7 == 0) goto LAB_0c8e254e;
            }
          }
LAB_0c8e24da:
          pbVar24 = *(byte **)pbVar24;
        } while (pbVar24 != (byte *)0x0);
LAB_0c8e24e0:
        fVar35 = (float)(byte *)(uRam2013d448 + 1);
        fVar34 = (float)pbVar8 * fRam2013d44c;
        piVar18 = *(int **)(unaff_r7 + 0x14);
        uVar5 = *(uint *)(unaff_r7 + 0x1c);
        pbVar20 = (byte *)(uRam2013d448 + 1);
        if (fVar35 != fVar34 && fVar35 < fVar34 == (NAN(fVar35) || NAN(fVar34))) goto LAB_0c8e4ad6;
        pbVar31 = *(byte **)(unaff_r7 + 0x18);
        uVar5 = (uint)pbVar8 & (uint)pbVar31;
        pbVar20 = pbRam2013d43c;
        goto joined_r0x0c8e2520;
      }
      pbVar9 = (byte *)((uint)pbVar31 & (uint)pbVar14);
      puVar6 = *(undefined4 **)(pbRam2013d43c + (int)pbVar9 * 4);
      if (puVar6 != (undefined4 *)0x0) goto LAB_0c8e2472;
LAB_0c8e4aac:
      fVar35 = (float)(uRam2013d448 + 1);
      fVar34 = (float)pbVar8 * fRam2013d44c;
      pbVar20 = pbRam2013d43c;
      if (fVar35 == fVar34 || fVar35 < fVar34 != (NAN(fVar35) || NAN(fVar34)))
      goto joined_r0x0c8e2520;
LAB_0c8e4ad6:
      unaff_r4 = (byte *)((int)pbVar8 * 2);
      if (pbVar8 < (byte *)0x3) {
        fVar34 = (float)FPRoundInt(fVar35 / fRam2013d44c,0x20,1,0);
        pbVar31 = (byte *)((uint)(0.0 < fVar34) * (int)fVar34);
        if (pbVar31 < unaff_r4 + 1) {
          pbVar31 = unaff_r4 + 1;
        }
        pbVar20 = pbVar31 + -1;
        unaff_r4 = pbVar31;
        if (((uint)pbVar20 & (uint)pbVar31) == 0) goto LAB_0c8e45a6;
LAB_0c8e4cde:
        unaff_r4 = (byte *)FUN_0c14b6ec(unaff_r4);
        pbVar8 = pbRam2013d440;
LAB_0c8e4b0c:
        if (pbVar8 < unaff_r4) goto LAB_0c8e45a6;
        if (unaff_r4 < pbVar8) goto LAB_0c8e4b16;
        goto LAB_0c8e4660;
      }
      fVar34 = (float)FPRoundInt(fVar35 / fRam2013d44c,0x20,1,0);
      pbVar31 = (byte *)((uint)(0.0 < fVar34) * (int)fVar34);
      if (uVar5 != 0) {
        unaff_r4 = unaff_r4 + 1;
      }
      if (unaff_r4 < pbVar31) {
        unaff_r4 = pbVar31;
      }
      if (unaff_r4 != (byte *)0x1) {
        pbVar20 = unaff_r4 + -1;
        if (((uint)pbVar20 & (uint)unaff_r4) != 0) goto LAB_0c8e4cde;
        goto LAB_0c8e4b0c;
      }
      unaff_r4 = (byte *)0x2;
LAB_0c8e4b16:
      fVar34 = (float)FPRoundInt((float)uRam2013d448 / fRam2013d44c,0x20,1,0);
      pbVar14 = (byte *)((uint)(0.0 < fVar34) * (int)fVar34);
      pbVar24 = unaff_r4;
      if (((byte *)0x2 < pbVar8) && (pbVar20 = pbVar8 + -1, ((uint)pbVar20 & (uint)pbVar8) == 0)) {
        pbVar31 = pbVar14;
        if ((byte *)0x1 < pbVar14) {
          pbVar20 = (byte *)(0x20 - LZCOUNT(pbVar14 + -1));
          pbVar14 = (byte *)(1 << ((uint)pbVar20 & 0xff));
          if (unaff_r4 < pbVar14) goto LAB_0c8e4d84;
          goto LAB_0c8e4b5c;
        }
        if (pbVar14 <= unaff_r4) goto LAB_0c8e5052;
        pbVar24 = (byte *)0x1;
LAB_0c8e4b64:
        pbVar14 = (byte *)FUN_0c689664((int)pbVar24 * 4);
        pbVar20 = pbRam2013d43c;
        bVar33 = pbRam2013d43c != (byte *)0x0;
        pbRam2013d43c = pbVar14;
        if (bVar33) {
          FUN_0c688864(pbVar20,(int)pbRam2013d440 << 2);
        }
        pbVar14 = (byte *)0x0;
        pbVar20 = pbRam2013d43c;
        pbRam2013d440 = pbVar24;
        pbVar20[0] = 0;
        pbVar20[1] = 0;
        pbVar20[2] = 0;
        pbVar20[3] = 0;
        if (pbVar24 == (byte *)0x1) {
          pbVar8 = pbRam2013d440;
          if (piRam2013d444 != (int *)0x0) {
            pbVar20 = (byte *)piRam2013d444[1];
LAB_0c8e5720:
            piVar30 = piRam2013d444;
            pbVar24 = pbRam2013d43c + ((uint)pbVar20 & (uint)pbVar14) * 4;
            pbVar24[0] = 0x44;
            pbVar24[1] = 0xd4;
            pbVar24[2] = 0x13;
            pbVar24[3] = 0x20;
            uVar5 = (uint)pbVar20 & (uint)pbVar14;
            piVar25 = (int *)*piVar30;
            while (piVar15 = piVar25, pbVar8 = pbRam2013d440, piVar15 != (int *)0x0) {
              uVar22 = piVar15[1] & (uint)pbVar14;
              if (uVar22 != uVar5) {
                if (*(int *)(pbRam2013d43c + uVar22 * 4) == 0) {
                  *(int **)(pbRam2013d43c + uVar22 * 4) = piVar30;
                }
                else {
                  *piVar30 = *piVar15;
                  *piVar15 = **(int **)(pbRam2013d43c + uVar22 * 4);
                  **(undefined4 **)(pbRam2013d43c + uVar22 * 4) = piVar15;
                  piVar15 = piVar30;
                  uVar22 = uVar5;
                }
              }
              uVar5 = uVar22;
              piVar30 = piVar15;
              piVar25 = (int *)*piVar15;
            }
          }
        }
        else {
          iVar7 = 4;
          do {
            pbVar20 = pbRam2013d43c + iVar7;
            pbVar20[0] = 0;
            piVar30 = piRam2013d444;
            pbVar20[1] = 0;
            pbVar20[2] = 0;
            pbVar20[3] = 0;
            iVar7 = iVar7 + 4;
          } while ((int)pbVar24 * 4 - iVar7 != 0);
          pbVar8 = pbRam2013d440;
          if (piRam2013d444 != (int *)0x0) {
            pbVar14 = pbVar24 + -1;
            pbVar20 = (byte *)piRam2013d444[1];
            if (((uint)pbVar14 & (uint)pbVar24) == 0) goto LAB_0c8e5720;
            if (pbVar24 <= pbVar20) {
              pbVar20 = pbVar20 + -((int)pbVar24 * ((uint)pbVar20 / (uint)pbVar24));
            }
            pbVar14 = pbRam2013d43c + (int)pbVar20 * 4;
            pbVar14[0] = 0x44;
            pbVar14[1] = 0xd4;
            pbVar14[2] = 0x13;
            pbVar14[3] = 0x20;
LAB_0c8e4bca:
            pbVar14 = pbVar20;
            piVar25 = piVar30;
            piVar30 = (int *)*piVar25;
            pbVar8 = pbRam2013d440;
            if (piVar30 != (int *)0x0) {
              while( true ) {
                pbVar20 = (byte *)piVar30[1];
                if (pbVar24 <= pbVar20) {
                  pbVar20 = pbVar20 + -((int)pbVar24 * ((uint)pbVar20 / (uint)pbVar24));
                }
                if (pbVar20 == pbVar14) goto LAB_0c8e4bca;
                if (*(int *)(pbRam2013d43c + (int)pbVar20 * 4) == 0) break;
                *piVar25 = *piVar30;
                *piVar30 = **(int **)(pbRam2013d43c + (int)pbVar20 * 4);
                **(undefined4 **)(pbRam2013d43c + (int)pbVar20 * 4) = piVar30;
                piVar30 = (int *)*piVar25;
                pbVar8 = pbRam2013d440;
                if (piVar30 == (int *)0x0) goto LAB_0c8e4660;
              }
              *(int **)(pbRam2013d43c + (int)pbVar20 * 4) = piVar25;
              goto LAB_0c8e4bca;
            }
          }
        }
        goto LAB_0c8e4660;
      }
      pbVar14 = (byte *)FUN_0c14b6ec(pbVar14);
      if (unaff_r4 < pbVar14) {
LAB_0c8e4d84:
        bVar33 = pbVar8 <= pbVar14;
        pbVar24 = pbVar14;
        pbVar8 = pbRam2013d440;
        if (bVar33) goto LAB_0c8e4660;
LAB_0c8e4b5c:
        cVar32 = (int)(pbVar24 + -0x40000000) < 0;
        if (pbVar24 < (byte *)0x40000000) goto LAB_0c8e4b64;
        goto LAB_0c8e57c2;
      }
LAB_0c8e5052:
      pbVar14 = pbRam2013d43c;
      if (unaff_r4 != (byte *)0x0) goto LAB_0c8e4b5c;
      if (pbRam2013d43c == (byte *)0x0) {
        pbVar20 = (byte *)0x0;
        pbRam2013d43c = unaff_r4;
      }
      else {
        pbRam2013d43c = unaff_r4;
        FUN_0c688864(pbVar14,(int)pbRam2013d440 << 2);
        pbVar20 = pbRam2013d43c;
      }
      pbVar31 = (byte *)0xffffffff;
      pbVar14 = (byte *)piVar18[1];
      pbVar8 = (byte *)0x0;
      pbRam2013d440 = unaff_r4;
LAB_0c8e467c:
      uVar5 = 0;
      piVar30 = *(int **)(pbVar20 + (int)pbVar14 * 4);
      if (piVar30 == (int *)0x0) goto LAB_0c8e4686;
LAB_0c8e253a:
      *piVar18 = *piVar30;
      *piVar30 = (int)piVar18;
    }
    uRam2013d448 = uRam2013d448 + 1;
LAB_0c8e254e:
    puVar28 = (undefined1 *)(*(int *)(unaff_r7 + 0x20) + 0x14);
    *(undefined1 **)(unaff_r7 + 0x20) = puVar28;
    if (*(int *)(unaff_r7 + 0x24) == 0) {
      if (puVar28 == unaff_r7 + 0xc4) goto LAB_0c8e25ac;
      goto LAB_0c8e2b28;
    }
  } while (puVar28 != unaff_r7 + 0xc4);
  piVar18 = *(int **)(unaff_r7 + 0x24);
  bVar1 = *(byte *)(piVar18 + 2);
  piVar30 = (int *)*piVar18;
  while( true ) {
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(piVar18[4],piVar18[2] & 0xfffffffe);
      FUN_0c688864(piVar18,0x1c);
    }
    else {
      FUN_0c688864(piVar18,0x1c);
    }
    if (piVar30 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar30 + 2);
    piVar18 = piVar30;
    piVar30 = (int *)*piVar30;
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
  pbVar20 = (byte *)0x0;
  unaff_r7[0x54] = 2;
  uVar2 = uRam2cb9ec50;
  uVar19 = uRam2cb9ec4c;
  *(undefined4 *)(unaff_r7 + 0x44) = 10;
  unaff_r7[0x49] = uVar2;
  pbVar24 = pbRam2013d42c;
  unaff_r7[0x4a] = 0;
  *(undefined4 *)(unaff_r7 + 0x45) = uVar19;
  *(undefined **)(unaff_r7 + 0x50) = &UNK_0c99e39d;
  if (pbVar24 == (byte *)0x0) {
LAB_0c8e2d00:
    pbVar14 = pbRam2013d42c;
    if ((unaff_r7[0x44] & 1) == 0) {
      pbVar8 = (byte *)(uint)((byte)unaff_r7[0x44] >> 1);
      pbVar20 = unaff_r7 + 0x45;
      pbVar24 = pbVar8;
      pbVar31 = pbVar20;
      if (pbVar8 < (byte *)0x4) goto LAB_0c8e2f74;
LAB_0c8e2d1c:
      pbVar20 = pbVar31 + ((uint)(pbVar24 + -4) & 0xfffffffc) + 4;
      pbVar8 = pbVar31;
      pbVar9 = pbVar24;
      do {
        pbVar23 = pbVar8 + 4;
        pbVar9 = (byte *)((int)pbVar9 * 0x5bd1e995 ^
                         (*(int *)pbVar8 * 0x5bd1e995 ^ (uint)(*(int *)pbVar8 * 0x5bd1e995) >> 0x18)
                         * 0x5bd1e995);
        pbVar8 = pbVar23;
      } while (pbVar23 != pbVar20);
      pbVar8 = (byte *)((uint)pbVar24 & 3);
      if (pbVar8 == (byte *)0x2) goto LAB_0c8e2f80;
LAB_0c8e2d54:
      if (pbVar8 == (byte *)0x3) {
        pbVar9 = (byte *)((uint)pbVar9 ^ (uint)pbVar20[2] << 0x10 ^ (uint)pbVar20[1] << 8);
        goto LAB_0c8e2d5e;
      }
      if (pbVar8 == (byte *)0x1) goto LAB_0c8e2d5e;
    }
    else {
      pbVar8 = *(byte **)(unaff_r7 + 0x48);
      pbVar20 = *(byte **)(unaff_r7 + 0x4c);
      pbVar24 = pbVar8;
      pbVar31 = pbVar20;
      if ((byte *)0x3 < pbVar8) goto LAB_0c8e2d1c;
LAB_0c8e2f74:
      pbVar9 = pbVar8;
      pbVar24 = pbVar8;
      pbVar31 = pbVar20;
      if (pbVar8 != (byte *)0x2) goto LAB_0c8e2d54;
LAB_0c8e2f80:
      pbVar9 = (byte *)((uint)pbVar9 ^ (uint)pbVar20[1] << 8);
LAB_0c8e2d5e:
      pbVar9 = (byte *)(((uint)*pbVar20 ^ (uint)pbVar9) * 0x5bd1e995);
    }
    uVar5 = ((uint)pbVar9 ^ (uint)pbVar9 >> 0xd) * 0x5bd1e995;
    unaff_r4 = (byte *)(uVar5 ^ uVar5 >> 0xf);
    if (pbRam2013d42c == (byte *)0x0) {
      *(undefined4 *)(unaff_r7 + 0x24) = 0;
    }
    else {
      pbVar8 = pbRam2013d42c + -1;
      uVar5 = (uint)pbRam2013d42c & (uint)pbVar8;
      *(uint *)(unaff_r7 + 0x20) = uVar5;
      if (uVar5 == 0) {
        pbVar9 = (byte *)((uint)unaff_r4 & (uint)pbVar8);
      }
      else {
        pbVar9 = unaff_r4;
        if (pbVar14 <= unaff_r4) {
          pbVar9 = unaff_r4 + -((int)pbVar14 * ((uint)unaff_r4 / (uint)pbVar14));
        }
      }
      pbVar20 = (byte *)((int)pbVar9 << 2);
      piVar18 = *(int **)(pbRam2013d428 + (int)pbVar9 * 4);
      *(byte **)(unaff_r7 + 0x24) = pbVar20;
      if ((piVar18 != (int *)0x0) && (piVar18 = (int *)*piVar18, piVar18 != (int *)0x0)) {
        *(byte **)(unaff_r7 + 0x1c) = pbVar31;
        do {
          pbVar31 = (byte *)piVar18[1];
          if (unaff_r4 == pbVar31) {
LAB_0c8e2dd2:
            bVar1 = *(byte *)(piVar18 + 2);
          }
          else {
            pbVar20 = *(byte **)(unaff_r7 + 0x20);
            if (pbVar20 != (byte *)0x0) {
              do {
                if (pbVar14 <= pbVar31) {
                  pbVar20 = (byte *)((uint)pbVar31 / (uint)pbVar14);
                  pbVar31 = pbVar31 + -((int)pbVar14 * (int)pbVar20);
                }
                if ((pbVar9 != pbVar31) || (piVar18 = (int *)*piVar18, piVar18 == (int *)0x0))
                goto LAB_0c8e2dfc;
                pbVar31 = (byte *)piVar18[1];
              } while (unaff_r4 != pbVar31);
              goto LAB_0c8e2dd2;
            }
            do {
              if ((pbVar9 != (byte *)((uint)pbVar8 & (uint)pbVar31)) ||
                 (piVar18 = (int *)*piVar18, piVar18 == (int *)0x0)) goto LAB_0c8e2dfc;
              pbVar31 = (byte *)piVar18[1];
            } while (unaff_r4 != pbVar31);
            bVar1 = *(byte *)(piVar18 + 2);
          }
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            if (((byte *)piVar18[3] == pbVar24) &&
               (pbVar20 = pbVar24, iVar7 = FUN_0c130b48(piVar18[4],*(undefined4 *)(unaff_r7 + 0x1c))
               , iVar7 == 0)) goto LAB_0c8e2e7e;
          }
          else if (pbVar24 == (byte *)(uint)(bVar1 >> 1)) {
            if (pbVar24 == (byte *)0x0) goto LAB_0c8e2e7e;
            pbVar23 = (byte *)(*(int *)(unaff_r7 + 0x1c) + -1);
            pbVar31 = (byte *)(piVar18 + 2);
            while( true ) {
              pbVar31 = pbVar31 + 1;
              pbVar23 = pbVar23 + 1;
              pbVar20 = (byte *)(uint)*pbVar23;
              if ((byte *)(uint)*pbVar31 != pbVar20) break;
              pbVar20 = (byte *)((int)(piVar18 + 2) + -(int)pbVar31);
              if (pbVar20 + (bVar1 >> 1) == (byte *)0x0) goto LAB_0c8e2e7e;
            }
          }
          piVar18 = (int *)*piVar18;
        } while (piVar18 != (int *)0x0);
      }
    }
LAB_0c8e2dfc:
    pbVar24 = (byte *)FUN_0c689664(0x1c);
    if (pbVar24 + 8 != (byte *)0x0) {
      pbVar31 = (byte *)(uint)(byte)unaff_r7[0x44];
      pbVar20 = (byte *)((int)pbVar31 << 0x1f);
      if ((int)pbVar20 < 0) {
        uVar5 = *(uint *)(unaff_r7 + 0x48);
        uVar19 = *(undefined4 *)(unaff_r7 + 0x4c);
        if (uVar5 < 0xb) {
          pbVar24[8] = (byte)(uVar5 << 1);
          pbVar20 = pbVar24 + 9;
        }
        else {
          cVar32 = (int)(uVar5 + 0x11) < 0;
          *(undefined4 *)(unaff_r7 + 0x20) = uVar19;
          if (0xffffffef < uVar5) goto LAB_0c8e57c2;
          uVar22 = uVar5 + 0x10 & 0xfffffff0;
          pbVar20 = (byte *)FUN_0c689664(uVar22);
          *(byte **)(pbVar24 + 0x10) = pbVar20;
          uVar19 = *(undefined4 *)(unaff_r7 + 0x20);
          *(uint *)(pbVar24 + 8) = uVar22 | 1;
          *(uint *)(pbVar24 + 0xc) = uVar5;
        }
        func_0x0ca00680(pbVar20,uVar19,uVar5 + 1);
      }
      else {
        uVar19 = *(undefined4 *)(unaff_r7 + 0x48);
        uVar27 = *(undefined4 *)(unaff_r7 + 0x4c);
        *(undefined4 *)(pbVar24 + 8) = *(undefined4 *)(unaff_r7 + 0x44);
        *(undefined4 *)(pbVar24 + 0xc) = uVar19;
        *(undefined4 *)(pbVar24 + 0x10) = uVar27;
      }
      uVar19 = *(undefined4 *)(unaff_r7 + 0x54);
      *(undefined4 *)(pbVar24 + 0x14) = *(undefined4 *)(unaff_r7 + 0x50);
      *(undefined4 *)(pbVar24 + 0x18) = uVar19;
    }
    fVar34 = fRam2013d438;
    fVar36 = (float)(uRam2013d434 + 1);
    fVar35 = (float)pbVar14 * fRam2013d438;
    pbVar20 = (byte *)0x0;
    *(byte **)(pbVar24 + 4) = unaff_r4;
    pbVar24[0] = 0;
    pbVar24[1] = 0;
    pbVar24[2] = 0;
    pbVar24[3] = 0;
    if (fVar36 == fVar35 || fVar36 < fVar35 != (NAN(fVar36) || NAN(fVar35))) {
      if (pbVar14 == (byte *)0x0) {
        pbVar31 = (byte *)0x1;
        goto LAB_0c8e2ff4;
      }
      iVar7 = *(int *)(unaff_r7 + 0x24);
      pbVar31 = pbRam2013d428;
LAB_0c8e2e6a:
      puVar6 = *(undefined4 **)(pbVar31 + iVar7);
      if (puVar6 == (undefined4 *)0x0) goto LAB_0c8e3116;
LAB_0c8e2e72:
      pbVar20 = (byte *)*puVar6;
      *(byte **)pbVar24 = pbVar20;
      *puVar6 = pbVar24;
    }
    else {
      pbVar31 = (byte *)((int)pbVar14 * 2);
      if (pbVar14 < (byte *)0x3) {
        pbVar31 = pbVar31 + 1;
      }
      else if (((uint)(pbVar14 + -1) & (uint)pbVar14) != 0) {
        pbVar31 = pbVar31 + 1;
      }
LAB_0c8e2ff4:
      fVar34 = (float)FPRoundInt(fVar36 / fVar34,0x20,1,0);
      pbVar8 = (byte *)((uint)(0.0 < fVar34) * (int)fVar34);
      if (pbVar8 < pbVar31) {
        pbVar8 = pbVar31;
      }
      if (pbVar8 == (byte *)0x1) {
        if ((byte *)0x1 < pbRam2013d42c) {
          pbVar8 = (byte *)0x2;
          pbVar31 = (byte *)0x1;
          goto LAB_0c8e3720;
        }
        pbVar20 = (byte *)FUN_0c689664(8);
        if (pbRam2013d428 != (byte *)0x0) {
          pbVar8 = (byte *)0x2;
          pbVar14 = pbRam2013d428;
          pbRam2013d428 = pbVar20;
LAB_0c8e303e:
          FUN_0c688864(pbVar14,(int)pbRam2013d42c << 2);
          goto LAB_0c8e3048;
        }
        pbRam2013d428 = pbVar20;
        pbVar20[0] = 0;
        pbVar20[1] = 0;
        pbVar20[2] = 0;
        pbVar20[3] = 0;
        pbVar8 = (byte *)0x2;
        pbRam2013d42c = (byte *)0x2;
LAB_0c8e3058:
        iVar7 = 4;
        do {
          pbVar20 = pbRam2013d428 + iVar7;
          pbVar20[0] = 0;
          pbVar14 = pbRam2013d430;
          pbVar20[1] = 0;
          pbVar20[2] = 0;
          pbVar20[3] = 0;
          iVar7 = iVar7 + 4;
        } while ((int)pbVar8 * 4 != iVar7);
        if (pbRam2013d430 != (byte *)0x0) {
          pbVar31 = pbVar8 + -1;
          pbVar20 = *(byte **)(pbRam2013d430 + 4);
          if (((uint)pbVar31 & (uint)pbVar8) != 0) {
            if (pbVar8 <= pbVar20) {
              pbVar20 = pbVar20 + -((int)pbVar8 * ((uint)pbVar20 / (uint)pbVar8));
            }
            pbVar31 = pbRam2013d428 + (int)pbVar20 * 4;
            pbVar31[0] = 0x30;
            pbVar31[1] = 0xd4;
            pbVar31[2] = 0x13;
            pbVar31[3] = 0x20;
            pbVar31 = *(byte **)pbVar14;
joined_r0x0c8e309a:
            if (pbVar31 != (byte *)0x0) {
              do {
                pbVar9 = *(byte **)(pbVar31 + 4);
                if (pbVar8 <= pbVar9) {
                  pbVar9 = pbVar9 + -((int)pbVar8 * ((uint)pbVar9 / (uint)pbVar8));
                }
                if (pbVar9 != pbVar20) {
                  if (*(int *)(pbRam2013d428 + (int)pbVar9 * 4) != 0) goto code_r0x0c8e30b0;
                  *(byte **)(pbRam2013d428 + (int)pbVar9 * 4) = pbVar14;
                }
                pbVar23 = *(byte **)pbVar31;
                pbVar20 = pbVar9;
                pbVar14 = pbVar31;
                pbVar31 = pbVar23;
                if (pbVar23 == (byte *)0x0) break;
              } while( true );
            }
            goto LAB_0c8e30ee;
          }
LAB_0c8e3e3a:
          pbVar14 = pbRam2013d430;
          uVar5 = (uint)pbVar20 & (uint)pbVar31;
          pbVar20 = pbRam2013d428 + uVar5 * 4;
          pbVar20[0] = 0x30;
          pbVar20[1] = 0xd4;
          pbVar20[2] = 0x13;
          pbVar20[3] = 0x20;
          pbVar20 = *(byte **)pbVar14;
joined_r0x0c8e3e4e:
          if (pbVar20 != (byte *)0x0) {
            do {
              uVar22 = (uint)pbVar31 & *(uint *)(pbVar20 + 4);
              if (uVar22 != uVar5) {
                if (*(int *)(pbRam2013d428 + uVar22 * 4) != 0) goto code_r0x0c8e3e64;
                *(byte **)(pbRam2013d428 + uVar22 * 4) = pbVar14;
              }
              pbVar8 = *(byte **)pbVar20;
              uVar5 = uVar22;
              pbVar14 = pbVar20;
              pbVar20 = pbVar8;
              if (pbVar8 == (byte *)0x0) break;
            } while( true );
          }
        }
      }
      else {
        pbVar31 = pbVar8 + -1;
        if (((uint)pbVar31 & (uint)pbVar8) != 0) {
          pbVar8 = (byte *)FUN_0c14b6ec(pbVar8);
        }
        if (pbRam2013d42c < pbVar8) {
          cVar32 = (int)(pbVar8 + -0x40000000) < 0;
          if ((byte *)0x3fffffff < pbVar8) goto LAB_0c8e57c2;
          pbVar20 = (byte *)FUN_0c689664((int)pbVar8 << 2);
          bVar33 = pbRam2013d428 != (byte *)0x0;
          pbVar14 = pbRam2013d428;
          pbRam2013d428 = pbVar20;
          if (bVar33) goto LAB_0c8e303e;
LAB_0c8e3048:
          pbVar20 = pbRam2013d428;
          pbRam2013d42c = pbVar8;
          pbVar20[0] = 0;
          pbVar20[1] = 0;
          pbVar20[2] = 0;
          pbVar20[3] = 0;
          if (pbVar8 != (byte *)0x1) goto LAB_0c8e3058;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar31 = (byte *)0x0;
            pbVar20 = *(byte **)(pbRam2013d430 + 4);
            goto LAB_0c8e3e3a;
          }
        }
        else {
LAB_0c8e3720:
          pbVar14 = pbRam2013d42c;
          if (pbVar8 < pbRam2013d42c) {
            fVar34 = (float)FPRoundInt((float)uRam2013d434 / fRam2013d438,0x20,1,0);
            pbVar9 = (byte *)((uint)(0.0 < fVar34) * (int)fVar34);
            if ((pbRam2013d42c < (byte *)0x3) ||
               (pbVar31 = pbRam2013d42c + -1, ((uint)pbVar31 & (uint)pbRam2013d42c) != 0)) {
              pbVar9 = (byte *)FUN_0c14b6ec();
              if (pbVar8 < pbVar9) {
LAB_0c8e3842:
                pbVar8 = pbVar9;
                if (pbVar14 <= pbVar9) goto LAB_0c8e30ee;
              }
              else {
LAB_0c8e413a:
                pbVar14 = pbRam2013d428;
                if (pbVar8 == (byte *)0x0) {
                  if (pbRam2013d428 == (byte *)0x0) {
                    pbVar31 = (byte *)0x0;
                    pbRam2013d428 = pbVar8;
                  }
                  else {
                    pbRam2013d428 = pbVar8;
                    FUN_0c688864(pbVar14,(int)pbRam2013d42c << 2);
                    pbVar31 = pbRam2013d428;
                  }
                  iVar7 = (int)unaff_r4 << 2;
                  pbVar14 = (byte *)0x0;
                  pbRam2013d42c = pbVar8;
                  *(int *)(unaff_r7 + 0x24) = iVar7;
                  goto LAB_0c8e2e6a;
                }
              }
LAB_0c8e3770:
              cVar32 = (int)(pbVar8 + -0x40000000) < 0;
              if ((byte *)0x3fffffff < pbVar8) goto LAB_0c8e57c2;
            }
            else {
              if ((byte *)0x1 < pbVar9) {
                pbVar31 = (byte *)(0x20 - LZCOUNT(pbVar9 + -1));
                pbVar9 = (byte *)(1 << ((uint)pbVar31 & 0xff));
                if (pbVar8 < pbVar9) goto LAB_0c8e3842;
                goto LAB_0c8e3770;
              }
              if (pbVar9 <= pbVar8) goto LAB_0c8e413a;
              pbVar8 = (byte *)0x1;
            }
            pbVar14 = (byte *)FUN_0c689664((int)pbVar8 * 4);
            pbVar20 = pbRam2013d428;
            bVar33 = pbRam2013d428 != (byte *)0x0;
            pbRam2013d428 = pbVar14;
            if (bVar33) {
              FUN_0c688864(pbVar20,(int)pbRam2013d42c << 2);
            }
            pbVar20 = pbRam2013d428;
            pbRam2013d42c = pbVar8;
            pbVar20[0] = 0;
            pbVar20[1] = 0;
            pbVar20[2] = 0;
            pbVar20[3] = 0;
            if (pbVar8 == (byte *)0x1) {
              if (pbRam2013d430 != (byte *)0x0) {
                pbVar14 = (byte *)0x0;
                pbVar20 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e5482:
                pbVar8 = pbRam2013d430;
                pbVar31 = pbRam2013d428 + ((uint)pbVar20 & (uint)pbVar14) * 4;
                pbVar31[0] = 0x30;
                pbVar31[1] = 0xd4;
                pbVar31[2] = 0x13;
                pbVar31[3] = 0x20;
                uVar5 = (uint)pbVar20 & (uint)pbVar14;
                pbVar20 = *(byte **)pbVar8;
                while (pbVar31 = pbVar20, pbVar31 != (byte *)0x0) {
                  uVar22 = (uint)pbVar14 & *(uint *)(pbVar31 + 4);
                  if (uVar22 != uVar5) {
                    if (*(int *)(pbRam2013d428 + uVar22 * 4) == 0) {
                      *(byte **)(pbRam2013d428 + uVar22 * 4) = pbVar8;
                    }
                    else {
                      *(undefined4 *)pbVar8 = *(undefined4 *)pbVar31;
                      *(undefined4 *)pbVar31 = **(undefined4 **)(pbRam2013d428 + uVar22 * 4);
                      **(undefined4 **)(pbRam2013d428 + uVar22 * 4) = pbVar31;
                      uVar22 = uVar5;
                      pbVar31 = pbVar8;
                    }
                  }
                  uVar5 = uVar22;
                  pbVar8 = pbVar31;
                  pbVar20 = *(byte **)pbVar31;
                }
              }
            }
            else {
              iVar7 = 4;
              do {
                pbVar20 = pbRam2013d428 + iVar7;
                pbVar20[0] = 0;
                pbVar31 = pbRam2013d430;
                pbVar20[1] = 0;
                pbVar20[2] = 0;
                pbVar20[3] = 0;
                iVar7 = iVar7 + 4;
              } while ((int)pbVar8 * 4 != iVar7);
              if (pbRam2013d430 != (byte *)0x0) {
                pbVar14 = pbVar8 + -1;
                pbVar20 = *(byte **)(pbRam2013d430 + 4);
                if (((uint)pbVar14 & (uint)pbVar8) == 0) goto LAB_0c8e5482;
                if (pbVar8 <= pbVar20) {
                  pbVar20 = pbVar20 + -((int)pbVar8 * ((uint)pbVar20 / (uint)pbVar8));
                }
                pbVar14 = pbRam2013d428 + (int)pbVar20 * 4;
                pbVar14[0] = 0x30;
                pbVar14[1] = 0xd4;
                pbVar14[2] = 0x13;
                pbVar14[3] = 0x20;
                pbVar14 = *(byte **)pbVar31;
                while (pbVar9 = pbVar14, pbVar9 != (byte *)0x0) {
                  pbVar23 = *(byte **)(pbVar9 + 4);
                  if (pbVar8 <= pbVar23) {
                    pbVar23 = pbVar23 + -((int)pbVar8 * ((uint)pbVar23 / (uint)pbVar8));
                  }
                  if (pbVar23 != pbVar20) {
                    if (*(int *)(pbRam2013d428 + (int)pbVar23 * 4) == 0) {
                      *(byte **)(pbRam2013d428 + (int)pbVar23 * 4) = pbVar31;
                    }
                    else {
                      *(undefined4 *)pbVar31 = *(undefined4 *)pbVar9;
                      *(undefined4 *)pbVar9 = **(undefined4 **)(pbRam2013d428 + (int)pbVar23 * 4);
                      **(undefined4 **)(pbRam2013d428 + (int)pbVar23 * 4) = pbVar9;
                      pbVar23 = pbVar20;
                      pbVar9 = pbVar31;
                    }
                  }
                  pbVar20 = pbVar23;
                  pbVar31 = pbVar9;
                  pbVar14 = *(byte **)pbVar9;
                }
              }
            }
          }
        }
      }
LAB_0c8e30ee:
      pbVar14 = pbRam2013d42c;
      pbVar31 = pbRam2013d428;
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
      puVar6 = *(undefined4 **)(pbVar31 + iVar7);
      if (puVar6 != (undefined4 *)0x0) goto LAB_0c8e2e72;
LAB_0c8e3116:
      *(byte **)pbVar24 = pbRam2013d430;
      pbVar20 = *(byte **)(unaff_r7 + 0x24);
      pbVar31 = pbVar31 + (int)pbVar20;
      pbRam2013d430 = pbVar24;
      pbVar31[0] = 0x30;
      pbVar8 = pbRam2013d428;
      pbVar31[1] = 0xd4;
      pbVar31[2] = 0x13;
      pbVar31[3] = 0x20;
      if (*(int *)pbVar24 != 0) {
        pbVar20 = *(byte **)(*(int *)pbVar24 + 4);
        if (((uint)pbVar14 & (uint)(pbVar14 + -1)) == 0) {
          pbVar20 = (byte *)((uint)pbVar20 & (uint)(pbVar14 + -1));
        }
        else if (pbVar14 <= pbVar20) {
          pbVar20 = pbVar20 + -((int)pbVar14 * ((uint)pbVar20 / (uint)pbVar14));
        }
        *(byte **)(pbRam2013d428 + (int)pbVar20 * 4) = pbVar24;
        pbVar20 = pbVar8;
      }
    }
    uRam2013d434 = uRam2013d434 + 1;
  }
  else {
    do {
      pbVar14 = pbRam2013d428 + (int)pbVar20 * 4;
      pbVar14[0] = 0;
      pbVar8 = pbRam2013d430;
      pbVar14[1] = 0;
      pbVar14[2] = 0;
      pbVar14[3] = 0;
      pbVar20 = pbVar20 + 1;
    } while (pbVar24 != pbVar20);
    pbRam2013d430 = (byte *)0x0;
    uRam2013d434 = 0;
    if (pbVar8 == (byte *)0x0) goto LAB_0c8e2d00;
    pbVar14 = pbVar8 + 8;
    FUN_0c15daf8(pbVar14,unaff_r7 + 0x44);
    *(undefined4 *)(pbVar8 + 0x14) = *(undefined4 *)(unaff_r7 + 0x50);
    pbVar8[0x18] = unaff_r7[0x54];
    if ((int)((uint)pbVar8[8] << 0x1f) < 0) {
      pbVar9 = *(byte **)(pbVar8 + 0xc);
      pbVar31 = *(byte **)(pbVar8 + 0x10);
    }
    else {
      pbVar9 = (byte *)(uint)(pbVar8[8] >> 1);
      pbVar31 = pbVar8 + 9;
    }
    puVar6 = *(undefined4 **)pbVar8;
    pbVar20 = pbVar31;
    pbVar24 = pbVar9;
    if ((byte *)0x3 < pbVar9) {
      pbVar24 = pbVar31;
      pbVar23 = pbVar9;
      do {
        pbVar20 = pbVar24 + 4;
        pbVar23 = (byte *)((int)pbVar23 * 0x5bd1e995 ^
                          (*(int *)pbVar24 * 0x5bd1e995 ^
                          (uint)(*(int *)pbVar24 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        pbVar24 = pbVar20;
      } while (pbVar20 != pbVar31 + ((uint)(pbVar9 + -4) & 0xfffffffc) + 4);
      pbVar24 = (byte *)((uint)pbVar9 & 3);
      pbVar31 = pbVar31 + ((uint)(pbVar9 + -4) & 0xfffffffc) + 4;
      pbVar9 = pbVar23;
    }
    if (pbVar24 == (byte *)0x2) {
LAB_0c8e3b68:
      pbVar9 = (byte *)((uint)pbVar9 ^ (uint)pbVar31[1] << 8);
LAB_0c8e26ba:
      pbVar20 = (byte *)0x5bd1e995;
      pbVar9 = (byte *)(((uint)*pbVar31 ^ (uint)pbVar9) * 0x5bd1e995);
    }
    else {
      if (pbVar24 == (byte *)0x3) {
        pbVar9 = (byte *)((uint)pbVar9 ^ (uint)pbVar31[2] << 0x10);
        goto LAB_0c8e3b68;
      }
      if (pbVar24 == (byte *)0x1) goto LAB_0c8e26ba;
    }
    uVar5 = ((uint)pbVar9 ^ (uint)pbVar9 >> 0xd) * 0x5bd1e995;
    pbVar31 = (byte *)(uVar5 ^ uVar5 >> 0xf);
    *(byte **)(pbVar8 + 4) = pbVar31;
    pbVar9 = pbRam2013d42c;
    if (pbRam2013d42c == (byte *)0x0) {
      fVar34 = (float)(uRam2013d434 + 1);
      if ((int)((uint)(fRam2013d438 * 0.0 < fVar34) << 0x1f) < 0) {
        unaff_r4 = (byte *)0x0;
LAB_0c8e3db0:
        pbVar14 = unaff_r4 + 1;
      }
      else {
        pbVar14 = (byte *)0x1;
      }
      fVar34 = (float)FPRoundInt(fVar34 / fRam2013d438,0x20,1,0);
      unaff_r4 = (byte *)((uint)(0.0 < fVar34) * (int)fVar34);
      if (unaff_r4 < pbVar14) {
        unaff_r4 = pbVar14;
      }
      if (unaff_r4 == (byte *)0x1) {
        if ((byte *)0x1 < pbVar9) {
          unaff_r4 = (byte *)0x2;
          pbVar31 = (byte *)0x1;
          goto LAB_0c8e3b74;
        }
        pbVar24 = (byte *)FUN_0c689664(8);
        if (pbRam2013d428 != (byte *)0x0) {
          unaff_r4 = (byte *)0x2;
          pbVar20 = pbRam2013d428;
          pbRam2013d428 = pbVar24;
LAB_0c8e27fa:
          FUN_0c688864(pbVar20,(int)pbRam2013d42c << 2);
          goto LAB_0c8e2804;
        }
        unaff_r4 = (byte *)0x2;
        pbRam2013d428 = pbVar24;
        pbVar24[0] = 0;
        pbVar24[1] = 0;
        pbVar24[2] = 0;
        pbVar24[3] = 0;
        pbRam2013d42c = (byte *)0x2;
LAB_0c8e2810:
        iVar7 = 4;
        do {
          pbVar24 = pbRam2013d428 + iVar7;
          pbVar24[0] = 0;
          pbVar14 = pbRam2013d430;
          pbVar24[1] = 0;
          pbVar24[2] = 0;
          pbVar24[3] = 0;
          iVar7 = iVar7 + 4;
        } while ((int)unaff_r4 * 4 - iVar7 != 0);
        pbVar9 = pbRam2013d42c;
        if (pbRam2013d430 != (byte *)0x0) {
          pbVar20 = unaff_r4 + -1;
          pbVar24 = *(byte **)(pbRam2013d430 + 4);
          if (((uint)pbVar20 & (uint)unaff_r4) == 0) goto LAB_0c8e4172;
          if (unaff_r4 <= pbVar24) {
            pbVar24 = pbVar24 + -((int)unaff_r4 * ((uint)pbVar24 / (uint)unaff_r4));
          }
          pbVar20 = pbRam2013d428 + (int)pbVar24 * 4;
          pbVar20[0] = 0x30;
          pbVar20[1] = 0xd4;
          pbVar20[2] = 0x13;
          pbVar20[3] = 0x20;
          pbVar20 = *(byte **)pbVar14;
          while (pbVar31 = pbVar20, pbVar9 = pbRam2013d42c, pbVar31 != (byte *)0x0) {
            pbVar9 = *(byte **)(pbVar31 + 4);
            if (unaff_r4 <= pbVar9) {
              pbVar9 = pbVar9 + -((int)unaff_r4 * ((uint)pbVar9 / (uint)unaff_r4));
            }
            if (pbVar9 == pbVar24) {
LAB_0c8e2882:
              pbVar20 = *(byte **)pbVar31;
              pbVar24 = pbVar9;
              pbVar14 = pbVar31;
            }
            else {
              if (*(int *)(pbRam2013d428 + (int)pbVar9 * 4) == 0) {
                *(byte **)(pbRam2013d428 + (int)pbVar9 * 4) = pbVar14;
                goto LAB_0c8e2882;
              }
              *(undefined4 *)pbVar14 = *(undefined4 *)pbVar31;
              *(undefined4 *)pbVar31 = **(undefined4 **)(pbRam2013d428 + (int)pbVar9 * 4);
              **(undefined4 **)(pbRam2013d428 + (int)pbVar9 * 4) = pbVar31;
              pbVar20 = *(byte **)pbVar14;
            }
          }
        }
      }
      else {
LAB_0c8e27d6:
        pbVar31 = unaff_r4 + -1;
        if (((uint)pbVar31 & (uint)unaff_r4) != 0) {
          unaff_r4 = (byte *)FUN_0c14b6ec(unaff_r4);
          pbVar9 = pbRam2013d42c;
        }
        if (pbVar9 < unaff_r4) {
          cVar32 = (int)(unaff_r4 + -0x40000000) < 0;
          if ((byte *)0x3fffffff < unaff_r4) goto LAB_0c8e57c2;
          pbVar24 = (byte *)FUN_0c689664((int)unaff_r4 << 2);
          bVar33 = pbRam2013d428 != (byte *)0x0;
          pbVar20 = pbRam2013d428;
          pbRam2013d428 = pbVar24;
          if (bVar33) goto LAB_0c8e27fa;
LAB_0c8e2804:
          pbVar20 = (byte *)0x0;
          pbVar24 = pbRam2013d428;
          pbRam2013d42c = unaff_r4;
          pbVar24[0] = 0;
          pbVar24[1] = 0;
          pbVar24[2] = 0;
          pbVar24[3] = 0;
          if (unaff_r4 != (byte *)0x1) goto LAB_0c8e2810;
          pbVar9 = pbRam2013d42c;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar24 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e4172:
            pbVar31 = pbRam2013d430;
            pbVar14 = pbRam2013d428 + ((uint)pbVar24 & (uint)pbVar20) * 4;
            pbVar14[0] = 0x30;
            pbVar14[1] = 0xd4;
            pbVar14[2] = 0x13;
            pbVar14[3] = 0x20;
            uVar5 = (uint)pbVar24 & (uint)pbVar20;
            pbVar24 = *(byte **)pbVar31;
            while (pbVar14 = pbVar24, pbVar9 = pbRam2013d42c, pbVar14 != (byte *)0x0) {
              uVar22 = *(uint *)(pbVar14 + 4) & (uint)pbVar20;
              if (uVar22 != uVar5) {
                if (*(int *)(pbRam2013d428 + uVar22 * 4) == 0) {
                  *(byte **)(pbRam2013d428 + uVar22 * 4) = pbVar31;
                }
                else {
                  *(undefined4 *)pbVar31 = *(undefined4 *)pbVar14;
                  *(undefined4 *)pbVar14 = **(undefined4 **)(pbRam2013d428 + uVar22 * 4);
                  **(undefined4 **)(pbRam2013d428 + uVar22 * 4) = pbVar14;
                  pbVar14 = pbVar31;
                  uVar22 = uVar5;
                }
              }
              uVar5 = uVar22;
              pbVar31 = pbVar14;
              pbVar24 = *(byte **)pbVar14;
            }
          }
        }
        else {
LAB_0c8e3b74:
          if (unaff_r4 < pbVar9) goto LAB_0c8e3b7a;
        }
      }
      goto LAB_0c8e288c;
    }
    pbVar20 = pbRam2013d42c + -1;
    uVar5 = (uint)pbRam2013d42c & (uint)pbVar20;
    *(byte **)(unaff_r7 + 0x24) = pbVar20;
    pbVar23 = pbRam2013d428;
    if (uVar5 == 0) {
      pbVar10 = (byte *)((uint)pbVar20 & (uint)pbVar31);
    }
    else {
      pbVar10 = pbVar31;
      if (pbVar9 <= pbVar31) {
        pbVar10 = pbVar31 + -((int)pbVar9 * ((uint)pbVar31 / (uint)pbVar9));
      }
    }
    if ((*(undefined4 **)(pbRam2013d428 + (int)pbVar10 * 4) != (undefined4 *)0x0) &&
       (pbVar24 = (byte *)**(undefined4 **)(pbRam2013d428 + (int)pbVar10 * 4),
       pbVar24 != (byte *)0x0)) {
      *(byte **)(unaff_r7 + 0x1c) = pbVar8;
      *(undefined4 **)(unaff_r7 + 0x20) = puVar6;
      *(byte **)(unaff_r7 + 0x18) = pbVar20;
      *(byte **)(unaff_r7 + 0x14) = pbVar23;
      do {
        pbVar20 = *(byte **)(pbVar24 + 4);
        if (pbVar31 != pbVar20) {
          if (uVar5 == 0) {
            do {
              if ((pbVar10 != (byte *)((uint)pbVar20 & *(uint *)(unaff_r7 + 0x24))) ||
                 (pbVar24 = *(byte **)pbVar24, pbVar24 == (byte *)0x0)) goto LAB_0c8e2770;
              pbVar20 = *(byte **)(pbVar24 + 4);
            } while (pbVar31 != pbVar20);
          }
          else {
            do {
              if (pbVar9 <= pbVar20) {
                pbVar20 = pbVar20 + -((int)pbVar9 * ((uint)pbVar20 / (uint)pbVar9));
              }
              if ((pbVar10 != pbVar20) || (pbVar24 = *(byte **)pbVar24, pbVar24 == (byte *)0x0))
              goto LAB_0c8e2770;
              pbVar20 = *(byte **)(pbVar24 + 4);
            } while (pbVar31 != pbVar20);
          }
        }
        bVar1 = pbVar24[8];
        if ((bVar1 & 1) == 0) {
          pbVar20 = (byte *)(uint)(bVar1 >> 1);
          if ((int)((uint)*pbVar14 << 0x1f) < 0) goto LAB_0c8e3534;
          if (pbVar20 != (byte *)(uint)(*pbVar14 >> 1)) goto LAB_0c8e276a;
          pbVar23 = pbVar8 + 9;
LAB_0c8e356a:
          if (pbVar20 != (byte *)0x0) {
            pbVar23 = pbVar23 + -1;
            pbVar21 = pbVar24 + 8;
            while( true ) {
              pbVar21 = pbVar21 + 1;
              pbVar23 = pbVar23 + 1;
              if (*pbVar21 != *pbVar23) break;
              if (pbVar24 + (int)(pbVar20 + (8 - (int)pbVar21)) == (byte *)0x0) goto LAB_0c8e358c;
            }
            goto LAB_0c8e276a;
          }
LAB_0c8e358c:
          puVar6 = *(undefined4 **)(unaff_r7 + 0x20);
          goto LAB_0c8e28c8;
        }
        pbVar20 = *(byte **)(pbVar24 + 0xc);
        if ((int)((uint)*pbVar14 << 0x1f) < 0) {
LAB_0c8e3534:
          if (pbVar20 == *(byte **)(pbVar8 + 0xc)) {
            pbVar23 = *(byte **)(pbVar8 + 0x10);
            if ((bVar1 & 1) == 0) goto LAB_0c8e356a;
            uVar19 = *(undefined4 *)(pbVar24 + 0x10);
            goto LAB_0c8e2760;
          }
        }
        else if (pbVar20 == (byte *)(uint)(*pbVar14 >> 1)) {
          uVar19 = *(undefined4 *)(pbVar24 + 0x10);
          pbVar23 = pbVar8 + 9;
LAB_0c8e2760:
          iVar7 = FUN_0c130b48(uVar19,pbVar23);
          if (iVar7 == 0) goto LAB_0c8e358c;
        }
LAB_0c8e276a:
        pbVar24 = *(byte **)pbVar24;
      } while (pbVar24 != (byte *)0x0);
LAB_0c8e2770:
      pbVar20 = *(byte **)(unaff_r7 + 0x18);
      pbVar8 = *(byte **)(unaff_r7 + 0x1c);
      puVar6 = *(undefined4 **)(unaff_r7 + 0x20);
      pbVar23 = *(byte **)(unaff_r7 + 0x14);
    }
    fVar34 = (float)(uRam2013d434 + 1);
    fVar35 = (float)pbVar9 * fRam2013d438;
    if (fVar34 == fVar35 || fVar34 < fVar35 != (NAN(fVar34) || NAN(fVar35))) {
LAB_0c8e289a:
      if (uVar5 == 0) goto LAB_0c8e3bd2;
      if (pbVar9 <= pbVar31) {
        pbVar31 = pbVar31 + -((int)pbVar9 * ((uint)pbVar31 / (uint)pbVar9));
      }
      puVar16 = *(undefined4 **)(pbVar23 + (int)pbVar31 * 4);
    }
    else {
      unaff_r4 = (byte *)((int)pbVar9 * 2);
      if (pbVar9 < (byte *)0x3) goto LAB_0c8e3db0;
      fVar34 = (float)FPRoundInt(fVar34 / fRam2013d438,0x20,1,0);
      pbVar31 = (byte *)((uint)(0.0 < fVar34) * (int)fVar34);
      if ((*(uint *)(unaff_r7 + 0x24) & (uint)pbVar9) != 0) {
        unaff_r4 = unaff_r4 + 1;
      }
      if (unaff_r4 < pbVar31) {
        unaff_r4 = pbVar31;
      }
      if (unaff_r4 != (byte *)0x1) goto LAB_0c8e27d6;
      unaff_r4 = (byte *)0x2;
LAB_0c8e3b7a:
      fVar34 = (float)FPRoundInt((float)uRam2013d434 / fRam2013d438,0x20,1,0);
      pbVar14 = (byte *)((uint)(0.0 < fVar34) * (int)fVar34);
      pbVar24 = unaff_r4;
      if (((byte *)0x2 < pbVar9) && (pbVar31 = pbVar9 + -1, ((uint)pbVar31 & (uint)pbVar9) == 0)) {
        if ((byte *)0x1 < pbVar14) {
          pbVar31 = (byte *)(0x20 - LZCOUNT(pbVar14 + -1));
          pbVar23 = (byte *)(1 << ((uint)pbVar31 & 0xff));
          if (unaff_r4 < pbVar23) goto LAB_0c8e4442;
          goto LAB_0c8e4448;
        }
        if (pbVar14 <= unaff_r4) goto LAB_0c8e3baa;
        pbVar24 = (byte *)0x1;
LAB_0c8e4450:
        pbVar14 = (byte *)FUN_0c689664((int)pbVar24 * 4);
        pbVar20 = pbRam2013d428;
        bVar33 = pbRam2013d428 != (byte *)0x0;
        pbRam2013d428 = pbVar14;
        if (bVar33) {
          FUN_0c688864(pbVar20,(int)pbRam2013d42c << 2);
        }
        pbVar14 = (byte *)0x0;
        pbVar20 = pbRam2013d428;
        pbRam2013d42c = pbVar24;
        pbVar20[0] = 0;
        pbVar20[1] = 0;
        pbVar20[2] = 0;
        pbVar20[3] = 0;
        if (pbVar24 == (byte *)0x1) {
          pbVar9 = pbRam2013d42c;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar20 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e564e:
            pbVar31 = pbRam2013d430;
            pbVar24 = pbRam2013d428 + ((uint)pbVar20 & (uint)pbVar14) * 4;
            pbVar24[0] = 0x30;
            pbVar24[1] = 0xd4;
            pbVar24[2] = 0x13;
            pbVar24[3] = 0x20;
            uVar5 = (uint)pbVar20 & (uint)pbVar14;
            pbVar24 = *(byte **)pbVar31;
            while (pbVar20 = pbVar24, pbVar9 = pbRam2013d42c, pbVar20 != (byte *)0x0) {
              uVar22 = *(uint *)(pbVar20 + 4) & (uint)pbVar14;
              if (uVar22 != uVar5) {
                if (*(int *)(pbRam2013d428 + uVar22 * 4) == 0) {
                  *(byte **)(pbRam2013d428 + uVar22 * 4) = pbVar31;
                }
                else {
                  *(undefined4 *)pbVar31 = *(undefined4 *)pbVar20;
                  *(undefined4 *)pbVar20 = **(undefined4 **)(pbRam2013d428 + uVar22 * 4);
                  **(undefined4 **)(pbRam2013d428 + uVar22 * 4) = pbVar20;
                  pbVar20 = pbVar31;
                  uVar22 = uVar5;
                }
              }
              uVar5 = uVar22;
              pbVar31 = pbVar20;
              pbVar24 = *(byte **)pbVar20;
            }
          }
        }
        else {
          iVar7 = 4;
          do {
            pbVar20 = pbRam2013d428 + iVar7;
            pbVar20[0] = 0;
            pbVar31 = pbRam2013d430;
            pbVar20[1] = 0;
            pbVar20[2] = 0;
            pbVar20[3] = 0;
            iVar7 = iVar7 + 4;
          } while ((int)pbVar24 * 4 - iVar7 != 0);
          pbVar9 = pbRam2013d42c;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar14 = pbVar24 + -1;
            pbVar20 = *(byte **)(pbRam2013d430 + 4);
            if (((uint)pbVar14 & (uint)pbVar24) == 0) goto LAB_0c8e564e;
            if (pbVar24 <= pbVar20) {
              pbVar20 = pbVar20 + -((int)pbVar24 * ((uint)pbVar20 / (uint)pbVar24));
            }
            pbVar14 = pbRam2013d428 + (int)pbVar20 * 4;
            pbVar14[0] = 0x30;
            pbVar14[1] = 0xd4;
            pbVar14[2] = 0x13;
            pbVar14[3] = 0x20;
            pbVar14 = *(byte **)pbVar31;
            while (pbVar23 = pbVar14, pbVar9 = pbRam2013d42c, pbVar23 != (byte *)0x0) {
              pbVar9 = *(byte **)(pbVar23 + 4);
              if (pbVar24 <= pbVar9) {
                pbVar9 = pbVar9 + -((int)pbVar24 * ((uint)pbVar9 / (uint)pbVar24));
              }
              if (pbVar9 != pbVar20) {
                if (*(int *)(pbRam2013d428 + (int)pbVar9 * 4) == 0) {
                  *(byte **)(pbRam2013d428 + (int)pbVar9 * 4) = pbVar31;
                }
                else {
                  *(undefined4 *)pbVar31 = *(undefined4 *)pbVar23;
                  *(undefined4 *)pbVar23 = **(undefined4 **)(pbRam2013d428 + (int)pbVar9 * 4);
                  **(undefined4 **)(pbRam2013d428 + (int)pbVar9 * 4) = pbVar23;
                  pbVar23 = pbVar31;
                  pbVar9 = pbVar20;
                }
              }
              pbVar20 = pbVar9;
              pbVar31 = pbVar23;
              pbVar14 = *(byte **)pbVar23;
            }
          }
        }
LAB_0c8e288c:
        pbVar20 = pbVar9 + -1;
        pbVar31 = *(byte **)(pbVar8 + 4);
        uVar5 = (uint)pbVar9 & (uint)pbVar20;
        pbVar23 = pbRam2013d428;
        goto LAB_0c8e289a;
      }
      pbVar23 = (byte *)FUN_0c14b6ec(pbVar14);
      pbVar14 = pbVar31;
      if (unaff_r4 < pbVar23) {
LAB_0c8e4442:
        bVar33 = pbVar9 <= pbVar23;
        pbVar24 = pbVar23;
        pbVar9 = pbRam2013d42c;
        if (bVar33) goto LAB_0c8e288c;
LAB_0c8e4448:
        cVar32 = (int)(pbVar24 + -0x40000000) < 0;
        if ((byte *)0x3fffffff < pbVar24) goto LAB_0c8e57c2;
        goto LAB_0c8e4450;
      }
LAB_0c8e3baa:
      pbVar9 = pbRam2013d428;
      pbVar31 = pbVar14;
      if (unaff_r4 != (byte *)0x0) goto LAB_0c8e4448;
      if (pbRam2013d428 == (byte *)0x0) {
        pbVar23 = (byte *)0x0;
        pbRam2013d428 = unaff_r4;
      }
      else {
        pbRam2013d428 = unaff_r4;
        FUN_0c688864(pbVar9,(int)pbRam2013d42c << 2);
        pbVar23 = pbRam2013d428;
      }
      pbVar9 = (byte *)0x0;
      pbVar20 = (byte *)0xffffffff;
      pbVar31 = *(byte **)(pbVar8 + 4);
      pbRam2013d42c = unaff_r4;
LAB_0c8e3bd2:
      pbVar31 = (byte *)((uint)pbVar31 & (uint)pbVar20);
      puVar16 = *(undefined4 **)(pbVar23 + (int)pbVar31 * 4);
      uVar5 = 0;
    }
    if (puVar16 == (undefined4 *)0x0) {
      *(byte **)pbVar8 = pbRam2013d430;
      pbVar24 = pbRam2013d428 + (int)pbVar31 * 4;
      pbRam2013d430 = pbVar8;
      pbVar24[0] = 0x30;
      pbVar14 = pbRam2013d428;
      pbVar24[1] = 0xd4;
      pbVar24[2] = 0x13;
      pbVar24[3] = 0x20;
      if (*(int *)pbVar8 != 0) {
        pbVar24 = *(byte **)(*(int *)pbVar8 + 4);
        if (uVar5 == 0) {
          pbVar24 = (byte *)((uint)pbVar24 & (uint)pbVar20);
        }
        else if (pbVar9 <= pbVar24) {
          pbVar24 = pbVar24 + -((int)pbVar9 * ((uint)pbVar24 / (uint)pbVar9));
        }
        *(byte **)(pbRam2013d428 + (int)pbVar24 * 4) = pbVar8;
        pbVar20 = pbVar14;
      }
    }
    else {
      pbVar20 = (byte *)*puVar16;
      *(byte **)pbVar8 = pbVar20;
      *puVar16 = pbVar8;
    }
    uRam2013d434 = uRam2013d434 + 1;
LAB_0c8e28c8:
    if (puVar6 != (undefined4 *)0x0) {
      pbVar20 = (byte *)(uint)*(byte *)(puVar6 + 2);
      puVar16 = (undefined4 *)*puVar6;
      if ((int)pbVar20 << 0x1f < 0) goto LAB_0c8e28fc;
      while (FUN_0c688864(puVar6,0x1c), puVar6 = puVar16, puVar16 != (undefined4 *)0x0) {
        while( true ) {
          pbVar20 = (byte *)(uint)*(byte *)(puVar6 + 2);
          puVar16 = (undefined4 *)*puVar6;
          if (-1 < (int)pbVar20 << 0x1f) break;
LAB_0c8e28fc:
          FUN_0c688864(puVar6[4],puVar6[2] & 0xfffffffe);
          FUN_0c688864(puVar6,0x1c);
          puVar6 = puVar16;
          if (puVar16 == (undefined4 *)0x0) goto LAB_0c8e2e7e;
        }
      }
    }
  }
LAB_0c8e2e7e:
  if ((int)((uint)(byte)unaff_r7[0x44] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x4c),*(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
  }
  uVar5 = uRam2013d424;
  pbVar24 = pbRam2013d420;
  unaff_r4 = (byte *)0x2013d41c;
  pbVar31 = (byte *)(uRam2013d41c & 0xff);
  if ((int)pbVar31 << 0x1f < 0) {
    if (pbRam2013d420 < (byte *)0xb) {
      unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
      puVar28 = unaff_r7 + 0x1a5;
    }
    else {
      cVar32 = (int)(pbRam2013d420 + 0x11) < 0;
      if ((byte *)0xffffffef < pbRam2013d420) goto LAB_0c8e57c2;
      pbVar20 = pbRam2013d420 + 0x10;
      puVar28 = (undefined1 *)FUN_0c689664((uint)pbVar20 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar20 & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0x1a8) = pbVar24;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar28;
    }
    func_0x0ca00680(puVar28,uVar5,pbVar24 + 1);
  }
  else {
    puVar17 = *(uint **)(unaff_r7 + 0xc);
    *puVar17 = uRam2013d41c;
    puVar17[1] = (uint)pbVar24;
    puVar17[2] = uVar5;
  }
  pbVar20 = (byte *)FUN_0c8cb898();
  FUN_0c8df648(*(undefined4 *)(unaff_r7 + 0xc),0x2013d464);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  }
  uVar5 = uRam2013d424;
  pbVar24 = pbRam2013d420;
  pbVar31 = (byte *)(uRam2013d41c & 0xff);
  if ((int)pbVar31 << 0x1f < 0) {
    if (pbRam2013d420 < (byte *)0xb) {
      unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
      puVar28 = unaff_r7 + 0x1a5;
    }
    else {
      cVar32 = (int)(pbRam2013d420 + 0x11) < 0;
      if ((byte *)0xffffffef < pbRam2013d420) goto LAB_0c8e57c2;
      pbVar20 = pbRam2013d420 + 0x10;
      puVar28 = (undefined1 *)FUN_0c689664((uint)pbVar20 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar20 & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0x1a8) = pbVar24;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar28;
    }
    func_0x0ca00680(puVar28,uVar5,pbVar24 + 1);
  }
  else {
    puVar17 = *(uint **)(unaff_r7 + 0xc);
    *puVar17 = uRam2013d41c;
    puVar17[1] = (uint)pbVar24;
    puVar17[2] = uVar5;
  }
  uVar19 = FUN_0c8cb898();
  FUN_0c8e020c(*(undefined4 *)(unaff_r7 + 0xc),0x2013d450,uVar19);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  }
  uVar5 = uRam2013d424;
  pbVar24 = pbRam2013d420;
  pbVar31 = (byte *)(uRam2013d41c & 0xff);
  pbVar20 = (byte *)((int)pbVar31 << 0x1f);
  if ((int)pbVar20 < 0) {
    if (pbRam2013d420 < (byte *)0xb) {
      unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
      puVar28 = unaff_r7 + 0x1a5;
    }
    else {
      cVar32 = (int)(pbRam2013d420 + 0x11) < 0;
      if ((byte *)0xffffffef < pbRam2013d420) {
LAB_0c8e57c2:
        heapcheck();
        iVar29 = iRam0000001f;
        pbVar14 = pbRam0000001b;
        uVar5 = uRam00000017;
        iVar7 = iRam00000013;
        if (cVar32 != '\0') goto LAB_0c8e5854;
        pbStack_c = pbVar24;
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
        iStack_18 = iVar29;
        if (iVar29 != 0) {
          uVar22 = *(uint *)(pbVar14 + 4);
          if ((uVar5 & uVar5 - 1) == 0) {
            uVar22 = uVar22 & uVar5 - 1;
          }
          else if (uVar5 <= uVar22) {
            uVar22 = uVar22 - uVar5 * (uVar22 / uVar5);
          }
          *(byte ***)(iVar7 + uVar22 * 4) = &pbStack_1c;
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
        if (pbVar14 != (byte *)0x0) {
          pbVar31 = pbVar14 + 8;
          pbVar24 = *(byte **)pbVar14;
          unaff_r7 = auStack_28;
          puVar28 = auStack_28;
          if ((int)((uint)pbVar14[0x14] << 0x1f) < 0) goto LAB_0c8e5858;
          while (FUN_0c688864(pbVar14,0x24), pbVar24 != (byte *)0x0) {
            while( true ) {
              pbVar31 = pbVar24 + 8;
              pbVar20 = (byte *)(uint)pbVar24[0x14];
              unaff_r4 = pbVar24;
              pbVar24 = *(byte **)pbVar24;
LAB_0c8e5854:
              pbVar14 = unaff_r4;
              puVar28 = unaff_r7;
              if (-1 < (int)pbVar20 << 0x1f) break;
LAB_0c8e5858:
              unaff_r7 = puVar28;
              FUN_0c688864(*(undefined4 *)(pbVar31 + 0x14),*(uint *)(pbVar31 + 0xc) & 0xfffffffe);
              FUN_0c688864(pbVar14,0x24);
              if (pbVar24 == (byte *)0x0) goto LAB_0c8e5870;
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
      pbVar20 = pbRam2013d420 + 0x10;
      puVar28 = (undefined1 *)FUN_0c689664((uint)pbVar20 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar20 & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0x1a8) = pbVar24;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar28;
    }
    func_0x0ca00680(puVar28,uVar5,pbVar24 + 1);
  }
  else {
    puVar17 = *(uint **)(unaff_r7 + 0xc);
    *puVar17 = uRam2013d41c;
    puVar17[1] = (uint)pbVar24;
    puVar17[2] = uVar5;
  }
  uVar19 = FUN_0c8cb8ac();
  FUN_0c8e0dd0(*(undefined4 *)(unaff_r7 + 0xc),0x2013d43c,uVar19);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
    return;
  }
  return;
}



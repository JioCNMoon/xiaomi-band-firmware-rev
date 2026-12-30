// FUN_0c925ad0 @ 0xc925ad0  (thumb)

/* WARNING: Instruction at (ram,0x0c926f18) overlaps instruction at (ram,0x0c926f16)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c925ad0(undefined4 param_1,byte *param_2,int *param_3)

{
  byte bVar1;
  int *piVar2;
  byte *pbVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined1 *puVar6;
  int *piVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  byte *pbVar11;
  int iVar12;
  byte *unaff_r4;
  uint uVar13;
  int *unaff_r5;
  int *unaff_r6;
  uint uVar14;
  undefined1 *unaff_r7;
  uint unaff_r8;
  byte *unaff_r9;
  byte *pbVar15;
  byte *pbVar16;
  byte *in_r12;
  byte *in_lr;
  char in_ZR;
  char in_OV;
  char cVar17;
  float in_s13;
  float in_s15;
  float fVar18;
  undefined1 auStack_28 [4];
  int iStack_24;
  byte *pbStack_20;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  byte *pbStack_10;
  int *piStack_c;
  
  if (in_OV == '\0') {
LAB_0c925b4c:
    if (in_ZR == '\0') {
LAB_0c925b50:
      iVar5 = 4;
      do {
        *(undefined4 *)(*unaff_r6 + iVar5) = 0;
        iVar5 = iVar5 + 4;
      } while ((int)unaff_r9 * 4 != iVar5);
      param_3 = (int *)unaff_r6[2];
      if (param_3 != (int *)0x0) {
        param_2 = unaff_r9 + -1;
FUN_0c925b6c:
        in_r12 = (byte *)param_3[1];
        if (((uint)param_2 & (uint)unaff_r9) != 0) {
          if (unaff_r9 <= in_r12) {
            in_r12 = in_r12 + -((int)unaff_r9 * ((uint)in_r12 / (uint)unaff_r9));
          }
          *(undefined4 *)(*unaff_r6 + (int)in_r12 * 4) = 0x2013d750;
          piVar2 = (int *)*param_3;
          in_lr = unaff_r4;
joined_r0x0c925b90:
          if (piVar2 != (int *)0x0) {
            do {
              piVar8 = piVar2;
              pbVar3 = (byte *)piVar8[1];
              if (unaff_r9 <= pbVar3) {
                pbVar3 = pbVar3 + -((int)unaff_r9 * ((uint)pbVar3 / (uint)unaff_r9));
              }
              unaff_r4 = in_lr;
              if (pbVar3 != in_r12) {
                if (*(int *)(*unaff_r6 + (int)pbVar3 * 4) != 0) goto code_r0x0c925ba0;
                *(int **)(*unaff_r6 + (int)pbVar3 * 4) = param_3;
              }
              piVar2 = (int *)*piVar8;
              param_3 = piVar8;
              in_r12 = pbVar3;
              if ((int *)*piVar8 == (int *)0x0) break;
            } while( true );
          }
          goto LAB_0c925bd8;
        }
LAB_0c9262ac:
        uVar14 = (uint)in_r12 & (uint)param_2;
        *(undefined4 *)(*unaff_r6 + uVar14 * 4) = 0x2013d750;
        piVar2 = (int *)*param_3;
joined_r0x0c9262c0:
        if (piVar2 != (int *)0x0) {
          do {
            piVar8 = piVar2;
            uVar13 = piVar8[1] & (uint)param_2;
            if (uVar13 != uVar14) {
              if (*(int *)(*unaff_r6 + uVar13 * 4) != 0) goto code_r0x0c9262d4;
              *(int **)(*unaff_r6 + uVar13 * 4) = param_3;
            }
            piVar2 = (int *)*piVar8;
            param_3 = piVar8;
            uVar14 = uVar13;
            if ((int *)*piVar8 == (int *)0x0) break;
          } while( true );
        }
      }
    }
    else {
      param_3 = (int *)unaff_r6[2];
      if (param_3 != (int *)0x0) {
        in_r12 = (byte *)param_3[1];
        goto LAB_0c9262ac;
      }
    }
    goto LAB_0c925bd8;
  }
  piVar2 = (int *)0x13;
  if (in_OV == '\0') goto joined_r0x0c925b90;
  if (in_OV == '\0') goto FUN_0c925b6c;
  pbVar3 = (byte *)0x13;
  pbVar15 = (byte *)(unaff_r8 * 2);
  if (unaff_r8 < 3) {
    pbVar15 = pbVar15 + 1;
  }
  else if ((unaff_r8 - 1 & unaff_r8) != 0) {
    pbVar15 = pbVar15 + 1;
  }
  fVar18 = (float)FPRoundInt(in_s15 / in_s13,0x20,1,0);
  unaff_r9 = (byte *)((uint)(0.0 < fVar18) * (int)fVar18);
  if (unaff_r9 < pbVar15) {
    unaff_r9 = pbVar15;
  }
  if (unaff_r9 == (byte *)0x1) {
    pbVar15 = (byte *)unaff_r6[1];
    if (pbVar15 < (byte *)0x2) {
      puVar4 = (undefined4 *)FUN_0c689664(8);
      iVar5 = *unaff_r6;
      *unaff_r6 = (int)puVar4;
      if (iVar5 != 0) {
        unaff_r9 = (byte *)0x2;
LAB_0c925b36:
        FUN_0c688864(iVar5,unaff_r6[1] << 2);
        puVar4 = (undefined4 *)*unaff_r6;
        goto LAB_0c925b40;
      }
      unaff_r9 = (byte *)0x2;
      *puVar4 = 0;
      unaff_r6[1] = 2;
      goto LAB_0c925b50;
    }
    unaff_r9 = (byte *)0x2;
    pbVar11 = (byte *)0x1;
LAB_0c925e14:
    if (unaff_r9 < pbVar15) {
      fVar18 = (float)FPRoundInt((float)(uint)unaff_r6[3] / (float)unaff_r6[4],0x20,1,0);
      pbVar3 = (byte *)((uint)(0.0 < fVar18) * (int)fVar18);
      if (((byte *)0x2 < pbVar15) && (pbVar11 = pbVar15 + -1, ((uint)pbVar11 & (uint)pbVar15) == 0))
      {
        if ((byte *)0x1 < pbVar3) {
          pbVar11 = (byte *)(0x20 - LZCOUNT(pbVar3 + -1));
          pbVar16 = (byte *)(1 << ((uint)pbVar11 & 0xff));
          if (unaff_r9 < pbVar16) goto LAB_0c925f26;
          goto LAB_0c925e64;
        }
        if (pbVar3 <= unaff_r9) goto LAB_0c92644a;
        unaff_r9 = (byte *)0x1;
LAB_0c925e6c:
        puVar4 = (undefined4 *)FUN_0c689664((int)unaff_r9 * 4);
        iVar5 = *unaff_r6;
        *unaff_r6 = (int)puVar4;
        if (iVar5 != 0) {
          FUN_0c688864(iVar5,unaff_r6[1] << 2);
          puVar4 = (undefined4 *)*unaff_r6;
        }
        pbVar3 = (byte *)0x0;
        unaff_r6[1] = (int)unaff_r9;
        *puVar4 = 0;
        if (unaff_r9 == (byte *)0x1) {
          piVar2 = (int *)unaff_r6[2];
          if (piVar2 != (int *)0x0) {
            pbVar15 = (byte *)piVar2[1];
LAB_0c926c44:
            *(undefined4 *)(*unaff_r6 + ((uint)pbVar15 & (uint)pbVar3) * 4) = 0x2013d750;
            uVar14 = (uint)pbVar15 & (uint)pbVar3;
            piVar8 = (int *)*piVar2;
            while (piVar7 = piVar8, piVar7 != (int *)0x0) {
              uVar13 = piVar7[1] & (uint)pbVar3;
              if (uVar13 != uVar14) {
                if (*(int *)(*unaff_r6 + uVar13 * 4) == 0) {
                  *(int **)(*unaff_r6 + uVar13 * 4) = piVar2;
                }
                else {
                  *piVar2 = *piVar7;
                  *piVar7 = **(undefined4 **)(*unaff_r6 + uVar13 * 4);
                  **(int **)(*unaff_r6 + uVar13 * 4) = (int)piVar7;
                  piVar7 = piVar2;
                  uVar13 = uVar14;
                }
              }
              uVar14 = uVar13;
              piVar2 = piVar7;
              piVar8 = (int *)*piVar7;
            }
          }
        }
        else {
          iVar5 = 4;
          do {
            *(undefined4 *)(*unaff_r6 + iVar5) = 0;
            iVar5 = iVar5 + 4;
          } while ((int)unaff_r9 * 4 != iVar5);
          piVar2 = (int *)unaff_r6[2];
          if (piVar2 != (int *)0x0) {
            pbVar3 = unaff_r9 + -1;
            pbVar15 = (byte *)piVar2[1];
            if (((uint)pbVar3 & (uint)unaff_r9) == 0) goto LAB_0c926c44;
            if (unaff_r9 <= pbVar15) {
              pbVar15 = pbVar15 + -((int)unaff_r9 * ((uint)pbVar15 / (uint)unaff_r9));
            }
            *(undefined4 *)(*unaff_r6 + (int)pbVar15 * 4) = 0x2013d750;
            for (piVar8 = (int *)*piVar2; piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
              pbVar3 = (byte *)piVar8[1];
              if (unaff_r9 <= pbVar3) {
                pbVar3 = pbVar3 + -((int)unaff_r9 * ((uint)pbVar3 / (uint)unaff_r9));
              }
              if (pbVar3 != pbVar15) {
                if (*(int *)(*unaff_r6 + (int)pbVar3 * 4) == 0) {
                  *(int **)(*unaff_r6 + (int)pbVar3 * 4) = piVar2;
                }
                else {
                  *piVar2 = *piVar8;
                  *piVar8 = **(int **)(*unaff_r6 + (int)pbVar3 * 4);
                  **(undefined4 **)(*unaff_r6 + (int)pbVar3 * 4) = piVar8;
                  piVar8 = piVar2;
                  pbVar3 = pbVar15;
                }
              }
              piVar2 = piVar8;
              pbVar15 = pbVar3;
            }
          }
        }
LAB_0c925bd8:
        pbVar15 = (byte *)unaff_r6[1];
        goto LAB_0c925bdc;
      }
      pbVar3 = (byte *)FUN_0c14b6ec();
      pbVar16 = pbVar3;
      if (unaff_r9 < pbVar3) {
LAB_0c925f26:
        unaff_r9 = pbVar16;
        if (pbVar15 <= pbVar16) goto LAB_0c925bd8;
LAB_0c925e64:
        cVar17 = SBORROW4((int)unaff_r9,0x40000000);
        if ((byte *)0x3fffffff < unaff_r9) goto LAB_0c926e46;
        goto LAB_0c925e6c;
      }
LAB_0c92644a:
      if (unaff_r9 != (byte *)0x0) goto LAB_0c925e64;
      iVar5 = *unaff_r6;
      *unaff_r6 = 0;
      if (iVar5 != 0) {
        FUN_0c688864(iVar5,unaff_r6[1] << 2);
        iVar5 = *unaff_r6;
      }
      iVar12 = (int)unaff_r4 << 2;
      pbVar15 = (byte *)0x0;
      unaff_r6[1] = 0;
      *(int *)(unaff_r7 + 0x14) = iVar12;
LAB_0c9259d8:
      piVar2 = *(int **)(iVar5 + iVar12);
      if (piVar2 == (int *)0x0) goto LAB_0c925c04;
LAB_0c9259e0:
      *unaff_r5 = *piVar2;
      *piVar2 = (int)unaff_r5;
    }
    else {
LAB_0c925bdc:
      iVar5 = *unaff_r6;
      if (((uint)(pbVar15 + -1) & (uint)pbVar15) == 0) {
        unaff_r4 = (byte *)((uint)unaff_r4 & (uint)(pbVar15 + -1));
LAB_0c925dec:
        iVar12 = (int)unaff_r4 << 2;
        *(int *)(unaff_r7 + 0x14) = iVar12;
        goto LAB_0c9259d8;
      }
      if (unaff_r4 < pbVar15) goto LAB_0c925dec;
      iVar12 = ((int)unaff_r4 - (int)pbVar15 * ((uint)unaff_r4 / (uint)pbVar15)) * 4;
      *(int *)(unaff_r7 + 0x14) = iVar12;
      piVar2 = *(int **)(iVar5 + iVar12);
      if (piVar2 != (int *)0x0) goto LAB_0c9259e0;
LAB_0c925c04:
      *unaff_r5 = unaff_r6[2];
      iVar12 = *(int *)(unaff_r7 + 0x14);
      unaff_r6[2] = (int)unaff_r5;
      *(undefined4 *)(iVar5 + iVar12) = 0x2013d750;
      if (*unaff_r5 != 0) {
        pbVar3 = *(byte **)(*unaff_r5 + 4);
        if (((uint)pbVar15 & (uint)(pbVar15 + -1)) == 0) {
          pbVar3 = (byte *)((uint)pbVar3 & (uint)(pbVar15 + -1));
        }
        else if (pbVar15 <= pbVar3) {
          pbVar3 = pbVar3 + -((int)pbVar15 * ((uint)pbVar3 / (uint)pbVar15));
        }
        *(int **)(*unaff_r6 + (int)pbVar3 * 4) = unaff_r5;
      }
    }
    unaff_r6[3] = unaff_r6[3] + 1;
    if ((int)((uint)(byte)unaff_r7[0x1c] << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x24),*(uint *)(unaff_r7 + 0x1c) & 0xfffffffe);
    }
    unaff_r4 = _FUN_0c925ad0;
    pbVar11 = (byte *)(uint)*_FUN_0c925ad0;
    pbVar3 = (byte *)((int)pbVar11 << 0x1f);
    if ((int)pbVar3 < 0) {
      unaff_r5 = *(int **)(_FUN_0c925ad0 + 4);
      uVar9 = *(undefined4 *)(_FUN_0c925ad0 + 8);
      if (unaff_r5 < (int *)0xb) {
        unaff_r7[0x30] = (char)((int)unaff_r5 << 1);
        puVar6 = unaff_r7 + 0x31;
      }
      else {
        cVar17 = SCARRY4((int)unaff_r5,0x11);
        if ((int *)0xffffffef < unaff_r5) goto LAB_0c926e46;
        puVar6 = (undefined1 *)FUN_0c689664((uint)(unaff_r5 + 4) & 0xfffffff0);
        *(uint *)(unaff_r7 + 0x30) = (uint)(unaff_r5 + 4) & 0xfffffff0 | 1;
        *(int **)(unaff_r7 + 0x34) = unaff_r5;
        *(undefined1 **)(unaff_r7 + 0x38) = puVar6;
      }
      func_0x0ca00680(puVar6,uVar9,(int)unaff_r5 + 1);
    }
    else {
      uVar9 = *(undefined4 *)(_FUN_0c925ad0 + 4);
      uVar10 = *(undefined4 *)(_FUN_0c925ad0 + 8);
      *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)_FUN_0c925ad0;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar9;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar10;
    }
    unaff_r5 = (int *)(unaff_r7 + 0x30);
    uVar9 = FUN_0c8cb898();
    pbVar3 = (byte *)FUN_0c923910(unaff_r5,uRam0c925ad4,uVar9);
    if ((int)((uint)(byte)unaff_r7[0x30] << 0x1f) < 0) {
      pbVar3 = (byte *)FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x38),
                                    *(uint *)(unaff_r7 + 0x30) & 0xfffffffe);
    }
    pbVar11 = (byte *)(uint)*unaff_r4;
    if (-1 < (int)pbVar11 << 0x1f) {
      uVar9 = *(undefined4 *)(unaff_r4 + 4);
      uVar10 = *(undefined4 *)(unaff_r4 + 8);
      *unaff_r5 = *(int *)unaff_r4;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar9;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar10;
      goto LAB_0c925a32;
    }
    uVar14 = *(uint *)(unaff_r4 + 4);
    uVar9 = *(undefined4 *)(unaff_r4 + 8);
    if (uVar14 < 0xb) {
      unaff_r7[0x30] = (char)(uVar14 << 1);
      puVar6 = unaff_r7 + 0x31;
    }
    else {
      cVar17 = SCARRY4(uVar14,0x11);
      if (0xffffffef < uVar14) goto LAB_0c926e46;
      uVar13 = uVar14 + 0x10 & 0xfffffff0;
      puVar6 = (undefined1 *)FUN_0c689664(uVar13);
      *(uint *)(unaff_r7 + 0x30) = uVar13 | 1;
      *(uint *)(unaff_r7 + 0x34) = uVar14;
      *(undefined1 **)(unaff_r7 + 0x38) = puVar6;
    }
    func_0x0ca00680(puVar6,uVar9,uVar14 + 1);
LAB_0c925a32:
    uVar9 = FUN_0c8cb8ac();
    FUN_0c9244d4(unaff_r5,0x2013d748,uVar9);
    if (-1 < (int)((uint)(byte)unaff_r7[0x30] << 0x1f)) {
      return;
    }
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x38),*(uint *)(unaff_r7 + 0x30) & 0xfffffffe);
    return;
  }
  pbVar11 = unaff_r9 + -1;
  if (((uint)pbVar11 & (uint)unaff_r9) != 0) {
    pbVar3 = (byte *)FUN_0c14b6ec(unaff_r9);
    unaff_r9 = pbVar3;
  }
  pbVar15 = (byte *)unaff_r6[1];
  if (unaff_r9 <= pbVar15) goto LAB_0c925e14;
  cVar17 = SBORROW4((int)unaff_r9,0x40000000);
  if (unaff_r9 < (byte *)0x40000000) {
    puVar4 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
    iVar5 = *unaff_r6;
    *unaff_r6 = (int)puVar4;
    if (iVar5 != 0) goto LAB_0c925b36;
LAB_0c925b40:
    param_2 = (byte *)0x0;
    in_ZR = unaff_r9 == (byte *)0x1;
    unaff_r6[1] = (int)unaff_r9;
    *puVar4 = 0;
    goto LAB_0c925b4c;
  }
LAB_0c926e46:
  heapcheck(pbVar3);
  iVar12 = iRam0000001f;
  piVar2 = piRam0000001b;
  pbVar3 = pbRam00000017;
  iVar5 = iRam00000013;
  if (cVar17 == '\0') {
    piVar8 = (int *)func_0x0cb19520();
    pbVar11 = pbVar11 + 0x11;
LAB_0c926eb2:
    *(byte **)(*piVar8 + (int)pbVar11 * 4) = unaff_r4;
  }
  else {
    if (cVar17 == '\0') goto joined_r0x0c926ef6;
    piVar8 = (int *)0x13;
    piStack_c = unaff_r5;
    pbStack_10 = unaff_r4;
    unaff_r7 = auStack_28;
    uStack_14 = uRam00000023;
    uRam00000023 = 0x3f800000;
    iRam00000013 = 0;
    iRam0000001f = 0;
    iStack_24 = iVar5;
    pbStack_20 = pbRam00000017;
    pbRam00000017 = (byte *)0x0;
    piStack_1c = piRam0000001b;
    piRam0000001b = (int *)0x0;
    iStack_18 = iVar12;
    if (iVar12 == 0) goto LAB_0c926eba;
    pbVar15 = (byte *)piVar2[1];
    if (((uint)pbVar3 & (uint)(pbVar3 + -1)) == 0) {
      pbVar15 = (byte *)((uint)pbVar15 & (uint)(pbVar3 + -1));
    }
    else if (pbVar3 <= pbVar15) {
      pbVar15 = pbVar15 + -((int)pbVar3 * ((uint)pbVar15 / (uint)pbVar3));
    }
    *(int ***)(iVar5 + (int)pbVar15 * 4) = &piStack_1c;
    unaff_r7 = auStack_28;
    if (iRam0000001f != 0) {
      pbVar11 = (byte *)piRam0000001b[1];
      unaff_r4 = (byte *)0x1b;
      if (((uint)pbRam00000017 & (uint)(pbRam00000017 + -1)) == 0) {
        pbVar11 = (byte *)((uint)pbVar11 & (uint)(pbRam00000017 + -1));
        unaff_r7 = auStack_28;
      }
      else {
        unaff_r7 = auStack_28;
        if (pbRam00000017 <= pbVar11) {
          pbVar11 = pbVar11 + -((int)pbRam00000017 * ((uint)pbVar11 / (uint)pbRam00000017));
          unaff_r7 = auStack_28;
        }
      }
      goto LAB_0c926eb2;
    }
  }
  piVar2 = *(int **)(unaff_r7 + 0xc);
LAB_0c926eba:
  if (piVar2 != (int *)0x0) {
    unaff_r5 = (int *)*piVar2;
    bVar1 = *(byte *)(piVar2 + 5);
    while( true ) {
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(piVar2[7],piVar2[5] & 0xfffffffe);
        FUN_0c688864(piVar2,0x24);
      }
      else {
        FUN_0c688864(piVar2,0x24);
      }
joined_r0x0c926ef6:
      piVar2 = unaff_r5;
      if (piVar2 == (int *)0x0) break;
      unaff_r5 = (int *)*piVar2;
      bVar1 = *(byte *)(piVar2 + 5);
    }
  }
  iVar5 = *(int *)(unaff_r7 + 4);
  *(undefined4 *)(unaff_r7 + 4) = 0;
  if (iVar5 != 0) {
    FUN_0c688864(iVar5,*(int *)(unaff_r7 + 8) << 2);
  }
  return;
code_r0x0c925ba0:
  *param_3 = *piVar8;
  *piVar8 = **(int **)(*unaff_r6 + (int)pbVar3 * 4);
  **(undefined4 **)(*unaff_r6 + (int)pbVar3 * 4) = piVar8;
  piVar2 = (int *)*param_3;
  goto joined_r0x0c925b90;
code_r0x0c9262d4:
  *param_3 = *piVar8;
  *piVar8 = **(int **)(*unaff_r6 + uVar13 * 4);
  **(undefined4 **)(*unaff_r6 + uVar13 * 4) = piVar8;
  piVar2 = (int *)*param_3;
  goto joined_r0x0c9262c0;
}



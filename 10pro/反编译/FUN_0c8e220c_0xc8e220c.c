// FUN_0c8e220c @ 0xc8e220c  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c8e220c(undefined4 param_1,byte *param_2,byte *param_3,int *param_4)

{
  byte bVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int *piVar7;
  byte *pbVar8;
  byte *pbVar9;
  int iVar10;
  byte *pbVar11;
  char *pcVar12;
  uint uVar13;
  int *piVar14;
  int iVar15;
  undefined4 uVar16;
  byte *pbVar17;
  byte *pbVar18;
  undefined1 *puVar19;
  undefined4 *puVar20;
  uint *puVar21;
  byte *pbVar22;
  byte *unaff_r4;
  int *piVar23;
  uint uVar24;
  uint uVar25;
  int *unaff_r5;
  byte *pbVar26;
  int *piVar27;
  byte *unaff_r6;
  undefined1 *unaff_r7;
  int *unaff_r9;
  int *unaff_r10;
  byte *pbVar28;
  int *unaff_r11;
  byte *in_r12;
  byte *in_lr;
  char cVar29;
  bool bVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  undefined1 auStack_28 [4];
  int iStack_24;
  uint uStack_20;
  byte *pbStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  byte *pbStack_10;
  byte *pbStack_c;
  
code_r0x0c8e220c:
  if (unaff_r6 <= param_2) {
    param_2 = param_2 + -((int)unaff_r6 * ((uint)param_2 / (uint)unaff_r6));
  }
  if (in_lr != param_2) goto LAB_0c8e48e0;
LAB_0c8e2220:
  param_4 = (int *)*param_4;
  if (param_4 != (int *)0x0) goto LAB_0c8e2228;
LAB_0c8e48e0:
  uVar24 = *(uint *)(unaff_r7 + 0x20);
LAB_0c8e48e2:
  fVar31 = *(float *)(unaff_r4 + 0x10);
  fVar33 = (float)(*(int *)(unaff_r4 + 0xc) + 1);
  fVar32 = (float)unaff_r6 * fVar31;
  if (fVar33 == fVar32 || fVar33 < fVar32 != (NAN(fVar33) || NAN(fVar32))) {
    iVar10 = *(int *)unaff_r4;
    uVar24 = (uint)unaff_r6 & (uint)in_r12;
    goto LAB_0c8e47ba;
  }
LAB_0c8e490a:
  pbVar28 = (byte *)((int)unaff_r6 * 2);
  if (unaff_r6 < (byte *)0x3) {
    fVar31 = (float)FPRoundInt(fVar33 / fVar31,0x20,1,0);
    pbVar17 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
    if (pbVar17 < pbVar28 + 1) {
      pbVar17 = pbVar28 + 1;
    }
    pbVar18 = pbVar17 + -1;
    uVar24 = (uint)pbVar18 & (uint)pbVar17;
    goto joined_r0x0c8e4d3a;
  }
  fVar31 = (float)FPRoundInt(fVar33 / fVar31,0x20,1,0);
  pbVar18 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
  if (uVar24 != 0) {
    pbVar28 = pbVar28 + 1;
  }
  pbVar17 = pbVar28;
  if (pbVar28 < pbVar18) {
    pbVar17 = pbVar18;
  }
  if (pbVar17 != (byte *)0x1) {
    pbVar18 = pbVar17 + -1;
    if (((uint)pbVar18 & (uint)pbVar17) != 0) goto LAB_0c8e4d3e;
    goto LAB_0c8e493e;
  }
  pbVar17 = (byte *)0x2;
LAB_0c8e4948:
  fVar31 = (float)FPRoundInt((float)*(uint *)(unaff_r4 + 0xc) / *(float *)(unaff_r4 + 0x10),0x20,1,0
                            );
  pbVar8 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
  pbVar28 = pbVar17;
  if ((unaff_r6 < (byte *)0x3) || (pbVar18 = unaff_r6 + -1, ((uint)pbVar18 & (uint)unaff_r6) != 0))
  {
    pbVar8 = (byte *)FUN_0c14b6ec(pbVar8);
    if (pbVar17 < pbVar8) {
LAB_0c8e4d9c:
      pbVar28 = pbVar8;
      if (unaff_r6 <= pbVar8) goto LAB_0c8e47aa;
    }
    else {
LAB_0c8e497e:
      if (pbVar17 == (byte *)0x0) {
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
        unaff_r6 = (byte *)0x0;
        in_r12 = (byte *)0xffffffff;
        param_3 = (byte *)unaff_r10[1];
        goto LAB_0c8e49ac;
      }
    }
LAB_0c8e4da2:
    cVar29 = (int)(pbVar28 + -0x40000000) < 0;
    if ((byte *)0x3fffffff < pbVar28) goto LAB_0c8e57c2;
  }
  else {
    if ((byte *)0x1 < pbVar8) {
      pbVar18 = (byte *)(0x20 - LZCOUNT(pbVar8 + -1));
      pbVar8 = (byte *)(1 << ((uint)pbVar18 & 0xff));
      if (pbVar17 < pbVar8) goto LAB_0c8e4d9c;
      goto LAB_0c8e4da2;
    }
    pbVar18 = pbVar8;
    if (pbVar8 <= pbVar17) goto LAB_0c8e497e;
    pbVar28 = (byte *)0x1;
  }
  puVar5 = (undefined4 *)FUN_0c689664((int)pbVar28 * 4);
  iVar10 = *(int *)unaff_r4;
  *(undefined4 **)unaff_r4 = puVar5;
  if (iVar10 == 0) {
    *(byte **)(unaff_r4 + 4) = pbVar28;
  }
  else {
    FUN_0c688864(iVar10,*(int *)(unaff_r4 + 4) << 2);
    puVar5 = *(undefined4 **)unaff_r4;
    *(byte **)(unaff_r4 + 4) = pbVar28;
  }
  pbVar17 = (byte *)0x0;
  *puVar5 = 0;
  if (pbVar28 == (byte *)0x1) {
    piVar23 = *(int **)(unaff_r4 + 8);
    if (piVar23 == (int *)0x0) goto LAB_0c8e47aa;
    pbVar18 = (byte *)piVar23[1];
  }
  else {
    iVar10 = 4;
    do {
      *(undefined4 *)(*(int *)unaff_r4 + iVar10) = 0;
      iVar10 = iVar10 + 4;
    } while ((int)pbVar28 * 4 != iVar10);
    piVar23 = *(int **)(unaff_r4 + 8);
    if (piVar23 == (int *)0x0) goto LAB_0c8e47aa;
    pbVar17 = pbVar28 + -1;
    pbVar18 = (byte *)piVar23[1];
    if (((uint)pbVar17 & (uint)pbVar28) != 0) {
      if (pbVar28 <= pbVar18) {
        pbVar18 = pbVar18 + -((int)pbVar28 * ((uint)pbVar18 / (uint)pbVar28));
      }
      *(undefined4 *)(*(int *)unaff_r4 + (int)pbVar18 * 4) = 0x2013d458;
LAB_0c8e4e0a:
      piVar14 = piVar23;
      pbVar17 = pbVar18;
      piVar23 = (int *)*piVar14;
      if (piVar23 != (int *)0x0) {
        while( true ) {
          pbVar18 = (byte *)piVar23[1];
          if (pbVar28 <= pbVar18) {
            pbVar18 = pbVar18 + -((int)pbVar28 * ((uint)pbVar18 / (uint)pbVar28));
          }
          if (pbVar18 == pbVar17) goto LAB_0c8e4e0a;
          if (*(int *)(*(int *)unaff_r4 + (int)pbVar18 * 4) == 0) break;
          *piVar14 = *piVar23;
          *piVar23 = **(int **)(*(int *)unaff_r4 + (int)pbVar18 * 4);
          **(undefined4 **)(*(int *)unaff_r4 + (int)pbVar18 * 4) = piVar23;
          piVar23 = (int *)*piVar14;
          if (piVar23 == (int *)0x0) goto LAB_0c8e47aa;
        }
        *(int **)(*(int *)unaff_r4 + (int)pbVar18 * 4) = piVar14;
        goto LAB_0c8e4e0a;
      }
      goto LAB_0c8e47aa;
    }
  }
  *(undefined4 *)(*(int *)unaff_r4 + ((uint)pbVar17 & (uint)pbVar18) * 4) = 0x2013d458;
  uVar24 = (uint)pbVar17 & (uint)pbVar18;
  piVar14 = (int *)*piVar23;
  while (piVar7 = piVar14, piVar7 != (int *)0x0) {
    uVar25 = piVar7[1] & (uint)pbVar17;
    if (uVar25 != uVar24) {
      if (*(int *)(*(int *)unaff_r4 + uVar25 * 4) == 0) {
        *(int **)(*(int *)unaff_r4 + uVar25 * 4) = piVar23;
      }
      else {
        *piVar23 = *piVar7;
        *piVar7 = **(undefined4 **)(*(int *)unaff_r4 + uVar25 * 4);
        **(int **)(*(int *)unaff_r4 + uVar25 * 4) = (int)piVar7;
        piVar7 = piVar23;
        uVar25 = uVar24;
      }
    }
    uVar24 = uVar25;
    piVar23 = piVar7;
    piVar14 = (int *)*piVar7;
  }
LAB_0c8e47aa:
  unaff_r6 = *(byte **)(unaff_r4 + 4);
LAB_0c8e47ac:
  in_r12 = unaff_r6 + -1;
  param_3 = (byte *)unaff_r10[1];
  iVar10 = *(int *)unaff_r4;
  uVar24 = (uint)unaff_r6 & (uint)in_r12;
LAB_0c8e47ba:
  do {
    if (uVar24 == 0) {
LAB_0c8e49ac:
      param_3 = (byte *)((uint)param_3 & (uint)in_r12);
      piVar23 = *(int **)(iVar10 + (int)param_3 * 4);
      uVar24 = 0;
      if (piVar23 != (int *)0x0) goto LAB_0c8e47d6;
LAB_0c8e49ba:
      *unaff_r10 = *(int *)(unaff_r4 + 8);
      *(int **)(unaff_r4 + 8) = unaff_r10;
      *(undefined4 *)(*(int *)unaff_r4 + (int)param_3 * 4) = 0x2013d458;
      piVar23 = unaff_r9;
      if (*unaff_r10 != 0) {
        pbVar28 = *(byte **)(*unaff_r10 + 4);
        if (uVar24 == 0) {
          pbVar28 = (byte *)((uint)pbVar28 & (uint)in_r12);
        }
        else if (unaff_r6 <= pbVar28) {
          pbVar28 = pbVar28 + -((int)unaff_r6 * ((uint)pbVar28 / (uint)unaff_r6));
        }
        *(int **)(*(int *)unaff_r4 + (int)pbVar28 * 4) = unaff_r10;
      }
    }
    else {
      if (unaff_r6 <= param_3) {
        param_3 = param_3 + -((int)unaff_r6 * ((uint)param_3 / (uint)unaff_r6));
      }
      piVar23 = *(int **)(iVar10 + (int)param_3 * 4);
      if (piVar23 == (int *)0x0) goto LAB_0c8e49ba;
LAB_0c8e47d6:
      *unaff_r10 = *piVar23;
      *piVar23 = (int)unaff_r10;
      piVar23 = unaff_r9;
    }
    *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + 1;
LAB_0c8e2236:
    unaff_r10 = unaff_r11;
    if (unaff_r10 == (int *)0x0) goto LAB_0c8e2284;
    unaff_r9 = piVar23 + 7;
    if (unaff_r9 == (int *)(unaff_r7 + 700)) goto code_r0x0c8e2248;
    unaff_r5 = unaff_r10 + 2;
    unaff_r10[2] = *piVar23;
    unaff_r10[3] = piVar23[1];
    unaff_r10[4] = piVar23[2];
    *(int **)(unaff_r7 + 0x24) = unaff_r9;
    FUN_0c15daf8(unaff_r10 + 5,piVar23 + 3);
    param_3 = (byte *)*unaff_r5;
    *(char *)(unaff_r10 + 8) = (char)piVar23[6];
    unaff_r11 = (int *)*unaff_r10;
    unaff_r10[1] = (int)param_3;
    unaff_r6 = *(byte **)(unaff_r4 + 4);
    if (unaff_r6 == (byte *)0x0) goto LAB_0c8e46be;
    in_r12 = unaff_r6 + -1;
    uVar24 = (uint)unaff_r6 & (uint)in_r12;
    if (uVar24 == 0) {
      iVar10 = *(int *)unaff_r4;
      in_lr = (byte *)((uint)param_3 & (uint)in_r12);
      puVar5 = *(undefined4 **)(iVar10 + (int)in_lr * 4);
    }
    else {
      in_lr = param_3;
      if (unaff_r6 <= param_3) {
        in_lr = param_3 + -((int)unaff_r6 * ((uint)param_3 / (uint)unaff_r6));
      }
      iVar10 = *(int *)unaff_r4;
      puVar5 = *(undefined4 **)(iVar10 + (int)in_lr * 4);
    }
    if ((puVar5 != (undefined4 *)0x0) && (param_4 = (int *)*puVar5, param_4 != (int *)0x0))
    goto code_r0x0c8e21b6;
    fVar31 = *(float *)(unaff_r4 + 0x10);
    fVar33 = (float)(*(int *)(unaff_r4 + 0xc) + 1);
    fVar32 = (float)unaff_r6 * fVar31;
    if (fVar33 != fVar32 && fVar33 < fVar32 == (NAN(fVar33) || NAN(fVar32))) goto LAB_0c8e490a;
  } while( true );
code_r0x0c8e34a8:
  *piVar14 = *piVar7;
  *piVar7 = **(int **)(*(int *)unaff_r4 + (int)pbVar18 * 4);
  param_3 = *(byte **)unaff_r4;
  **(undefined4 **)(param_3 + (int)pbVar18 * 4) = piVar7;
  piVar7 = (int *)*piVar14;
  goto joined_r0x0c8e3498;
code_r0x0c8e21b6:
  if (uVar24 == 0) {
    do {
      if (param_3 == (byte *)param_4[1]) {
        piVar23 = unaff_r9;
        if (param_4[2] == *unaff_r5) goto LAB_0c8e2236;
        param_4 = (int *)*param_4;
      }
      else {
        if (in_lr != (byte *)((uint)in_r12 & (uint)param_4[1])) goto LAB_0c8e48e2;
        param_4 = (int *)*param_4;
      }
      if (param_4 == (int *)0x0) goto LAB_0c8e48e2;
    } while( true );
  }
  *(uint *)(unaff_r7 + 0x20) = uVar24;
LAB_0c8e2228:
  param_2 = (byte *)param_4[1];
  if (param_3 != param_2) goto code_r0x0c8e220c;
  piVar23 = unaff_r9;
  if (*unaff_r5 != param_4[2]) goto LAB_0c8e2220;
  goto LAB_0c8e2236;
LAB_0c8e46be:
  fVar31 = (float)FPRoundInt((float)(*(int *)(unaff_r4 + 0xc) + 1) / *(float *)(unaff_r4 + 0x10),
                             0x20,1,0);
  pbVar17 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
  if (pbVar17 < (byte *)0x2) {
    puVar5 = (undefined4 *)FUN_0c689664(8);
    iVar10 = *(int *)unaff_r4;
    *(undefined4 **)unaff_r4 = puVar5;
    if (iVar10 != 0) {
      pbVar17 = (byte *)0x2;
      goto LAB_0c8e4708;
    }
    pbVar17 = (byte *)0x2;
    *puVar5 = 0;
    unaff_r4[4] = 2;
    unaff_r4[5] = 0;
    unaff_r4[6] = 0;
    unaff_r4[7] = 0;
    goto LAB_0c8e471e;
  }
  if (pbVar17 == (byte *)0x0) {
    pbVar17 = (byte *)0x1;
  }
  pbVar18 = pbVar17 + -1;
  uVar24 = (uint)pbVar18 & (uint)pbVar17;
joined_r0x0c8e4d3a:
  if (uVar24 == 0) goto LAB_0c8e46f2;
LAB_0c8e4d3e:
  pbVar17 = (byte *)FUN_0c14b6ec(pbVar17);
  unaff_r6 = *(byte **)(unaff_r4 + 4);
LAB_0c8e493e:
  if (unaff_r6 < pbVar17) goto LAB_0c8e46f2;
  if (pbVar17 < unaff_r6) goto LAB_0c8e4948;
  goto LAB_0c8e47ac;
LAB_0c8e46f2:
  cVar29 = (int)(pbVar17 + -0x40000000) < 0;
  if ((byte *)0x3fffffff < pbVar17) goto LAB_0c8e57c2;
  puVar5 = (undefined4 *)FUN_0c689664((int)pbVar17 << 2);
  iVar10 = *(int *)unaff_r4;
  *(undefined4 **)unaff_r4 = puVar5;
  if (iVar10 != 0) {
LAB_0c8e4708:
    FUN_0c688864(iVar10,*(int *)(unaff_r4 + 4) << 2);
    puVar5 = *(undefined4 **)unaff_r4;
  }
  *(byte **)(unaff_r4 + 4) = pbVar17;
  *puVar5 = 0;
  if (pbVar17 == (byte *)0x1) {
    piVar23 = *(int **)(unaff_r4 + 8);
    if (piVar23 == (int *)0x0) goto LAB_0c8e47aa;
    pbVar18 = (byte *)0x0;
    pbVar28 = (byte *)piVar23[1];
  }
  else {
LAB_0c8e471e:
    iVar10 = 4;
    do {
      *(undefined4 *)(*(int *)unaff_r4 + iVar10) = 0;
      iVar10 = iVar10 + 4;
    } while ((int)pbVar17 * 4 - iVar10 != 0);
    piVar23 = *(int **)(unaff_r4 + 8);
    if (piVar23 == (int *)0x0) goto LAB_0c8e47aa;
    pbVar18 = pbVar17 + -1;
    pbVar28 = (byte *)piVar23[1];
    if (((uint)pbVar18 & (uint)pbVar17) != 0) {
      if (pbVar17 <= pbVar28) {
        pbVar28 = pbVar28 + -((int)pbVar17 * ((uint)pbVar28 / (uint)pbVar17));
      }
      *(undefined4 *)(*(int *)unaff_r4 + (int)pbVar28 * 4) = 0x2013d458;
      piVar14 = (int *)*piVar23;
joined_r0x0c8e4756:
      if (piVar14 != (int *)0x0) {
        do {
          pbVar18 = (byte *)piVar14[1];
          if (pbVar17 <= pbVar18) {
            pbVar18 = pbVar18 + -((int)pbVar17 * ((uint)pbVar18 / (uint)pbVar17));
          }
          if (pbVar18 != pbVar28) {
            if (*(int *)(*(int *)unaff_r4 + (int)pbVar18 * 4) != 0) goto code_r0x0c8e4774;
            *(int **)(*(int *)unaff_r4 + (int)pbVar18 * 4) = piVar23;
          }
          piVar7 = (int *)*piVar14;
          piVar23 = piVar14;
          piVar14 = piVar7;
          pbVar28 = pbVar18;
          if (piVar7 == (int *)0x0) break;
        } while( true );
      }
      goto LAB_0c8e47aa;
    }
  }
  *(undefined4 *)(*(int *)unaff_r4 + ((uint)pbVar28 & (uint)pbVar18) * 4) = 0x2013d458;
  uVar24 = (uint)pbVar28 & (uint)pbVar18;
  piVar14 = (int *)*piVar23;
  while (piVar7 = piVar14, piVar7 != (int *)0x0) {
    uVar25 = piVar7[1] & (uint)pbVar18;
    if (uVar25 != uVar24) {
      if (*(int *)(*(int *)unaff_r4 + uVar25 * 4) == 0) {
        *(int **)(*(int *)unaff_r4 + uVar25 * 4) = piVar23;
      }
      else {
        *piVar23 = *piVar7;
        *piVar7 = **(int **)(*(int *)unaff_r4 + uVar25 * 4);
        **(undefined4 **)(*(int *)unaff_r4 + uVar25 * 4) = piVar7;
        piVar7 = piVar23;
        uVar25 = uVar24;
      }
    }
    uVar24 = uVar25;
    piVar23 = piVar7;
    piVar14 = (int *)*piVar7;
  }
  goto LAB_0c8e47aa;
code_r0x0c8e4774:
  *piVar23 = *piVar14;
  *piVar14 = **(int **)(*(int *)unaff_r4 + (int)pbVar18 * 4);
  **(undefined4 **)(*(int *)unaff_r4 + (int)pbVar18 * 4) = piVar14;
  piVar14 = (int *)*piVar23;
  goto joined_r0x0c8e4756;
LAB_0c8e57c2:
  heapcheck();
  iVar15 = iRam0000001f;
  pbVar28 = pbRam0000001b;
  uVar24 = uRam00000017;
  iVar10 = iRam00000013;
  if (cVar29 != '\0') goto LAB_0c8e5854;
  pbStack_c = pbVar17;
  pbStack_10 = unaff_r4;
  unaff_r7 = auStack_28;
  uStack_14 = uRam00000023;
  uRam00000023 = 0x3f800000;
  iRam00000013 = 0;
  iRam0000001f = 0;
  iStack_24 = iVar10;
  uStack_20 = uRam00000017;
  uRam00000017 = 0;
  pbStack_1c = pbRam0000001b;
  pbRam0000001b = (byte *)0x0;
  iStack_18 = iVar15;
  if (iVar15 != 0) {
    uVar25 = *(uint *)(pbVar28 + 4);
    if ((uVar24 & uVar24 - 1) == 0) {
      uVar25 = uVar25 & uVar24 - 1;
    }
    else if (uVar24 <= uVar25) {
      uVar25 = uVar25 - uVar24 * (uVar25 / uVar24);
    }
    *(byte ***)(iVar10 + uVar25 * 4) = &pbStack_1c;
    if (iRam0000001f != 0) {
      uVar24 = *(uint *)(pbRam0000001b + 4);
      if ((uRam00000017 & uRam00000017 - 1) == 0) {
        uVar24 = uVar24 & uRam00000017 - 1;
      }
      else if (uRam00000017 <= uVar24) {
        uVar24 = uVar24 - uRam00000017 * (uVar24 / uRam00000017);
      }
      *(undefined4 *)(iRam00000013 + uVar24 * 4) = 0x1b;
    }
  }
  if (pbVar28 != (byte *)0x0) {
    pbVar18 = pbVar28 + 8;
    pbVar17 = *(byte **)pbVar28;
    unaff_r7 = auStack_28;
    puVar19 = auStack_28;
    if ((int)((uint)pbVar28[0x14] << 0x1f) < 0) goto LAB_0c8e5858;
    while (FUN_0c688864(pbVar28,0x24), pbVar17 != (byte *)0x0) {
      while( true ) {
        pbVar18 = pbVar17 + 8;
        param_3 = (byte *)(uint)pbVar17[0x14];
        unaff_r4 = pbVar17;
        pbVar17 = *(byte **)pbVar17;
LAB_0c8e5854:
        pbVar28 = unaff_r4;
        puVar19 = unaff_r7;
        if (-1 < (int)param_3 << 0x1f) break;
LAB_0c8e5858:
        unaff_r7 = puVar19;
        FUN_0c688864(*(undefined4 *)(pbVar18 + 0x14),*(uint *)(pbVar18 + 0xc) & 0xfffffffe);
        FUN_0c688864(pbVar28,0x24);
        if (pbVar17 == (byte *)0x0) goto LAB_0c8e5870;
      }
    }
  }
LAB_0c8e5870:
  iVar10 = *(int *)(unaff_r7 + 4);
  *(undefined4 *)(unaff_r7 + 4) = 0;
  if (iVar10 != 0) {
    FUN_0c688864(iVar10,*(int *)(unaff_r7 + 8) << 2);
  }
  return;
code_r0x0c8e2248:
  bVar1 = *(byte *)(unaff_r10 + 5);
  piVar23 = (int *)*unaff_r10;
  while( true ) {
    piVar14 = piVar23;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(unaff_r10[7],unaff_r10[5] & 0xfffffffe);
      FUN_0c688864(unaff_r10,0x24);
    }
    else {
      FUN_0c688864(unaff_r10,0x24);
    }
    if (piVar14 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar14 + 5);
    piVar23 = (int *)*piVar14;
    unaff_r10 = piVar14;
  }
LAB_0c8e2284:
  param_3 = unaff_r7 + 0x2a0;
  if (*(byte **)(unaff_r7 + 0x24) != param_3) {
    pbVar17 = *(byte **)(unaff_r4 + 4);
    puVar5 = *(undefined4 **)(unaff_r7 + 0x24) + 7;
    pbVar28 = (byte *)**(undefined4 **)(unaff_r7 + 0x24);
    do {
      pbVar8 = pbVar17;
      if (pbVar17 == (byte *)0x0) {
LAB_0c8e2a58:
        piVar23 = (int *)FUN_0c689664(0x24);
        pbVar18 = (byte *)(piVar23 + 2);
        if (pbVar18 != (byte *)0x0) {
          piVar23[2] = puVar5[-7];
          piVar23[4] = puVar5[-5];
          piVar23[3] = puVar5[-6];
          if ((int)((uint)*(byte *)(puVar5 + -4) << 0x1f) < 0) {
            param_3 = (byte *)puVar5[-3];
            *(undefined4 *)(unaff_r7 + 0x24) = puVar5[-2];
            if (param_3 < (byte *)0xb) {
              *(char *)(piVar23 + 5) = (char)((int)param_3 << 1);
              iVar10 = (int)piVar23 + 0x15;
            }
            else {
              cVar29 = (int)(param_3 + 0x11) < 0;
              *(byte **)(unaff_r7 + 0x18) = pbVar18;
              if ((byte *)0xffffffef < param_3) goto LAB_0c8e57c2;
              *(byte **)(unaff_r7 + 0x1c) = param_3;
              *(uint *)(unaff_r7 + 0x20) = (uint)(param_3 + 0x10) & 0xfffffff0;
              iVar10 = FUN_0c689664((uint)(param_3 + 0x10) & 0xfffffff0);
              uVar24 = *(uint *)(unaff_r7 + 0x20);
              pbVar18 = *(byte **)(unaff_r7 + 0x18);
              param_3 = *(byte **)(unaff_r7 + 0x1c);
              *(byte **)(pbVar18 + 0x10) = param_3;
              *(int *)(pbVar18 + 0x14) = iVar10;
              *(uint *)(pbVar18 + 0xc) = uVar24 | 1;
            }
            *(byte **)(unaff_r7 + 0x20) = pbVar18;
            func_0x0ca00680(iVar10,*(undefined4 *)(unaff_r7 + 0x24),param_3 + 1);
            pbVar18 = *(byte **)(unaff_r7 + 0x20);
          }
          else {
            iVar10 = puVar5[-3];
            iVar15 = puVar5[-2];
            piVar23[5] = puVar5[-4];
            piVar23[6] = iVar10;
            piVar23[7] = iVar15;
          }
          param_3 = (byte *)(uint)*(byte *)(puVar5 + -1);
          pbVar18[0x18] = *(byte *)(puVar5 + -1);
        }
        fVar31 = *(float *)(unaff_r4 + 0x10);
        fVar33 = (float)(*(int *)(unaff_r4 + 0xc) + 1);
        fVar32 = (float)pbVar17 * fVar31;
        piVar23[1] = (int)pbVar28;
        *piVar23 = 0;
        if (fVar33 == fVar32 || fVar33 < fVar32 != (NAN(fVar33) || NAN(fVar32))) {
          if (pbVar17 == (byte *)0x0) {
            pbVar18 = (byte *)0x1;
            goto LAB_0c8e33fe;
          }
          iVar10 = *(int *)unaff_r4;
LAB_0c8e2ad0:
          puVar20 = *(undefined4 **)(pbVar8 + iVar10);
          if (puVar20 != (undefined4 *)0x0) goto LAB_0c8e2ada;
LAB_0c8e3504:
          iVar15 = *(int *)(unaff_r4 + 8);
          *(int **)(unaff_r4 + 8) = piVar23;
          *piVar23 = iVar15;
          pbVar8 = pbVar8 + iVar10;
          pbVar8[0] = 0x58;
          pbVar8[1] = 0xd4;
          pbVar8[2] = 0x13;
          pbVar8[3] = 0x20;
          if (*piVar23 != 0) {
            pbVar28 = *(byte **)(*piVar23 + 4);
            if (((uint)pbVar17 & (uint)(pbVar17 + -1)) == 0) {
              pbVar28 = (byte *)((uint)pbVar28 & (uint)(pbVar17 + -1));
            }
            else if (pbVar17 <= pbVar28) {
              pbVar28 = pbVar28 + -((int)pbVar17 * ((uint)pbVar28 / (uint)pbVar17));
            }
            param_3 = *(byte **)unaff_r4;
            *(int **)(param_3 + (int)pbVar28 * 4) = piVar23;
          }
        }
        else {
          pbVar18 = (byte *)((int)pbVar17 * 2);
          if (pbVar17 < (byte *)0x3) {
            pbVar18 = pbVar18 + 1;
          }
          else if (((uint)(pbVar17 + -1) & (uint)pbVar17) != 0) {
            pbVar18 = pbVar18 + 1;
          }
LAB_0c8e33fe:
          fVar31 = (float)FPRoundInt(fVar33 / fVar31,0x20,1,0);
          pbVar8 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
          if (pbVar8 < pbVar18) {
            pbVar8 = pbVar18;
          }
          if (pbVar8 == (byte *)0x1) {
            pbVar17 = *(byte **)(unaff_r4 + 4);
            if ((byte *)0x1 < pbVar17) {
              pbVar8 = (byte *)0x2;
              goto LAB_0c8e3854;
            }
            puVar20 = (undefined4 *)FUN_0c689664(8);
            iVar10 = *(int *)unaff_r4;
            *(undefined4 **)unaff_r4 = puVar20;
            if (iVar10 != 0) {
              pbVar8 = (byte *)0x2;
LAB_0c8e3446:
              FUN_0c688864(iVar10,*(int *)(unaff_r4 + 4) << 2);
              puVar20 = *(undefined4 **)unaff_r4;
              goto LAB_0c8e3450;
            }
            *puVar20 = 0;
            pbVar8 = (byte *)0x2;
            unaff_r4[4] = 2;
            unaff_r4[5] = 0;
            unaff_r4[6] = 0;
            unaff_r4[7] = 0;
LAB_0c8e3460:
            iVar10 = 4;
            do {
              param_3 = *(byte **)unaff_r4;
              pbVar17 = param_3 + iVar10;
              pbVar17[0] = 0;
              pbVar17[1] = 0;
              pbVar17[2] = 0;
              pbVar17[3] = 0;
              iVar10 = iVar10 + 4;
            } while (iVar10 != (int)pbVar8 * 4);
            piVar14 = *(int **)(unaff_r4 + 8);
            if (piVar14 != (int *)0x0) {
              param_3 = pbVar8 + -1;
              pbVar17 = (byte *)piVar14[1];
              if (((uint)param_3 & (uint)pbVar8) == 0) goto LAB_0c8e3ee6;
              if (pbVar8 <= pbVar17) {
                pbVar17 = pbVar17 + -((int)pbVar8 * ((uint)pbVar17 / (uint)pbVar8));
              }
              param_3 = (byte *)0x0;
              *(undefined4 *)(*(int *)unaff_r4 + (int)pbVar17 * 4) = 0x2013d458;
              piVar7 = (int *)*piVar14;
joined_r0x0c8e3498:
              if (piVar7 != (int *)0x0) {
                do {
                  pbVar18 = (byte *)piVar7[1];
                  if (pbVar8 <= pbVar18) {
                    param_3 = (byte *)((uint)pbVar18 / (uint)pbVar8);
                    pbVar18 = pbVar18 + -((int)pbVar8 * (int)param_3);
                  }
                  if (pbVar18 != pbVar17) {
                    param_3 = *(byte **)unaff_r4;
                    if (*(int *)(param_3 + (int)pbVar18 * 4) != 0) goto code_r0x0c8e34a8;
                    *(int **)(param_3 + (int)pbVar18 * 4) = piVar14;
                  }
                  piVar27 = (int *)*piVar7;
                  pbVar17 = pbVar18;
                  piVar14 = piVar7;
                  piVar7 = piVar27;
                  if (piVar27 == (int *)0x0) break;
                } while( true );
              }
            }
LAB_0c8e34e0:
            pbVar17 = *(byte **)(unaff_r4 + 4);
          }
          else {
            pbVar18 = pbVar8 + -1;
            if (((uint)pbVar18 & (uint)pbVar8) != 0) {
              pbVar8 = (byte *)FUN_0c14b6ec(pbVar8);
            }
            pbVar17 = *(byte **)(unaff_r4 + 4);
            if (pbVar17 < pbVar8) {
              cVar29 = (int)(pbVar8 + -0x40000000) < 0;
              if ((byte *)0x3fffffff < pbVar8) goto LAB_0c8e57c2;
              puVar20 = (undefined4 *)FUN_0c689664((int)pbVar8 << 2);
              iVar10 = *(int *)unaff_r4;
              *(undefined4 **)unaff_r4 = puVar20;
              if (iVar10 != 0) goto LAB_0c8e3446;
LAB_0c8e3450:
              param_3 = (byte *)0x0;
              *(byte **)(unaff_r4 + 4) = pbVar8;
              *puVar20 = 0;
              if (pbVar8 != (byte *)0x1) goto LAB_0c8e3460;
              piVar14 = *(int **)(unaff_r4 + 8);
              if (piVar14 != (int *)0x0) {
                param_3 = (byte *)0x0;
                pbVar17 = (byte *)piVar14[1];
LAB_0c8e3ee6:
                *(undefined4 *)(*(int *)unaff_r4 + ((uint)pbVar17 & (uint)param_3) * 4) = 0x2013d458
                ;
                uVar24 = (uint)pbVar17 & (uint)param_3;
                piVar7 = (int *)*piVar14;
                while (piVar27 = piVar7, piVar27 != (int *)0x0) {
                  uVar25 = piVar27[1] & (uint)param_3;
                  if (uVar25 != uVar24) {
                    if (*(int *)(*(int *)unaff_r4 + uVar25 * 4) == 0) {
                      *(int **)(*(int *)unaff_r4 + uVar25 * 4) = piVar14;
                    }
                    else {
                      *piVar14 = *piVar27;
                      *piVar27 = **(undefined4 **)(*(int *)unaff_r4 + uVar25 * 4);
                      **(int **)(*(int *)unaff_r4 + uVar25 * 4) = (int)piVar27;
                      uVar25 = uVar24;
                      piVar27 = piVar14;
                    }
                  }
                  uVar24 = uVar25;
                  piVar14 = piVar27;
                  piVar7 = (int *)*piVar27;
                }
              }
              goto LAB_0c8e34e0;
            }
LAB_0c8e3854:
            pbVar18 = pbVar8;
            if (pbVar18 < pbVar17) {
              fVar31 = (float)FPRoundInt((float)*(uint *)(unaff_r4 + 0xc) /
                                         *(float *)(unaff_r4 + 0x10),0x20,1,0);
              pbVar8 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
              if ((pbVar17 < (byte *)0x3) || (((uint)(pbVar17 + -1) & (uint)pbVar17) != 0)) {
                pbVar8 = (byte *)FUN_0c14b6ec();
                if (pbVar18 < pbVar8) {
LAB_0c8e396e:
                  pbVar18 = pbVar8;
                  if (pbVar17 <= pbVar8) goto LAB_0c8e34e0;
                }
                else {
LAB_0c8e41f4:
                  if (pbVar18 == (byte *)0x0) {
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
                    pbVar17 = (byte *)0x0;
                    pbVar8 = (byte *)((int)pbVar28 << 2);
                    goto LAB_0c8e2ad0;
                  }
                }
LAB_0c8e389a:
                cVar29 = (int)(pbVar18 + -0x40000000) < 0;
                if ((byte *)0x3fffffff < pbVar18) goto LAB_0c8e57c2;
              }
              else {
                if ((byte *)0x1 < pbVar8) {
                  param_3 = (byte *)(0x20 - LZCOUNT(pbVar8 + -1));
                  pbVar8 = (byte *)(1 << ((uint)param_3 & 0xff));
                  if (pbVar18 < pbVar8) goto LAB_0c8e396e;
                  goto LAB_0c8e389a;
                }
                if (pbVar8 <= pbVar18) goto LAB_0c8e41f4;
                pbVar18 = (byte *)0x1;
              }
              *(byte **)(unaff_r7 + 0x24) = pbVar18;
              puVar20 = (undefined4 *)FUN_0c689664((int)pbVar18 * 4);
              iVar10 = *(int *)unaff_r4;
              pbVar17 = *(byte **)(unaff_r7 + 0x24);
              *(undefined4 **)unaff_r4 = puVar20;
              if (iVar10 == 0) {
                *(byte **)(unaff_r4 + 4) = pbVar17;
              }
              else {
                iVar15 = *(int *)(unaff_r4 + 4);
                *(byte **)(unaff_r7 + 0x24) = pbVar17;
                FUN_0c688864(iVar10,iVar15 << 2);
                pbVar17 = *(byte **)(unaff_r7 + 0x24);
                puVar20 = *(undefined4 **)unaff_r4;
                *(byte **)(unaff_r4 + 4) = pbVar17;
              }
              param_3 = (byte *)0x0;
              *puVar20 = 0;
              if (pbVar17 == (byte *)0x1) {
                piVar14 = *(int **)(unaff_r4 + 8);
                if (piVar14 != (int *)0x0) {
                  pbVar18 = (byte *)piVar14[1];
LAB_0c8e5558:
                  *(undefined4 *)(*(int *)unaff_r4 + ((uint)pbVar18 & (uint)param_3) * 4) =
                       0x2013d458;
                  uVar24 = (uint)pbVar18 & (uint)param_3;
                  piVar7 = (int *)*piVar14;
                  while (piVar27 = piVar7, piVar27 != (int *)0x0) {
                    uVar25 = piVar27[1] & (uint)param_3;
                    if (uVar24 != uVar25) {
                      if (*(int *)(*(int *)unaff_r4 + uVar25 * 4) == 0) {
                        *(int **)(*(int *)unaff_r4 + uVar25 * 4) = piVar14;
                      }
                      else {
                        *piVar14 = *piVar27;
                        *piVar27 = **(int **)(*(int *)unaff_r4 + uVar25 * 4);
                        **(undefined4 **)(*(int *)unaff_r4 + uVar25 * 4) = piVar27;
                        piVar27 = piVar14;
                        uVar25 = uVar24;
                      }
                    }
                    uVar24 = uVar25;
                    piVar14 = piVar27;
                    piVar7 = (int *)*piVar27;
                  }
                }
              }
              else {
                iVar10 = 4;
                do {
                  *(undefined4 *)(*(int *)unaff_r4 + iVar10) = 0;
                  iVar10 = iVar10 + 4;
                } while ((int)pbVar18 * 4 - iVar10 != 0);
                piVar14 = *(int **)(unaff_r4 + 8);
                if (piVar14 != (int *)0x0) {
                  param_3 = pbVar17 + -1;
                  pbVar18 = (byte *)piVar14[1];
                  if (((uint)param_3 & (uint)pbVar17) == 0) goto LAB_0c8e5558;
                  if (pbVar17 <= pbVar18) {
                    pbVar18 = pbVar18 + -((int)pbVar17 * ((uint)pbVar18 / (uint)pbVar17));
                  }
                  param_3 = *(byte **)unaff_r4;
                  pbVar8 = param_3 + (int)pbVar18 * 4;
                  pbVar8[0] = 0x58;
                  pbVar8[1] = 0xd4;
                  pbVar8[2] = 0x13;
                  pbVar8[3] = 0x20;
                  piVar7 = (int *)*piVar14;
                  if (piVar7 == (int *)0x0) goto LAB_0c8e34e0;
                  do {
                    param_3 = (byte *)piVar7[1];
                    if (pbVar17 <= param_3) {
                      param_3 = param_3 + -((int)pbVar17 * ((uint)param_3 / (uint)pbVar17));
                    }
                    if (param_3 == pbVar18) {
LAB_0c8e3958:
                      piVar27 = (int *)*piVar7;
                      piVar14 = piVar7;
                      pbVar18 = param_3;
                    }
                    else {
                      if (*(int *)(*(int *)unaff_r4 + (int)param_3 * 4) == 0) {
                        *(int **)(*(int *)unaff_r4 + (int)param_3 * 4) = piVar14;
                        goto LAB_0c8e3958;
                      }
                      *piVar14 = *piVar7;
                      *piVar7 = **(int **)(*(int *)unaff_r4 + (int)param_3 * 4);
                      param_3 = *(byte **)(*(int *)unaff_r4 + (int)param_3 * 4);
                      *(int **)param_3 = piVar7;
                      piVar27 = (int *)*piVar14;
                    }
                    piVar7 = piVar27;
                  } while (piVar7 != (int *)0x0);
                }
              }
              goto LAB_0c8e34e0;
            }
          }
          iVar10 = *(int *)unaff_r4;
          if (((uint)(pbVar17 + -1) & (uint)pbVar17) == 0) {
            pbVar28 = (byte *)((uint)pbVar28 & (uint)(pbVar17 + -1));
LAB_0c8e35c4:
            pbVar8 = (byte *)((int)pbVar28 << 2);
            goto LAB_0c8e2ad0;
          }
          if (pbVar28 < pbVar17) goto LAB_0c8e35c4;
          pbVar8 = (byte *)(((int)pbVar28 - (int)pbVar17 * ((uint)pbVar28 / (uint)pbVar17)) * 4);
          puVar20 = *(undefined4 **)(pbVar8 + iVar10);
          if (puVar20 == (undefined4 *)0x0) goto LAB_0c8e3504;
LAB_0c8e2ada:
          param_3 = (byte *)*puVar20;
          *piVar23 = (int)param_3;
          *puVar20 = piVar23;
        }
        *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + 1;
      }
      else {
        pbVar18 = pbVar17 + -1;
        param_3 = (byte *)((uint)pbVar17 & (uint)pbVar18);
        if (param_3 == (byte *)0x0) {
          pbVar26 = (byte *)((uint)pbVar28 & (uint)pbVar18);
        }
        else {
          pbVar26 = pbVar28;
          if (pbVar17 <= pbVar28) {
            pbVar26 = pbVar28 + -((int)pbVar17 * ((uint)pbVar28 / (uint)pbVar17));
          }
        }
        pbVar8 = (byte *)((int)pbVar26 << 2);
        piVar23 = *(int **)(*(int *)unaff_r4 + (int)pbVar26 * 4);
        if ((piVar23 == (int *)0x0) || (piVar23 = (int *)*piVar23, piVar23 == (int *)0x0))
        goto LAB_0c8e2a58;
        if (param_3 == (byte *)0x0) {
          do {
            if (pbVar28 == (byte *)piVar23[1]) {
              param_3 = (byte *)piVar23[2];
              if (pbVar28 == param_3) goto joined_r0x0c8e2b1c;
            }
            else {
              param_3 = (byte *)((uint)piVar23[1] & (uint)pbVar18);
              if (pbVar26 != param_3) break;
            }
            piVar23 = (int *)*piVar23;
          } while (piVar23 != (int *)0x0);
          goto LAB_0c8e2a58;
        }
        while( true ) {
          param_3 = (byte *)piVar23[1];
          if (pbVar28 != param_3) {
            if (pbVar17 <= param_3) {
              param_3 = param_3 + -((int)pbVar17 * ((uint)param_3 / (uint)pbVar17));
            }
            if (pbVar26 == param_3) goto LAB_0c8e2a2c;
            goto LAB_0c8e2a58;
          }
          param_3 = (byte *)piVar23[2];
          if (pbVar28 == param_3) break;
LAB_0c8e2a2c:
          piVar23 = (int *)*piVar23;
          if (piVar23 == (int *)0x0) goto LAB_0c8e2a58;
        }
      }
joined_r0x0c8e2b1c:
      if (puVar5 == (undefined4 *)(unaff_r7 + 0x2a0)) break;
      puVar5 = puVar5 + 7;
      pbVar17 = *(byte **)(unaff_r4 + 4);
      pbVar28 = (byte *)puVar5[-7];
    } while( true );
  }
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
    if (-1 < (int)((uint)(byte)unaff_r7[0x1cc] << 0x1f)) goto LAB_0c8e22e0;
LAB_0c8e50e4:
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1d4),*(uint *)(unaff_r7 + 0x1cc) & 0xfffffffe);
    bVar1 = unaff_r7[0x1b0];
  }
  else {
    if (-1 < (int)((uint)(byte)unaff_r7[0x1e8] << 0x1f)) goto LAB_0c8e22d6;
LAB_0c8e50ca:
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1f0),*(uint *)(unaff_r7 + 0x1e8) & 0xfffffffe);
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
  puVar5 = (undefined4 *)FUN_0c689664(0x20);
  *(undefined1 *)((int)puVar5 + 0x11) = 0;
  *(undefined **)(unaff_r7 + 0xa8) = &UNK_0c99e5f9;
  *(undefined4 **)(unaff_r7 + 0xa4) = puVar5;
  uVar4 = uRam2cca731c;
  uVar16 = uRam2cca7318;
  uVar6 = uRam2cca7314;
  puVar5[3] = uRam2cca7320;
  uVar2 = uRam2cca7324;
  *puVar5 = uVar6;
  puVar5[1] = uVar16;
  puVar5[2] = uVar4;
  *(undefined1 *)(puVar5 + 4) = uVar2;
  *(undefined4 *)(unaff_r7 + 0x9c) = 0x21;
  *(undefined4 *)(unaff_r7 + 0xa0) = 0x11;
  unaff_r7[0xac] = 2;
  puVar5 = (undefined4 *)FUN_0c689664(0x20);
  unaff_r7[0xc0] = 2;
  *(undefined4 *)(unaff_r7 + 0xb0) = 0x21;
  *(undefined4 *)(unaff_r7 + 0xb4) = 0x11;
  *(undefined1 *)((int)puVar5 + 0x11) = 0;
  *(undefined **)(unaff_r7 + 0xbc) = &UNK_0c99e475;
  *(undefined4 **)(unaff_r7 + 0xb8) = puVar5;
  uVar4 = uRam2cca7330;
  uVar16 = uRam2cca732c;
  uVar6 = uRam2cca7328;
  pbVar28 = pbRam2013d440;
  puVar5[3] = uRam2cca7334;
  uVar2 = uRam2cca7338;
  *puVar5 = uVar6;
  puVar5[1] = uVar16;
  puVar5[2] = uVar4;
  *(undefined1 *)(puVar5 + 4) = uVar2;
  if (pbVar28 == (byte *)0x0) {
LAB_0c8e2b22:
    *(undefined1 **)(unaff_r7 + 0x20) = unaff_r7 + 0x88;
LAB_0c8e2b28:
    *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x20) + 1;
    pbVar28 = *(byte **)(unaff_r7 + 0x24);
    if (-1 < (int)((uint)pbVar28[-1] << 0x1f)) goto LAB_0c8e2cd8;
LAB_0c8e2b3e:
    uVar25 = *(uint *)(pbVar28 + 3);
    pbVar28 = *(byte **)(pbVar28 + 7);
    uVar24 = uVar25;
    if (uVar25 < 4) goto LAB_0c8e2cec;
LAB_0c8e2b4e:
    pbVar17 = pbVar28 + (uVar25 - 4 & 0xfffffffc) + 4;
    pbVar18 = pbVar28;
    uVar13 = uVar25;
    do {
      pbVar8 = pbVar18 + 4;
      uVar13 = uVar13 * 0x5bd1e995 ^
               (*(int *)pbVar18 * 0x5bd1e995 ^ (uint)(*(int *)pbVar18 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar18 = pbVar8;
    } while (pbVar8 != pbVar17);
    uVar24 = uVar25 & 3;
    if (uVar24 == 2) goto LAB_0c8e2cf8;
LAB_0c8e2b84:
    if (uVar24 == 3) {
      uVar13 = uVar13 ^ (uint)pbVar17[2] << 0x10 ^ (uint)pbVar17[1] << 8;
    }
    else if (uVar24 != 1) goto LAB_0c8e2b96;
    do {
      uVar13 = (*pbVar17 ^ uVar13) * 0x5bd1e995;
LAB_0c8e2b96:
      pbVar8 = pbRam2013d440;
      uVar24 = (uVar13 ^ uVar13 >> 0xd) * 0x5bd1e995;
      unaff_r4 = (byte *)(uVar24 ^ uVar24 >> 0xf);
      if (pbRam2013d440 != (byte *)0x0) {
        pbVar17 = pbRam2013d440 + -1;
        uVar24 = (uint)pbRam2013d440 & (uint)pbVar17;
        *(uint *)(unaff_r7 + 0x18) = uVar24;
        if (uVar24 == 0) {
          pbVar18 = (byte *)((uint)unaff_r4 & (uint)pbVar17);
        }
        else {
          pbVar18 = unaff_r4;
          if (pbVar8 <= unaff_r4) {
            pbVar18 = unaff_r4 + -((int)pbVar8 * ((uint)unaff_r4 / (uint)pbVar8));
          }
        }
        piVar23 = *(int **)(pbRam2013d43c + (int)pbVar18 * 4);
        *(int *)(unaff_r7 + 0x1c) = (int)pbVar18 << 2;
        if ((piVar23 == (int *)0x0) || (piVar23 = (int *)*piVar23, piVar23 == (int *)0x0))
        goto LAB_0c8e2c28;
        *(byte **)(unaff_r7 + 0x10) = pbVar17;
        *(byte **)(unaff_r7 + 0x14) = pbVar28;
        do {
          pbVar28 = (byte *)piVar23[1];
          if (unaff_r4 != pbVar28) {
            if (*(int *)(unaff_r7 + 0x18) == 0) {
              while ((pbVar18 == (byte *)((uint)pbVar28 & *(uint *)(unaff_r7 + 0x10)) &&
                     (piVar23 = (int *)*piVar23, piVar23 != (int *)0x0))) {
                pbVar28 = (byte *)piVar23[1];
                if (unaff_r4 == pbVar28) goto LAB_0c8e2bfe;
              }
            }
            else {
              while( true ) {
                if (pbVar8 <= pbVar28) {
                  pbVar28 = pbVar28 + -((int)pbVar8 * ((uint)pbVar28 / (uint)pbVar8));
                }
                if ((pbVar18 != pbVar28) || (piVar23 = (int *)*piVar23, piVar23 == (int *)0x0))
                break;
                pbVar28 = (byte *)piVar23[1];
                if (unaff_r4 == pbVar28) goto LAB_0c8e2bfe;
              }
            }
            goto LAB_0c8e2c28;
          }
LAB_0c8e2bfe:
          bVar1 = *(byte *)(piVar23 + 2);
          if (-1 < (int)((uint)bVar1 << 0x1f)) {
            if (uVar25 != bVar1 >> 1) goto LAB_0c8e2c22;
            if (uVar25 != 0) {
              pcVar12 = (char *)(*(int *)(unaff_r7 + 0x14) + -1);
              piVar14 = piVar23 + 2;
              do {
                piVar14 = (int *)((int)piVar14 + 1);
                pcVar12 = pcVar12 + 1;
                if (*(char *)piVar14 != *pcVar12) goto LAB_0c8e2c22;
              } while ((char *)((int)(piVar23 + 2) + ((uint)(bVar1 >> 1) - (int)piVar14)) !=
                       (char *)0x0);
            }
            goto LAB_0c8e2cb6;
          }
          if ((piVar23[3] == uVar25) &&
             (iVar10 = FUN_0c130b48(piVar23[4],*(undefined4 *)(unaff_r7 + 0x14),uVar25), iVar10 == 0
             )) goto LAB_0c8e2cb6;
LAB_0c8e2c22:
          piVar23 = (int *)*piVar23;
          if (piVar23 == (int *)0x0) goto LAB_0c8e2c28;
        } while( true );
      }
      *(undefined4 *)(unaff_r7 + 0x1c) = 0;
LAB_0c8e2c28:
      piVar23 = (int *)FUN_0c689664(0x1c);
      pbVar17 = (byte *)(piVar23 + 2);
      if (pbVar17 != (byte *)0x0) {
        param_3 = *(byte **)(unaff_r7 + 0x24);
        pbVar18 = (byte *)((uint)param_3[-1] << 0x1f);
        if ((int)pbVar18 < 0) {
          uVar24 = *(uint *)(param_3 + 3);
          uVar6 = *(undefined4 *)(param_3 + 7);
          if (uVar24 < 0xb) {
            *(char *)(piVar23 + 2) = (char)(uVar24 << 1);
            iVar10 = (int)piVar23 + 9;
          }
          else {
            cVar29 = (int)(uVar24 + 0x11) < 0;
            *(undefined4 *)(unaff_r7 + 0x14) = uVar6;
            if (0xffffffef < uVar24) goto LAB_0c8e57c2;
            uVar25 = uVar24 + 0x10 & 0xfffffff0;
            *(uint *)(unaff_r7 + 0x18) = uVar25;
            iVar10 = FUN_0c689664(uVar25);
            uVar25 = *(uint *)(unaff_r7 + 0x18);
            piVar23[4] = iVar10;
            piVar23[2] = uVar25 | 1;
            uVar6 = *(undefined4 *)(unaff_r7 + 0x14);
            piVar23[3] = uVar24;
          }
          func_0x0ca00680(iVar10,uVar6,uVar24 + 1);
        }
        else {
          iVar10 = *(int *)(param_3 + 3);
          iVar15 = *(int *)(param_3 + 7);
          *(undefined4 *)pbVar17 = *(undefined4 *)(param_3 + -1);
          piVar23[3] = iVar10;
          piVar23[4] = iVar15;
        }
        iVar10 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xf);
        piVar23[5] = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xb);
        piVar23[6] = iVar10;
      }
      fVar31 = fRam2013d44c;
      fVar33 = (float)(uRam2013d448 + 1);
      fVar32 = (float)pbVar8 * fRam2013d44c;
      param_3 = (byte *)0x0;
      piVar23[1] = (int)unaff_r4;
      *piVar23 = 0;
      if (fVar33 == fVar32 || fVar33 < fVar32 != (NAN(fVar33) || NAN(fVar32))) {
        if (pbVar8 == (byte *)0x0) {
          pbVar28 = (byte *)0x1;
          goto LAB_0c8e314e;
        }
        iVar10 = *(int *)(unaff_r7 + 0x1c);
        pbVar28 = pbRam2013d43c;
LAB_0c8e2c9a:
        piVar14 = *(int **)(pbVar28 + iVar10);
        if (piVar14 != (int *)0x0) goto LAB_0c8e2ca2;
LAB_0c8e326a:
        *piVar23 = (int)piRam2013d444;
        pbVar28 = pbVar28 + *(int *)(unaff_r7 + 0x1c);
        piRam2013d444 = piVar23;
        pbVar28[0] = 0x44;
        pbVar28[1] = 0xd4;
        pbVar28[2] = 0x13;
        pbVar28[3] = 0x20;
        if (*piVar23 != 0) {
          pbVar28 = *(byte **)(*piVar23 + 4);
          if (((uint)pbVar8 & (uint)(pbVar8 + -1)) == 0) {
            pbVar28 = (byte *)((uint)pbVar28 & (uint)(pbVar8 + -1));
          }
          else if (pbVar8 <= pbVar28) {
            pbVar28 = pbVar28 + -((int)pbVar8 * ((uint)pbVar28 / (uint)pbVar8));
          }
          *(int **)(pbRam2013d43c + (int)pbVar28 * 4) = piVar23;
        }
      }
      else {
        pbVar28 = (byte *)((int)pbVar8 * 2);
        if (pbVar8 < (byte *)0x3) {
          pbVar28 = pbVar28 + 1;
        }
        else if (((uint)(pbVar8 + -1) & (uint)pbVar8) != 0) {
          pbVar28 = pbVar28 + 1;
        }
LAB_0c8e314e:
        fVar31 = (float)FPRoundInt(fVar33 / fVar31,0x20,1,0);
        pbVar17 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
        if (pbVar17 < pbVar28) {
          pbVar17 = pbVar28;
        }
        if (pbVar17 == (byte *)0x1) {
          if ((byte *)0x1 < pbRam2013d440) {
            pbVar17 = (byte *)0x2;
            pbVar18 = (byte *)0x1;
            goto LAB_0c8e35ec;
          }
          pbVar28 = (byte *)FUN_0c689664(8);
          if (pbRam2013d43c != (byte *)0x0) {
            pbVar17 = (byte *)0x2;
            pbVar18 = pbRam2013d43c;
            pbRam2013d43c = pbVar28;
LAB_0c8e3198:
            FUN_0c688864(pbVar18,(int)pbRam2013d440 << 2);
            goto LAB_0c8e31a6;
          }
          pbVar17 = (byte *)0x2;
          pbRam2013d43c = pbVar28;
          pbVar28[0] = 0;
          pbVar28[1] = 0;
          pbVar28[2] = 0;
          pbVar28[3] = 0;
          pbRam2013d440 = (byte *)0x2;
LAB_0c8e31b4:
          iVar10 = 4;
          do {
            pbVar28 = pbRam2013d43c + iVar10;
            pbVar28[0] = 0;
            piVar14 = piRam2013d444;
            pbVar28[1] = 0;
            pbVar28[2] = 0;
            pbVar28[3] = 0;
            iVar10 = iVar10 + 4;
          } while ((int)pbVar17 * 4 - iVar10 != 0);
          if (piRam2013d444 != (int *)0x0) {
            pbVar18 = pbVar17 + -1;
            pbVar28 = (byte *)piRam2013d444[1];
            if (((uint)pbVar18 & (uint)pbVar17) == 0) goto LAB_0c8e3dd4;
            if (pbVar17 <= pbVar28) {
              pbVar28 = pbVar28 + -((int)pbVar17 * ((uint)pbVar28 / (uint)pbVar17));
            }
            pbVar18 = pbRam2013d43c + (int)pbVar28 * 4;
            pbVar18[0] = 0x44;
            pbVar18[1] = 0xd4;
            pbVar18[2] = 0x13;
            pbVar18[3] = 0x20;
            piVar7 = (int *)*piVar14;
            if (piVar7 == (int *)0x0) goto LAB_0c8e3244;
            do {
              pbVar18 = (byte *)piVar7[1];
              if (pbVar17 <= pbVar18) {
                pbVar18 = pbVar18 + -((int)pbVar17 * ((uint)pbVar18 / (uint)pbVar17));
              }
              if (pbVar18 == pbVar28) {
LAB_0c8e3238:
                piVar27 = (int *)*piVar7;
                piVar14 = piVar7;
                pbVar28 = pbVar18;
              }
              else {
                if (*(int *)(pbRam2013d43c + (int)pbVar18 * 4) == 0) {
                  *(int **)(pbRam2013d43c + (int)pbVar18 * 4) = piVar14;
                  goto LAB_0c8e3238;
                }
                *piVar14 = *piVar7;
                *piVar7 = **(int **)(pbRam2013d43c + (int)pbVar18 * 4);
                **(undefined4 **)(pbRam2013d43c + (int)pbVar18 * 4) = piVar7;
                piVar27 = (int *)*piVar14;
              }
              piVar7 = piVar27;
            } while (piVar7 != (int *)0x0);
          }
        }
        else {
          pbVar18 = pbVar17 + -1;
          if (((uint)pbVar18 & (uint)pbVar17) != 0) {
            pbVar17 = (byte *)FUN_0c14b6ec(pbVar17);
          }
          if (pbRam2013d440 < pbVar17) {
            cVar29 = (int)(pbVar17 + -0x40000000) < 0;
            if ((byte *)0x3fffffff < pbVar17) goto LAB_0c8e57c2;
            pbVar28 = (byte *)FUN_0c689664((int)pbVar17 << 2);
            bVar30 = pbRam2013d43c != (byte *)0x0;
            pbVar18 = pbRam2013d43c;
            pbRam2013d43c = pbVar28;
            if (bVar30) goto LAB_0c8e3198;
LAB_0c8e31a6:
            pbVar18 = (byte *)0x0;
            pbVar28 = pbRam2013d43c;
            pbRam2013d440 = pbVar17;
            pbVar28[0] = 0;
            pbVar28[1] = 0;
            pbVar28[2] = 0;
            pbVar28[3] = 0;
            if (pbVar17 != (byte *)0x1) goto LAB_0c8e31b4;
            if (piRam2013d444 != (int *)0x0) {
              pbVar28 = (byte *)piRam2013d444[1];
LAB_0c8e3dd4:
              piVar14 = piRam2013d444;
              pbVar17 = pbRam2013d43c + ((uint)pbVar28 & (uint)pbVar18) * 4;
              pbVar17[0] = 0x44;
              pbVar17[1] = 0xd4;
              pbVar17[2] = 0x13;
              pbVar17[3] = 0x20;
              uVar24 = (uint)pbVar28 & (uint)pbVar18;
              piVar7 = (int *)*piVar14;
              while (piVar27 = piVar7, piVar27 != (int *)0x0) {
                uVar25 = piVar27[1] & (uint)pbVar18;
                if (uVar25 != uVar24) {
                  if (*(int *)(pbRam2013d43c + uVar25 * 4) == 0) {
                    *(int **)(pbRam2013d43c + uVar25 * 4) = piVar14;
                  }
                  else {
                    *piVar14 = *piVar27;
                    *piVar27 = **(int **)(pbRam2013d43c + uVar25 * 4);
                    **(undefined4 **)(pbRam2013d43c + uVar25 * 4) = piVar27;
                    piVar27 = piVar14;
                    uVar25 = uVar24;
                  }
                }
                uVar24 = uVar25;
                piVar14 = piVar27;
                piVar7 = (int *)*piVar27;
              }
            }
            goto LAB_0c8e3244;
          }
LAB_0c8e35ec:
          pbVar28 = pbRam2013d440;
          if (pbVar17 < pbRam2013d440) {
            fVar31 = (float)FPRoundInt((float)uRam2013d448 / fRam2013d44c,0x20,1,0);
            pbVar26 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
            pbVar8 = pbVar17;
            if ((pbRam2013d440 < (byte *)0x3) ||
               (pbVar18 = pbRam2013d440 + -1, ((uint)pbVar18 & (uint)pbRam2013d440) != 0)) {
              pbVar26 = (byte *)FUN_0c14b6ec();
              if (pbVar17 < pbVar26) {
LAB_0c8e370a:
                pbVar8 = pbVar26;
                if (pbVar28 <= pbVar26) goto LAB_0c8e3244;
              }
              else {
LAB_0c8e410a:
                pbVar28 = pbRam2013d43c;
                if (pbVar17 == (byte *)0x0) {
                  if (pbRam2013d43c == (byte *)0x0) {
                    pbVar28 = (byte *)0x0;
                    pbRam2013d43c = pbVar17;
                  }
                  else {
                    pbRam2013d43c = pbVar17;
                    FUN_0c688864(pbVar28,(int)pbRam2013d440 << 2);
                    pbVar28 = pbRam2013d43c;
                  }
                  iVar10 = (int)unaff_r4 << 2;
                  pbVar8 = (byte *)0x0;
                  pbRam2013d440 = pbVar17;
                  *(int *)(unaff_r7 + 0x1c) = iVar10;
                  goto LAB_0c8e2c9a;
                }
              }
LAB_0c8e3636:
              cVar29 = (int)(pbVar8 + -0x40000000) < 0;
              if ((byte *)0x3fffffff < pbVar8) goto LAB_0c8e57c2;
            }
            else {
              if ((byte *)0x1 < pbVar26) {
                pbVar18 = (byte *)(0x20 - LZCOUNT(pbVar26 + -1));
                pbVar26 = (byte *)(1 << ((uint)pbVar18 & 0xff));
                if (pbVar17 < pbVar26) goto LAB_0c8e370a;
                goto LAB_0c8e3636;
              }
              if (pbVar26 <= pbVar17) goto LAB_0c8e410a;
              pbVar8 = (byte *)0x1;
            }
            pbVar17 = (byte *)FUN_0c689664((int)pbVar8 * 4);
            pbVar28 = pbRam2013d43c;
            bVar30 = pbRam2013d43c != (byte *)0x0;
            pbRam2013d43c = pbVar17;
            if (bVar30) {
              FUN_0c688864(pbVar28,(int)pbRam2013d440 << 2);
            }
            pbVar17 = (byte *)0x0;
            pbVar28 = pbRam2013d43c;
            pbRam2013d440 = pbVar8;
            pbVar28[0] = 0;
            pbVar28[1] = 0;
            pbVar28[2] = 0;
            pbVar28[3] = 0;
            if (pbVar8 == (byte *)0x1) {
              if (piRam2013d444 != (int *)0x0) {
                pbVar28 = (byte *)piRam2013d444[1];
LAB_0c8e54f2:
                piVar14 = piRam2013d444;
                pbVar18 = pbRam2013d43c + ((uint)pbVar28 & (uint)pbVar17) * 4;
                pbVar18[0] = 0x44;
                pbVar18[1] = 0xd4;
                pbVar18[2] = 0x13;
                pbVar18[3] = 0x20;
                uVar24 = (uint)pbVar28 & (uint)pbVar17;
                piVar7 = (int *)*piVar14;
                while (piVar27 = piVar7, piVar27 != (int *)0x0) {
                  uVar25 = piVar27[1] & (uint)pbVar17;
                  if (uVar25 != uVar24) {
                    if (*(int *)(pbRam2013d43c + uVar25 * 4) == 0) {
                      *(int **)(pbRam2013d43c + uVar25 * 4) = piVar14;
                    }
                    else {
                      *piVar14 = *piVar27;
                      *piVar27 = **(int **)(pbRam2013d43c + uVar25 * 4);
                      **(undefined4 **)(pbRam2013d43c + uVar25 * 4) = piVar27;
                      piVar27 = piVar14;
                      uVar25 = uVar24;
                    }
                  }
                  uVar24 = uVar25;
                  piVar14 = piVar27;
                  piVar7 = (int *)*piVar27;
                }
              }
            }
            else {
              iVar10 = 4;
              do {
                pbVar28 = pbRam2013d43c + iVar10;
                pbVar28[0] = 0;
                piVar14 = piRam2013d444;
                pbVar28[1] = 0;
                pbVar28[2] = 0;
                pbVar28[3] = 0;
                iVar10 = iVar10 + 4;
              } while ((int)pbVar8 * 4 != iVar10);
              if (piRam2013d444 != (int *)0x0) {
                pbVar17 = pbVar8 + -1;
                pbVar28 = (byte *)piRam2013d444[1];
                if (((uint)pbVar17 & (uint)pbVar8) == 0) goto LAB_0c8e54f2;
                if (pbVar8 <= pbVar28) {
                  pbVar28 = pbVar28 + -((int)pbVar8 * ((uint)pbVar28 / (uint)pbVar8));
                }
                pbVar17 = pbRam2013d43c + (int)pbVar28 * 4;
                pbVar17[0] = 0x44;
                pbVar17[1] = 0xd4;
                pbVar17[2] = 0x13;
                pbVar17[3] = 0x20;
LAB_0c8e36b2:
                pbVar17 = pbVar28;
                piVar7 = piVar14;
                piVar14 = (int *)*piVar7;
                if (piVar14 != (int *)0x0) {
                  while( true ) {
                    pbVar28 = (byte *)piVar14[1];
                    if (pbVar8 <= pbVar28) {
                      pbVar28 = pbVar28 + -((int)pbVar8 * ((uint)pbVar28 / (uint)pbVar8));
                    }
                    if (pbVar28 == pbVar17) goto LAB_0c8e36b2;
                    if (*(int *)(pbRam2013d43c + (int)pbVar28 * 4) == 0) break;
                    *piVar7 = *piVar14;
                    *piVar14 = **(int **)(pbRam2013d43c + (int)pbVar28 * 4);
                    **(undefined4 **)(pbRam2013d43c + (int)pbVar28 * 4) = piVar14;
                    piVar14 = (int *)*piVar7;
                    if (piVar14 == (int *)0x0) goto LAB_0c8e3244;
                  }
                  *(int **)(pbRam2013d43c + (int)pbVar28 * 4) = piVar7;
                  goto LAB_0c8e36b2;
                }
              }
            }
          }
        }
LAB_0c8e3244:
        pbVar8 = pbRam2013d440;
        pbVar28 = pbRam2013d43c;
        if (((uint)(pbRam2013d440 + -1) & (uint)pbRam2013d440) == 0) {
          unaff_r4 = (byte *)((uint)unaff_r4 & (uint)(pbRam2013d440 + -1));
LAB_0c8e3596:
          iVar10 = (int)unaff_r4 << 2;
          *(int *)(unaff_r7 + 0x1c) = iVar10;
          goto LAB_0c8e2c9a;
        }
        if (unaff_r4 < pbRam2013d440) goto LAB_0c8e3596;
        iVar10 = ((int)unaff_r4 - (int)pbRam2013d440 * ((uint)unaff_r4 / (uint)pbRam2013d440)) * 4;
        *(int *)(unaff_r7 + 0x1c) = iVar10;
        piVar14 = *(int **)(pbVar28 + iVar10);
        if (piVar14 == (int *)0x0) goto LAB_0c8e326a;
LAB_0c8e2ca2:
        *piVar23 = *piVar14;
        *piVar14 = (int)piVar23;
      }
      uRam2013d448 = uRam2013d448 + 1;
LAB_0c8e2cb6:
      iVar10 = *(int *)(unaff_r7 + 0x20);
      *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + 0x14;
      *(undefined1 **)(unaff_r7 + 0x20) = (undefined1 *)(iVar10 + 0x14);
      if ((undefined1 *)(iVar10 + 0x14) == unaff_r7 + 0xc4) goto LAB_0c8e25ac;
      pbVar28 = *(byte **)(unaff_r7 + 0x24);
      if ((int)((uint)pbVar28[-1] << 0x1f) < 0) goto LAB_0c8e2b3e;
LAB_0c8e2cd8:
      uVar25 = (uint)(**(byte **)(unaff_r7 + 0x20) >> 1);
      uVar24 = uVar25;
      if (3 < uVar25) goto LAB_0c8e2b4e;
LAB_0c8e2cec:
      pbVar17 = pbVar28;
      uVar13 = uVar24;
      uVar25 = uVar24;
      if (uVar24 != 2) goto LAB_0c8e2b84;
LAB_0c8e2cf8:
      uVar13 = uVar13 ^ (uint)pbVar17[1] << 8;
    } while( true );
  }
  pbVar17 = (byte *)0x0;
  do {
    pbVar18 = pbRam2013d43c + (int)pbVar17 * 4;
    pbVar18[0] = 0;
    piVar23 = piRam2013d444;
    pbVar18[1] = 0;
    pbVar18[2] = 0;
    pbVar18[3] = 0;
    pbVar17 = pbVar17 + 1;
  } while (pbVar28 != pbVar17);
  piRam2013d444 = (int *)0x0;
  uRam2013d448 = 0;
  if (piVar23 == (int *)0x0) goto LAB_0c8e2b22;
  *(undefined1 **)(unaff_r7 + 0x20) = unaff_r7 + 0x88;
  *(int **)(unaff_r7 + 0x24) = piVar23;
  do {
    piVar23 = *(int **)(unaff_r7 + 0x24);
    pbVar17 = *(byte **)(unaff_r7 + 0x20);
    pbVar28 = (byte *)(piVar23 + 2);
    FUN_0c15daf8(pbVar28,pbVar17);
    piVar23[5] = *(int *)(pbVar17 + 0xc);
    *(byte *)(piVar23 + 6) = pbVar17[0x10];
    pbVar18 = (byte *)*piVar23;
    if ((int)((uint)*pbVar28 << 0x1f) < 0) {
      uVar24 = piVar23[3];
      pbVar8 = (byte *)piVar23[4];
    }
    else {
      uVar24 = (uint)(*pbVar28 >> 1);
      pbVar8 = (byte *)((int)piVar23 + 9);
    }
    *(byte **)(unaff_r7 + 0x24) = pbVar18;
    uVar25 = uVar24;
    if (3 < uVar24) {
      pbVar26 = pbVar8;
      uVar13 = uVar24;
      do {
        pbVar9 = pbVar26 + 4;
        pbVar18 = (byte *)((*(int *)pbVar26 * 0x5bd1e995 ^
                           (uint)(*(int *)pbVar26 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        uVar13 = uVar13 * 0x5bd1e995 ^ (uint)pbVar18;
        pbVar26 = pbVar9;
      } while (pbVar9 != pbVar8 + (uVar24 - 4 & 0xfffffffc) + 4);
      uVar25 = uVar24 & 3;
      pbVar8 = pbVar8 + (uVar24 - 4 & 0xfffffffc) + 4;
      uVar24 = uVar13;
    }
    if (uVar25 == 2) {
LAB_0c8e48d0:
      uVar24 = uVar24 ^ (uint)pbVar8[1] << 8;
LAB_0c8e2432:
      uVar24 = (uVar24 ^ *pbVar8) * 0x5bd1e995;
    }
    else {
      if (uVar25 == 3) {
        uVar24 = uVar24 ^ (uint)pbVar8[2] << 0x10;
        goto LAB_0c8e48d0;
      }
      if (uVar25 == 1) goto LAB_0c8e2432;
    }
    uVar24 = (uVar24 ^ uVar24 >> 0xd) * 0x5bd1e995;
    pbVar8 = (byte *)(uVar24 ^ uVar24 >> 0xf);
    piVar23[1] = (int)pbVar8;
    pbVar26 = pbRam2013d440;
    if (pbRam2013d440 == (byte *)0x0) {
      fVar31 = (float)FPRoundInt((float)(uRam2013d448 + 1) / fRam2013d44c,0x20,1,0);
      unaff_r4 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
      if (unaff_r4 < (byte *)0x2) {
        pbVar28 = (byte *)FUN_0c689664(8);
        if (pbRam2013d43c != (byte *)0x0) {
          unaff_r4 = (byte *)0x2;
          pbVar17 = pbRam2013d43c;
          pbRam2013d43c = pbVar28;
LAB_0c8e45c0:
          FUN_0c688864(pbVar17,(int)pbRam2013d440 << 2);
          goto LAB_0c8e45ce;
        }
        unaff_r4 = (byte *)0x2;
        pbRam2013d43c = pbVar28;
        pbVar28[0] = 0;
        pbVar28[1] = 0;
        pbVar28[2] = 0;
        pbVar28[3] = 0;
        pbRam2013d440 = (byte *)0x2;
LAB_0c8e45dc:
        iVar10 = 4;
        do {
          pbVar28 = pbRam2013d43c + iVar10;
          pbVar28[0] = 0;
          piVar14 = piRam2013d444;
          pbVar28[1] = 0;
          pbVar28[2] = 0;
          pbVar28[3] = 0;
          iVar10 = iVar10 + 4;
        } while ((int)unaff_r4 * 4 - iVar10 != 0);
        pbVar26 = pbRam2013d440;
        if (piRam2013d444 != (int *)0x0) {
          pbVar17 = unaff_r4 + -1;
          pbVar28 = (byte *)piRam2013d444[1];
          if (((uint)pbVar17 & (uint)unaff_r4) == 0) goto LAB_0c8e4e76;
          if (unaff_r4 <= pbVar28) {
            pbVar28 = pbVar28 + -((int)unaff_r4 * ((uint)pbVar28 / (uint)unaff_r4));
          }
          pbVar17 = pbRam2013d43c + (int)pbVar28 * 4;
          pbVar17[0] = 0x44;
          pbVar17[1] = 0xd4;
          pbVar17[2] = 0x13;
          pbVar17[3] = 0x20;
LAB_0c8e4616:
          pbVar17 = pbVar28;
          piVar7 = piVar14;
          piVar14 = (int *)*piVar7;
          pbVar26 = pbRam2013d440;
          if (piVar14 != (int *)0x0) {
            while( true ) {
              pbVar28 = (byte *)piVar14[1];
              if (unaff_r4 <= pbVar28) {
                pbVar28 = pbVar28 + -((int)unaff_r4 * ((uint)pbVar28 / (uint)unaff_r4));
              }
              if (pbVar28 == pbVar17) goto LAB_0c8e4616;
              if (*(int *)(pbRam2013d43c + (int)pbVar28 * 4) == 0) break;
              *piVar7 = *piVar14;
              *piVar14 = **(int **)(pbRam2013d43c + (int)pbVar28 * 4);
              **(undefined4 **)(pbRam2013d43c + (int)pbVar28 * 4) = piVar14;
              piVar14 = (int *)*piVar7;
              pbVar26 = pbRam2013d440;
              if (piVar14 == (int *)0x0) goto LAB_0c8e4660;
            }
            *(int **)(pbRam2013d43c + (int)pbVar28 * 4) = piVar7;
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
        pbVar28 = (byte *)FUN_0c689664((int)unaff_r4 << 2);
        bVar30 = pbRam2013d43c != (byte *)0x0;
        pbVar17 = pbRam2013d43c;
        pbRam2013d43c = pbVar28;
        if (bVar30) goto LAB_0c8e45c0;
LAB_0c8e45ce:
        pbVar17 = (byte *)0x0;
        pbVar28 = pbRam2013d43c;
        pbRam2013d440 = unaff_r4;
        pbVar28[0] = 0;
        pbVar28[1] = 0;
        pbVar28[2] = 0;
        pbVar28[3] = 0;
        if (unaff_r4 != (byte *)0x1) goto LAB_0c8e45dc;
        pbVar26 = pbRam2013d440;
        if (piRam2013d444 != (int *)0x0) {
          pbVar28 = (byte *)piRam2013d444[1];
LAB_0c8e4e76:
          piVar14 = piRam2013d444;
          pbVar18 = pbRam2013d43c + ((uint)pbVar28 & (uint)pbVar17) * 4;
          pbVar18[0] = 0x44;
          pbVar18[1] = 0xd4;
          pbVar18[2] = 0x13;
          pbVar18[3] = 0x20;
          uVar24 = (uint)pbVar28 & (uint)pbVar17;
          piVar7 = (int *)*piVar14;
          while (piVar27 = piVar7, pbVar26 = pbRam2013d440, piVar27 != (int *)0x0) {
            uVar25 = piVar27[1] & (uint)pbVar17;
            if (uVar25 != uVar24) {
              if (*(int *)(pbRam2013d43c + uVar25 * 4) == 0) {
                *(int **)(pbRam2013d43c + uVar25 * 4) = piVar14;
              }
              else {
                *piVar14 = *piVar27;
                *piVar27 = **(int **)(pbRam2013d43c + uVar25 * 4);
                **(undefined4 **)(pbRam2013d43c + uVar25 * 4) = piVar27;
                piVar27 = piVar14;
                uVar25 = uVar24;
              }
            }
            uVar24 = uVar25;
            piVar14 = piVar27;
            piVar7 = (int *)*piVar27;
          }
        }
      }
    }
    else {
      pbVar18 = pbRam2013d440 + -1;
      uVar24 = (uint)pbRam2013d440 & (uint)pbVar18;
      *(byte **)(unaff_r7 + 0x18) = pbVar18;
      if (uVar24 == 0) {
        pbVar9 = (byte *)((uint)pbVar18 & (uint)pbVar8);
        puVar5 = *(undefined4 **)(pbRam2013d43c + (int)pbVar9 * 4);
        if (puVar5 == (undefined4 *)0x0) goto LAB_0c8e4aac;
LAB_0c8e2472:
        pbVar17 = (byte *)*puVar5;
        if (pbVar17 == (byte *)0x0) goto LAB_0c8e4aac;
        *(int **)(unaff_r7 + 0x14) = piVar23;
        *(uint *)(unaff_r7 + 0x1c) = uVar24;
        do {
          pbVar18 = *(byte **)(pbVar17 + 4);
          if (pbVar8 != pbVar18) {
            if (*(int *)(unaff_r7 + 0x1c) == 0) {
              while ((pbVar9 == (byte *)((uint)pbVar18 & *(uint *)(unaff_r7 + 0x18)) &&
                     (pbVar17 = *(byte **)pbVar17, pbVar17 != (byte *)0x0))) {
                pbVar18 = *(byte **)(pbVar17 + 4);
                if (pbVar8 == pbVar18) goto LAB_0c8e24ac;
              }
            }
            else {
              while( true ) {
                if (pbVar26 <= pbVar18) {
                  pbVar18 = pbVar18 + -((int)pbVar26 * ((uint)pbVar18 / (uint)pbVar26));
                }
                if ((pbVar9 != pbVar18) || (pbVar17 = *(byte **)pbVar17, pbVar17 == (byte *)0x0))
                break;
                pbVar18 = *(byte **)(pbVar17 + 4);
                if (pbVar8 == pbVar18) goto LAB_0c8e24ac;
              }
            }
LAB_0c8e24e0:
            fVar32 = (float)(byte *)(uRam2013d448 + 1);
            fVar31 = (float)pbVar26 * fRam2013d44c;
            piVar23 = *(int **)(unaff_r7 + 0x14);
            uVar24 = *(uint *)(unaff_r7 + 0x1c);
            param_3 = (byte *)(uRam2013d448 + 1);
            if (fVar32 != fVar31 && fVar32 < fVar31 == (NAN(fVar32) || NAN(fVar31)))
            goto LAB_0c8e4ad6;
            pbVar18 = *(byte **)(unaff_r7 + 0x18);
            uVar24 = (uint)pbVar26 & (uint)pbVar18;
            pbVar28 = pbRam2013d43c;
            goto joined_r0x0c8e2520;
          }
LAB_0c8e24ac:
          bVar1 = pbVar17[8];
          if ((bVar1 & 1) == 0) {
            uVar24 = (uint)(bVar1 >> 1);
            if ((int)((uint)*pbVar28 << 0x1f) < 0) goto LAB_0c8e450e;
            if (uVar24 != *pbVar28 >> 1) goto LAB_0c8e24da;
            iVar10 = (int)piVar23 + 9;
FUN_0c8e4544:
            if (uVar24 != 0) {
              pbVar11 = (byte *)(iVar10 + -1);
              pbVar18 = pbVar17 + 8;
              do {
                pbVar18 = pbVar18 + 1;
                pbVar11 = pbVar11 + 1;
                if (*pbVar18 != *pbVar11) goto LAB_0c8e24da;
              } while (pbVar17 + (uVar24 - (int)pbVar18) + 8 != (byte *)0x0);
            }
            goto LAB_0c8e254e;
          }
          uVar24 = *(uint *)(pbVar17 + 0xc);
          if ((int)((uint)*pbVar28 << 0x1f) < 0) {
LAB_0c8e450e:
            if (uVar24 == piVar23[3]) {
              iVar10 = piVar23[4];
              if ((bVar1 & 1) == 0) goto FUN_0c8e4544;
              uVar6 = *(undefined4 *)(pbVar17 + 0x10);
              goto LAB_0c8e24d2;
            }
          }
          else if (uVar24 == *pbVar28 >> 1) {
            uVar6 = *(undefined4 *)(pbVar17 + 0x10);
            iVar10 = (int)piVar23 + 9;
LAB_0c8e24d2:
            iVar10 = FUN_0c130b48(uVar6,iVar10);
            if (iVar10 == 0) goto LAB_0c8e254e;
          }
LAB_0c8e24da:
          pbVar17 = *(byte **)pbVar17;
          if (pbVar17 == (byte *)0x0) goto LAB_0c8e24e0;
        } while( true );
      }
      pbVar9 = pbVar8;
      if (pbVar26 <= pbVar8) {
        pbVar9 = pbVar8 + -((int)pbVar26 * ((uint)pbVar8 / (uint)pbVar26));
      }
      puVar5 = *(undefined4 **)(pbRam2013d43c + (int)pbVar9 * 4);
      if (puVar5 != (undefined4 *)0x0) goto LAB_0c8e2472;
LAB_0c8e4aac:
      fVar32 = (float)(uRam2013d448 + 1);
      fVar31 = (float)pbVar26 * fRam2013d44c;
      param_3 = pbRam2013d43c;
      pbVar28 = pbRam2013d43c;
      if (fVar32 == fVar31 || fVar32 < fVar31 != (NAN(fVar32) || NAN(fVar31)))
      goto joined_r0x0c8e2520;
LAB_0c8e4ad6:
      unaff_r4 = (byte *)((int)pbVar26 * 2);
      if (pbVar26 < (byte *)0x3) {
        fVar31 = (float)FPRoundInt(fVar32 / fRam2013d44c,0x20,1,0);
        pbVar18 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
        if (pbVar18 < unaff_r4 + 1) {
          pbVar18 = unaff_r4 + 1;
        }
        param_3 = pbVar18 + -1;
        unaff_r4 = pbVar18;
        if (((uint)param_3 & (uint)pbVar18) == 0) goto LAB_0c8e45a6;
LAB_0c8e4cde:
        unaff_r4 = (byte *)FUN_0c14b6ec(unaff_r4);
        pbVar26 = pbRam2013d440;
LAB_0c8e4b0c:
        if (pbVar26 < unaff_r4) goto LAB_0c8e45a6;
        if (unaff_r4 < pbVar26) goto LAB_0c8e4b16;
        goto LAB_0c8e4660;
      }
      fVar31 = (float)FPRoundInt(fVar32 / fRam2013d44c,0x20,1,0);
      pbVar18 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
      if (uVar24 != 0) {
        unaff_r4 = unaff_r4 + 1;
      }
      if (unaff_r4 < pbVar18) {
        unaff_r4 = pbVar18;
      }
      if (unaff_r4 != (byte *)0x1) {
        param_3 = unaff_r4 + -1;
        if (((uint)param_3 & (uint)unaff_r4) != 0) goto LAB_0c8e4cde;
        goto LAB_0c8e4b0c;
      }
      unaff_r4 = (byte *)0x2;
LAB_0c8e4b16:
      fVar31 = (float)FPRoundInt((float)uRam2013d448 / fRam2013d44c,0x20,1,0);
      pbVar28 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
      pbVar17 = unaff_r4;
      if ((pbVar26 < (byte *)0x3) || (param_3 = pbVar26 + -1, ((uint)param_3 & (uint)pbVar26) != 0))
      {
        pbVar28 = (byte *)FUN_0c14b6ec(pbVar28);
        if (unaff_r4 < pbVar28) {
LAB_0c8e4d84:
          bVar30 = pbVar28 < pbVar26;
          pbVar17 = pbVar28;
          pbVar26 = pbRam2013d440;
          if (bVar30) goto LAB_0c8e4b5c;
          goto LAB_0c8e4660;
        }
LAB_0c8e5052:
        pbVar28 = pbRam2013d43c;
        if (unaff_r4 != (byte *)0x0) goto LAB_0c8e4b5c;
        if (pbRam2013d43c == (byte *)0x0) {
          pbVar28 = (byte *)0x0;
          pbRam2013d43c = unaff_r4;
        }
        else {
          pbRam2013d43c = unaff_r4;
          FUN_0c688864(pbVar28,(int)pbRam2013d440 << 2);
          pbVar28 = pbRam2013d43c;
        }
        pbVar18 = (byte *)0xffffffff;
        pbVar8 = (byte *)piVar23[1];
        pbVar26 = (byte *)0x0;
        pbRam2013d440 = unaff_r4;
        goto LAB_0c8e467c;
      }
      pbVar18 = pbVar28;
      if (pbVar28 < (byte *)0x2) {
        if (pbVar28 <= unaff_r4) goto LAB_0c8e5052;
        pbVar17 = (byte *)0x1;
      }
      else {
        param_3 = (byte *)(0x20 - LZCOUNT(pbVar28 + -1));
        pbVar28 = (byte *)(1 << ((uint)param_3 & 0xff));
        if (unaff_r4 < pbVar28) goto LAB_0c8e4d84;
LAB_0c8e4b5c:
        cVar29 = (int)(pbVar17 + -0x40000000) < 0;
        if ((byte *)0x3fffffff < pbVar17) goto LAB_0c8e57c2;
      }
      pbVar18 = (byte *)FUN_0c689664((int)pbVar17 * 4);
      pbVar28 = pbRam2013d43c;
      bVar30 = pbRam2013d43c != (byte *)0x0;
      pbRam2013d43c = pbVar18;
      if (bVar30) {
        FUN_0c688864(pbVar28,(int)pbRam2013d440 << 2);
      }
      pbVar18 = (byte *)0x0;
      pbVar28 = pbRam2013d43c;
      pbRam2013d440 = pbVar17;
      pbVar28[0] = 0;
      pbVar28[1] = 0;
      pbVar28[2] = 0;
      pbVar28[3] = 0;
      if (pbVar17 != (byte *)0x1) {
        iVar10 = 4;
        do {
          pbVar28 = pbRam2013d43c + iVar10;
          pbVar28[0] = 0;
          piVar14 = piRam2013d444;
          pbVar28[1] = 0;
          pbVar28[2] = 0;
          pbVar28[3] = 0;
          iVar10 = iVar10 + 4;
        } while ((int)pbVar17 * 4 - iVar10 != 0);
        pbVar26 = pbRam2013d440;
        if (piRam2013d444 == (int *)0x0) goto LAB_0c8e4660;
        pbVar18 = pbVar17 + -1;
        pbVar28 = (byte *)piRam2013d444[1];
        if (((uint)pbVar18 & (uint)pbVar17) == 0) goto LAB_0c8e5720;
        if (pbVar17 <= pbVar28) {
          pbVar28 = pbVar28 + -((int)pbVar17 * ((uint)pbVar28 / (uint)pbVar17));
        }
        pbVar18 = pbRam2013d43c + (int)pbVar28 * 4;
        pbVar18[0] = 0x44;
        pbVar18[1] = 0xd4;
        pbVar18[2] = 0x13;
        pbVar18[3] = 0x20;
LAB_0c8e4bca:
        do {
          pbVar18 = pbVar28;
          piVar7 = piVar14;
          piVar14 = (int *)*piVar7;
          while( true ) {
            pbVar26 = pbRam2013d440;
            if (piVar14 == (int *)0x0) goto LAB_0c8e4660;
            pbVar28 = (byte *)piVar14[1];
            if (pbVar17 <= pbVar28) {
              pbVar28 = pbVar28 + -((int)pbVar17 * ((uint)pbVar28 / (uint)pbVar17));
            }
            if (pbVar28 == pbVar18) goto LAB_0c8e4bca;
            if (*(int *)(pbRam2013d43c + (int)pbVar28 * 4) == 0) break;
            *piVar7 = *piVar14;
            *piVar14 = **(int **)(pbRam2013d43c + (int)pbVar28 * 4);
            **(undefined4 **)(pbRam2013d43c + (int)pbVar28 * 4) = piVar14;
            piVar14 = (int *)*piVar7;
          }
          *(int **)(pbRam2013d43c + (int)pbVar28 * 4) = piVar7;
        } while( true );
      }
      pbVar26 = pbRam2013d440;
      if (piRam2013d444 != (int *)0x0) {
        pbVar28 = (byte *)piRam2013d444[1];
LAB_0c8e5720:
        piVar14 = piRam2013d444;
        pbVar17 = pbRam2013d43c + ((uint)pbVar28 & (uint)pbVar18) * 4;
        pbVar17[0] = 0x44;
        pbVar17[1] = 0xd4;
        pbVar17[2] = 0x13;
        pbVar17[3] = 0x20;
        uVar24 = (uint)pbVar28 & (uint)pbVar18;
        piVar7 = (int *)*piVar14;
        while (piVar27 = piVar7, pbVar26 = pbRam2013d440, piVar27 != (int *)0x0) {
          uVar25 = piVar27[1] & (uint)pbVar18;
          if (uVar25 != uVar24) {
            if (*(int *)(pbRam2013d43c + uVar25 * 4) == 0) {
              *(int **)(pbRam2013d43c + uVar25 * 4) = piVar14;
            }
            else {
              *piVar14 = *piVar27;
              *piVar27 = **(int **)(pbRam2013d43c + uVar25 * 4);
              **(undefined4 **)(pbRam2013d43c + uVar25 * 4) = piVar27;
              piVar27 = piVar14;
              uVar25 = uVar24;
            }
          }
          uVar24 = uVar25;
          piVar14 = piVar27;
          piVar7 = (int *)*piVar27;
        }
      }
    }
LAB_0c8e4660:
    pbVar18 = pbVar26 + -1;
    uVar24 = (uint)pbVar26 & (uint)pbVar18;
    pbVar8 = (byte *)piVar23[1];
    pbVar28 = pbRam2013d43c;
joined_r0x0c8e2520:
    pbRam2013d43c = pbVar28;
    if (uVar24 == 0) {
      pbVar8 = (byte *)((uint)pbVar8 & (uint)pbVar18);
LAB_0c8e467c:
      uVar24 = 0;
      piVar14 = *(int **)(pbVar28 + (int)pbVar8 * 4);
      if (piVar14 == (int *)0x0) goto LAB_0c8e4686;
LAB_0c8e253a:
      *piVar23 = *piVar14;
      *piVar14 = (int)piVar23;
    }
    else {
      if (pbVar26 <= pbVar8) {
        pbVar8 = pbVar8 + -((int)pbVar26 * ((uint)pbVar8 / (uint)pbVar26));
      }
      piVar14 = *(int **)(pbVar28 + (int)pbVar8 * 4);
      if (piVar14 != (int *)0x0) goto LAB_0c8e253a;
LAB_0c8e4686:
      *piVar23 = (int)piRam2013d444;
      pbVar28 = pbRam2013d43c + (int)pbVar8 * 4;
      piRam2013d444 = piVar23;
      pbVar28[0] = 0x44;
      pbVar28[1] = 0xd4;
      pbVar28[2] = 0x13;
      pbVar28[3] = 0x20;
      if (*piVar23 != 0) {
        pbVar28 = *(byte **)(*piVar23 + 4);
        if (uVar24 == 0) {
          pbVar28 = (byte *)((uint)pbVar28 & (uint)pbVar18);
        }
        else if (pbVar26 <= pbVar28) {
          pbVar28 = pbVar28 + -((int)pbVar26 * ((uint)pbVar28 / (uint)pbVar26));
        }
        *(int **)(pbRam2013d43c + (int)pbVar28 * 4) = piVar23;
      }
    }
    uRam2013d448 = uRam2013d448 + 1;
LAB_0c8e254e:
    puVar19 = (undefined1 *)(*(int *)(unaff_r7 + 0x20) + 0x14);
    *(undefined1 **)(unaff_r7 + 0x20) = puVar19;
    if (*(int *)(unaff_r7 + 0x24) == 0) {
      if (puVar19 == unaff_r7 + 0xc4) goto LAB_0c8e25ac;
      goto LAB_0c8e2b28;
    }
  } while (puVar19 != unaff_r7 + 0xc4);
  piVar23 = *(int **)(unaff_r7 + 0x24);
  bVar1 = *(byte *)(piVar23 + 2);
  piVar14 = (int *)*piVar23;
  while( true ) {
    if (-1 < (int)((uint)bVar1 << 0x1f)) {
      FUN_0c688864(piVar23,0x1c);
      if (piVar14 != (int *)0x0) goto LAB_0c8e2582;
      break;
    }
    FUN_0c688864(piVar23[4],piVar23[2] & 0xfffffffe);
    FUN_0c688864(piVar23,0x1c);
    if (piVar14 == (int *)0x0) break;
LAB_0c8e2582:
    bVar1 = *(byte *)(piVar14 + 2);
    piVar23 = piVar14;
    piVar14 = (int *)*piVar14;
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
  pbVar17 = (byte *)0x0;
  unaff_r7[0x54] = 2;
  uVar2 = uRam2cb9ec50;
  uVar6 = uRam2cb9ec4c;
  *(undefined4 *)(unaff_r7 + 0x44) = 10;
  unaff_r7[0x49] = uVar2;
  pbVar28 = pbRam2013d42c;
  unaff_r7[0x4a] = 0;
  *(undefined4 *)(unaff_r7 + 0x45) = uVar6;
  *(undefined **)(unaff_r7 + 0x50) = &UNK_0c99e39d;
  if (pbVar28 == (byte *)0x0) {
LAB_0c8e2d00:
    pbVar28 = pbRam2013d42c;
    if ((unaff_r7[0x44] & 1) == 0) {
      pbVar26 = (byte *)(uint)((byte)unaff_r7[0x44] >> 1);
      pbVar8 = unaff_r7 + 0x45;
      pbVar17 = pbVar26;
      pbVar18 = pbVar8;
      if ((byte *)0x3 < pbVar26) goto LAB_0c8e2d1c;
LAB_0c8e2f74:
      pbVar9 = pbVar26;
      pbVar17 = pbVar26;
      pbVar18 = pbVar8;
      if (pbVar26 == (byte *)0x2) goto LAB_0c8e2f80;
LAB_0c8e2d54:
      if (pbVar26 == (byte *)0x3) {
        pbVar9 = (byte *)((uint)pbVar9 ^ (uint)pbVar8[2] << 0x10 ^ (uint)pbVar8[1] << 8);
        goto LAB_0c8e2d5e;
      }
      if (pbVar26 == (byte *)0x1) goto LAB_0c8e2d5e;
    }
    else {
      pbVar26 = *(byte **)(unaff_r7 + 0x48);
      pbVar8 = *(byte **)(unaff_r7 + 0x4c);
      pbVar17 = pbVar26;
      pbVar18 = pbVar8;
      if (pbVar26 < (byte *)0x4) goto LAB_0c8e2f74;
LAB_0c8e2d1c:
      pbVar8 = pbVar18 + ((uint)(pbVar17 + -4) & 0xfffffffc) + 4;
      pbVar26 = pbVar18;
      pbVar9 = pbVar17;
      do {
        pbVar11 = pbVar26 + 4;
        pbVar9 = (byte *)((int)pbVar9 * 0x5bd1e995 ^
                         (*(int *)pbVar26 * 0x5bd1e995 ^
                         (uint)(*(int *)pbVar26 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        pbVar26 = pbVar11;
      } while (pbVar11 != pbVar8);
      pbVar26 = (byte *)((uint)pbVar17 & 3);
      if (pbVar26 != (byte *)0x2) goto LAB_0c8e2d54;
LAB_0c8e2f80:
      pbVar9 = (byte *)((uint)pbVar9 ^ (uint)pbVar8[1] << 8);
LAB_0c8e2d5e:
      pbVar9 = (byte *)(((uint)*pbVar8 ^ (uint)pbVar9) * 0x5bd1e995);
    }
    uVar24 = ((uint)pbVar9 ^ (uint)pbVar9 >> 0xd) * 0x5bd1e995;
    unaff_r4 = (byte *)(uVar24 ^ uVar24 >> 0xf);
    if (pbRam2013d42c != (byte *)0x0) {
      pbVar8 = pbRam2013d42c + -1;
      uVar24 = (uint)pbRam2013d42c & (uint)pbVar8;
      *(uint *)(unaff_r7 + 0x20) = uVar24;
      if (uVar24 == 0) {
        pbVar26 = (byte *)((uint)unaff_r4 & (uint)pbVar8);
      }
      else {
        pbVar26 = unaff_r4;
        if (pbVar28 <= unaff_r4) {
          pbVar26 = unaff_r4 + -((int)pbVar28 * ((uint)unaff_r4 / (uint)pbVar28));
        }
      }
      param_3 = (byte *)((int)pbVar26 << 2);
      piVar23 = *(int **)(pbRam2013d428 + (int)pbVar26 * 4);
      *(byte **)(unaff_r7 + 0x24) = param_3;
      if ((piVar23 == (int *)0x0) || (piVar23 = (int *)*piVar23, piVar23 == (int *)0x0))
      goto LAB_0c8e2dfc;
      *(byte **)(unaff_r7 + 0x1c) = pbVar18;
      do {
        pbVar18 = (byte *)piVar23[1];
        if (unaff_r4 != pbVar18) {
          param_3 = *(byte **)(unaff_r7 + 0x20);
          if (param_3 == (byte *)0x0) {
            while ((pbVar26 == (byte *)((uint)pbVar8 & (uint)pbVar18) &&
                   (piVar23 = (int *)*piVar23, piVar23 != (int *)0x0))) {
              pbVar18 = (byte *)piVar23[1];
              if (unaff_r4 == pbVar18) {
                bVar1 = *(byte *)(piVar23 + 2);
                goto joined_r0x0c8e2f32;
              }
            }
          }
          else {
            while( true ) {
              if (pbVar28 <= pbVar18) {
                param_3 = (byte *)((uint)pbVar18 / (uint)pbVar28);
                pbVar18 = pbVar18 + -((int)pbVar28 * (int)param_3);
              }
              if ((pbVar26 != pbVar18) || (piVar23 = (int *)*piVar23, piVar23 == (int *)0x0)) break;
              pbVar18 = (byte *)piVar23[1];
              if (unaff_r4 == pbVar18) goto LAB_0c8e2dd2;
            }
          }
          goto LAB_0c8e2dfc;
        }
LAB_0c8e2dd2:
        bVar1 = *(byte *)(piVar23 + 2);
joined_r0x0c8e2f32:
        if (-1 < (int)((uint)bVar1 << 0x1f)) {
          if (pbVar17 != (byte *)(uint)(bVar1 >> 1)) goto LAB_0c8e2df6;
          if (pbVar17 != (byte *)0x0) {
            pbVar9 = (byte *)(*(int *)(unaff_r7 + 0x1c) + -1);
            pbVar18 = (byte *)(piVar23 + 2);
            do {
              pbVar18 = pbVar18 + 1;
              pbVar9 = pbVar9 + 1;
              param_3 = (byte *)(uint)*pbVar9;
              if ((byte *)(uint)*pbVar18 != param_3) goto LAB_0c8e2df6;
              param_3 = (byte *)((int)(piVar23 + 2) + -(int)pbVar18);
            } while (param_3 + (bVar1 >> 1) != (byte *)0x0);
          }
          goto LAB_0c8e2e7e;
        }
        if (((byte *)piVar23[3] == pbVar17) &&
           (param_3 = pbVar17, iVar10 = FUN_0c130b48(piVar23[4],*(undefined4 *)(unaff_r7 + 0x1c)),
           iVar10 == 0)) goto LAB_0c8e2e7e;
LAB_0c8e2df6:
        piVar23 = (int *)*piVar23;
        if (piVar23 == (int *)0x0) goto LAB_0c8e2dfc;
      } while( true );
    }
    *(undefined4 *)(unaff_r7 + 0x24) = 0;
LAB_0c8e2dfc:
    pbVar17 = (byte *)FUN_0c689664(0x1c);
    if (pbVar17 + 8 != (byte *)0x0) {
      pbVar18 = (byte *)(uint)(byte)unaff_r7[0x44];
      param_3 = (byte *)((int)pbVar18 << 0x1f);
      if ((int)param_3 < 0) {
        uVar24 = *(uint *)(unaff_r7 + 0x48);
        uVar6 = *(undefined4 *)(unaff_r7 + 0x4c);
        if (uVar24 < 0xb) {
          pbVar17[8] = (byte)(uVar24 << 1);
          pbVar18 = pbVar17 + 9;
        }
        else {
          cVar29 = (int)(uVar24 + 0x11) < 0;
          *(undefined4 *)(unaff_r7 + 0x20) = uVar6;
          if (0xffffffef < uVar24) goto LAB_0c8e57c2;
          uVar25 = uVar24 + 0x10 & 0xfffffff0;
          pbVar18 = (byte *)FUN_0c689664(uVar25);
          *(byte **)(pbVar17 + 0x10) = pbVar18;
          uVar6 = *(undefined4 *)(unaff_r7 + 0x20);
          *(uint *)(pbVar17 + 8) = uVar25 | 1;
          *(uint *)(pbVar17 + 0xc) = uVar24;
        }
        func_0x0ca00680(pbVar18,uVar6,uVar24 + 1);
      }
      else {
        uVar6 = *(undefined4 *)(unaff_r7 + 0x48);
        uVar16 = *(undefined4 *)(unaff_r7 + 0x4c);
        *(undefined4 *)(pbVar17 + 8) = *(undefined4 *)(unaff_r7 + 0x44);
        *(undefined4 *)(pbVar17 + 0xc) = uVar6;
        *(undefined4 *)(pbVar17 + 0x10) = uVar16;
      }
      uVar6 = *(undefined4 *)(unaff_r7 + 0x54);
      *(undefined4 *)(pbVar17 + 0x14) = *(undefined4 *)(unaff_r7 + 0x50);
      *(undefined4 *)(pbVar17 + 0x18) = uVar6;
    }
    fVar31 = fRam2013d438;
    fVar33 = (float)(uRam2013d434 + 1);
    fVar32 = (float)pbVar28 * fRam2013d438;
    param_3 = (byte *)0x0;
    *(byte **)(pbVar17 + 4) = unaff_r4;
    pbVar17[0] = 0;
    pbVar17[1] = 0;
    pbVar17[2] = 0;
    pbVar17[3] = 0;
    if (fVar33 == fVar32 || fVar33 < fVar32 != (NAN(fVar33) || NAN(fVar32))) {
      if (pbVar28 == (byte *)0x0) {
        pbVar18 = (byte *)0x1;
        goto LAB_0c8e2ff4;
      }
      iVar10 = *(int *)(unaff_r7 + 0x24);
      pbVar18 = pbRam2013d428;
LAB_0c8e2e6a:
      puVar5 = *(undefined4 **)(pbVar18 + iVar10);
      if (puVar5 != (undefined4 *)0x0) goto LAB_0c8e2e72;
LAB_0c8e3116:
      *(byte **)pbVar17 = pbRam2013d430;
      param_3 = *(byte **)(unaff_r7 + 0x24);
      pbVar18 = pbVar18 + (int)param_3;
      pbRam2013d430 = pbVar17;
      pbVar18[0] = 0x30;
      pbVar8 = pbRam2013d428;
      pbVar18[1] = 0xd4;
      pbVar18[2] = 0x13;
      pbVar18[3] = 0x20;
      if (*(int *)pbVar17 != 0) {
        pbVar18 = *(byte **)(*(int *)pbVar17 + 4);
        if (((uint)pbVar28 & (uint)(pbVar28 + -1)) == 0) {
          pbVar18 = (byte *)((uint)pbVar18 & (uint)(pbVar28 + -1));
        }
        else if (pbVar28 <= pbVar18) {
          pbVar18 = pbVar18 + -((int)pbVar28 * ((uint)pbVar18 / (uint)pbVar28));
        }
        *(byte **)(pbRam2013d428 + (int)pbVar18 * 4) = pbVar17;
        param_3 = pbVar8;
      }
    }
    else {
      pbVar18 = (byte *)((int)pbVar28 * 2);
      if (pbVar28 < (byte *)0x3) {
        pbVar18 = pbVar18 + 1;
      }
      else if (((uint)(pbVar28 + -1) & (uint)pbVar28) != 0) {
        pbVar18 = pbVar18 + 1;
      }
LAB_0c8e2ff4:
      fVar31 = (float)FPRoundInt(fVar33 / fVar31,0x20,1,0);
      pbVar8 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
      if (pbVar8 < pbVar18) {
        pbVar8 = pbVar18;
      }
      if (pbVar8 == (byte *)0x1) {
        if (pbRam2013d42c < (byte *)0x2) {
          pbVar28 = (byte *)FUN_0c689664(8);
          if (pbRam2013d428 != (byte *)0x0) {
            pbVar8 = (byte *)0x2;
            pbVar18 = pbRam2013d428;
            pbRam2013d428 = pbVar28;
LAB_0c8e303e:
            FUN_0c688864(pbVar18,(int)pbRam2013d42c << 2);
            goto LAB_0c8e3048;
          }
          pbRam2013d428 = pbVar28;
          pbVar28[0] = 0;
          pbVar28[1] = 0;
          pbVar28[2] = 0;
          pbVar28[3] = 0;
          pbVar8 = (byte *)0x2;
          pbRam2013d42c = (byte *)0x2;
LAB_0c8e3058:
          iVar10 = 4;
          do {
            pbVar28 = pbRam2013d428 + iVar10;
            pbVar28[0] = 0;
            pbVar18 = pbRam2013d430;
            pbVar28[1] = 0;
            pbVar28[2] = 0;
            pbVar28[3] = 0;
            iVar10 = iVar10 + 4;
          } while ((int)pbVar8 * 4 != iVar10);
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar26 = pbVar8 + -1;
            pbVar28 = *(byte **)(pbRam2013d430 + 4);
            if (((uint)pbVar26 & (uint)pbVar8) == 0) goto LAB_0c8e3e3a;
            if (pbVar8 <= pbVar28) {
              pbVar28 = pbVar28 + -((int)pbVar8 * ((uint)pbVar28 / (uint)pbVar8));
            }
            pbVar26 = pbRam2013d428 + (int)pbVar28 * 4;
            pbVar26[0] = 0x30;
            pbVar26[1] = 0xd4;
            pbVar26[2] = 0x13;
            pbVar26[3] = 0x20;
            pbVar26 = *(byte **)pbVar18;
            do {
              while( true ) {
                uVar6 = pbVar26;
                if ((byte *)uVar6 == (byte *)0x0) goto LAB_0c8e30ee;
                pbVar9 = *(byte **)(uVar6 + 4);
                if (pbVar8 <= pbVar9) {
                  pbVar9 = pbVar9 + -((int)pbVar8 * ((uint)pbVar9 / (uint)pbVar8));
                }
                if (pbVar9 != pbVar28) break;
LAB_0c8e30e2:
                pbVar26 = *(byte **)uVar6;
                pbVar28 = pbVar9;
                pbVar18 = (byte *)uVar6;
              }
              if (*(int *)((int)pbRam2013d428 + (int)pbVar9 * 4) == 0) {
                *(byte **)((int)pbRam2013d428 + (int)pbVar9 * 4) = pbVar18;
                goto LAB_0c8e30e2;
              }
              *(undefined4 *)pbVar18 = *(undefined4 *)uVar6;
              *(undefined4 *)uVar6 = **(undefined4 **)(pbRam2013d428 + (int)pbVar9 * 4);
              **(undefined4 **)(pbRam2013d428 + (int)pbVar9 * 4) = uVar6;
              pbVar26 = *(byte **)pbVar18;
            } while( true );
          }
        }
        else {
          pbVar8 = (byte *)0x2;
          pbVar18 = (byte *)0x1;
LAB_0c8e3720:
          pbVar28 = pbRam2013d42c;
          if (pbVar8 < pbRam2013d42c) {
            fVar31 = (float)FPRoundInt((float)uRam2013d434 / fRam2013d438,0x20,1,0);
            pbVar26 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
            if ((pbRam2013d42c < (byte *)0x3) ||
               (pbVar18 = pbRam2013d42c + -1, ((uint)pbVar18 & (uint)pbRam2013d42c) != 0)) {
              pbVar26 = (byte *)FUN_0c14b6ec();
              if (pbVar8 < pbVar26) {
LAB_0c8e3842:
                pbVar8 = pbVar26;
                if (pbVar28 <= pbVar26) goto LAB_0c8e30ee;
              }
              else {
LAB_0c8e413a:
                pbVar28 = pbRam2013d428;
                if (pbVar8 == (byte *)0x0) {
                  if (pbRam2013d428 == (byte *)0x0) {
                    pbVar18 = (byte *)0x0;
                    pbRam2013d428 = pbVar8;
                  }
                  else {
                    pbRam2013d428 = pbVar8;
                    FUN_0c688864(pbVar28,(int)pbRam2013d42c << 2);
                    pbVar18 = pbRam2013d428;
                  }
                  iVar10 = (int)unaff_r4 << 2;
                  pbVar28 = (byte *)0x0;
                  pbRam2013d42c = pbVar8;
                  *(int *)(unaff_r7 + 0x24) = iVar10;
                  goto LAB_0c8e2e6a;
                }
              }
LAB_0c8e3770:
              cVar29 = (int)(pbVar8 + -0x40000000) < 0;
              if ((byte *)0x3fffffff < pbVar8) goto LAB_0c8e57c2;
            }
            else {
              if ((byte *)0x1 < pbVar26) {
                pbVar18 = (byte *)(0x20 - LZCOUNT(pbVar26 + -1));
                pbVar26 = (byte *)(1 << ((uint)pbVar18 & 0xff));
                if (pbVar8 < pbVar26) goto LAB_0c8e3842;
                goto LAB_0c8e3770;
              }
              if (pbVar26 <= pbVar8) goto LAB_0c8e413a;
              pbVar8 = (byte *)0x1;
            }
            pbVar18 = (byte *)FUN_0c689664((int)pbVar8 * 4);
            pbVar28 = pbRam2013d428;
            bVar30 = pbRam2013d428 != (byte *)0x0;
            pbRam2013d428 = pbVar18;
            if (bVar30) {
              FUN_0c688864(pbVar28,(int)pbRam2013d42c << 2);
            }
            pbVar28 = pbRam2013d428;
            pbRam2013d42c = pbVar8;
            pbVar28[0] = 0;
            pbVar28[1] = 0;
            pbVar28[2] = 0;
            pbVar28[3] = 0;
            if (pbVar8 == (byte *)0x1) {
              if (pbRam2013d430 != (byte *)0x0) {
                pbVar18 = (byte *)0x0;
                pbVar28 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e5482:
                pbVar26 = pbRam2013d430;
                pbVar8 = pbRam2013d428 + ((uint)pbVar28 & (uint)pbVar18) * 4;
                pbVar8[0] = 0x30;
                pbVar8[1] = 0xd4;
                pbVar8[2] = 0x13;
                pbVar8[3] = 0x20;
                uVar24 = (uint)pbVar28 & (uint)pbVar18;
                pbVar28 = *(byte **)pbVar26;
                while (pbVar8 = pbVar28, pbVar8 != (byte *)0x0) {
                  uVar25 = (uint)pbVar18 & *(uint *)(pbVar8 + 4);
                  if (uVar25 != uVar24) {
                    if (*(int *)(pbRam2013d428 + uVar25 * 4) == 0) {
                      *(byte **)(pbRam2013d428 + uVar25 * 4) = pbVar26;
                    }
                    else {
                      *(undefined4 *)pbVar26 = *(undefined4 *)pbVar8;
                      *(undefined4 *)pbVar8 = **(undefined4 **)(pbRam2013d428 + uVar25 * 4);
                      **(undefined4 **)(pbRam2013d428 + uVar25 * 4) = pbVar8;
                      uVar25 = uVar24;
                      pbVar8 = pbVar26;
                    }
                  }
                  uVar24 = uVar25;
                  pbVar26 = pbVar8;
                  pbVar28 = *(byte **)pbVar8;
                }
              }
            }
            else {
              iVar10 = 4;
              do {
                pbVar28 = pbRam2013d428 + iVar10;
                pbVar28[0] = 0;
                pbVar26 = pbRam2013d430;
                pbVar28[1] = 0;
                pbVar28[2] = 0;
                pbVar28[3] = 0;
                iVar10 = iVar10 + 4;
              } while ((int)pbVar8 * 4 != iVar10);
              if (pbRam2013d430 != (byte *)0x0) {
                pbVar18 = pbVar8 + -1;
                pbVar28 = *(byte **)(pbRam2013d430 + 4);
                if (((uint)pbVar18 & (uint)pbVar8) == 0) goto LAB_0c8e5482;
                if (pbVar8 <= pbVar28) {
                  pbVar28 = pbVar28 + -((int)pbVar8 * ((uint)pbVar28 / (uint)pbVar8));
                }
                pbVar18 = pbRam2013d428 + (int)pbVar28 * 4;
                pbVar18[0] = 0x30;
                pbVar18[1] = 0xd4;
                pbVar18[2] = 0x13;
                pbVar18[3] = 0x20;
                pbVar18 = *(byte **)pbVar26;
                while (pbVar9 = pbVar18, pbVar9 != (byte *)0x0) {
                  pbVar11 = *(byte **)(pbVar9 + 4);
                  if (pbVar8 <= pbVar11) {
                    pbVar11 = pbVar11 + -((int)pbVar8 * ((uint)pbVar11 / (uint)pbVar8));
                  }
                  if (pbVar11 != pbVar28) {
                    if (*(int *)(pbRam2013d428 + (int)pbVar11 * 4) == 0) {
                      *(byte **)(pbRam2013d428 + (int)pbVar11 * 4) = pbVar26;
                    }
                    else {
                      *(undefined4 *)pbVar26 = *(undefined4 *)pbVar9;
                      *(undefined4 *)pbVar9 = **(undefined4 **)(pbRam2013d428 + (int)pbVar11 * 4);
                      **(undefined4 **)(pbRam2013d428 + (int)pbVar11 * 4) = pbVar9;
                      pbVar11 = pbVar28;
                      pbVar9 = pbVar26;
                    }
                  }
                  pbVar28 = pbVar11;
                  pbVar26 = pbVar9;
                  pbVar18 = *(byte **)pbVar9;
                }
              }
            }
          }
        }
      }
      else {
        pbVar18 = pbVar8 + -1;
        if (((uint)pbVar18 & (uint)pbVar8) != 0) {
          pbVar8 = (byte *)FUN_0c14b6ec(pbVar8);
        }
        if (pbVar8 <= pbRam2013d42c) goto LAB_0c8e3720;
        cVar29 = (int)(pbVar8 + -0x40000000) < 0;
        if ((byte *)0x3fffffff < pbVar8) goto LAB_0c8e57c2;
        pbVar28 = (byte *)FUN_0c689664((int)pbVar8 << 2);
        bVar30 = pbRam2013d428 != (byte *)0x0;
        pbVar18 = pbRam2013d428;
        pbRam2013d428 = pbVar28;
        if (bVar30) goto LAB_0c8e303e;
LAB_0c8e3048:
        pbVar28 = pbRam2013d428;
        pbRam2013d42c = pbVar8;
        pbVar28[0] = 0;
        pbVar28[1] = 0;
        pbVar28[2] = 0;
        pbVar28[3] = 0;
        if (pbVar8 != (byte *)0x1) goto LAB_0c8e3058;
        if (pbRam2013d430 != (byte *)0x0) {
          pbVar26 = (byte *)0x0;
          pbVar28 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e3e3a:
          pbVar8 = pbRam2013d430;
          pbVar18 = pbRam2013d428 + ((uint)pbVar28 & (uint)pbVar26) * 4;
          pbVar18[0] = 0x30;
          pbVar18[1] = 0xd4;
          pbVar18[2] = 0x13;
          pbVar18[3] = 0x20;
          uVar24 = (uint)pbVar28 & (uint)pbVar26;
          pbVar28 = *(byte **)pbVar8;
          while (pbVar18 = pbVar28, pbVar18 != (byte *)0x0) {
            while (uVar25 = (uint)pbVar26 & *(uint *)(pbVar18 + 4), uVar25 != uVar24) {
              if (*(int *)(pbRam2013d428 + uVar25 * 4) == 0) {
                *(byte **)(pbRam2013d428 + uVar25 * 4) = pbVar8;
                break;
              }
              *(undefined4 *)pbVar8 = *(undefined4 *)pbVar18;
              *(undefined4 *)pbVar18 = **(undefined4 **)(pbRam2013d428 + uVar25 * 4);
              **(undefined4 **)(pbRam2013d428 + uVar25 * 4) = pbVar18;
              pbVar18 = *(byte **)pbVar8;
              if (pbVar18 == (byte *)0x0) goto LAB_0c8e30ee;
            }
            uVar24 = uVar25;
            pbVar8 = pbVar18;
            pbVar28 = *(byte **)pbVar18;
          }
        }
      }
LAB_0c8e30ee:
      pbVar28 = pbRam2013d42c;
      pbVar18 = pbRam2013d428;
      if (((uint)(pbRam2013d42c + -1) & (uint)pbRam2013d42c) == 0) {
        unaff_r4 = (byte *)((uint)unaff_r4 & (uint)(pbRam2013d42c + -1));
LAB_0c8e35a0:
        iVar10 = (int)unaff_r4 << 2;
        *(int *)(unaff_r7 + 0x24) = iVar10;
        goto LAB_0c8e2e6a;
      }
      if (unaff_r4 < pbRam2013d42c) goto LAB_0c8e35a0;
      iVar10 = ((int)unaff_r4 - (int)pbRam2013d42c * ((uint)unaff_r4 / (uint)pbRam2013d42c)) * 4;
      *(int *)(unaff_r7 + 0x24) = iVar10;
      puVar5 = *(undefined4 **)(pbVar18 + iVar10);
      if (puVar5 == (undefined4 *)0x0) goto LAB_0c8e3116;
LAB_0c8e2e72:
      param_3 = (byte *)*puVar5;
      *(byte **)pbVar17 = param_3;
      *puVar5 = pbVar17;
    }
    uRam2013d434 = uRam2013d434 + 1;
  }
  else {
    do {
      pbVar18 = pbRam2013d428 + (int)pbVar17 * 4;
      pbVar18[0] = 0;
      pbVar8 = pbRam2013d430;
      pbVar18[1] = 0;
      pbVar18[2] = 0;
      pbVar18[3] = 0;
      pbVar17 = pbVar17 + 1;
    } while (pbVar28 != pbVar17);
    pbRam2013d430 = (byte *)0x0;
    uRam2013d434 = 0;
    if (pbVar8 == (byte *)0x0) goto LAB_0c8e2d00;
    pbVar28 = pbVar8 + 8;
    FUN_0c15daf8(pbVar28,unaff_r7 + 0x44);
    *(undefined4 *)(pbVar8 + 0x14) = *(undefined4 *)(unaff_r7 + 0x50);
    pbVar8[0x18] = unaff_r7[0x54];
    if ((int)((uint)pbVar8[8] << 0x1f) < 0) {
      pbVar26 = *(byte **)(pbVar8 + 0xc);
      pbVar18 = *(byte **)(pbVar8 + 0x10);
    }
    else {
      pbVar26 = (byte *)(uint)(pbVar8[8] >> 1);
      pbVar18 = pbVar8 + 9;
    }
    piVar23 = *(int **)pbVar8;
    param_3 = pbVar18;
    pbVar17 = pbVar26;
    if ((byte *)0x3 < pbVar26) {
      pbVar17 = pbVar18;
      pbVar9 = pbVar26;
      do {
        param_3 = pbVar17 + 4;
        pbVar9 = (byte *)((int)pbVar9 * 0x5bd1e995 ^
                         (*(int *)pbVar17 * 0x5bd1e995 ^
                         (uint)(*(int *)pbVar17 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        pbVar17 = param_3;
      } while (param_3 != pbVar18 + ((uint)(pbVar26 + -4) & 0xfffffffc) + 4);
      pbVar17 = (byte *)((uint)pbVar26 & 3);
      pbVar18 = pbVar18 + ((uint)(pbVar26 + -4) & 0xfffffffc) + 4;
      pbVar26 = pbVar9;
    }
    if (pbVar17 == (byte *)0x2) {
LAB_0c8e3b68:
      pbVar26 = (byte *)((uint)pbVar26 ^ (uint)pbVar18[1] << 8);
LAB_0c8e26ba:
      param_3 = (byte *)0x5bd1e995;
      pbVar26 = (byte *)(((uint)*pbVar18 ^ (uint)pbVar26) * 0x5bd1e995);
    }
    else {
      if (pbVar17 == (byte *)0x3) {
        pbVar26 = (byte *)((uint)pbVar26 ^ (uint)pbVar18[2] << 0x10);
        goto LAB_0c8e3b68;
      }
      if (pbVar17 == (byte *)0x1) goto LAB_0c8e26ba;
    }
    uVar24 = ((uint)pbVar26 ^ (uint)pbVar26 >> 0xd) * 0x5bd1e995;
    pbVar18 = (byte *)(uVar24 ^ uVar24 >> 0xf);
    *(byte **)(pbVar8 + 4) = pbVar18;
    pbVar26 = pbRam2013d42c;
    if (pbRam2013d42c != (byte *)0x0) {
      param_3 = pbRam2013d42c + -1;
      uVar24 = (uint)pbRam2013d42c & (uint)param_3;
      *(byte **)(unaff_r7 + 0x24) = param_3;
      pbVar9 = pbRam2013d428;
      if (uVar24 == 0) {
        pbVar11 = (byte *)((uint)param_3 & (uint)pbVar18);
      }
      else {
        pbVar11 = pbVar18;
        if (pbVar26 <= pbVar18) {
          pbVar11 = pbVar18 + -((int)pbVar26 * ((uint)pbVar18 / (uint)pbVar26));
        }
      }
      if ((*(undefined4 **)(pbRam2013d428 + (int)pbVar11 * 4) == (undefined4 *)0x0) ||
         (pbVar17 = (byte *)**(undefined4 **)(pbRam2013d428 + (int)pbVar11 * 4),
         pbVar17 == (byte *)0x0)) {
LAB_0c8e277c:
        fVar31 = (float)(uRam2013d434 + 1);
        fVar32 = (float)pbVar26 * fRam2013d438;
        if (fVar31 != fVar32 && fVar31 < fVar32 == (NAN(fVar31) || NAN(fVar32))) {
          unaff_r4 = (byte *)((int)pbVar26 * 2);
          if (pbVar26 < (byte *)0x3) goto LAB_0c8e3db0;
          fVar31 = (float)FPRoundInt(fVar31 / fRam2013d438,0x20,1,0);
          pbVar18 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
          if ((*(uint *)(unaff_r7 + 0x24) & (uint)pbVar26) != 0) {
            unaff_r4 = unaff_r4 + 1;
          }
          if (unaff_r4 < pbVar18) {
            unaff_r4 = pbVar18;
          }
          if (unaff_r4 != (byte *)0x1) goto LAB_0c8e27d6;
          unaff_r4 = (byte *)0x2;
          goto LAB_0c8e3b7a;
        }
        goto LAB_0c8e289a;
      }
      *(byte **)(unaff_r7 + 0x1c) = pbVar8;
      *(int **)(unaff_r7 + 0x20) = piVar23;
      *(byte **)(unaff_r7 + 0x18) = param_3;
      *(byte **)(unaff_r7 + 0x14) = pbVar9;
      do {
        pbVar9 = *(byte **)(pbVar17 + 4);
        if (pbVar18 != pbVar9) {
          if (uVar24 == 0) {
            while ((pbVar11 == (byte *)((uint)pbVar9 & *(uint *)(unaff_r7 + 0x24)) &&
                   (pbVar17 = *(byte **)pbVar17, pbVar17 != (byte *)0x0))) {
              pbVar9 = *(byte **)(pbVar17 + 4);
              if (pbVar18 == pbVar9) goto LAB_0c8e273a;
            }
          }
          else {
            while( true ) {
              if (pbVar26 <= pbVar9) {
                pbVar9 = pbVar9 + -((int)pbVar26 * ((uint)pbVar9 / (uint)pbVar26));
              }
              if ((pbVar11 != pbVar9) || (pbVar17 = *(byte **)pbVar17, pbVar17 == (byte *)0x0))
              break;
              pbVar9 = *(byte **)(pbVar17 + 4);
              if (pbVar18 == pbVar9) goto LAB_0c8e273a;
            }
          }
LAB_0c8e2770:
          param_3 = *(byte **)(unaff_r7 + 0x18);
          pbVar8 = *(byte **)(unaff_r7 + 0x1c);
          piVar23 = *(int **)(unaff_r7 + 0x20);
          pbVar9 = *(byte **)(unaff_r7 + 0x14);
          goto LAB_0c8e277c;
        }
LAB_0c8e273a:
        bVar1 = pbVar17[8];
        if ((bVar1 & 1) == 0) {
          param_3 = (byte *)(uint)(bVar1 >> 1);
          if ((int)((uint)*pbVar28 << 0x1f) < 0) goto LAB_0c8e3534;
          if (param_3 != (byte *)(uint)(*pbVar28 >> 1)) goto LAB_0c8e276a;
          pbVar9 = pbVar8 + 9;
LAB_0c8e356a:
          if (param_3 != (byte *)0x0) {
            pbVar9 = pbVar9 + -1;
            pbVar22 = pbVar17 + 8;
            do {
              pbVar22 = pbVar22 + 1;
              pbVar9 = pbVar9 + 1;
              if (*pbVar22 != *pbVar9) goto LAB_0c8e276a;
            } while (pbVar17 + (int)(param_3 + (8 - (int)pbVar22)) != (byte *)0x0);
          }
LAB_0c8e358c:
          piVar23 = *(int **)(unaff_r7 + 0x20);
          goto LAB_0c8e28c8;
        }
        param_3 = *(byte **)(pbVar17 + 0xc);
        if ((int)((uint)*pbVar28 << 0x1f) < 0) {
LAB_0c8e3534:
          if (param_3 == *(byte **)(pbVar8 + 0xc)) {
            pbVar9 = *(byte **)(pbVar8 + 0x10);
            if ((bVar1 & 1) == 0) goto LAB_0c8e356a;
            uVar6 = *(undefined4 *)(pbVar17 + 0x10);
            goto LAB_0c8e2760;
          }
        }
        else if (param_3 == (byte *)(uint)(*pbVar28 >> 1)) {
          uVar6 = *(undefined4 *)(pbVar17 + 0x10);
          pbVar9 = pbVar8 + 9;
LAB_0c8e2760:
          iVar10 = FUN_0c130b48(uVar6,pbVar9);
          if (iVar10 == 0) goto LAB_0c8e358c;
        }
LAB_0c8e276a:
        pbVar17 = *(byte **)pbVar17;
        if (pbVar17 == (byte *)0x0) goto LAB_0c8e2770;
      } while( true );
    }
    fVar31 = (float)(uRam2013d434 + 1);
    if ((int)((uint)(fRam2013d438 * 0.0 < fVar31) << 0x1f) < 0) {
      unaff_r4 = (byte *)0x0;
LAB_0c8e3db0:
      pbVar28 = unaff_r4 + 1;
    }
    else {
      pbVar28 = (byte *)0x1;
    }
    fVar31 = (float)FPRoundInt(fVar31 / fRam2013d438,0x20,1,0);
    unaff_r4 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
    if (unaff_r4 < pbVar28) {
      unaff_r4 = pbVar28;
    }
    if (unaff_r4 == (byte *)0x1) {
      if ((byte *)0x1 < pbVar26) {
        unaff_r4 = (byte *)0x2;
        pbVar18 = (byte *)0x1;
        goto LAB_0c8e3b74;
      }
      pbVar28 = (byte *)FUN_0c689664(8);
      if (pbRam2013d428 != (byte *)0x0) {
        unaff_r4 = (byte *)0x2;
        pbVar17 = pbRam2013d428;
        pbRam2013d428 = pbVar28;
LAB_0c8e27fa:
        FUN_0c688864(pbVar17,(int)pbRam2013d42c << 2);
        goto LAB_0c8e2804;
      }
      unaff_r4 = (byte *)0x2;
      pbRam2013d428 = pbVar28;
      pbVar28[0] = 0;
      pbVar28[1] = 0;
      pbVar28[2] = 0;
      pbVar28[3] = 0;
      pbRam2013d42c = (byte *)0x2;
LAB_0c8e2810:
      iVar10 = 4;
      do {
        pbVar28 = pbRam2013d428 + iVar10;
        pbVar28[0] = 0;
        pbVar18 = pbRam2013d430;
        pbVar28[1] = 0;
        pbVar28[2] = 0;
        pbVar28[3] = 0;
        iVar10 = iVar10 + 4;
      } while ((int)unaff_r4 * 4 - iVar10 != 0);
      pbVar26 = pbRam2013d42c;
      if (pbRam2013d430 != (byte *)0x0) {
        pbVar17 = unaff_r4 + -1;
        pbVar28 = *(byte **)(pbRam2013d430 + 4);
        if (((uint)pbVar17 & (uint)unaff_r4) == 0) goto LAB_0c8e4172;
        if (unaff_r4 <= pbVar28) {
          pbVar28 = pbVar28 + -((int)unaff_r4 * ((uint)pbVar28 / (uint)unaff_r4));
        }
        pbVar17 = pbRam2013d428 + (int)pbVar28 * 4;
        pbVar17[0] = 0x30;
        pbVar17[1] = 0xd4;
        pbVar17[2] = 0x13;
        pbVar17[3] = 0x20;
        pbVar17 = *(byte **)pbVar18;
        while (pbVar9 = pbVar17, pbVar26 = pbRam2013d42c, pbVar9 != (byte *)0x0) {
          while( true ) {
            pbVar26 = *(byte **)(pbVar9 + 4);
            if (unaff_r4 <= pbVar26) {
              pbVar26 = pbVar26 + -((int)unaff_r4 * ((uint)pbVar26 / (uint)unaff_r4));
            }
            if (pbVar26 == pbVar28) goto LAB_0c8e2882;
            if (*(int *)(pbRam2013d428 + (int)pbVar26 * 4) == 0) break;
            *(undefined4 *)pbVar18 = *(undefined4 *)pbVar9;
            *(undefined4 *)pbVar9 = **(undefined4 **)(pbRam2013d428 + (int)pbVar26 * 4);
            **(undefined4 **)(pbRam2013d428 + (int)pbVar26 * 4) = pbVar9;
            pbVar9 = *(byte **)pbVar18;
            pbVar26 = pbRam2013d42c;
            if (pbVar9 == (byte *)0x0) goto LAB_0c8e288c;
          }
          *(byte **)(pbRam2013d428 + (int)pbVar26 * 4) = pbVar18;
LAB_0c8e2882:
          pbVar28 = pbVar26;
          pbVar18 = pbVar9;
          pbVar17 = *(byte **)pbVar9;
        }
      }
LAB_0c8e288c:
      param_3 = pbVar26 + -1;
      pbVar18 = *(byte **)(pbVar8 + 4);
      uVar24 = (uint)pbVar26 & (uint)param_3;
      pbVar9 = pbRam2013d428;
LAB_0c8e289a:
      if (uVar24 == 0) goto LAB_0c8e3bd2;
      if (pbVar26 <= pbVar18) {
        pbVar18 = pbVar18 + -((int)pbVar26 * ((uint)pbVar18 / (uint)pbVar26));
      }
      puVar5 = *(undefined4 **)(pbVar9 + (int)pbVar18 * 4);
    }
    else {
LAB_0c8e27d6:
      pbVar18 = unaff_r4 + -1;
      if (((uint)pbVar18 & (uint)unaff_r4) != 0) {
        unaff_r4 = (byte *)FUN_0c14b6ec(unaff_r4);
        pbVar26 = pbRam2013d42c;
      }
      if (pbVar26 < unaff_r4) {
        cVar29 = (int)(unaff_r4 + -0x40000000) < 0;
        if ((byte *)0x3fffffff < unaff_r4) goto LAB_0c8e57c2;
        pbVar28 = (byte *)FUN_0c689664((int)unaff_r4 << 2);
        bVar30 = pbRam2013d428 != (byte *)0x0;
        pbVar17 = pbRam2013d428;
        pbRam2013d428 = pbVar28;
        if (bVar30) goto LAB_0c8e27fa;
LAB_0c8e2804:
        pbVar17 = (byte *)0x0;
        pbVar28 = pbRam2013d428;
        pbRam2013d42c = unaff_r4;
        pbVar28[0] = 0;
        pbVar28[1] = 0;
        pbVar28[2] = 0;
        pbVar28[3] = 0;
        if (unaff_r4 != (byte *)0x1) goto LAB_0c8e2810;
        pbVar26 = pbRam2013d42c;
        if (pbRam2013d430 != (byte *)0x0) {
          pbVar28 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e4172:
          pbVar9 = pbRam2013d430;
          pbVar18 = pbRam2013d428 + ((uint)pbVar28 & (uint)pbVar17) * 4;
          pbVar18[0] = 0x30;
          pbVar18[1] = 0xd4;
          pbVar18[2] = 0x13;
          pbVar18[3] = 0x20;
          uVar24 = (uint)pbVar28 & (uint)pbVar17;
          pbVar28 = *(byte **)pbVar9;
          while (pbVar18 = pbVar28, pbVar26 = pbRam2013d42c, pbVar18 != (byte *)0x0) {
            uVar25 = *(uint *)(pbVar18 + 4) & (uint)pbVar17;
            if (uVar25 != uVar24) {
              if (*(int *)(pbRam2013d428 + uVar25 * 4) == 0) {
                *(byte **)(pbRam2013d428 + uVar25 * 4) = pbVar9;
              }
              else {
                *(undefined4 *)pbVar9 = *(undefined4 *)pbVar18;
                *(undefined4 *)pbVar18 = **(undefined4 **)(pbRam2013d428 + uVar25 * 4);
                **(undefined4 **)(pbRam2013d428 + uVar25 * 4) = pbVar18;
                pbVar18 = pbVar9;
                uVar25 = uVar24;
              }
            }
            uVar24 = uVar25;
            pbVar9 = pbVar18;
            pbVar28 = *(byte **)pbVar18;
          }
        }
        goto LAB_0c8e288c;
      }
LAB_0c8e3b74:
      if (pbVar26 <= unaff_r4) goto LAB_0c8e288c;
LAB_0c8e3b7a:
      fVar31 = (float)FPRoundInt((float)uRam2013d434 / fRam2013d438,0x20,1,0);
      pbVar28 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
      pbVar17 = unaff_r4;
      if (((byte *)0x2 < pbVar26) && (pbVar18 = pbVar26 + -1, ((uint)pbVar18 & (uint)pbVar26) == 0))
      {
        if ((byte *)0x1 < pbVar28) {
          pbVar18 = (byte *)(0x20 - LZCOUNT(pbVar28 + -1));
          pbVar9 = (byte *)(1 << ((uint)pbVar18 & 0xff));
          if (unaff_r4 < pbVar9) goto LAB_0c8e4442;
          goto LAB_0c8e4448;
        }
        if (pbVar28 <= unaff_r4) goto LAB_0c8e3baa;
        pbVar17 = (byte *)0x1;
LAB_0c8e4450:
        pbVar18 = (byte *)FUN_0c689664((int)pbVar17 * 4);
        pbVar28 = pbRam2013d428;
        bVar30 = pbRam2013d428 != (byte *)0x0;
        pbRam2013d428 = pbVar18;
        if (bVar30) {
          FUN_0c688864(pbVar28,(int)pbRam2013d42c << 2);
        }
        pbVar18 = (byte *)0x0;
        pbVar28 = pbRam2013d428;
        pbRam2013d42c = pbVar17;
        pbVar28[0] = 0;
        pbVar28[1] = 0;
        pbVar28[2] = 0;
        pbVar28[3] = 0;
        if (pbVar17 == (byte *)0x1) {
          pbVar26 = pbRam2013d42c;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar28 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e564e:
            pbVar9 = pbRam2013d430;
            pbVar17 = pbRam2013d428 + ((uint)pbVar28 & (uint)pbVar18) * 4;
            pbVar17[0] = 0x30;
            pbVar17[1] = 0xd4;
            pbVar17[2] = 0x13;
            pbVar17[3] = 0x20;
            uVar24 = (uint)pbVar28 & (uint)pbVar18;
            pbVar28 = *(byte **)pbVar9;
            while (pbVar17 = pbVar28, pbVar26 = pbRam2013d42c, pbVar17 != (byte *)0x0) {
              uVar25 = *(uint *)(pbVar17 + 4) & (uint)pbVar18;
              if (uVar25 != uVar24) {
                if (*(int *)(pbRam2013d428 + uVar25 * 4) == 0) {
                  *(byte **)(pbRam2013d428 + uVar25 * 4) = pbVar9;
                }
                else {
                  *(undefined4 *)pbVar9 = *(undefined4 *)pbVar17;
                  *(undefined4 *)pbVar17 = **(undefined4 **)(pbRam2013d428 + uVar25 * 4);
                  **(undefined4 **)(pbRam2013d428 + uVar25 * 4) = pbVar17;
                  pbVar17 = pbVar9;
                  uVar25 = uVar24;
                }
              }
              uVar24 = uVar25;
              pbVar9 = pbVar17;
              pbVar28 = *(byte **)pbVar17;
            }
          }
        }
        else {
          iVar10 = 4;
          do {
            pbVar28 = pbRam2013d428 + iVar10;
            pbVar28[0] = 0;
            pbVar9 = pbRam2013d430;
            pbVar28[1] = 0;
            pbVar28[2] = 0;
            pbVar28[3] = 0;
            iVar10 = iVar10 + 4;
          } while ((int)pbVar17 * 4 - iVar10 != 0);
          pbVar26 = pbRam2013d42c;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar18 = pbVar17 + -1;
            pbVar28 = *(byte **)(pbRam2013d430 + 4);
            if (((uint)pbVar18 & (uint)pbVar17) == 0) goto LAB_0c8e564e;
            if (pbVar17 <= pbVar28) {
              pbVar28 = pbVar28 + -((int)pbVar17 * ((uint)pbVar28 / (uint)pbVar17));
            }
            pbVar18 = pbRam2013d428 + (int)pbVar28 * 4;
            pbVar18[0] = 0x30;
            pbVar18[1] = 0xd4;
            pbVar18[2] = 0x13;
            pbVar18[3] = 0x20;
            pbVar18 = *(byte **)pbVar9;
            while (pbVar11 = pbVar18, pbVar26 = pbRam2013d42c, pbVar11 != (byte *)0x0) {
              pbVar26 = *(byte **)(pbVar11 + 4);
              if (pbVar17 <= pbVar26) {
                pbVar26 = pbVar26 + -((int)pbVar17 * ((uint)pbVar26 / (uint)pbVar17));
              }
              if (pbVar26 != pbVar28) {
                if (*(int *)(pbRam2013d428 + (int)pbVar26 * 4) == 0) {
                  *(byte **)(pbRam2013d428 + (int)pbVar26 * 4) = pbVar9;
                }
                else {
                  *(undefined4 *)pbVar9 = *(undefined4 *)pbVar11;
                  *(undefined4 *)pbVar11 = **(undefined4 **)(pbRam2013d428 + (int)pbVar26 * 4);
                  **(undefined4 **)(pbRam2013d428 + (int)pbVar26 * 4) = pbVar11;
                  pbVar11 = pbVar9;
                  pbVar26 = pbVar28;
                }
              }
              pbVar28 = pbVar26;
              pbVar9 = pbVar11;
              pbVar18 = *(byte **)pbVar11;
            }
          }
        }
        goto LAB_0c8e288c;
      }
      pbVar9 = (byte *)FUN_0c14b6ec(pbVar28);
      pbVar28 = pbVar18;
      if (unaff_r4 < pbVar9) {
LAB_0c8e4442:
        bVar30 = pbVar26 <= pbVar9;
        pbVar17 = pbVar9;
        pbVar26 = pbRam2013d42c;
        if (bVar30) goto LAB_0c8e288c;
LAB_0c8e4448:
        cVar29 = (int)(pbVar17 + -0x40000000) < 0;
        if ((byte *)0x3fffffff < pbVar17) goto LAB_0c8e57c2;
        goto LAB_0c8e4450;
      }
LAB_0c8e3baa:
      pbVar26 = pbRam2013d428;
      pbVar18 = pbVar28;
      if (unaff_r4 != (byte *)0x0) goto LAB_0c8e4448;
      if (pbRam2013d428 == (byte *)0x0) {
        pbVar9 = (byte *)0x0;
        pbRam2013d428 = unaff_r4;
      }
      else {
        pbRam2013d428 = unaff_r4;
        FUN_0c688864(pbVar26,(int)pbRam2013d42c << 2);
        pbVar9 = pbRam2013d428;
      }
      pbVar26 = (byte *)0x0;
      param_3 = (byte *)0xffffffff;
      pbVar18 = *(byte **)(pbVar8 + 4);
      pbRam2013d42c = unaff_r4;
LAB_0c8e3bd2:
      pbVar18 = (byte *)((uint)pbVar18 & (uint)param_3);
      puVar5 = *(undefined4 **)(pbVar9 + (int)pbVar18 * 4);
      uVar24 = 0;
    }
    if (puVar5 == (undefined4 *)0x0) {
      *(byte **)pbVar8 = pbRam2013d430;
      pbVar28 = pbRam2013d428 + (int)pbVar18 * 4;
      pbRam2013d430 = pbVar8;
      pbVar28[0] = 0x30;
      pbVar17 = pbRam2013d428;
      pbVar28[1] = 0xd4;
      pbVar28[2] = 0x13;
      pbVar28[3] = 0x20;
      if (*(int *)pbVar8 != 0) {
        pbVar28 = *(byte **)(*(int *)pbVar8 + 4);
        if (uVar24 == 0) {
          pbVar28 = (byte *)((uint)pbVar28 & (uint)param_3);
        }
        else if (pbVar26 <= pbVar28) {
          pbVar28 = pbVar28 + -((int)pbVar26 * ((uint)pbVar28 / (uint)pbVar26));
        }
        *(byte **)(pbRam2013d428 + (int)pbVar28 * 4) = pbVar8;
        param_3 = pbVar17;
      }
    }
    else {
      param_3 = (byte *)*puVar5;
      *(byte **)pbVar8 = param_3;
      *puVar5 = pbVar8;
    }
    uRam2013d434 = uRam2013d434 + 1;
LAB_0c8e28c8:
    if (piVar23 != (int *)0x0) {
      param_3 = (byte *)(uint)*(byte *)(piVar23 + 2);
      piVar14 = (int *)*piVar23;
      if ((int)param_3 << 0x1f < 0) goto LAB_0c8e28fc;
      do {
        FUN_0c688864(piVar23,0x1c);
        piVar23 = piVar14;
        while( true ) {
          if (piVar23 == (int *)0x0) goto LAB_0c8e2e7e;
          param_3 = (byte *)(uint)*(byte *)(piVar23 + 2);
          piVar14 = (int *)*piVar23;
          if (-1 < (int)param_3 << 0x1f) break;
LAB_0c8e28fc:
          FUN_0c688864(piVar23[4],piVar23[2] & 0xfffffffe);
          FUN_0c688864(piVar23,0x1c);
          piVar23 = piVar14;
        }
      } while( true );
    }
  }
LAB_0c8e2e7e:
  if ((int)((uint)(byte)unaff_r7[0x44] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x4c),*(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
  }
  uVar24 = uRam2013d424;
  pbVar28 = pbRam2013d420;
  unaff_r4 = (byte *)0x2013d41c;
  pbVar18 = (byte *)(uRam2013d41c & 0xff);
  if ((int)pbVar18 << 0x1f < 0) {
    if (pbRam2013d420 < (byte *)0xb) {
      unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
      puVar19 = unaff_r7 + 0x1a5;
    }
    else {
      cVar29 = (int)(pbRam2013d420 + 0x11) < 0;
      pbVar17 = pbRam2013d420;
      if ((byte *)0xffffffef < pbRam2013d420) goto LAB_0c8e57c2;
      pbVar17 = pbRam2013d420 + 0x10;
      puVar19 = (undefined1 *)FUN_0c689664((uint)pbVar17 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar17 & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0x1a8) = pbVar28;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar19;
    }
    func_0x0ca00680(puVar19,uVar24,pbVar28 + 1);
  }
  else {
    puVar21 = *(uint **)(unaff_r7 + 0xc);
    *puVar21 = uRam2013d41c;
    puVar21[1] = (uint)pbVar28;
    puVar21[2] = uVar24;
  }
  param_3 = (byte *)FUN_0c8cb898();
  FUN_0c8df648(*(undefined4 *)(unaff_r7 + 0xc),0x2013d464);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  }
  uVar24 = uRam2013d424;
  pbVar28 = pbRam2013d420;
  pbVar18 = (byte *)(uRam2013d41c & 0xff);
  if ((int)pbVar18 << 0x1f < 0) {
    if (pbRam2013d420 < (byte *)0xb) {
      unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
      puVar19 = unaff_r7 + 0x1a5;
    }
    else {
      cVar29 = (int)(pbRam2013d420 + 0x11) < 0;
      pbVar17 = pbRam2013d420;
      if ((byte *)0xffffffef < pbRam2013d420) goto LAB_0c8e57c2;
      pbVar17 = pbRam2013d420 + 0x10;
      puVar19 = (undefined1 *)FUN_0c689664((uint)pbVar17 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar17 & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0x1a8) = pbVar28;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar19;
    }
    func_0x0ca00680(puVar19,uVar24,pbVar28 + 1);
  }
  else {
    puVar21 = *(uint **)(unaff_r7 + 0xc);
    *puVar21 = uRam2013d41c;
    puVar21[1] = (uint)pbVar28;
    puVar21[2] = uVar24;
  }
  uVar6 = FUN_0c8cb898();
  FUN_0c8e020c(*(undefined4 *)(unaff_r7 + 0xc),0x2013d450,uVar6);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  }
  uVar24 = uRam2013d424;
  pbVar28 = pbRam2013d420;
  pbVar18 = (byte *)(uRam2013d41c & 0xff);
  param_3 = (byte *)((int)pbVar18 << 0x1f);
  if (-1 < (int)param_3) {
    puVar21 = *(uint **)(unaff_r7 + 0xc);
    *puVar21 = uRam2013d41c;
    puVar21[1] = (uint)pbVar28;
    puVar21[2] = uVar24;
    goto LAB_0c8e2ef0;
  }
  if (pbRam2013d420 < (byte *)0xb) {
    unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
    puVar19 = unaff_r7 + 0x1a5;
  }
  else {
    cVar29 = (int)(pbRam2013d420 + 0x11) < 0;
    pbVar17 = pbRam2013d420;
    if ((byte *)0xffffffef < pbRam2013d420) goto LAB_0c8e57c2;
    pbVar17 = pbRam2013d420 + 0x10;
    puVar19 = (undefined1 *)FUN_0c689664((uint)pbVar17 & 0xfffffff0);
    *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar17 & 0xfffffff0 | 1;
    *(byte **)(unaff_r7 + 0x1a8) = pbVar28;
    *(undefined1 **)(unaff_r7 + 0x1ac) = puVar19;
  }
  func_0x0ca00680(puVar19,uVar24,pbVar28 + 1);
LAB_0c8e2ef0:
  uVar6 = FUN_0c8cb8ac();
  FUN_0c8e0dd0(*(undefined4 *)(unaff_r7 + 0xc),0x2013d43c,uVar6);
  if (-1 < (int)((uint)(byte)unaff_r7[0x1a4] << 0x1f)) {
    return;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  return;
}



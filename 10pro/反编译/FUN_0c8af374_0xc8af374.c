// FUN_0c8af374 @ 0xc8af374  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8b12f4) */

void FUN_0c8af374(uint param_1,undefined4 param_2,ushort *param_3,uint param_4)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  ushort *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  ushort *puVar9;
  int iVar10;
  uint uVar11;
  int *unaff_r4;
  ushort *unaff_r5;
  int *piVar12;
  ushort *unaff_r6;
  int *piVar13;
  undefined4 *unaff_r7;
  ushort *unaff_r8;
  ushort *unaff_r9;
  ushort *unaff_r10;
  uint unaff_r11;
  ushort *in_r12;
  uint uVar14;
  ushort *puVar15;
  char cVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float unaff_s16;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  int *piStack_10;
  ushort *puStack_c;
  
code_r0x0c8af374:
  iVar5 = *unaff_r4;
  puVar15 = (ushort *)((uint)param_3 & param_4);
  puVar7 = *(undefined4 **)(iVar5 + (int)puVar15 * 4);
  param_4 = unaff_r11;
joined_r0x0c8af380:
  if ((puVar7 == (undefined4 *)0x0) || (piVar8 = (int *)*puVar7, piVar8 == (int *)0x0)) {
    fVar17 = (float)unaff_r4[4];
    fVar18 = (float)(unaff_r4[3] + 1);
    if (-1 < (int)((uint)((float)unaff_r5 * fVar17 < fVar18) << 0x1f)) goto LAB_0c8b056c;
  }
  else {
    unaff_r7[3] = param_4;
    unaff_r7[4] = unaff_r8;
    unaff_r8 = unaff_r6;
    puVar9 = unaff_r9;
    if (param_1 == 0) {
      unaff_r7[1] = iVar5;
      unaff_r7[2] = 0;
      do {
        if (param_3 == (ushort *)piVar8[1]) {
          puVar6 = param_3;
          if (*(ushort *)(piVar8 + 2) == *in_r12) goto joined_r0x0c8af3c8;
          piVar8 = (int *)*piVar8;
        }
        else {
          if (puVar15 != (ushort *)(unaff_r7[5] & (uint)piVar8[1])) break;
          piVar8 = (int *)*piVar8;
        }
      } while (piVar8 != (int *)0x0);
      param_4 = unaff_r7[3];
      unaff_r8 = (ushort *)unaff_r7[4];
      iVar5 = unaff_r7[1];
      param_1 = unaff_r7[2];
    }
    else {
      do {
        puVar6 = (ushort *)piVar8[1];
        if (param_3 == puVar6) {
          puVar6 = (ushort *)(uint)*(ushort *)(piVar8 + 2);
          if ((ushort *)(uint)*in_r12 == (ushort *)(uint)*(ushort *)(piVar8 + 2))
          goto joined_r0x0c8af3c8;
        }
        else {
          if (unaff_r5 <= puVar6) {
            puVar6 = (ushort *)((int)puVar6 - (int)unaff_r5 * ((uint)puVar6 / (uint)unaff_r5));
          }
          if (puVar15 != puVar6) break;
        }
        piVar8 = (int *)*piVar8;
      } while (piVar8 != (int *)0x0);
      param_4 = unaff_r7[3];
      unaff_r8 = (ushort *)unaff_r7[4];
    }
    fVar17 = (float)unaff_r4[4];
    fVar18 = (float)(unaff_r4[3] + 1);
    fVar19 = (float)unaff_r5 * fVar17;
    if (fVar18 == fVar19 || fVar18 < fVar19 != (NAN(fVar18) || NAN(fVar19))) goto LAB_0c8b056c;
  }
  puVar15 = (ushort *)((int)unaff_r5 * 2);
  if (unaff_r5 < (ushort *)0x3) goto LAB_0c8b093c;
  fVar17 = (float)FPRoundInt(fVar18 / fVar17,0x20,1,0);
  puVar9 = (ushort *)((uint)(0.0 < fVar17) * (int)fVar17);
  if ((unaff_r7[5] & (uint)unaff_r5) != 0) {
    puVar15 = (ushort *)((int)puVar15 + 1);
  }
  if (puVar15 < puVar9) {
    puVar15 = puVar9;
  }
  if (puVar15 != (ushort *)0x1) goto LAB_0c8b0484;
  puVar15 = (ushort *)0x2;
LAB_0c8b061e:
  fVar17 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
  puVar9 = (ushort *)((uint)(0.0 < fVar17) * (int)fVar17);
  if ((unaff_r5 < (ushort *)0x3) || (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0)) {
    puVar9 = (ushort *)FUN_0c14b6ec();
    if (puVar15 < puVar9) {
LAB_0c8b0b16:
      puVar15 = puVar9;
      if (unaff_r5 <= puVar9) goto LAB_0c8b055c;
    }
    else {
LAB_0c8b0654:
      if (puVar15 == (ushort *)0x0) {
        iVar5 = *unaff_r4;
        *unaff_r4 = 0;
        if (iVar5 == 0) {
          unaff_r4[1] = 0;
          iVar5 = 0;
        }
        else {
          FUN_0c688864(iVar5,unaff_r4[1] << 2);
          iVar5 = *unaff_r4;
          unaff_r4[1] = 0;
        }
        unaff_r5 = (ushort *)0x0;
        param_4 = 0xffffffff;
        param_3 = *(ushort **)(unaff_r8 + 2);
        goto LAB_0c8b0682;
      }
    }
LAB_0c8b0b1c:
    cVar16 = (ushort *)0x3fffffff < puVar15;
    if ((bool)cVar16) goto LAB_0c8b1392;
  }
  else {
    if ((ushort *)0x1 < puVar9) {
      param_3 = (ushort *)(0x20 - LZCOUNT((int)puVar9 + -1));
      puVar9 = (ushort *)(1 << ((uint)param_3 & 0xff));
      if (puVar15 < puVar9) goto LAB_0c8b0b16;
      goto LAB_0c8b0b1c;
    }
    if (puVar9 <= puVar15) goto LAB_0c8b0654;
    puVar15 = (ushort *)0x1;
  }
  unaff_r7[5] = puVar15;
  puVar7 = (undefined4 *)FUN_0c689664((int)puVar15 * 4);
  iVar5 = *unaff_r4;
  uVar14 = unaff_r7[5];
  *unaff_r4 = (int)puVar7;
  if (iVar5 == 0) {
    unaff_r4[1] = uVar14;
  }
  else {
    iVar3 = unaff_r4[1];
    unaff_r7[5] = uVar14;
    FUN_0c688864(iVar5,iVar3 << 2);
    uVar14 = unaff_r7[5];
    puVar7 = (undefined4 *)*unaff_r4;
    unaff_r4[1] = uVar14;
  }
  uVar4 = 0;
  *puVar7 = 0;
  if (uVar14 != 1) {
    iVar5 = 4;
    do {
      *(undefined4 *)(*unaff_r4 + iVar5) = 0;
      iVar5 = iVar5 + 4;
    } while ((int)puVar15 * 4 - iVar5 != 0);
    param_3 = (ushort *)unaff_r4[2];
    if (param_3 == (ushort *)0x0) goto LAB_0c8b055c;
    uVar4 = uVar14 - 1;
    uVar11 = *(uint *)(param_3 + 2);
    if ((uVar4 & uVar14) == 0) goto LAB_0c8b129e;
    if (uVar14 <= uVar11) {
      uVar11 = uVar11 - uVar14 * (uVar11 / uVar14);
    }
    *(undefined4 *)(*unaff_r4 + uVar11 * 4) = 0x2013d280;
    puVar15 = *(ushort **)param_3;
    do {
      if (puVar15 == (ushort *)0x0) goto LAB_0c8b055c;
      uVar4 = *(uint *)(puVar15 + 2);
      if (uVar14 <= uVar4) {
        uVar4 = uVar4 - uVar14 * (uVar4 / uVar14);
      }
      if (uVar4 != uVar11) {
        if (*(int *)(*unaff_r4 + uVar4 * 4) == 0) {
          *(ushort **)(*unaff_r4 + uVar4 * 4) = param_3;
        }
        else {
          *(undefined4 *)param_3 = *(undefined4 *)puVar15;
          *(undefined4 *)puVar15 = **(undefined4 **)(*unaff_r4 + uVar4 * 4);
          **(undefined4 **)(*unaff_r4 + uVar4 * 4) = puVar15;
          puVar15 = param_3;
          uVar4 = uVar11;
        }
      }
      param_3 = puVar15;
      puVar15 = *(ushort **)puVar15;
      uVar11 = uVar4;
    } while( true );
  }
  param_3 = (ushort *)unaff_r4[2];
  if (param_3 == (ushort *)0x0) goto LAB_0c8b055c;
  do {
    uVar11 = *(uint *)(param_3 + 2);
LAB_0c8b129e:
    *(undefined4 *)(*unaff_r4 + (uVar11 & uVar4) * 4) = 0x2013d280;
    uVar14 = uVar11 & uVar4;
    puVar15 = *(ushort **)param_3;
    while (puVar9 = puVar15, puVar9 != (ushort *)0x0) {
      uVar11 = *(uint *)(puVar9 + 2) & uVar4;
      if (uVar11 != uVar14) {
        if (*(int *)(*unaff_r4 + uVar11 * 4) == 0) {
          *(ushort **)(*unaff_r4 + uVar11 * 4) = param_3;
        }
        else {
          *(undefined4 *)param_3 = *(undefined4 *)puVar9;
          *(undefined4 *)puVar9 = **(undefined4 **)(*unaff_r4 + uVar11 * 4);
          **(undefined4 **)(*unaff_r4 + uVar11 * 4) = puVar9;
          puVar9 = param_3;
          uVar11 = uVar14;
        }
      }
      uVar14 = uVar11;
      param_3 = puVar9;
      puVar15 = *(ushort **)puVar9;
    }
LAB_0c8b055c:
    unaff_r5 = (ushort *)unaff_r4[1];
LAB_0c8b055e:
    param_4 = (int)unaff_r5 - 1;
    param_3 = *(ushort **)(unaff_r8 + 2);
    iVar5 = *unaff_r4;
    param_1 = (uint)unaff_r5 & param_4;
LAB_0c8b056c:
    if (param_1 == 0) {
LAB_0c8b0682:
      param_3 = (ushort *)((uint)param_3 & param_4);
      puVar7 = *(undefined4 **)(iVar5 + (int)param_3 * 4);
      param_1 = 0;
      if (puVar7 == (undefined4 *)0x0) goto LAB_0c8b0692;
LAB_0c8b0588:
      param_3 = (ushort *)*puVar7;
      *(ushort **)unaff_r8 = param_3;
      *puVar7 = unaff_r8;
    }
    else {
      if (unaff_r5 <= param_3) {
        param_3 = (ushort *)((int)param_3 - (int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
      }
      puVar7 = *(undefined4 **)(iVar5 + (int)param_3 * 4);
      if (puVar7 != (undefined4 *)0x0) goto LAB_0c8b0588;
LAB_0c8b0692:
      *(int *)unaff_r8 = unaff_r4[2];
      unaff_r4[2] = (int)unaff_r8;
      *(undefined4 *)(*unaff_r4 + (int)param_3 * 4) = 0x2013d280;
      if (*(int *)unaff_r8 != 0) {
        puVar15 = *(ushort **)(*(int *)unaff_r8 + 4);
        if (param_1 == 0) {
          puVar15 = (ushort *)((uint)puVar15 & param_4);
        }
        else if (unaff_r5 <= puVar15) {
          puVar15 = (ushort *)((int)puVar15 - (int)unaff_r5 * ((uint)puVar15 / (uint)unaff_r5));
        }
        param_3 = (ushort *)*unaff_r4;
        *(ushort **)(param_3 + (int)puVar15 * 2) = unaff_r8;
      }
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    puVar6 = param_3;
    puVar9 = unaff_r9;
    unaff_r8 = unaff_r6;
joined_r0x0c8af3c8:
    if (unaff_r8 == (ushort *)0x0) {
      unaff_r6 = (ushort *)*unaff_r7;
      param_3 = puVar6;
      goto joined_r0x0c8b05a8;
    }
    unaff_r9 = unaff_r10 + 4;
    if ((ushort *)(unaff_r7 + 0x1b) == unaff_r9) goto code_r0x0c8af3d8;
    uVar1 = *unaff_r10;
    uVar2 = *(undefined4 *)(unaff_r10 + 2);
    in_r12 = unaff_r8 + 4;
    unaff_r8[4] = uVar1;
    *(undefined4 *)(unaff_r8 + 6) = uVar2;
    param_3 = (ushort *)(uint)uVar1;
    unaff_r6 = *(ushort **)unaff_r8;
    *(ushort **)(unaff_r8 + 2) = param_3;
    unaff_r5 = (ushort *)unaff_r4[1];
    if (unaff_r5 != (ushort *)0x0) {
      param_4 = (int)unaff_r5 - 1;
      param_1 = (uint)unaff_r5 & param_4;
      unaff_r7[5] = param_4;
      unaff_r10 = unaff_r9;
      unaff_r11 = param_4;
      if (param_1 == 0) goto code_r0x0c8af374;
      puVar15 = param_3;
      if (unaff_r5 <= param_3) {
        puVar15 = (ushort *)((int)param_3 - (int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
      }
      iVar5 = *unaff_r4;
      puVar7 = *(undefined4 **)(iVar5 + (int)puVar15 * 4);
      goto joined_r0x0c8af380;
    }
    fVar17 = (float)unaff_r4[4];
    fVar18 = (float)(unaff_r4[3] + 1);
    if ((int)((uint)(fVar17 * unaff_s16 < fVar18) << 0x1f) < 0) {
      puVar15 = (ushort *)0x0;
      unaff_r10 = unaff_r9;
LAB_0c8b093c:
      puVar9 = (ushort *)((int)puVar15 + 1);
    }
    else {
      puVar9 = (ushort *)0x1;
      unaff_r10 = unaff_r9;
    }
    fVar17 = (float)FPRoundInt(fVar18 / fVar17,0x20,1,0);
    puVar15 = (ushort *)((uint)(0.0 < fVar17) * (int)fVar17);
    if (puVar15 < puVar9) {
      puVar15 = puVar9;
    }
    if (puVar15 == (ushort *)0x1) {
      if (unaff_r5 < (ushort *)0x2) {
        puVar7 = (undefined4 *)FUN_0c689664(8);
        iVar5 = *unaff_r4;
        *unaff_r4 = (int)puVar7;
        if (iVar5 == 0) {
          *puVar7 = 0;
          puVar15 = (ushort *)0x2;
          unaff_r4[1] = 2;
          goto LAB_0c8b04c8;
        }
        puVar15 = (ushort *)0x2;
        goto LAB_0c8b04ae;
      }
      puVar15 = (ushort *)0x2;
LAB_0c8b08ec:
      if (puVar15 < unaff_r5) goto LAB_0c8b061e;
      goto LAB_0c8b055e;
    }
LAB_0c8b0484:
    if (((int)puVar15 - 1U & (uint)puVar15) != 0) {
      puVar15 = (ushort *)FUN_0c14b6ec(puVar15);
      unaff_r5 = (ushort *)unaff_r4[1];
    }
    if (puVar15 <= unaff_r5) goto LAB_0c8b08ec;
    cVar16 = (ushort *)0x3fffffff < puVar15;
    if (!(bool)cVar16) {
      puVar7 = (undefined4 *)FUN_0c689664((int)puVar15 << 2);
      iVar5 = *unaff_r4;
      *unaff_r4 = (int)puVar7;
      if (iVar5 != 0) {
LAB_0c8b04ae:
        FUN_0c688864(iVar5,unaff_r4[1] << 2);
        puVar7 = (undefined4 *)*unaff_r4;
      }
      uVar14 = 0;
      unaff_r4[1] = (int)puVar15;
      *puVar7 = 0;
      if (puVar15 != (ushort *)0x1) goto LAB_0c8b04c8;
      piVar8 = (int *)unaff_r4[2];
      if (piVar8 != (int *)0x0) {
        puVar9 = (ushort *)piVar8[1];
        goto LAB_0c8b0dd8;
      }
      goto LAB_0c8b055c;
    }
LAB_0c8b1392:
    uVar4 = heapcheck();
    iStack_18 = iRam0000001f;
    piVar8 = piRam0000001b;
    uVar14 = uRam00000017;
    iVar5 = iRam00000013;
  } while (cVar16 != '\0');
  uStack_14 = uRam00000023;
  uRam00000023 = 0x3f800000;
  iRam00000013 = 0;
  iRam0000001f = 0;
  uRam00000017 = 0;
  piStack_1c = piRam0000001b;
  piRam0000001b = (int *)0x0;
  if (iStack_18 != 0) {
    uVar4 = piVar8[1];
    if ((uVar14 & uVar14 - 1) == 0) {
      uVar4 = uVar4 & uVar14 - 1;
    }
    else if (uVar14 <= uVar4) {
      uVar4 = uVar4 - uVar14 * (uVar4 / uVar14);
    }
    *(int ***)(iVar5 + uVar4 * 4) = &piStack_1c;
    if (iRam0000001f != 0) {
      uVar4 = *(uint *)((int)piRam0000001b + 4);
      if ((uRam00000017 & uRam00000017 - 1) == 0) {
        uVar4 = uVar4 & uRam00000017 - 1;
      }
      else if (uRam00000017 <= uVar4) {
        uVar4 = uVar4 - uRam00000017 * (uVar4 / uRam00000017);
      }
      *(undefined4 *)(iRam00000013 + uVar4 * 4) = 0x1b;
    }
  }
  piStack_10 = unaff_r4;
  puStack_c = unaff_r5;
  if (piVar8 != (int *)0x0) {
    piVar12 = (int *)*piVar8;
    if ((int)((uint)*(byte *)(piVar8 + 5) << 0x1f) < 0) goto LAB_0c8b1430;
    do {
      FUN_0c688864(piVar8,0x24);
      piVar8 = piVar12;
      while( true ) {
        if (piVar8 == (int *)0x0) goto LAB_0c8b1448;
        piVar12 = (int *)*piVar8;
        if (-1 < (int)((uint)*(byte *)(piVar8 + 5) << 0x1f)) break;
LAB_0c8b1430:
        FUN_0c688864(piVar8[7],piVar8[5] & 0xfffffffe);
        FUN_0c688864(piVar8,0x24);
        piVar8 = piVar12;
      }
    } while( true );
  }
LAB_0c8b1448:
  if (iVar5 != 0) {
    FUN_0c688864(iVar5,uVar14 << 2);
  }
  return;
code_r0x0c8af3d8:
  unaff_r6 = (ushort *)*unaff_r7;
  do {
    puVar15 = *(ushort **)unaff_r8;
    FUN_0c688864(unaff_r8,0x10);
    unaff_r8 = puVar15;
    param_3 = puVar6;
    unaff_r10 = unaff_r9;
  } while (puVar15 != (ushort *)0x0);
joined_r0x0c8b05a8:
  puVar15 = puVar9;
  unaff_r5 = puRam2013d270;
  unaff_r9 = puRam2013d274;
  if (puVar9 == (ushort *)(unaff_r7 + 0x19)) {
joined_r0x0c8af3fc:
    puRam2013d270 = unaff_r5;
    puRam2013d274 = unaff_r9;
    if (iRam2013d26c << 0x1f < 0) {
      unaff_r4 = (int *)0x2013d26c;
      if (unaff_r5 < (ushort *)0xb) {
        *(char *)(unaff_r7 + 0x2e) = (char)((int)unaff_r5 << 1);
        iVar5 = (int)unaff_r7 + 0xb9;
      }
      else {
        cVar16 = (ushort *)0xffffffee < unaff_r5;
        unaff_r8 = puVar9;
        if ((ushort *)0xffffffef < unaff_r5) goto LAB_0c8b1392;
        iVar5 = FUN_0c689664((uint)(unaff_r5 + 8) & 0xfffffff0);
        unaff_r7[0x2e] = (uint)(unaff_r5 + 8) & 0xfffffff0 | 1;
        unaff_r7[0x2f] = unaff_r5;
        unaff_r7[0x30] = iVar5;
      }
      func_0x0c4c7d80(iVar5,unaff_r9,(int)unaff_r5 + 1);
    }
    else {
      *(int *)unaff_r6 = iRam2013d26c;
      *(ushort **)(unaff_r6 + 2) = unaff_r5;
      *(ushort **)(unaff_r6 + 4) = unaff_r9;
      unaff_r9 = puVar15;
    }
    unaff_r4 = (int *)0x2013d26c;
    uVar2 = FUN_0c8cb898();
    FUN_0c8ad4cc(unaff_r6,0x2013d2a0,uVar2);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2e) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x30],unaff_r7[0x2e] & 0xfffffffe);
    }
    puVar9 = puRam2013d274;
    puVar15 = puRam2013d270;
    param_3 = (ushort *)(iRam2013d26c << 0x1f);
    if (-1 < (int)param_3) {
      *(int *)unaff_r6 = iRam2013d26c;
      *(ushort **)(unaff_r6 + 2) = puVar15;
      *(ushort **)(unaff_r6 + 4) = puVar9;
      goto LAB_0c8af5a8;
    }
    if (puRam2013d270 < (ushort *)0xb) {
      *(char *)(unaff_r7 + 0x2e) = (char)((int)puRam2013d270 << 1);
      iVar5 = (int)unaff_r7 + 0xb9;
    }
    else {
      cVar16 = (ushort *)0xffffffee < puRam2013d270;
      unaff_r5 = puRam2013d270;
      unaff_r8 = puRam2013d274;
      if ((ushort *)0xffffffef < puRam2013d270) goto LAB_0c8b1392;
      puVar6 = puRam2013d270 + 8;
      iVar5 = FUN_0c689664((uint)puVar6 & 0xfffffff0);
      unaff_r7[0x2e] = (uint)puVar6 & 0xfffffff0 | 1;
      unaff_r7[0x2f] = puVar15;
      unaff_r7[0x30] = iVar5;
    }
    func_0x0c4c7d80(iVar5,puVar9,(int)puVar15 + 1);
LAB_0c8af5a8:
    uVar2 = FUN_0c8cb898();
    FUN_0c8ae090(unaff_r6,0x2013d28c,uVar2);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2e) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x30],unaff_r7[0x2e] & 0xfffffffe);
      return;
    }
    return;
  }
  unaff_r7[4] = unaff_r6;
  unaff_r9 = puVar9;
  while( true ) {
    unaff_r9 = unaff_r9 + 4;
    param_3 = (ushort *)unaff_r4[1];
    unaff_r5 = (ushort *)(uint)unaff_r9[-4];
    unaff_r10 = unaff_r9;
    if (param_3 == (ushort *)0x0) break;
    uVar14 = (int)param_3 - 1;
    if (((uint)param_3 & uVar14) == 0) {
      puVar15 = (ushort *)((uint)unaff_r5 & uVar14);
    }
    else {
      puVar15 = unaff_r5;
      if (param_3 <= unaff_r5) {
        puVar15 = (ushort *)((int)unaff_r5 - (int)param_3 * ((uint)unaff_r5 / (uint)param_3));
      }
    }
    iVar5 = (int)puVar15 << 2;
    piVar8 = *(int **)(*unaff_r4 + (int)puVar15 * 4);
    if ((piVar8 == (int *)0x0) || (piVar8 = (int *)*piVar8, piVar8 == (int *)0x0))
    goto LAB_0c8af606;
    if (((uint)param_3 & uVar14) == 0) {
      do {
        while (unaff_r5 == (ushort *)piVar8[1]) {
          if ((ushort *)(uint)*(ushort *)(piVar8 + 2) == unaff_r5) goto joined_r0x0c8af56a;
          piVar8 = (int *)*piVar8;
          if (piVar8 == (int *)0x0) goto LAB_0c8af606;
        }
      } while ((puVar15 == (ushort *)(uVar14 & (uint)piVar8[1])) &&
              (piVar8 = (int *)*piVar8, piVar8 != (int *)0x0));
      goto LAB_0c8af606;
    }
    while (puVar6 = (ushort *)piVar8[1], unaff_r5 != puVar6) {
      if (puVar6 < param_3) {
        if (puVar15 == puVar6) goto LAB_0c8af54e;
        goto LAB_0c8af606;
      }
      if (puVar15 != (ushort *)((int)puVar6 - (int)param_3 * ((uint)puVar6 / (uint)param_3)))
      goto LAB_0c8af606;
LAB_0c8af54e:
      piVar8 = (int *)*piVar8;
      if (piVar8 == (int *)0x0) goto LAB_0c8af606;
    }
    if ((ushort *)(uint)*(ushort *)(piVar8 + 2) != unaff_r5) goto LAB_0c8af54e;
joined_r0x0c8af56a:
    if (unaff_r9 == (ushort *)(unaff_r7 + 0x19)) {
      unaff_r6 = (ushort *)unaff_r7[4];
      puVar15 = unaff_r9 + 4;
      unaff_r5 = puRam2013d270;
      unaff_r9 = puRam2013d274;
      goto joined_r0x0c8af3fc;
    }
  }
  iVar5 = 0;
LAB_0c8af606:
  unaff_r7[5] = param_3;
  unaff_r8 = (ushort *)FUN_0c689664(0x10);
  param_3 = (ushort *)unaff_r7[5];
  if (unaff_r8 + 4 != (ushort *)0x0) {
    uVar2 = *(undefined4 *)(unaff_r9 + -2);
    *(undefined4 *)(unaff_r8 + 4) = *(undefined4 *)(unaff_r9 + -4);
    *(undefined4 *)(unaff_r8 + 6) = uVar2;
  }
  fVar17 = (float)unaff_r4[4];
  fVar19 = (float)(unaff_r4[3] + 1);
  fVar18 = (float)param_3 * fVar17;
  *(ushort **)(unaff_r8 + 2) = unaff_r5;
  unaff_r8[0] = 0;
  unaff_r8[1] = 0;
  if (fVar19 == fVar18 || fVar19 < fVar18 != (NAN(fVar19) || NAN(fVar18))) {
    if (param_3 == (ushort *)0x0) {
      puVar15 = (ushort *)0x1;
      goto LAB_0c8af7ea;
    }
    iVar3 = *unaff_r4;
LAB_0c8af658:
    puVar7 = *(undefined4 **)(iVar3 + iVar5);
joined_r0x0c8af8ea:
    if (puVar7 == (undefined4 *)0x0) {
      iVar10 = unaff_r4[2];
      unaff_r4[2] = (int)unaff_r8;
      *(int *)unaff_r8 = iVar10;
      *(undefined4 *)(iVar3 + iVar5) = 0x2013d280;
      if (*(int *)unaff_r8 != 0) {
        puVar15 = *(ushort **)(*(int *)unaff_r8 + 4);
        if (((uint)param_3 & (int)param_3 - 1U) == 0) {
          puVar15 = (ushort *)((uint)puVar15 & (int)param_3 - 1U);
        }
        else if (param_3 <= puVar15) {
          puVar15 = (ushort *)((int)puVar15 - (int)param_3 * ((uint)puVar15 / (uint)param_3));
        }
        param_3 = (ushort *)*unaff_r4;
        *(ushort **)(param_3 + (int)puVar15 * 2) = unaff_r8;
      }
    }
    else {
      param_3 = (ushort *)*puVar7;
      *(ushort **)unaff_r8 = param_3;
      *puVar7 = unaff_r8;
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    puVar9 = unaff_r8;
    goto joined_r0x0c8af56a;
  }
  puVar15 = (ushort *)((int)param_3 * 2);
  if (param_3 < (ushort *)0x3) {
    puVar15 = (ushort *)((int)puVar15 + 1);
  }
  else if (((int)param_3 - 1U & (uint)param_3) != 0) {
    puVar15 = (ushort *)((int)puVar15 + 1);
  }
LAB_0c8af7ea:
  fVar17 = (float)FPRoundInt(fVar19 / fVar17,0x20,1,0);
  unaff_r6 = (ushort *)((uint)(0.0 < fVar17) * (int)fVar17);
  if (unaff_r6 < puVar15) {
    unaff_r6 = puVar15;
  }
  if (unaff_r6 == (ushort *)0x1) {
    param_3 = (ushort *)unaff_r4[1];
    if ((ushort *)0x1 < param_3) {
      unaff_r6 = (ushort *)0x2;
      goto LAB_0c8afbb8;
    }
    puVar7 = (undefined4 *)FUN_0c689664(8);
    iVar5 = *unaff_r4;
    *unaff_r4 = (int)puVar7;
    if (iVar5 != 0) {
      unaff_r6 = (ushort *)0x2;
LAB_0c8af82e:
      FUN_0c688864(iVar5,unaff_r4[1] << 2);
      puVar7 = (undefined4 *)*unaff_r4;
      goto LAB_0c8af838;
    }
    unaff_r6 = (ushort *)0x2;
    *puVar7 = 0;
    unaff_r4[1] = 2;
LAB_0c8af844:
    iVar5 = 4;
    do {
      *(undefined4 *)(*unaff_r4 + iVar5) = 0;
      iVar5 = iVar5 + 4;
    } while ((int)unaff_r6 * 4 - iVar5 != 0);
    piVar8 = (int *)unaff_r4[2];
    if (piVar8 == (int *)0x0) goto LAB_0c8af8ca;
    uVar14 = (int)unaff_r6 - 1;
    puVar15 = (ushort *)piVar8[1];
    if ((uVar14 & (uint)unaff_r6) == 0) {
LAB_0c8afefa:
      *(undefined4 *)(*unaff_r4 + ((uint)puVar15 & uVar14) * 4) = 0x2013d280;
      uVar4 = (uint)puVar15 & uVar14;
      piVar12 = (int *)*piVar8;
      while (piVar13 = piVar12, piVar13 != (int *)0x0) {
        uVar11 = piVar13[1] & uVar14;
        if (uVar11 != uVar4) {
          if (*(int *)(*unaff_r4 + uVar11 * 4) == 0) {
            *(int **)(*unaff_r4 + uVar11 * 4) = piVar8;
          }
          else {
            *piVar8 = *piVar13;
            *piVar13 = **(int **)(*unaff_r4 + uVar11 * 4);
            **(undefined4 **)(*unaff_r4 + uVar11 * 4) = piVar13;
            piVar13 = piVar8;
            uVar11 = uVar4;
          }
        }
        uVar4 = uVar11;
        piVar8 = piVar13;
        piVar12 = (int *)*piVar13;
      }
    }
    else {
      if (unaff_r6 <= puVar15) {
        puVar15 = (ushort *)((int)puVar15 - (int)unaff_r6 * ((uint)puVar15 / (uint)unaff_r6));
      }
      *(undefined4 *)(*unaff_r4 + (int)puVar15 * 4) = 0x2013d280;
      piVar12 = (int *)*piVar8;
      while (piVar12 != (int *)0x0) {
        puVar9 = (ushort *)piVar12[1];
        if (unaff_r6 <= puVar9) {
          puVar9 = (ushort *)((int)puVar9 - (int)unaff_r6 * ((uint)puVar9 / (uint)unaff_r6));
        }
        if (puVar9 == puVar15) {
LAB_0c8af8c2:
          piVar8 = piVar12;
          piVar12 = (int *)*piVar12;
          puVar15 = puVar9;
        }
        else {
          if (*(int *)(*unaff_r4 + (int)puVar9 * 4) == 0) {
            *(int **)(*unaff_r4 + (int)puVar9 * 4) = piVar8;
            goto LAB_0c8af8c2;
          }
          *piVar8 = *piVar12;
          *piVar12 = **(undefined4 **)(*unaff_r4 + (int)puVar9 * 4);
          **(int **)(*unaff_r4 + (int)puVar9 * 4) = (int)piVar12;
          piVar12 = (int *)*piVar8;
        }
      }
    }
  }
  else {
    if (((int)unaff_r6 - 1U & (uint)unaff_r6) != 0) {
      unaff_r6 = (ushort *)FUN_0c14b6ec(unaff_r6);
    }
    param_3 = (ushort *)unaff_r4[1];
    if (param_3 < unaff_r6) {
      cVar16 = (ushort *)0x3fffffff < unaff_r6;
      if (!(bool)cVar16) {
        puVar7 = (undefined4 *)FUN_0c689664((int)unaff_r6 << 2);
        iVar5 = *unaff_r4;
        *unaff_r4 = (int)puVar7;
        if (iVar5 != 0) goto LAB_0c8af82e;
LAB_0c8af838:
        unaff_r4[1] = (int)unaff_r6;
        *puVar7 = 0;
        if (unaff_r6 != (ushort *)0x1) goto LAB_0c8af844;
        piVar8 = (int *)unaff_r4[2];
        if (piVar8 != (int *)0x0) {
          uVar14 = 0;
          puVar15 = (ushort *)piVar8[1];
          goto LAB_0c8afefa;
        }
        goto LAB_0c8af8ca;
      }
      goto LAB_0c8b1392;
    }
LAB_0c8afbb8:
    if (param_3 <= unaff_r6) goto LAB_0c8af8cc;
    fVar17 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
    puVar9 = (ushort *)((uint)(0.0 < fVar17) * (int)fVar17);
    puVar15 = unaff_r6;
    if ((param_3 < (ushort *)0x3) || (((int)param_3 - 1U & (uint)param_3) != 0)) {
      unaff_r7[5] = param_3;
      puVar9 = (ushort *)FUN_0c14b6ec();
      if (unaff_r6 < puVar9) {
        param_3 = (ushort *)unaff_r7[5];
LAB_0c8afbf6:
        puVar15 = puVar9;
        if (param_3 <= puVar9) goto LAB_0c8af8ca;
      }
      else {
LAB_0c8b010e:
        if (unaff_r6 == (ushort *)0x0) {
          iVar5 = *unaff_r4;
          *unaff_r4 = 0;
          if (iVar5 == 0) {
            unaff_r4[1] = 0;
            iVar3 = 0;
          }
          else {
            FUN_0c688864(iVar5,unaff_r4[1] << 2);
            iVar3 = *unaff_r4;
            unaff_r4[1] = 0;
          }
          param_3 = (ushort *)0x0;
          iVar5 = (int)unaff_r5 << 2;
          goto LAB_0c8af658;
        }
      }
LAB_0c8afbfc:
      cVar16 = (ushort *)0x3fffffff < puVar15;
      if ((bool)cVar16) goto LAB_0c8b1392;
    }
    else {
      if ((ushort *)0x1 < puVar9) {
        puVar9 = (ushort *)(1 << (0x20U - LZCOUNT((int)puVar9 + -1) & 0xff));
        if (unaff_r6 < puVar9) goto LAB_0c8afbf6;
        goto LAB_0c8afbfc;
      }
      if (puVar9 <= unaff_r6) goto LAB_0c8b010e;
      puVar15 = (ushort *)0x1;
    }
    unaff_r7[5] = puVar15;
    puVar7 = (undefined4 *)FUN_0c689664((int)puVar15 * 4);
    iVar5 = *unaff_r4;
    uVar14 = unaff_r7[5];
    *unaff_r4 = (int)puVar7;
    if (iVar5 == 0) {
      unaff_r4[1] = uVar14;
    }
    else {
      iVar3 = unaff_r4[1];
      unaff_r7[5] = uVar14;
      FUN_0c688864(iVar5,iVar3 << 2);
      uVar14 = unaff_r7[5];
      puVar7 = (undefined4 *)*unaff_r4;
      unaff_r4[1] = uVar14;
    }
    *puVar7 = 0;
    if (uVar14 == 1) {
      piVar8 = (int *)unaff_r4[2];
      if (piVar8 != (int *)0x0) {
        uVar11 = 0;
        uVar4 = piVar8[1];
LAB_0c8b11ac:
        *(undefined4 *)(*unaff_r4 + (uVar4 & uVar11) * 4) = 0x2013d280;
        uVar14 = uVar4 & uVar11;
        piVar12 = (int *)*piVar8;
        while (piVar13 = piVar12, piVar13 != (int *)0x0) {
          while (uVar4 = uVar11 & piVar13[1], uVar4 != uVar14) {
            if (*(int *)(*unaff_r4 + uVar4 * 4) == 0) {
              *(int **)(*unaff_r4 + uVar4 * 4) = piVar8;
              break;
            }
            *piVar8 = *piVar13;
            *piVar13 = **(int **)(*unaff_r4 + uVar4 * 4);
            **(undefined4 **)(*unaff_r4 + uVar4 * 4) = piVar13;
            piVar13 = (int *)*piVar8;
            if (piVar13 == (int *)0x0) goto LAB_0c8af8ca;
          }
          uVar14 = uVar4;
          piVar8 = piVar13;
          piVar12 = (int *)*piVar13;
        }
      }
    }
    else {
      iVar5 = 4;
      do {
        *(undefined4 *)(*unaff_r4 + iVar5) = 0;
        iVar5 = iVar5 + 4;
      } while ((int)puVar15 * 4 - iVar5 != 0);
      piVar8 = (int *)unaff_r4[2];
      if (piVar8 != (int *)0x0) {
        uVar11 = uVar14 - 1;
        uVar4 = piVar8[1];
        if ((uVar11 & uVar14) == 0) goto LAB_0c8b11ac;
        if (uVar14 <= uVar4) {
          uVar4 = uVar4 - uVar14 * (uVar4 / uVar14);
        }
        *(undefined4 *)(*unaff_r4 + uVar4 * 4) = 0x2013d280;
        for (piVar12 = (int *)*piVar8; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
          uVar11 = piVar12[1];
          if (uVar14 <= uVar11) {
            uVar11 = uVar11 - uVar14 * (uVar11 / uVar14);
          }
          if (uVar11 != uVar4) {
            if (*(int *)(*unaff_r4 + uVar11 * 4) == 0) {
              *(int **)(*unaff_r4 + uVar11 * 4) = piVar8;
            }
            else {
              *piVar8 = *piVar12;
              *piVar12 = **(undefined4 **)(*unaff_r4 + uVar11 * 4);
              **(int **)(*unaff_r4 + uVar11 * 4) = (int)piVar12;
              piVar12 = piVar8;
              uVar11 = uVar4;
            }
          }
          piVar8 = piVar12;
          uVar4 = uVar11;
        }
      }
    }
  }
LAB_0c8af8ca:
  param_3 = (ushort *)unaff_r4[1];
LAB_0c8af8cc:
  iVar3 = *unaff_r4;
  if (((int)param_3 - 1U & (uint)param_3) == 0) {
    unaff_r5 = (ushort *)((uint)unaff_r5 & (int)param_3 - 1U);
LAB_0c8afa78:
    iVar5 = (int)unaff_r5 << 2;
    goto LAB_0c8af658;
  }
  if (unaff_r5 < param_3) goto LAB_0c8afa78;
  iVar5 = ((int)unaff_r5 - (int)param_3 * ((uint)unaff_r5 / (uint)param_3)) * 4;
  puVar7 = *(undefined4 **)(iVar3 + iVar5);
  goto joined_r0x0c8af8ea;
LAB_0c8b04c8:
  iVar5 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar5) = 0;
    iVar5 = iVar5 + 4;
  } while (iVar5 != (int)puVar15 * 4);
  piVar8 = (int *)unaff_r4[2];
  if (piVar8 != (int *)0x0) {
    uVar14 = (int)puVar15 - 1;
    puVar9 = (ushort *)piVar8[1];
    if ((uVar14 & (uint)puVar15) != 0) {
      if (puVar15 <= puVar9) {
        puVar9 = (ushort *)((int)puVar9 - (int)puVar15 * ((uint)puVar9 / (uint)puVar15));
      }
      *(undefined4 *)(*unaff_r4 + (int)puVar9 * 4) = 0x2013d280;
      piVar12 = (int *)*piVar8;
joined_r0x0c8b0506:
      if (piVar12 != (int *)0x0) {
        do {
          piVar13 = piVar12;
          puVar6 = (ushort *)piVar13[1];
          if (puVar15 <= puVar6) {
            puVar6 = (ushort *)((int)puVar6 - (int)puVar15 * ((uint)puVar6 / (uint)puVar15));
          }
          if (puVar6 != puVar9) {
            if (*(int *)(*unaff_r4 + (int)puVar6 * 4) != 0) goto code_r0x0c8b0524;
            *(int **)(*unaff_r4 + (int)puVar6 * 4) = piVar8;
          }
          piVar12 = (int *)*piVar13;
          piVar8 = piVar13;
          puVar9 = puVar6;
          if ((int *)*piVar13 == (int *)0x0) break;
        } while( true );
      }
      goto LAB_0c8b055c;
    }
LAB_0c8b0dd8:
    *(undefined4 *)(*unaff_r4 + ((uint)puVar9 & uVar14) * 4) = 0x2013d280;
    uVar4 = (uint)puVar9 & uVar14;
    piVar12 = (int *)*piVar8;
    while (piVar13 = piVar12, piVar13 != (int *)0x0) {
      while (uVar11 = piVar13[1] & uVar14, uVar11 != uVar4) {
        if (*(int *)(*unaff_r4 + uVar11 * 4) == 0) {
          *(int **)(*unaff_r4 + uVar11 * 4) = piVar8;
          break;
        }
        *piVar8 = *piVar13;
        *piVar13 = **(int **)(*unaff_r4 + uVar11 * 4);
        **(undefined4 **)(*unaff_r4 + uVar11 * 4) = piVar13;
        piVar13 = (int *)*piVar8;
        if (piVar13 == (int *)0x0) goto LAB_0c8b055c;
      }
      uVar4 = uVar11;
      piVar8 = piVar13;
      piVar12 = (int *)*piVar13;
    }
  }
  goto LAB_0c8b055c;
code_r0x0c8b0524:
  *piVar8 = *piVar13;
  *piVar13 = **(int **)(*unaff_r4 + (int)puVar6 * 4);
  **(undefined4 **)(*unaff_r4 + (int)puVar6 * 4) = piVar13;
  piVar12 = (int *)*piVar8;
  goto joined_r0x0c8b0506;
}



// FUN_0c8af38c @ 0xc8af38c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8b12f4) */

void FUN_0c8af38c(uint param_1,int param_2,ushort *param_3,int *param_4)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  ushort *puVar6;
  int *piVar7;
  int iVar8;
  ushort *puVar9;
  undefined4 *puVar10;
  uint uVar11;
  int *unaff_r4;
  ushort *unaff_r5;
  ushort *puVar12;
  int *piVar13;
  ushort *unaff_r6;
  int *piVar14;
  undefined4 *unaff_r7;
  ushort *unaff_r8;
  ushort *unaff_r9;
  ushort *unaff_r10;
  uint unaff_r11;
  ushort *in_r12;
  uint uVar15;
  ushort *in_lr;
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
  
code_r0x0c8af38c:
  unaff_r7[3] = unaff_r11;
  unaff_r7[4] = unaff_r8;
  unaff_r8 = unaff_r6;
  puVar9 = unaff_r9;
  if (param_1 == 0) {
    unaff_r7[1] = param_2;
    unaff_r7[2] = 0;
    do {
      if (param_3 == (ushort *)param_4[1]) {
        puVar6 = param_3;
        if (*(ushort *)(param_4 + 2) == *in_r12) goto joined_r0x0c8af3c8;
        param_4 = (int *)*param_4;
      }
      else {
        if (in_lr != (ushort *)(unaff_r7[5] & (uint)param_4[1])) break;
        param_4 = (int *)*param_4;
      }
    } while (param_4 != (int *)0x0);
    unaff_r11 = unaff_r7[3];
    unaff_r8 = (ushort *)unaff_r7[4];
    param_2 = unaff_r7[1];
    param_1 = unaff_r7[2];
  }
  else {
    do {
      puVar6 = (ushort *)param_4[1];
      if (param_3 == puVar6) {
        puVar6 = (ushort *)(uint)*(ushort *)(param_4 + 2);
        if ((ushort *)(uint)*in_r12 == (ushort *)(uint)*(ushort *)(param_4 + 2))
        goto joined_r0x0c8af3c8;
      }
      else {
        if (unaff_r5 <= puVar6) {
          puVar6 = (ushort *)((int)puVar6 - (int)unaff_r5 * ((uint)puVar6 / (uint)unaff_r5));
        }
        if (in_lr != puVar6) break;
      }
      param_4 = (int *)*param_4;
    } while (param_4 != (int *)0x0);
    unaff_r11 = unaff_r7[3];
    unaff_r8 = (ushort *)unaff_r7[4];
  }
  fVar17 = (float)unaff_r4[4];
  fVar19 = (float)(unaff_r4[3] + 1);
  fVar18 = (float)unaff_r5 * fVar17;
  if (fVar19 == fVar18 || fVar19 < fVar18 != (NAN(fVar19) || NAN(fVar18))) goto LAB_0c8b056c;
LAB_0c8b05e6:
  puVar9 = (ushort *)((int)unaff_r5 * 2);
  if (unaff_r5 < (ushort *)0x3) goto LAB_0c8b093c;
  fVar17 = (float)FPRoundInt(fVar19 / fVar17,0x20,1,0);
  puVar6 = (ushort *)((uint)(0.0 < fVar17) * (int)fVar17);
  if ((unaff_r7[5] & (uint)unaff_r5) != 0) {
    puVar9 = (ushort *)((int)puVar9 + 1);
  }
  if (puVar9 < puVar6) {
    puVar9 = puVar6;
  }
  if (puVar9 != (ushort *)0x1) goto LAB_0c8b0484;
  puVar9 = (ushort *)0x2;
LAB_0c8b061e:
  fVar17 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
  puVar6 = (ushort *)((uint)(0.0 < fVar17) * (int)fVar17);
  if ((unaff_r5 < (ushort *)0x3) || (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0)) {
    puVar6 = (ushort *)FUN_0c14b6ec();
    if (puVar6 <= puVar9) goto LAB_0c8b0654;
LAB_0c8b0b16:
    puVar9 = puVar6;
    if (unaff_r5 <= puVar6) goto LAB_0c8b055c;
  }
  else if (puVar6 < (ushort *)0x2) {
    if (puVar9 < puVar6) {
      puVar9 = (ushort *)0x1;
      goto LAB_0c8b0b24;
    }
LAB_0c8b0654:
    if (puVar9 == (ushort *)0x0) {
      iVar2 = *unaff_r4;
      *unaff_r4 = 0;
      if (iVar2 == 0) {
        unaff_r4[1] = 0;
        param_2 = 0;
      }
      else {
        FUN_0c688864(iVar2,unaff_r4[1] << 2);
        param_2 = *unaff_r4;
        unaff_r4[1] = 0;
      }
      unaff_r5 = (ushort *)0x0;
      unaff_r11 = 0xffffffff;
      param_3 = *(ushort **)(unaff_r8 + 2);
      goto LAB_0c8b0682;
    }
  }
  else {
    param_3 = (ushort *)(0x20 - LZCOUNT((int)puVar6 + -1));
    puVar6 = (ushort *)(1 << ((uint)param_3 & 0xff));
    if (puVar9 < puVar6) goto LAB_0c8b0b16;
  }
  cVar16 = (ushort *)0x3fffffff < puVar9;
  if ((bool)cVar16) goto LAB_0c8b1392;
LAB_0c8b0b24:
  unaff_r7[5] = puVar9;
  puVar10 = (undefined4 *)FUN_0c689664((int)puVar9 * 4);
  iVar2 = *unaff_r4;
  uVar15 = unaff_r7[5];
  *unaff_r4 = (int)puVar10;
  if (iVar2 == 0) {
    unaff_r4[1] = uVar15;
  }
  else {
    iVar4 = unaff_r4[1];
    unaff_r7[5] = uVar15;
    FUN_0c688864(iVar2,iVar4 << 2);
    uVar15 = unaff_r7[5];
    puVar10 = (undefined4 *)*unaff_r4;
    unaff_r4[1] = uVar15;
  }
  uVar5 = 0;
  *puVar10 = 0;
  if (uVar15 != 1) {
    iVar2 = 4;
    do {
      *(undefined4 *)(*unaff_r4 + iVar2) = 0;
      iVar2 = iVar2 + 4;
    } while ((int)puVar9 * 4 - iVar2 != 0);
    param_3 = (ushort *)unaff_r4[2];
    if (param_3 == (ushort *)0x0) goto LAB_0c8b055c;
    uVar5 = uVar15 - 1;
    uVar11 = *(uint *)(param_3 + 2);
    if ((uVar5 & uVar15) == 0) goto LAB_0c8b129e;
    if (uVar15 <= uVar11) {
      uVar11 = uVar11 - uVar15 * (uVar11 / uVar15);
    }
    *(undefined4 *)(*unaff_r4 + uVar11 * 4) = 0x2013d280;
    puVar9 = *(ushort **)param_3;
    do {
      if (puVar9 == (ushort *)0x0) goto LAB_0c8b055c;
      uVar5 = *(uint *)(puVar9 + 2);
      if (uVar15 <= uVar5) {
        uVar5 = uVar5 - uVar15 * (uVar5 / uVar15);
      }
      if (uVar5 != uVar11) {
        if (*(int *)(*unaff_r4 + uVar5 * 4) == 0) {
          *(ushort **)(*unaff_r4 + uVar5 * 4) = param_3;
        }
        else {
          *(undefined4 *)param_3 = *(undefined4 *)puVar9;
          *(undefined4 *)puVar9 = **(undefined4 **)(*unaff_r4 + uVar5 * 4);
          **(undefined4 **)(*unaff_r4 + uVar5 * 4) = puVar9;
          puVar9 = param_3;
          uVar5 = uVar11;
        }
      }
      param_3 = puVar9;
      puVar9 = *(ushort **)puVar9;
      uVar11 = uVar5;
    } while( true );
  }
  param_3 = (ushort *)unaff_r4[2];
  if (param_3 == (ushort *)0x0) goto LAB_0c8b055c;
LAB_0c8b129c:
  uVar11 = *(uint *)(param_3 + 2);
LAB_0c8b129e:
  *(undefined4 *)(*unaff_r4 + (uVar11 & uVar5) * 4) = 0x2013d280;
  uVar15 = uVar11 & uVar5;
  puVar9 = *(ushort **)param_3;
  while (puVar6 = puVar9, puVar6 != (ushort *)0x0) {
    uVar11 = *(uint *)(puVar6 + 2) & uVar5;
    if (uVar11 != uVar15) {
      if (*(int *)(*unaff_r4 + uVar11 * 4) == 0) {
        *(ushort **)(*unaff_r4 + uVar11 * 4) = param_3;
      }
      else {
        *(undefined4 *)param_3 = *(undefined4 *)puVar6;
        *(undefined4 *)puVar6 = **(undefined4 **)(*unaff_r4 + uVar11 * 4);
        **(undefined4 **)(*unaff_r4 + uVar11 * 4) = puVar6;
        puVar6 = param_3;
        uVar11 = uVar15;
      }
    }
    uVar15 = uVar11;
    param_3 = puVar6;
    puVar9 = *(ushort **)puVar6;
  }
LAB_0c8b055c:
  unaff_r5 = (ushort *)unaff_r4[1];
  do {
    unaff_r11 = (int)unaff_r5 - 1;
    param_3 = *(ushort **)(unaff_r8 + 2);
    param_2 = *unaff_r4;
    param_1 = (uint)unaff_r5 & unaff_r11;
LAB_0c8b056c:
    if (param_1 == 0) {
LAB_0c8b0682:
      param_3 = (ushort *)((uint)param_3 & unaff_r11);
      puVar10 = *(undefined4 **)(param_2 + (int)param_3 * 4);
      param_1 = 0;
      if (puVar10 == (undefined4 *)0x0) goto LAB_0c8b0692;
LAB_0c8b0588:
      param_3 = (ushort *)*puVar10;
      *(ushort **)unaff_r8 = param_3;
      *puVar10 = unaff_r8;
    }
    else {
      if (unaff_r5 <= param_3) {
        param_3 = (ushort *)((int)param_3 - (int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
      }
      puVar10 = *(undefined4 **)(param_2 + (int)param_3 * 4);
      if (puVar10 != (undefined4 *)0x0) goto LAB_0c8b0588;
LAB_0c8b0692:
      *(int *)unaff_r8 = unaff_r4[2];
      unaff_r4[2] = (int)unaff_r8;
      *(undefined4 *)(*unaff_r4 + (int)param_3 * 4) = 0x2013d280;
      if (*(int *)unaff_r8 != 0) {
        puVar9 = *(ushort **)(*(int *)unaff_r8 + 4);
        if (param_1 == 0) {
          puVar9 = (ushort *)((uint)puVar9 & unaff_r11);
        }
        else if (unaff_r5 <= puVar9) {
          puVar9 = (ushort *)((int)puVar9 - (int)unaff_r5 * ((uint)puVar9 / (uint)unaff_r5));
        }
        param_3 = (ushort *)*unaff_r4;
        *(ushort **)(param_3 + (int)puVar9 * 2) = unaff_r8;
      }
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    puVar6 = param_3;
    unaff_r8 = unaff_r6;
    puVar9 = unaff_r9;
joined_r0x0c8af3c8:
    if (unaff_r8 == (ushort *)0x0) {
      unaff_r6 = (ushort *)*unaff_r7;
      param_3 = puVar6;
      goto joined_r0x0c8b05a8;
    }
    unaff_r9 = unaff_r10 + 4;
    if ((ushort *)(unaff_r7 + 0x1b) == unaff_r9) break;
    uVar1 = *unaff_r10;
    uVar3 = *(undefined4 *)(unaff_r10 + 2);
    in_r12 = unaff_r8 + 4;
    unaff_r8[4] = uVar1;
    *(undefined4 *)(unaff_r8 + 6) = uVar3;
    param_3 = (ushort *)(uint)uVar1;
    unaff_r6 = *(ushort **)unaff_r8;
    *(ushort **)(unaff_r8 + 2) = param_3;
    unaff_r5 = (ushort *)unaff_r4[1];
    if (unaff_r5 != (ushort *)0x0) {
      unaff_r11 = (int)unaff_r5 - 1;
      param_1 = (uint)unaff_r5 & unaff_r11;
      unaff_r7[5] = unaff_r11;
      if (param_1 == 0) {
        param_2 = *unaff_r4;
        in_lr = (ushort *)((uint)param_3 & unaff_r11);
        puVar10 = *(undefined4 **)(param_2 + (int)in_lr * 4);
      }
      else {
        in_lr = param_3;
        if (unaff_r5 <= param_3) {
          in_lr = (ushort *)((int)param_3 - (int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
        }
        param_2 = *unaff_r4;
        puVar10 = *(undefined4 **)(param_2 + (int)in_lr * 4);
      }
      if ((puVar10 == (undefined4 *)0x0) ||
         (param_4 = (int *)*puVar10, unaff_r10 = unaff_r9, param_4 == (int *)0x0))
      goto LAB_0c8b09a2;
      goto code_r0x0c8af38c;
    }
    fVar17 = (float)unaff_r4[4];
    fVar19 = (float)(unaff_r4[3] + 1);
    if ((int)((uint)(fVar17 * unaff_s16 < fVar19) << 0x1f) < 0) {
      puVar9 = (ushort *)0x0;
      unaff_r10 = unaff_r9;
LAB_0c8b093c:
      puVar6 = (ushort *)((int)puVar9 + 1);
    }
    else {
      puVar6 = (ushort *)0x1;
      unaff_r10 = unaff_r9;
    }
    fVar17 = (float)FPRoundInt(fVar19 / fVar17,0x20,1,0);
    puVar9 = (ushort *)((uint)(0.0 < fVar17) * (int)fVar17);
    if (puVar9 < puVar6) {
      puVar9 = puVar6;
    }
    if (puVar9 == (ushort *)0x1) {
      if (unaff_r5 < (ushort *)0x2) {
        puVar10 = (undefined4 *)FUN_0c689664(8);
        iVar2 = *unaff_r4;
        *unaff_r4 = (int)puVar10;
        if (iVar2 != 0) {
          puVar9 = (ushort *)0x2;
          goto LAB_0c8b04ae;
        }
        *puVar10 = 0;
        puVar9 = (ushort *)0x2;
        unaff_r4[1] = 2;
        goto LAB_0c8b04c8;
      }
      puVar9 = (ushort *)0x2;
    }
    else {
LAB_0c8b0484:
      if (((int)puVar9 - 1U & (uint)puVar9) != 0) {
        puVar9 = (ushort *)FUN_0c14b6ec(puVar9);
        unaff_r5 = (ushort *)unaff_r4[1];
      }
      if (unaff_r5 < puVar9) goto code_r0x0c8b0496;
    }
    if (puVar9 < unaff_r5) goto LAB_0c8b061e;
  } while( true );
  unaff_r6 = (ushort *)*unaff_r7;
  do {
    puVar12 = *(ushort **)unaff_r8;
    FUN_0c688864(unaff_r8,0x10);
    unaff_r8 = puVar12;
    param_3 = puVar6;
    unaff_r10 = unaff_r9;
  } while (puVar12 != (ushort *)0x0);
joined_r0x0c8b05a8:
  puVar6 = puVar9;
  unaff_r5 = puRam2013d270;
  unaff_r9 = puRam2013d274;
  if (puVar9 == (ushort *)(unaff_r7 + 0x19)) {
joined_r0x0c8af574:
    puRam2013d270 = unaff_r5;
    puRam2013d274 = unaff_r9;
    if (iRam2013d26c << 0x1f < 0) {
      unaff_r4 = (int *)0x2013d26c;
      if (unaff_r5 < (ushort *)0xb) {
        *(char *)(unaff_r7 + 0x2e) = (char)((int)unaff_r5 << 1);
        iVar2 = (int)unaff_r7 + 0xb9;
      }
      else {
        cVar16 = (ushort *)0xffffffee < unaff_r5;
        unaff_r8 = puVar9;
        if ((ushort *)0xffffffef < unaff_r5) goto LAB_0c8b1392;
        iVar2 = FUN_0c689664((uint)(unaff_r5 + 8) & 0xfffffff0);
        unaff_r7[0x2e] = (uint)(unaff_r5 + 8) & 0xfffffff0 | 1;
        unaff_r7[0x2f] = unaff_r5;
        unaff_r7[0x30] = iVar2;
      }
      func_0x0c4c7d80(iVar2,unaff_r9,(int)unaff_r5 + 1);
    }
    else {
      *(int *)unaff_r6 = iRam2013d26c;
      *(ushort **)(unaff_r6 + 2) = unaff_r5;
      *(ushort **)(unaff_r6 + 4) = unaff_r9;
      unaff_r9 = puVar6;
    }
    unaff_r4 = (int *)0x2013d26c;
    uVar3 = FUN_0c8cb898();
    FUN_0c8ad4cc(unaff_r6,0x2013d2a0,uVar3);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2e) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x30],unaff_r7[0x2e] & 0xfffffffe);
    }
    puVar6 = puRam2013d274;
    puVar9 = puRam2013d270;
    param_3 = (ushort *)(iRam2013d26c << 0x1f);
    if (-1 < (int)param_3) {
      *(int *)unaff_r6 = iRam2013d26c;
      *(ushort **)(unaff_r6 + 2) = puVar9;
      *(ushort **)(unaff_r6 + 4) = puVar6;
      goto LAB_0c8af5a8;
    }
    if (puRam2013d270 < (ushort *)0xb) {
      *(char *)(unaff_r7 + 0x2e) = (char)((int)puRam2013d270 << 1);
      iVar2 = (int)unaff_r7 + 0xb9;
    }
    else {
      cVar16 = (ushort *)0xffffffee < puRam2013d270;
      unaff_r5 = puRam2013d270;
      unaff_r8 = puRam2013d274;
      if ((ushort *)0xffffffef < puRam2013d270) goto LAB_0c8b1392;
      puVar12 = puRam2013d270 + 8;
      iVar2 = FUN_0c689664((uint)puVar12 & 0xfffffff0);
      unaff_r7[0x2e] = (uint)puVar12 & 0xfffffff0 | 1;
      unaff_r7[0x2f] = puVar9;
      unaff_r7[0x30] = iVar2;
    }
    func_0x0c4c7d80(iVar2,puVar6,(int)puVar9 + 1);
LAB_0c8af5a8:
    uVar3 = FUN_0c8cb898();
    FUN_0c8ae090(unaff_r6,0x2013d28c,uVar3);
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
    uVar15 = (int)param_3 - 1;
    if (((uint)param_3 & uVar15) == 0) {
      puVar6 = (ushort *)((uint)unaff_r5 & uVar15);
    }
    else {
      puVar6 = unaff_r5;
      if (param_3 <= unaff_r5) {
        puVar6 = (ushort *)((int)unaff_r5 - (int)param_3 * ((uint)unaff_r5 / (uint)param_3));
      }
    }
    iVar2 = (int)puVar6 << 2;
    piVar7 = *(int **)(*unaff_r4 + (int)puVar6 * 4);
    if ((piVar7 == (int *)0x0) || (piVar7 = (int *)*piVar7, piVar7 == (int *)0x0))
    goto LAB_0c8af606;
    if (((uint)param_3 & uVar15) == 0) {
      do {
        while (unaff_r5 == (ushort *)piVar7[1]) {
          if ((ushort *)(uint)*(ushort *)(piVar7 + 2) == unaff_r5) goto joined_r0x0c8af56a;
          piVar7 = (int *)*piVar7;
          if (piVar7 == (int *)0x0) goto LAB_0c8af606;
        }
      } while ((puVar6 == (ushort *)(uVar15 & (uint)piVar7[1])) &&
              (piVar7 = (int *)*piVar7, piVar7 != (int *)0x0));
      goto LAB_0c8af606;
    }
    while (puVar12 = (ushort *)piVar7[1], unaff_r5 != puVar12) {
      if (puVar12 < param_3) {
        if (puVar6 == puVar12) goto LAB_0c8af54e;
        goto LAB_0c8af606;
      }
      if (puVar6 != (ushort *)((int)puVar12 - (int)param_3 * ((uint)puVar12 / (uint)param_3)))
      goto LAB_0c8af606;
LAB_0c8af54e:
      piVar7 = (int *)*piVar7;
      if (piVar7 == (int *)0x0) goto LAB_0c8af606;
    }
    if ((ushort *)(uint)*(ushort *)(piVar7 + 2) != unaff_r5) goto LAB_0c8af54e;
joined_r0x0c8af56a:
    if (unaff_r9 == (ushort *)(unaff_r7 + 0x19)) {
      unaff_r6 = (ushort *)unaff_r7[4];
      puVar6 = unaff_r9 + 4;
      unaff_r5 = puRam2013d270;
      unaff_r9 = puRam2013d274;
      goto joined_r0x0c8af574;
    }
  }
  iVar2 = 0;
LAB_0c8af606:
  unaff_r7[5] = param_3;
  unaff_r8 = (ushort *)FUN_0c689664(0x10);
  param_3 = (ushort *)unaff_r7[5];
  if (unaff_r8 + 4 != (ushort *)0x0) {
    uVar3 = *(undefined4 *)(unaff_r9 + -2);
    *(undefined4 *)(unaff_r8 + 4) = *(undefined4 *)(unaff_r9 + -4);
    *(undefined4 *)(unaff_r8 + 6) = uVar3;
  }
  fVar17 = (float)unaff_r4[4];
  fVar19 = (float)(unaff_r4[3] + 1);
  fVar18 = (float)param_3 * fVar17;
  *(ushort **)(unaff_r8 + 2) = unaff_r5;
  unaff_r8[0] = 0;
  unaff_r8[1] = 0;
  if (fVar19 == fVar18 || fVar19 < fVar18 != (NAN(fVar19) || NAN(fVar18))) {
    if (param_3 == (ushort *)0x0) {
      puVar9 = (ushort *)0x1;
      goto LAB_0c8af7ea;
    }
    iVar4 = *unaff_r4;
LAB_0c8af658:
    puVar10 = *(undefined4 **)(iVar4 + iVar2);
joined_r0x0c8af8ea:
    if (puVar10 == (undefined4 *)0x0) {
      iVar8 = unaff_r4[2];
      unaff_r4[2] = (int)unaff_r8;
      *(int *)unaff_r8 = iVar8;
      *(undefined4 *)(iVar4 + iVar2) = 0x2013d280;
      if (*(int *)unaff_r8 != 0) {
        puVar9 = *(ushort **)(*(int *)unaff_r8 + 4);
        if (((uint)param_3 & (int)param_3 - 1U) == 0) {
          puVar9 = (ushort *)((uint)puVar9 & (int)param_3 - 1U);
        }
        else if (param_3 <= puVar9) {
          puVar9 = (ushort *)((int)puVar9 - (int)param_3 * ((uint)puVar9 / (uint)param_3));
        }
        param_3 = (ushort *)*unaff_r4;
        *(ushort **)(param_3 + (int)puVar9 * 2) = unaff_r8;
      }
    }
    else {
      param_3 = (ushort *)*puVar10;
      *(ushort **)unaff_r8 = param_3;
      *puVar10 = unaff_r8;
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    puVar9 = unaff_r8;
    goto joined_r0x0c8af56a;
  }
  puVar9 = (ushort *)((int)param_3 * 2);
  if (param_3 < (ushort *)0x3) {
    puVar9 = (ushort *)((int)puVar9 + 1);
  }
  else if (((int)param_3 - 1U & (uint)param_3) != 0) {
    puVar9 = (ushort *)((int)puVar9 + 1);
  }
LAB_0c8af7ea:
  fVar17 = (float)FPRoundInt(fVar19 / fVar17,0x20,1,0);
  unaff_r6 = (ushort *)((uint)(0.0 < fVar17) * (int)fVar17);
  if (unaff_r6 < puVar9) {
    unaff_r6 = puVar9;
  }
  if (unaff_r6 == (ushort *)0x1) {
    param_3 = (ushort *)unaff_r4[1];
    if ((ushort *)0x1 < param_3) {
      unaff_r6 = (ushort *)0x2;
      goto LAB_0c8afbb8;
    }
    puVar10 = (undefined4 *)FUN_0c689664(8);
    iVar2 = *unaff_r4;
    *unaff_r4 = (int)puVar10;
    if (iVar2 != 0) {
      unaff_r6 = (ushort *)0x2;
LAB_0c8af82e:
      FUN_0c688864(iVar2,unaff_r4[1] << 2);
      puVar10 = (undefined4 *)*unaff_r4;
      goto LAB_0c8af838;
    }
    unaff_r6 = (ushort *)0x2;
    *puVar10 = 0;
    unaff_r4[1] = 2;
LAB_0c8af844:
    iVar2 = 4;
    do {
      *(undefined4 *)(*unaff_r4 + iVar2) = 0;
      iVar2 = iVar2 + 4;
    } while ((int)unaff_r6 * 4 - iVar2 != 0);
    piVar7 = (int *)unaff_r4[2];
    if (piVar7 == (int *)0x0) goto LAB_0c8af8ca;
    uVar15 = (int)unaff_r6 - 1;
    puVar9 = (ushort *)piVar7[1];
    if ((uVar15 & (uint)unaff_r6) == 0) {
LAB_0c8afefa:
      *(undefined4 *)(*unaff_r4 + ((uint)puVar9 & uVar15) * 4) = 0x2013d280;
      uVar5 = (uint)puVar9 & uVar15;
      piVar13 = (int *)*piVar7;
      while (piVar14 = piVar13, piVar14 != (int *)0x0) {
        uVar11 = piVar14[1] & uVar15;
        if (uVar11 != uVar5) {
          if (*(int *)(*unaff_r4 + uVar11 * 4) == 0) {
            *(int **)(*unaff_r4 + uVar11 * 4) = piVar7;
          }
          else {
            *piVar7 = *piVar14;
            *piVar14 = **(int **)(*unaff_r4 + uVar11 * 4);
            **(undefined4 **)(*unaff_r4 + uVar11 * 4) = piVar14;
            piVar14 = piVar7;
            uVar11 = uVar5;
          }
        }
        uVar5 = uVar11;
        piVar7 = piVar14;
        piVar13 = (int *)*piVar14;
      }
    }
    else {
      if (unaff_r6 <= puVar9) {
        puVar9 = (ushort *)((int)puVar9 - (int)unaff_r6 * ((uint)puVar9 / (uint)unaff_r6));
      }
      *(undefined4 *)(*unaff_r4 + (int)puVar9 * 4) = 0x2013d280;
      piVar13 = (int *)*piVar7;
      while (piVar13 != (int *)0x0) {
        puVar6 = (ushort *)piVar13[1];
        if (unaff_r6 <= puVar6) {
          puVar6 = (ushort *)((int)puVar6 - (int)unaff_r6 * ((uint)puVar6 / (uint)unaff_r6));
        }
        if (puVar6 == puVar9) {
LAB_0c8af8c2:
          piVar7 = piVar13;
          piVar13 = (int *)*piVar13;
          puVar9 = puVar6;
        }
        else {
          if (*(int *)(*unaff_r4 + (int)puVar6 * 4) == 0) {
            *(int **)(*unaff_r4 + (int)puVar6 * 4) = piVar7;
            goto LAB_0c8af8c2;
          }
          *piVar7 = *piVar13;
          *piVar13 = **(undefined4 **)(*unaff_r4 + (int)puVar6 * 4);
          **(int **)(*unaff_r4 + (int)puVar6 * 4) = (int)piVar13;
          piVar13 = (int *)*piVar7;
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
        puVar10 = (undefined4 *)FUN_0c689664((int)unaff_r6 << 2);
        iVar2 = *unaff_r4;
        *unaff_r4 = (int)puVar10;
        if (iVar2 != 0) goto LAB_0c8af82e;
LAB_0c8af838:
        unaff_r4[1] = (int)unaff_r6;
        *puVar10 = 0;
        if (unaff_r6 != (ushort *)0x1) goto LAB_0c8af844;
        piVar7 = (int *)unaff_r4[2];
        if (piVar7 != (int *)0x0) {
          uVar15 = 0;
          puVar9 = (ushort *)piVar7[1];
          goto LAB_0c8afefa;
        }
        goto LAB_0c8af8ca;
      }
      goto LAB_0c8b1392;
    }
LAB_0c8afbb8:
    if (param_3 <= unaff_r6) goto LAB_0c8af8cc;
    fVar17 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
    puVar6 = (ushort *)((uint)(0.0 < fVar17) * (int)fVar17);
    puVar9 = unaff_r6;
    if ((param_3 < (ushort *)0x3) || (((int)param_3 - 1U & (uint)param_3) != 0)) {
      unaff_r7[5] = param_3;
      puVar6 = (ushort *)FUN_0c14b6ec();
      if (unaff_r6 < puVar6) {
        param_3 = (ushort *)unaff_r7[5];
LAB_0c8afbf6:
        puVar9 = puVar6;
        if (param_3 <= puVar6) goto LAB_0c8af8ca;
      }
      else {
LAB_0c8b010e:
        if (unaff_r6 == (ushort *)0x0) {
          iVar2 = *unaff_r4;
          *unaff_r4 = 0;
          if (iVar2 == 0) {
            unaff_r4[1] = 0;
            iVar4 = 0;
          }
          else {
            FUN_0c688864(iVar2,unaff_r4[1] << 2);
            iVar4 = *unaff_r4;
            unaff_r4[1] = 0;
          }
          param_3 = (ushort *)0x0;
          iVar2 = (int)unaff_r5 << 2;
          goto LAB_0c8af658;
        }
      }
LAB_0c8afbfc:
      cVar16 = (ushort *)0x3fffffff < puVar9;
      if ((bool)cVar16) goto LAB_0c8b1392;
    }
    else {
      if ((ushort *)0x1 < puVar6) {
        puVar6 = (ushort *)(1 << (0x20U - LZCOUNT((int)puVar6 + -1) & 0xff));
        if (unaff_r6 < puVar6) goto LAB_0c8afbf6;
        goto LAB_0c8afbfc;
      }
      if (puVar6 <= unaff_r6) goto LAB_0c8b010e;
      puVar9 = (ushort *)0x1;
    }
    unaff_r7[5] = puVar9;
    puVar10 = (undefined4 *)FUN_0c689664((int)puVar9 * 4);
    iVar2 = *unaff_r4;
    uVar15 = unaff_r7[5];
    *unaff_r4 = (int)puVar10;
    if (iVar2 == 0) {
      unaff_r4[1] = uVar15;
    }
    else {
      iVar4 = unaff_r4[1];
      unaff_r7[5] = uVar15;
      FUN_0c688864(iVar2,iVar4 << 2);
      uVar15 = unaff_r7[5];
      puVar10 = (undefined4 *)*unaff_r4;
      unaff_r4[1] = uVar15;
    }
    *puVar10 = 0;
    if (uVar15 == 1) {
      piVar7 = (int *)unaff_r4[2];
      if (piVar7 != (int *)0x0) {
        uVar11 = 0;
        uVar5 = piVar7[1];
LAB_0c8b11ac:
        *(undefined4 *)(*unaff_r4 + (uVar5 & uVar11) * 4) = 0x2013d280;
        uVar15 = uVar5 & uVar11;
        piVar13 = (int *)*piVar7;
        while (piVar14 = piVar13, piVar14 != (int *)0x0) {
          while (uVar5 = uVar11 & piVar14[1], uVar5 != uVar15) {
            if (*(int *)(*unaff_r4 + uVar5 * 4) == 0) {
              *(int **)(*unaff_r4 + uVar5 * 4) = piVar7;
              break;
            }
            *piVar7 = *piVar14;
            *piVar14 = **(int **)(*unaff_r4 + uVar5 * 4);
            **(undefined4 **)(*unaff_r4 + uVar5 * 4) = piVar14;
            piVar14 = (int *)*piVar7;
            if (piVar14 == (int *)0x0) goto LAB_0c8af8ca;
          }
          uVar15 = uVar5;
          piVar7 = piVar14;
          piVar13 = (int *)*piVar14;
        }
      }
    }
    else {
      iVar2 = 4;
      do {
        *(undefined4 *)(*unaff_r4 + iVar2) = 0;
        iVar2 = iVar2 + 4;
      } while ((int)puVar9 * 4 - iVar2 != 0);
      piVar7 = (int *)unaff_r4[2];
      if (piVar7 != (int *)0x0) {
        uVar11 = uVar15 - 1;
        uVar5 = piVar7[1];
        if ((uVar11 & uVar15) == 0) goto LAB_0c8b11ac;
        if (uVar15 <= uVar5) {
          uVar5 = uVar5 - uVar15 * (uVar5 / uVar15);
        }
        *(undefined4 *)(*unaff_r4 + uVar5 * 4) = 0x2013d280;
        for (piVar13 = (int *)*piVar7; piVar13 != (int *)0x0; piVar13 = (int *)*piVar13) {
          uVar11 = piVar13[1];
          if (uVar15 <= uVar11) {
            uVar11 = uVar11 - uVar15 * (uVar11 / uVar15);
          }
          if (uVar11 != uVar5) {
            if (*(int *)(*unaff_r4 + uVar11 * 4) == 0) {
              *(int **)(*unaff_r4 + uVar11 * 4) = piVar7;
            }
            else {
              *piVar7 = *piVar13;
              *piVar13 = **(undefined4 **)(*unaff_r4 + uVar11 * 4);
              **(int **)(*unaff_r4 + uVar11 * 4) = (int)piVar13;
              piVar13 = piVar7;
              uVar11 = uVar5;
            }
          }
          piVar7 = piVar13;
          uVar5 = uVar11;
        }
      }
    }
  }
LAB_0c8af8ca:
  param_3 = (ushort *)unaff_r4[1];
LAB_0c8af8cc:
  iVar4 = *unaff_r4;
  if (((int)param_3 - 1U & (uint)param_3) == 0) {
    unaff_r5 = (ushort *)((uint)unaff_r5 & (int)param_3 - 1U);
LAB_0c8afa78:
    iVar2 = (int)unaff_r5 << 2;
    goto LAB_0c8af658;
  }
  if (unaff_r5 < param_3) goto LAB_0c8afa78;
  iVar2 = ((int)unaff_r5 - (int)param_3 * ((uint)unaff_r5 / (uint)param_3)) * 4;
  puVar10 = *(undefined4 **)(iVar4 + iVar2);
  goto joined_r0x0c8af8ea;
LAB_0c8b09a2:
  fVar17 = (float)unaff_r4[4];
  fVar19 = (float)(unaff_r4[3] + 1);
  unaff_r10 = unaff_r9;
  if ((int)((uint)((float)unaff_r5 * fVar17 < fVar19) << 0x1f) < 0) goto LAB_0c8b05e6;
  goto LAB_0c8b056c;
code_r0x0c8b0496:
  cVar16 = (ushort *)0x3fffffff < puVar9;
  if ((bool)cVar16) goto LAB_0c8b1392;
  puVar10 = (undefined4 *)FUN_0c689664((int)puVar9 << 2);
  iVar2 = *unaff_r4;
  *unaff_r4 = (int)puVar10;
  if (iVar2 != 0) {
LAB_0c8b04ae:
    FUN_0c688864(iVar2,unaff_r4[1] << 2);
    puVar10 = (undefined4 *)*unaff_r4;
  }
  uVar15 = 0;
  unaff_r4[1] = (int)puVar9;
  *puVar10 = 0;
  if (puVar9 == (ushort *)0x1) {
    piVar7 = (int *)unaff_r4[2];
    if (piVar7 == (int *)0x0) goto LAB_0c8b055c;
    puVar6 = (ushort *)piVar7[1];
  }
  else {
LAB_0c8b04c8:
    iVar2 = 4;
    do {
      *(undefined4 *)(*unaff_r4 + iVar2) = 0;
      iVar2 = iVar2 + 4;
    } while (iVar2 != (int)puVar9 * 4);
    piVar7 = (int *)unaff_r4[2];
    if (piVar7 == (int *)0x0) goto LAB_0c8b055c;
    uVar15 = (int)puVar9 - 1;
    puVar6 = (ushort *)piVar7[1];
    if ((uVar15 & (uint)puVar9) != 0) {
      if (puVar9 <= puVar6) {
        puVar6 = (ushort *)((int)puVar6 - (int)puVar9 * ((uint)puVar6 / (uint)puVar9));
      }
      *(undefined4 *)(*unaff_r4 + (int)puVar6 * 4) = 0x2013d280;
      piVar13 = (int *)*piVar7;
joined_r0x0c8b0506:
      if (piVar13 != (int *)0x0) {
        do {
          piVar14 = piVar13;
          puVar12 = (ushort *)piVar14[1];
          if (puVar9 <= puVar12) {
            puVar12 = (ushort *)((int)puVar12 - (int)puVar9 * ((uint)puVar12 / (uint)puVar9));
          }
          if (puVar12 != puVar6) {
            if (*(int *)(*unaff_r4 + (int)puVar12 * 4) != 0) goto code_r0x0c8b0524;
            *(int **)(*unaff_r4 + (int)puVar12 * 4) = piVar7;
          }
          piVar13 = (int *)*piVar14;
          piVar7 = piVar14;
          puVar6 = puVar12;
          if ((int *)*piVar14 == (int *)0x0) break;
        } while( true );
      }
      goto LAB_0c8b055c;
    }
  }
  *(undefined4 *)(*unaff_r4 + ((uint)puVar6 & uVar15) * 4) = 0x2013d280;
  uVar5 = (uint)puVar6 & uVar15;
  piVar13 = (int *)*piVar7;
joined_r0x0c8b0dea:
  do {
    piVar14 = piVar13;
    if (piVar14 == (int *)0x0) goto LAB_0c8b055c;
    uVar11 = piVar14[1] & uVar15;
    if (uVar11 != uVar5) {
      if (*(int *)(*unaff_r4 + uVar11 * 4) != 0) {
        *piVar7 = *piVar14;
        *piVar14 = **(undefined4 **)(*unaff_r4 + uVar11 * 4);
        **(int **)(*unaff_r4 + uVar11 * 4) = (int)piVar14;
        piVar13 = (int *)*piVar7;
        goto joined_r0x0c8b0dea;
      }
      *(int **)(*unaff_r4 + uVar11 * 4) = piVar7;
    }
    uVar5 = uVar11;
    piVar13 = (int *)*piVar14;
    piVar7 = piVar14;
  } while( true );
LAB_0c8b1392:
  uVar5 = heapcheck();
  iStack_18 = iRam0000001f;
  piVar7 = piRam0000001b;
  uVar15 = uRam00000017;
  iVar2 = iRam00000013;
  if (cVar16 == '\0') {
    uStack_14 = uRam00000023;
    uRam00000023 = 0x3f800000;
    iRam00000013 = 0;
    iRam0000001f = 0;
    uRam00000017 = 0;
    piStack_1c = piRam0000001b;
    piRam0000001b = (int *)0x0;
    if (iStack_18 != 0) {
      uVar5 = piVar7[1];
      if ((uVar15 & uVar15 - 1) == 0) {
        uVar5 = uVar5 & uVar15 - 1;
      }
      else if (uVar15 <= uVar5) {
        uVar5 = uVar5 - uVar15 * (uVar5 / uVar15);
      }
      *(int ***)(iVar2 + uVar5 * 4) = &piStack_1c;
      if (iRam0000001f != 0) {
        uVar5 = *(uint *)((int)piRam0000001b + 4);
        if ((uRam00000017 & uRam00000017 - 1) == 0) {
          uVar5 = uVar5 & uRam00000017 - 1;
        }
        else if (uRam00000017 <= uVar5) {
          uVar5 = uVar5 - uRam00000017 * (uVar5 / uRam00000017);
        }
        *(undefined4 *)(iRam00000013 + uVar5 * 4) = 0x1b;
      }
    }
    piStack_10 = unaff_r4;
    puStack_c = unaff_r5;
    if (piVar7 == (int *)0x0) goto LAB_0c8b1448;
    piVar13 = (int *)*piVar7;
    if ((int)((uint)*(byte *)(piVar7 + 5) << 0x1f) < 0) goto LAB_0c8b1430;
    goto LAB_0c8b1418;
  }
  goto LAB_0c8b129c;
LAB_0c8b1418:
  FUN_0c688864(piVar7,0x24);
  piVar7 = piVar13;
  do {
    if (piVar7 == (int *)0x0) {
LAB_0c8b1448:
      if (iVar2 != 0) {
        FUN_0c688864(iVar2,uVar15 << 2);
      }
      return;
    }
    piVar13 = (int *)*piVar7;
    if (-1 < (int)((uint)*(byte *)(piVar7 + 5) << 0x1f)) goto LAB_0c8b1418;
LAB_0c8b1430:
    FUN_0c688864(piVar7[7],piVar7[5] & 0xfffffffe);
    FUN_0c688864(piVar7,0x24);
    piVar7 = piVar13;
  } while( true );
code_r0x0c8b0524:
  *piVar7 = *piVar14;
  *piVar14 = **(int **)(*unaff_r4 + (int)puVar12 * 4);
  **(undefined4 **)(*unaff_r4 + (int)puVar12 * 4) = piVar14;
  piVar13 = (int *)*piVar7;
  goto joined_r0x0c8b0506;
}



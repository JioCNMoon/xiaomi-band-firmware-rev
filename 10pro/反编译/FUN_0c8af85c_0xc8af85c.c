// FUN_0c8af85c @ 0xc8af85c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8b12f4) */

void FUN_0c8af85c(undefined4 param_1,uint param_2,int *param_3)

{
  ushort uVar1;
  undefined4 uVar2;
  ushort *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  ushort *puVar7;
  ushort *puVar8;
  undefined4 *puVar9;
  int iVar10;
  ushort *puVar11;
  uint uVar12;
  int *unaff_r4;
  ushort *unaff_r5;
  int *piVar13;
  ushort *unaff_r6;
  int iVar14;
  int *piVar15;
  undefined4 *unaff_r7;
  ushort *unaff_r8;
  ushort *unaff_r9;
  ushort *unaff_r10;
  undefined4 unaff_r11;
  int *piVar16;
  ushort *puVar17;
  char cVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float unaff_s16;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  int *piStack_10;
  ushort *puStack_c;
  
code_r0x0c8af85c:
  puVar3 = (ushort *)param_3[1];
  if ((param_2 & (uint)unaff_r6) == 0) goto LAB_0c8afefa;
  if (unaff_r6 <= puVar3) {
    puVar3 = (ushort *)((int)puVar3 - (int)unaff_r6 * ((uint)puVar3 / (uint)unaff_r6));
  }
  *(undefined4 *)(*unaff_r4 + (int)puVar3 * 4) = 0x2013d280;
  piVar16 = (int *)*param_3;
joined_r0x0c8af87a:
  if (piVar16 != (int *)0x0) {
    do {
      piVar13 = piVar16;
      puVar8 = (ushort *)piVar13[1];
      if (unaff_r6 <= puVar8) {
        puVar8 = (ushort *)((int)puVar8 - (int)unaff_r6 * ((uint)puVar8 / (uint)unaff_r6));
      }
      if (puVar8 != puVar3) {
        if (*(int *)(*unaff_r4 + (int)puVar8 * 4) != 0) goto code_r0x0c8af890;
        *(int **)(*unaff_r4 + (int)puVar8 * 4) = param_3;
      }
      puVar3 = puVar8;
      piVar16 = (int *)*piVar13;
      param_3 = piVar13;
      if ((int *)*piVar13 == (int *)0x0) break;
    } while( true );
  }
  goto LAB_0c8af8ca;
code_r0x0c8af890:
  *param_3 = *piVar13;
  *piVar13 = **(int **)(*unaff_r4 + (int)puVar8 * 4);
  **(undefined4 **)(*unaff_r4 + (int)puVar8 * 4) = piVar13;
  piVar16 = (int *)*param_3;
  goto joined_r0x0c8af87a;
code_r0x0c8af3d8:
  unaff_r6 = (ushort *)*unaff_r7;
  do {
    puVar7 = *(ushort **)unaff_r8;
    FUN_0c688864(unaff_r8,0x10);
    unaff_r8 = puVar7;
    puVar3 = puVar11;
    unaff_r10 = unaff_r9;
  } while (puVar7 != (ushort *)0x0);
joined_r0x0c8b05a8:
  if (puVar8 == (ushort *)(unaff_r7 + 0x19)) {
    unaff_r8 = puVar8;
    if (-1 < iRam2013d26c << 0x1f) goto LAB_0c8af578;
FUN_0c8af400:
    puVar8 = puRam2013d274;
    puVar11 = puRam2013d270;
    unaff_r4 = (int *)0x2013d26c;
    if (puRam2013d270 < (ushort *)0xb) {
      *(char *)(unaff_r7 + 0x2e) = (char)((int)puRam2013d270 << 1);
      iVar4 = (int)unaff_r7 + 0xb9;
      goto LAB_0c8af42c;
    }
    cVar18 = (ushort *)0xffffffee < puRam2013d270;
    unaff_r5 = puRam2013d270;
    unaff_r9 = puRam2013d274;
    if (puRam2013d270 < (ushort *)0xfffffff0) goto code_r0x0c8af412;
    goto LAB_0c8b1392;
  }
  unaff_r11 = 0;
  unaff_r7[4] = unaff_r6;
  puVar11 = puVar8 + 4;
LAB_0c8af506:
  unaff_r9 = puVar11;
  puVar3 = (ushort *)unaff_r4[1];
  unaff_r5 = (ushort *)(uint)unaff_r9[-4];
  unaff_r10 = unaff_r9;
  if (puVar3 == (ushort *)0x0) {
    iVar14 = 0;
  }
  else {
    uVar5 = (int)puVar3 - 1;
    if (((uint)puVar3 & uVar5) == 0) {
      puVar11 = (ushort *)((uint)unaff_r5 & uVar5);
    }
    else {
      puVar11 = unaff_r5;
      if (puVar3 <= unaff_r5) {
        puVar11 = (ushort *)((int)unaff_r5 - (int)puVar3 * ((uint)unaff_r5 / (uint)puVar3));
      }
    }
    iVar14 = (int)puVar11 << 2;
    puVar9 = *(undefined4 **)(*unaff_r4 + (int)puVar11 * 4);
    if ((puVar9 != (undefined4 *)0x0) && (piVar16 = (int *)*puVar9, piVar16 != (int *)0x0)) {
      if (((uint)puVar3 & uVar5) == 0) {
        do {
          if (unaff_r5 == (ushort *)piVar16[1]) {
            if ((ushort *)(uint)*(ushort *)(piVar16 + 2) == unaff_r5) goto LAB_0c8af560;
            piVar16 = (int *)*piVar16;
          }
          else {
            if (puVar11 != (ushort *)(uVar5 & (uint)piVar16[1])) goto LAB_0c8af606;
            piVar16 = (int *)*piVar16;
          }
          if (piVar16 == (int *)0x0) goto LAB_0c8af606;
        } while( true );
      }
      do {
        puVar7 = (ushort *)piVar16[1];
        if (unaff_r5 == puVar7) {
          if ((ushort *)(uint)*(ushort *)(piVar16 + 2) == unaff_r5) goto LAB_0c8af560;
        }
        else {
          if (puVar3 <= puVar7) {
            puVar7 = (ushort *)((int)puVar7 - (int)puVar3 * ((uint)puVar7 / (uint)puVar3));
          }
          if (puVar11 != puVar7) break;
        }
        piVar16 = (int *)*piVar16;
      } while (piVar16 != (int *)0x0);
    }
  }
LAB_0c8af606:
  unaff_r7[5] = puVar3;
  unaff_r8 = (ushort *)FUN_0c689664(0x10);
  puVar3 = (ushort *)unaff_r7[5];
  if (unaff_r8 + 4 != (ushort *)0x0) {
    uVar2 = *(undefined4 *)(unaff_r9 + -2);
    *(undefined4 *)(unaff_r8 + 4) = *(undefined4 *)(unaff_r9 + -4);
    *(undefined4 *)(unaff_r8 + 6) = uVar2;
  }
  fVar19 = (float)unaff_r4[4];
  fVar21 = (float)(unaff_r4[3] + 1);
  fVar20 = (float)puVar3 * fVar19;
  *(ushort **)(unaff_r8 + 2) = unaff_r5;
  *(undefined4 *)unaff_r8 = unaff_r11;
  if (fVar21 == fVar20 || fVar21 < fVar20 != (NAN(fVar21) || NAN(fVar20))) {
    if (puVar3 != (ushort *)0x0) {
      iVar4 = *unaff_r4;
      goto LAB_0c8af658;
    }
    puVar8 = (ushort *)0x1;
  }
  else {
    puVar8 = (ushort *)((int)puVar3 * 2);
    if (puVar3 < (ushort *)0x3) {
      puVar8 = (ushort *)((int)puVar8 + 1);
    }
    else if (((int)puVar3 - 1U & (uint)puVar3) != 0) {
      puVar8 = (ushort *)((int)puVar8 + 1);
    }
  }
  fVar19 = (float)FPRoundInt(fVar21 / fVar19,0x20,1,0);
  unaff_r6 = (ushort *)((uint)(0.0 < fVar19) * (int)fVar19);
  if (unaff_r6 < puVar8) {
    unaff_r6 = puVar8;
  }
  if (unaff_r6 == (ushort *)0x1) {
    puVar3 = (ushort *)unaff_r4[1];
    if ((ushort *)0x1 < puVar3) {
      unaff_r6 = (ushort *)0x2;
LAB_0c8afbb8:
      if (puVar3 <= unaff_r6) goto LAB_0c8af8cc;
      fVar19 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
      puVar11 = (ushort *)((uint)(0.0 < fVar19) * (int)fVar19);
      puVar8 = unaff_r6;
      if ((puVar3 < (ushort *)0x3) || (((int)puVar3 - 1U & (uint)puVar3) != 0)) {
        unaff_r7[5] = puVar3;
        puVar11 = (ushort *)FUN_0c14b6ec();
        if (unaff_r6 < puVar11) {
          puVar3 = (ushort *)unaff_r7[5];
LAB_0c8afbf6:
          puVar8 = puVar11;
          if (puVar3 <= puVar11) goto LAB_0c8af8ca;
        }
        else {
LAB_0c8b010e:
          if (unaff_r6 == (ushort *)0x0) {
            iVar4 = *unaff_r4;
            *unaff_r4 = 0;
            if (iVar4 == 0) {
              unaff_r4[1] = 0;
              iVar4 = 0;
            }
            else {
              FUN_0c688864(iVar4,unaff_r4[1] << 2);
              iVar4 = *unaff_r4;
              unaff_r4[1] = 0;
            }
            puVar3 = (ushort *)0x0;
            iVar14 = (int)unaff_r5 << 2;
            goto LAB_0c8af658;
          }
        }
LAB_0c8afbfc:
        cVar18 = (ushort *)0x3fffffff < puVar8;
        if ((bool)cVar18) goto LAB_0c8b1392;
      }
      else {
        if ((ushort *)0x1 < puVar11) {
          puVar11 = (ushort *)(1 << (0x20U - LZCOUNT((int)puVar11 + -1) & 0xff));
          if (unaff_r6 < puVar11) goto LAB_0c8afbf6;
          goto LAB_0c8afbfc;
        }
        if (puVar11 <= unaff_r6) goto LAB_0c8b010e;
        puVar8 = (ushort *)0x1;
      }
      unaff_r7[5] = puVar8;
      puVar9 = (undefined4 *)FUN_0c689664((int)puVar8 * 4);
      iVar4 = *unaff_r4;
      uVar5 = unaff_r7[5];
      *unaff_r4 = (int)puVar9;
      if (iVar4 == 0) {
        unaff_r4[1] = uVar5;
      }
      else {
        iVar14 = unaff_r4[1];
        unaff_r7[5] = uVar5;
        FUN_0c688864(iVar4,iVar14 << 2);
        uVar5 = unaff_r7[5];
        puVar9 = (undefined4 *)*unaff_r4;
        unaff_r4[1] = uVar5;
      }
      *puVar9 = 0;
      if (uVar5 == 1) {
        piVar16 = (int *)unaff_r4[2];
        if (piVar16 == (int *)0x0) goto LAB_0c8af8ca;
        uVar12 = 0;
        uVar6 = piVar16[1];
        goto LAB_0c8b11ac;
      }
      iVar4 = 4;
      do {
        *(undefined4 *)(*unaff_r4 + iVar4) = 0;
        iVar4 = iVar4 + 4;
      } while ((int)puVar8 * 4 - iVar4 != 0);
      piVar16 = (int *)unaff_r4[2];
      if (piVar16 == (int *)0x0) goto LAB_0c8af8ca;
      uVar12 = uVar5 - 1;
      uVar6 = piVar16[1];
      if ((uVar12 & uVar5) == 0) goto LAB_0c8b11ac;
      if (uVar5 <= uVar6) {
        uVar6 = uVar6 - uVar5 * (uVar6 / uVar5);
      }
      *(undefined4 *)(*unaff_r4 + uVar6 * 4) = 0x2013d280;
      for (piVar13 = (int *)*piVar16; piVar13 != (int *)0x0; piVar13 = (int *)*piVar13) {
        uVar12 = piVar13[1];
        if (uVar5 <= uVar12) {
          uVar12 = uVar12 - uVar5 * (uVar12 / uVar5);
        }
        if (uVar12 != uVar6) {
          if (*(int *)(*unaff_r4 + uVar12 * 4) == 0) {
            *(int **)(*unaff_r4 + uVar12 * 4) = piVar16;
          }
          else {
            *piVar16 = *piVar13;
            *piVar13 = **(undefined4 **)(*unaff_r4 + uVar12 * 4);
            **(int **)(*unaff_r4 + uVar12 * 4) = (int)piVar13;
            piVar13 = piVar16;
            uVar12 = uVar6;
          }
        }
        piVar16 = piVar13;
        uVar6 = uVar12;
      }
      goto LAB_0c8af8ca;
    }
    puVar9 = (undefined4 *)FUN_0c689664(8);
    iVar4 = *unaff_r4;
    *unaff_r4 = (int)puVar9;
    if (iVar4 != 0) {
      unaff_r6 = (ushort *)0x2;
LAB_0c8af82e:
      FUN_0c688864(iVar4,unaff_r4[1] << 2);
      puVar9 = (undefined4 *)*unaff_r4;
      goto LAB_0c8af838;
    }
    unaff_r6 = (ushort *)0x2;
    *puVar9 = 0;
    unaff_r4[1] = 2;
  }
  else {
    if (((int)unaff_r6 - 1U & (uint)unaff_r6) != 0) {
      unaff_r6 = (ushort *)FUN_0c14b6ec(unaff_r6);
    }
    puVar3 = (ushort *)unaff_r4[1];
    if (unaff_r6 <= puVar3) goto LAB_0c8afbb8;
    cVar18 = (ushort *)0x3fffffff < unaff_r6;
    if ((bool)cVar18) goto LAB_0c8b1392;
    puVar9 = (undefined4 *)FUN_0c689664((int)unaff_r6 << 2);
    iVar4 = *unaff_r4;
    *unaff_r4 = (int)puVar9;
    if (iVar4 != 0) goto LAB_0c8af82e;
LAB_0c8af838:
    unaff_r4[1] = (int)unaff_r6;
    *puVar9 = unaff_r11;
    if (unaff_r6 == (ushort *)0x1) {
      param_3 = (int *)unaff_r4[2];
      if (param_3 != (int *)0x0) {
        param_2 = 0;
        puVar3 = (ushort *)param_3[1];
LAB_0c8afefa:
        *(undefined4 *)(*unaff_r4 + ((uint)puVar3 & param_2) * 4) = 0x2013d280;
        uVar5 = (uint)puVar3 & param_2;
        piVar16 = (int *)*param_3;
        while (piVar13 = piVar16, piVar13 != (int *)0x0) {
          uVar6 = piVar13[1] & param_2;
          if (uVar6 != uVar5) {
            if (*(int *)(*unaff_r4 + uVar6 * 4) == 0) {
              *(int **)(*unaff_r4 + uVar6 * 4) = param_3;
            }
            else {
              *param_3 = *piVar13;
              *piVar13 = **(int **)(*unaff_r4 + uVar6 * 4);
              **(undefined4 **)(*unaff_r4 + uVar6 * 4) = piVar13;
              piVar13 = param_3;
              uVar6 = uVar5;
            }
          }
          uVar5 = uVar6;
          param_3 = piVar13;
          piVar16 = (int *)*piVar13;
        }
      }
      goto LAB_0c8af8ca;
    }
  }
  iVar4 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar4) = unaff_r11;
    iVar4 = iVar4 + 4;
  } while ((int)unaff_r6 * 4 - iVar4 != 0);
  param_3 = (int *)unaff_r4[2];
  if (param_3 == (int *)0x0) goto LAB_0c8af8ca;
  param_2 = (int)unaff_r6 - 1;
  goto code_r0x0c8af85c;
code_r0x0c8af412:
  puVar3 = puRam2013d270 + 8;
  iVar4 = FUN_0c689664((uint)puVar3 & 0xfffffff0);
  unaff_r7[0x2e] = (uint)puVar3 & 0xfffffff0 | 1;
  unaff_r7[0x2f] = puVar11;
  unaff_r7[0x30] = iVar4;
LAB_0c8af42c:
  func_0x0c4c7d80(iVar4,puVar8,(int)puVar11 + 1);
  goto LAB_0c8af580;
LAB_0c8af560:
  puVar11 = unaff_r9 + 4;
  if (unaff_r9 == (ushort *)(unaff_r7 + 0x19)) goto LAB_0c8af56c;
  goto LAB_0c8af506;
LAB_0c8b11ac:
  *(undefined4 *)(*unaff_r4 + (uVar6 & uVar12) * 4) = 0x2013d280;
  uVar5 = uVar6 & uVar12;
  piVar13 = (int *)*piVar16;
  while (piVar15 = piVar13, piVar15 != (int *)0x0) {
    while (uVar6 = uVar12 & piVar15[1], uVar6 != uVar5) {
      if (*(int *)(*unaff_r4 + uVar6 * 4) == 0) {
        *(int **)(*unaff_r4 + uVar6 * 4) = piVar16;
        break;
      }
      *piVar16 = *piVar15;
      *piVar15 = **(int **)(*unaff_r4 + uVar6 * 4);
      **(undefined4 **)(*unaff_r4 + uVar6 * 4) = piVar15;
      piVar15 = (int *)*piVar16;
      if (piVar15 == (int *)0x0) goto LAB_0c8af8ca;
    }
    uVar5 = uVar6;
    piVar16 = piVar15;
    piVar13 = (int *)*piVar15;
  }
  goto LAB_0c8af8ca;
LAB_0c8af3ae:
  piVar16 = (int *)*piVar16;
  if (piVar16 == (int *)0x0) {
LAB_0c8b05b6:
    uVar6 = unaff_r7[3];
    unaff_r8 = (ushort *)unaff_r7[4];
    goto LAB_0c8b05c0;
  }
  goto LAB_0c8af3b6;
LAB_0c8b08e8:
  puVar11 = (ushort *)0x2;
LAB_0c8b08ec:
  unaff_r10 = unaff_r9;
  if (unaff_r5 <= puVar11) goto LAB_0c8b055e;
LAB_0c8b061e:
  fVar19 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
  puVar8 = (ushort *)((uint)(0.0 < fVar19) * (int)fVar19);
  if ((unaff_r5 < (ushort *)0x3) || (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0)) {
    puVar8 = (ushort *)FUN_0c14b6ec();
    if (puVar11 < puVar8) {
LAB_0c8b0b16:
      puVar11 = puVar8;
      unaff_r10 = unaff_r9;
      if (unaff_r5 <= puVar8) goto LAB_0c8b055c;
LAB_0c8b0b1c:
      cVar18 = (ushort *)0x3fffffff < puVar11;
      unaff_r10 = unaff_r9;
      if (!(bool)cVar18) goto LAB_0c8b0b24;
      goto LAB_0c8b1392;
    }
LAB_0c8b0654:
    if (puVar11 != (ushort *)0x0) goto LAB_0c8b0b1c;
    iVar4 = *unaff_r4;
    *unaff_r4 = 0;
    if (iVar4 == 0) {
      unaff_r4[1] = 0;
      iVar4 = 0;
    }
    else {
      FUN_0c688864(iVar4,unaff_r4[1] << 2);
      iVar4 = *unaff_r4;
      unaff_r4[1] = 0;
    }
    unaff_r5 = (ushort *)0x0;
    uVar6 = 0xffffffff;
    puVar3 = *(ushort **)(unaff_r8 + 2);
    unaff_r10 = unaff_r9;
LAB_0c8b0682:
    puVar3 = (ushort *)((uint)puVar3 & uVar6);
    puVar9 = *(undefined4 **)(iVar4 + (int)puVar3 * 4);
    uVar5 = 0;
    goto joined_r0x0c8b0584;
  }
  if ((ushort *)0x1 < puVar8) {
    puVar3 = (ushort *)(0x20 - LZCOUNT((int)puVar8 + -1));
    puVar8 = (ushort *)(1 << ((uint)puVar3 & 0xff));
    if (puVar11 < puVar8) goto LAB_0c8b0b16;
    goto LAB_0c8b0b1c;
  }
  if (puVar8 <= puVar11) goto LAB_0c8b0654;
  puVar11 = (ushort *)0x1;
LAB_0c8b0b24:
  unaff_r7[5] = puVar11;
  puVar9 = (undefined4 *)FUN_0c689664((int)puVar11 * 4);
  iVar4 = *unaff_r4;
  uVar12 = unaff_r7[5];
  *unaff_r4 = (int)puVar9;
  if (iVar4 == 0) {
    unaff_r4[1] = uVar12;
  }
  else {
    iVar14 = unaff_r4[1];
    unaff_r7[5] = uVar12;
    FUN_0c688864(iVar4,iVar14 << 2);
    uVar12 = unaff_r7[5];
    puVar9 = (undefined4 *)*unaff_r4;
    unaff_r4[1] = uVar12;
  }
  uVar6 = 0;
  *puVar9 = 0;
  if (uVar12 == 1) {
    puVar3 = (ushort *)unaff_r4[2];
    unaff_r10 = unaff_r9;
    if (puVar3 == (ushort *)0x0) goto LAB_0c8b055c;
    goto LAB_0c8b129c;
  }
  iVar4 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar4) = 0;
    iVar4 = iVar4 + 4;
  } while ((int)puVar11 * 4 - iVar4 != 0);
  puVar3 = (ushort *)unaff_r4[2];
  unaff_r10 = unaff_r9;
  if (puVar3 == (ushort *)0x0) goto LAB_0c8b055c;
  uVar6 = uVar12 - 1;
  uVar5 = *(uint *)(puVar3 + 2);
  if ((uVar6 & uVar12) != 0) {
    if (uVar12 <= uVar5) {
      uVar5 = uVar5 - uVar12 * (uVar5 / uVar12);
    }
    *(undefined4 *)(*unaff_r4 + uVar5 * 4) = 0x2013d280;
    for (puVar8 = *(ushort **)puVar3; puVar8 != (ushort *)0x0; puVar8 = *(ushort **)puVar8) {
      uVar6 = *(uint *)(puVar8 + 2);
      if (uVar12 <= uVar6) {
        uVar6 = uVar6 - uVar12 * (uVar6 / uVar12);
      }
      if (uVar6 != uVar5) {
        if (*(int *)(*unaff_r4 + uVar6 * 4) == 0) {
          *(ushort **)(*unaff_r4 + uVar6 * 4) = puVar3;
        }
        else {
          *(undefined4 *)puVar3 = *(undefined4 *)puVar8;
          *(undefined4 *)puVar8 = **(undefined4 **)(*unaff_r4 + uVar6 * 4);
          **(undefined4 **)(*unaff_r4 + uVar6 * 4) = puVar8;
          puVar8 = puVar3;
          uVar6 = uVar5;
        }
      }
      puVar3 = puVar8;
      uVar5 = uVar6;
    }
    goto LAB_0c8b055c;
  }
  goto LAB_0c8b129e;
code_r0x0c8b0524:
  *piVar16 = *piVar15;
  *piVar15 = **(int **)(*unaff_r4 + (int)puVar8 * 4);
  **(undefined4 **)(*unaff_r4 + (int)puVar8 * 4) = piVar15;
  piVar13 = (int *)*piVar16;
  goto joined_r0x0c8b0506;
code_r0x0c8b0dfe:
  *piVar16 = *piVar15;
  *piVar15 = **(int **)(*unaff_r4 + uVar12 * 4);
  **(undefined4 **)(*unaff_r4 + uVar12 * 4) = piVar15;
  piVar13 = (int *)*piVar16;
  goto joined_r0x0c8b0dea;
LAB_0c8b1418:
  FUN_0c688864(piVar16,0x24);
  piVar16 = piVar13;
  do {
    if (piVar16 == (int *)0x0) {
LAB_0c8b1448:
      if (iVar4 != 0) {
        FUN_0c688864(iVar4,uVar5 << 2);
      }
      return;
    }
    piVar13 = (int *)*piVar16;
    if (-1 < (int)((uint)*(byte *)(piVar16 + 5) << 0x1f)) goto LAB_0c8b1418;
LAB_0c8b1430:
    FUN_0c688864(piVar16[7],piVar16[5] & 0xfffffffe);
    FUN_0c688864(piVar16,0x24);
    piVar16 = piVar13;
  } while( true );
LAB_0c8af8ca:
  puVar3 = (ushort *)unaff_r4[1];
LAB_0c8af8cc:
  iVar4 = *unaff_r4;
  if (((int)puVar3 - 1U & (uint)puVar3) == 0) {
    unaff_r5 = (ushort *)((uint)unaff_r5 & (int)puVar3 - 1U);
  }
  else if (puVar3 <= unaff_r5) {
    iVar14 = ((int)unaff_r5 - (int)puVar3 * ((uint)unaff_r5 / (uint)puVar3)) * 4;
    puVar9 = *(undefined4 **)(iVar4 + iVar14);
    if (puVar9 != (undefined4 *)0x0) goto LAB_0c8af660;
    goto LAB_0c8af8ee;
  }
  iVar14 = (int)unaff_r5 << 2;
LAB_0c8af658:
  puVar9 = *(undefined4 **)(iVar4 + iVar14);
  if (puVar9 == (undefined4 *)0x0) {
LAB_0c8af8ee:
    iVar10 = unaff_r4[2];
    unaff_r4[2] = (int)unaff_r8;
    *(int *)unaff_r8 = iVar10;
    *(undefined4 *)(iVar4 + iVar14) = 0x2013d280;
    puVar8 = unaff_r8;
    if (*(int *)unaff_r8 != 0) {
      puVar11 = *(ushort **)(*(int *)unaff_r8 + 4);
      if (((uint)puVar3 & (int)puVar3 - 1U) == 0) {
        puVar11 = (ushort *)((uint)puVar11 & (int)puVar3 - 1U);
      }
      else if (puVar3 <= puVar11) {
        puVar11 = (ushort *)((int)puVar11 - (int)puVar3 * ((uint)puVar11 / (uint)puVar3));
      }
      puVar3 = (ushort *)*unaff_r4;
      *(ushort **)(puVar3 + (int)puVar11 * 2) = unaff_r8;
    }
  }
  else {
LAB_0c8af660:
    puVar3 = (ushort *)*puVar9;
    *(ushort **)unaff_r8 = puVar3;
    *puVar9 = unaff_r8;
    puVar8 = unaff_r8;
  }
  puVar11 = unaff_r9 + 4;
  unaff_r4[3] = unaff_r4[3] + 1;
  if (unaff_r10 != (ushort *)(unaff_r7 + 0x19)) goto LAB_0c8af506;
LAB_0c8af56c:
  unaff_r6 = (ushort *)unaff_r7[4];
  unaff_r8 = puVar8;
  puVar8 = puVar11;
  if (iRam2013d26c << 0x1f < 0) goto FUN_0c8af400;
LAB_0c8af578:
  puVar11 = puRam2013d274;
  puVar3 = puRam2013d270;
  *(int *)unaff_r6 = iRam2013d26c;
  *(ushort **)(unaff_r6 + 2) = puVar3;
  *(ushort **)(unaff_r6 + 4) = puVar11;
LAB_0c8af580:
  unaff_r4 = (int *)0x2013d26c;
  uVar2 = FUN_0c8cb898();
  FUN_0c8ad4cc(unaff_r6,0x2013d2a0,uVar2);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x2e) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x30],unaff_r7[0x2e] & 0xfffffffe);
  }
  puVar7 = puRam2013d274;
  puVar11 = puRam2013d270;
  puVar3 = (ushort *)(iRam2013d26c << 0x1f);
  if ((int)puVar3 < 0) {
    if (puRam2013d270 < (ushort *)0xb) {
      *(char *)(unaff_r7 + 0x2e) = (char)((int)puRam2013d270 << 1);
      iVar4 = (int)unaff_r7 + 0xb9;
    }
    else {
      cVar18 = (ushort *)0xffffffee < puRam2013d270;
      unaff_r5 = puRam2013d270;
      unaff_r8 = puRam2013d274;
      unaff_r9 = puVar8;
      if ((ushort *)0xffffffef < puRam2013d270) {
LAB_0c8b1392:
        uVar6 = heapcheck();
        iStack_18 = iRam0000001f;
        piVar16 = piRam0000001b;
        uVar5 = uRam00000017;
        iVar4 = iRam00000013;
        if (cVar18 != '\0') {
LAB_0c8b129c:
          uVar5 = *(uint *)(puVar3 + 2);
LAB_0c8b129e:
          *(undefined4 *)(*unaff_r4 + (uVar5 & uVar6) * 4) = 0x2013d280;
          uVar5 = uVar5 & uVar6;
          puVar8 = *(ushort **)puVar3;
          while (puVar11 = puVar8, puVar11 != (ushort *)0x0) {
            uVar12 = *(uint *)(puVar11 + 2) & uVar6;
            if (uVar12 != uVar5) {
              if (*(int *)(*unaff_r4 + uVar12 * 4) == 0) {
                *(ushort **)(*unaff_r4 + uVar12 * 4) = puVar3;
              }
              else {
                *(undefined4 *)puVar3 = *(undefined4 *)puVar11;
                *(undefined4 *)puVar11 = **(undefined4 **)(*unaff_r4 + uVar12 * 4);
                **(undefined4 **)(*unaff_r4 + uVar12 * 4) = puVar11;
                puVar11 = puVar3;
                uVar12 = uVar5;
              }
            }
            uVar5 = uVar12;
            puVar3 = puVar11;
            puVar8 = *(ushort **)puVar11;
          }
LAB_0c8b055c:
          do {
            unaff_r5 = (ushort *)unaff_r4[1];
LAB_0c8b055e:
            uVar6 = (int)unaff_r5 - 1;
            puVar3 = *(ushort **)(unaff_r8 + 2);
            iVar4 = *unaff_r4;
            uVar5 = (uint)unaff_r5 & uVar6;
LAB_0c8b056c:
            if (uVar5 == 0) goto LAB_0c8b0682;
            if (unaff_r5 <= puVar3) {
              puVar3 = (ushort *)((int)puVar3 - (int)unaff_r5 * ((uint)puVar3 / (uint)unaff_r5));
            }
            puVar9 = *(undefined4 **)(iVar4 + (int)puVar3 * 4);
joined_r0x0c8b0584:
            if (puVar9 == (undefined4 *)0x0) {
              *(int *)unaff_r8 = unaff_r4[2];
              unaff_r4[2] = (int)unaff_r8;
              *(undefined4 *)(*unaff_r4 + (int)puVar3 * 4) = 0x2013d280;
              if (*(int *)unaff_r8 != 0) {
                puVar8 = *(ushort **)(*(int *)unaff_r8 + 4);
                if (uVar5 == 0) {
                  puVar8 = (ushort *)((uint)puVar8 & uVar6);
                }
                else if (unaff_r5 <= puVar8) {
                  puVar8 = (ushort *)((int)puVar8 - (int)unaff_r5 * ((uint)puVar8 / (uint)unaff_r5))
                  ;
                }
                puVar3 = (ushort *)*unaff_r4;
                *(ushort **)(puVar3 + (int)puVar8 * 2) = unaff_r8;
              }
            }
            else {
              puVar3 = (ushort *)*puVar9;
              *(ushort **)unaff_r8 = puVar3;
              *puVar9 = unaff_r8;
            }
            unaff_r4[3] = unaff_r4[3] + 1;
            puVar11 = puVar3;
            puVar8 = unaff_r9;
            unaff_r8 = unaff_r6;
joined_r0x0c8b059a:
            if (unaff_r8 == (ushort *)0x0) {
              unaff_r6 = (ushort *)*unaff_r7;
              puVar3 = puVar11;
              goto joined_r0x0c8b05a8;
            }
            unaff_r9 = unaff_r10 + 4;
            if ((ushort *)(unaff_r7 + 0x1b) == unaff_r9) goto code_r0x0c8af3d8;
            uVar1 = *unaff_r10;
            uVar2 = *(undefined4 *)(unaff_r10 + 2);
            puVar7 = unaff_r8 + 4;
            unaff_r8[4] = uVar1;
            *(undefined4 *)(unaff_r8 + 6) = uVar2;
            puVar3 = (ushort *)(uint)uVar1;
            unaff_r6 = *(ushort **)unaff_r8;
            *(ushort **)(unaff_r8 + 2) = puVar3;
            unaff_r5 = (ushort *)unaff_r4[1];
            if (unaff_r5 == (ushort *)0x0) {
              fVar19 = (float)unaff_r4[4];
              fVar20 = (float)(unaff_r4[3] + 1);
              if ((int)((uint)(fVar19 * unaff_s16 < fVar20) << 0x1f) < 0) {
                puVar11 = (ushort *)0x0;
                goto LAB_0c8b093c;
              }
              puVar8 = (ushort *)0x1;
              goto LAB_0c8b0466;
            }
            uVar6 = (int)unaff_r5 - 1;
            uVar5 = (uint)unaff_r5 & uVar6;
            unaff_r7[5] = uVar6;
            if (uVar5 != 0) {
              puVar17 = puVar3;
              if (unaff_r5 <= puVar3) {
                puVar17 = (ushort *)((int)puVar3 - (int)unaff_r5 * ((uint)puVar3 / (uint)unaff_r5));
              }
              iVar4 = *unaff_r4;
              puVar9 = *(undefined4 **)(iVar4 + (int)puVar17 * 4);
              if (puVar9 != (undefined4 *)0x0) goto LAB_0c8af384;
LAB_0c8b09a2:
              fVar19 = (float)unaff_r4[4];
              fVar20 = (float)(unaff_r4[3] + 1);
              unaff_r10 = unaff_r9;
              if (-1 < (int)((uint)((float)unaff_r5 * fVar19 < fVar20) << 0x1f)) goto LAB_0c8b056c;
              goto LAB_0c8b05e6;
            }
            iVar4 = *unaff_r4;
            puVar17 = (ushort *)((uint)puVar3 & uVar6);
            puVar9 = *(undefined4 **)(iVar4 + (int)puVar17 * 4);
            if (puVar9 == (undefined4 *)0x0) goto LAB_0c8b09a2;
LAB_0c8af384:
            piVar16 = (int *)*puVar9;
            if (piVar16 == (int *)0x0) goto LAB_0c8b09a2;
            unaff_r7[3] = uVar6;
            unaff_r7[4] = unaff_r8;
            puVar8 = unaff_r9;
            unaff_r8 = unaff_r6;
            if (uVar5 != 0) {
LAB_0c8af3b6:
              puVar11 = (ushort *)piVar16[1];
              if (puVar3 != puVar11) {
                if (unaff_r5 <= puVar11) {
                  puVar11 = (ushort *)
                            ((int)puVar11 - (int)unaff_r5 * ((uint)puVar11 / (uint)unaff_r5));
                }
                if (puVar17 == puVar11) goto LAB_0c8af3ae;
                goto LAB_0c8b05b6;
              }
              puVar11 = (ushort *)(uint)*(ushort *)(piVar16 + 2);
              unaff_r10 = unaff_r9;
              if ((ushort *)(uint)*puVar7 != (ushort *)(uint)*(ushort *)(piVar16 + 2))
              goto LAB_0c8af3ae;
              goto joined_r0x0c8b059a;
            }
            unaff_r7[1] = iVar4;
            unaff_r7[2] = 0;
            do {
              if (puVar3 != (ushort *)piVar16[1]) {
                if (puVar17 == (ushort *)(unaff_r7[5] & (uint)piVar16[1])) {
                  piVar16 = (int *)*piVar16;
                  goto joined_r0x0c8b0ae4;
                }
                break;
              }
              puVar11 = puVar3;
              unaff_r10 = unaff_r9;
              if (*(ushort *)(piVar16 + 2) == *puVar7) goto joined_r0x0c8b059a;
              piVar16 = (int *)*piVar16;
joined_r0x0c8b0ae4:
            } while (piVar16 != (int *)0x0);
            uVar6 = unaff_r7[3];
            unaff_r8 = (ushort *)unaff_r7[4];
            iVar4 = unaff_r7[1];
            uVar5 = unaff_r7[2];
LAB_0c8b05c0:
            fVar19 = (float)unaff_r4[4];
            fVar20 = (float)(unaff_r4[3] + 1);
            fVar21 = (float)unaff_r5 * fVar19;
            unaff_r10 = unaff_r9;
            if (fVar20 == fVar21 || fVar20 < fVar21 != (NAN(fVar20) || NAN(fVar21)))
            goto LAB_0c8b056c;
LAB_0c8b05e6:
            puVar11 = (ushort *)((int)unaff_r5 * 2);
            if ((ushort *)0x2 < unaff_r5) {
              fVar19 = (float)FPRoundInt(fVar20 / fVar19,0x20,1,0);
              puVar8 = (ushort *)((uint)(0.0 < fVar19) * (int)fVar19);
              if ((unaff_r7[5] & (uint)unaff_r5) != 0) {
                puVar11 = (ushort *)((int)puVar11 + 1);
              }
              if (puVar11 < puVar8) {
                puVar11 = puVar8;
              }
              if (puVar11 == (ushort *)0x1) {
                puVar11 = (ushort *)0x2;
                goto LAB_0c8b061e;
              }
LAB_0c8b0484:
              if (((int)puVar11 - 1U & (uint)puVar11) != 0) {
                puVar11 = (ushort *)FUN_0c14b6ec(puVar11);
                unaff_r5 = (ushort *)unaff_r4[1];
              }
              if (puVar11 <= unaff_r5) goto LAB_0c8b08ec;
              cVar18 = (ushort *)0x3fffffff < puVar11;
              unaff_r10 = unaff_r9;
              if ((bool)cVar18) goto LAB_0c8b1392;
              puVar9 = (undefined4 *)FUN_0c689664((int)puVar11 << 2);
              iVar4 = *unaff_r4;
              *unaff_r4 = (int)puVar9;
              if (iVar4 != 0) {
LAB_0c8b04ae:
                FUN_0c688864(iVar4,unaff_r4[1] << 2);
                puVar9 = (undefined4 *)*unaff_r4;
              }
              uVar5 = 0;
              unaff_r4[1] = (int)puVar11;
              *puVar9 = 0;
              if (puVar11 != (ushort *)0x1) goto LAB_0c8b04c8;
              piVar16 = (int *)unaff_r4[2];
              unaff_r10 = unaff_r9;
              if (piVar16 == (int *)0x0) goto LAB_0c8b055c;
              puVar3 = (ushort *)piVar16[1];
LAB_0c8b0dd8:
              uVar6 = (uint)puVar3 & uVar5;
              *(undefined4 *)(*unaff_r4 + uVar6 * 4) = 0x2013d280;
              piVar13 = (int *)*piVar16;
joined_r0x0c8b0dea:
              unaff_r10 = unaff_r9;
              if (piVar13 != (int *)0x0) {
                do {
                  piVar15 = piVar13;
                  uVar12 = piVar15[1] & uVar5;
                  if (uVar12 != uVar6) {
                    if (*(int *)(*unaff_r4 + uVar12 * 4) != 0) goto code_r0x0c8b0dfe;
                    *(int **)(*unaff_r4 + uVar12 * 4) = piVar16;
                  }
                  piVar13 = (int *)*piVar15;
                  piVar16 = piVar15;
                  uVar6 = uVar12;
                  if ((int *)*piVar15 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c8b055c;
            }
LAB_0c8b093c:
            puVar8 = (ushort *)((int)puVar11 + 1);
LAB_0c8b0466:
            fVar19 = (float)FPRoundInt(fVar20 / fVar19,0x20,1,0);
            puVar11 = (ushort *)((uint)(0.0 < fVar19) * (int)fVar19);
            if (puVar11 < puVar8) {
              puVar11 = puVar8;
            }
            if (puVar11 != (ushort *)0x1) goto LAB_0c8b0484;
            if ((ushort *)0x1 < unaff_r5) goto LAB_0c8b08e8;
            puVar9 = (undefined4 *)FUN_0c689664(8);
            iVar4 = *unaff_r4;
            *unaff_r4 = (int)puVar9;
            if (iVar4 != 0) {
              puVar11 = (ushort *)0x2;
              goto LAB_0c8b04ae;
            }
            *puVar9 = 0;
            puVar11 = (ushort *)0x2;
            unaff_r4[1] = 2;
LAB_0c8b04c8:
            iVar4 = 4;
            do {
              *(undefined4 *)(*unaff_r4 + iVar4) = 0;
              iVar4 = iVar4 + 4;
            } while (iVar4 != (int)puVar11 * 4);
            piVar16 = (int *)unaff_r4[2];
            unaff_r10 = unaff_r9;
            if (piVar16 != (int *)0x0) {
              uVar5 = (int)puVar11 - 1;
              puVar3 = (ushort *)piVar16[1];
              if ((uVar5 & (uint)puVar11) == 0) goto LAB_0c8b0dd8;
              if (puVar11 <= puVar3) {
                puVar3 = (ushort *)((int)puVar3 - (int)puVar11 * ((uint)puVar3 / (uint)puVar11));
              }
              *(undefined4 *)(*unaff_r4 + (int)puVar3 * 4) = 0x2013d280;
              piVar13 = (int *)*piVar16;
joined_r0x0c8b0506:
              if (piVar13 != (int *)0x0) {
                do {
                  piVar15 = piVar13;
                  puVar8 = (ushort *)piVar15[1];
                  if (puVar11 <= puVar8) {
                    puVar8 = (ushort *)((int)puVar8 - (int)puVar11 * ((uint)puVar8 / (uint)puVar11))
                    ;
                  }
                  if (puVar8 != puVar3) {
                    if (*(int *)(*unaff_r4 + (int)puVar8 * 4) != 0) goto code_r0x0c8b0524;
                    *(int **)(*unaff_r4 + (int)puVar8 * 4) = piVar16;
                  }
                  piVar13 = (int *)*piVar15;
                  piVar16 = piVar15;
                  puVar3 = puVar8;
                  if ((int *)*piVar15 == (int *)0x0) break;
                } while( true );
              }
            }
          } while( true );
        }
        uStack_14 = uRam00000023;
        uRam00000023 = 0x3f800000;
        iRam00000013 = 0;
        iRam0000001f = 0;
        uRam00000017 = 0;
        piStack_1c = piRam0000001b;
        piRam0000001b = (int *)0x0;
        if (iStack_18 != 0) {
          uVar6 = piVar16[1];
          if ((uVar5 & uVar5 - 1) == 0) {
            uVar6 = uVar6 & uVar5 - 1;
          }
          else if (uVar5 <= uVar6) {
            uVar6 = uVar6 - uVar5 * (uVar6 / uVar5);
          }
          *(int ***)(iVar4 + uVar6 * 4) = &piStack_1c;
          if (iRam0000001f != 0) {
            uVar6 = *(uint *)((int)piRam0000001b + 4);
            if ((uRam00000017 & uRam00000017 - 1) == 0) {
              uVar6 = uVar6 & uRam00000017 - 1;
            }
            else if (uRam00000017 <= uVar6) {
              uVar6 = uVar6 - uRam00000017 * (uVar6 / uRam00000017);
            }
            *(undefined4 *)(iRam00000013 + uVar6 * 4) = 0x1b;
          }
        }
        piStack_10 = unaff_r4;
        puStack_c = unaff_r5;
        if (piVar16 == (int *)0x0) goto LAB_0c8b1448;
        piVar13 = (int *)*piVar16;
        if ((int)((uint)*(byte *)(piVar16 + 5) << 0x1f) < 0) goto LAB_0c8b1430;
        goto LAB_0c8b1418;
      }
      puVar3 = puRam2013d270 + 8;
      iVar4 = FUN_0c689664((uint)puVar3 & 0xfffffff0);
      unaff_r7[0x2e] = (uint)puVar3 & 0xfffffff0 | 1;
      unaff_r7[0x2f] = puVar11;
      unaff_r7[0x30] = iVar4;
    }
    func_0x0c4c7d80(iVar4,puVar7,(int)puVar11 + 1);
  }
  else {
    *(int *)unaff_r6 = iRam2013d26c;
    *(ushort **)(unaff_r6 + 2) = puVar11;
    *(ushort **)(unaff_r6 + 4) = puVar7;
  }
  uVar2 = FUN_0c8cb898();
  FUN_0c8ae090(unaff_r6,0x2013d28c,uVar2);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x2e) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x30],unaff_r7[0x2e] & 0xfffffffe);
    return;
  }
  return;
}



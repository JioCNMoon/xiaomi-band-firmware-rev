// FUN_0c94f66c @ 0xc94f66c  (thumb)

void FUN_0c94f66c(int param_1)

{
  byte bVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  uint *puVar8;
  uint *puVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  uint uVar13;
  int *unaff_r4;
  int *piVar14;
  int unaff_r5;
  uint *unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  uint *unaff_r9;
  int *piVar15;
  bool bVar16;
  bool bVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  int *piVar21;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  int *piStack_10;
  int *piStack_c;
  
  func_0x0ca00680(param_1 + 9);
  uVar4 = *(undefined4 *)(unaff_r7 + 0x2c);
  *(undefined4 *)(unaff_r5 + 0xc) = *(undefined4 *)(unaff_r7 + 0x28);
  *(undefined4 *)(unaff_r5 + 0x10) = uVar4;
  fVar18 = (float)unaff_r6[4];
  fVar20 = (float)(unaff_r6[3] + 1);
  fVar19 = (float)unaff_r8 * fVar18;
  uVar5 = 0;
  unaff_r9[1] = (uint)unaff_r4;
  *unaff_r9 = 0;
  if (fVar20 == fVar19 || fVar20 < fVar19 != (NAN(fVar20) || NAN(fVar19))) {
    if (unaff_r8 != (int *)0x0) {
      uVar2 = *unaff_r6;
      iVar7 = *(int *)(unaff_r7 + 0xc);
      goto LAB_0c94f288;
    }
    piVar11 = (int *)0x1;
  }
  else {
    piVar11 = (int *)((int)unaff_r8 * 2);
    if (unaff_r8 < (int *)0x3) {
      piVar11 = (int *)((int)piVar11 + 1);
    }
    else if (((int)unaff_r8 - 1U & (uint)unaff_r8) != 0) {
      piVar11 = (int *)((int)piVar11 + 1);
    }
  }
  fVar18 = (float)FPRoundInt(fVar20 / fVar18,0x20,1,0);
  piVar21 = (int *)((uint)(0.0 < fVar18) * (int)fVar18);
  if (piVar21 < piVar11) {
    piVar21 = piVar11;
  }
  if (piVar21 == (int *)0x1) {
    unaff_r8 = (int *)unaff_r6[1];
    if ((int *)0x1 < unaff_r8) {
      piVar21 = (int *)0x2;
      uVar2 = 1;
      goto LAB_0c94f4fe;
    }
    puVar3 = (undefined4 *)FUN_0c689664(8);
    uVar5 = *unaff_r6;
    *unaff_r6 = (uint)puVar3;
    if (uVar5 != 0) {
      piVar21 = (int *)0x2;
      goto LAB_0c94f3ec;
    }
    *puVar3 = 0;
    piVar21 = (int *)0x2;
    unaff_r6[1] = 2;
LAB_0c94f402:
    iVar7 = 4;
    do {
      *(undefined4 *)(*unaff_r6 + iVar7) = 0;
      iVar7 = iVar7 + 4;
    } while (iVar7 != (int)piVar21 * 4);
    puVar8 = (uint *)unaff_r6[2];
    if (puVar8 == (uint *)0x0) goto LAB_0c94f48e;
    uVar5 = (int)piVar21 - 1;
    piVar11 = (int *)puVar8[1];
    if ((uVar5 & (uint)piVar21) != 0) {
      if (piVar21 <= piVar11) {
        piVar11 = (int *)((int)piVar11 - (int)piVar21 * ((uint)piVar11 / (uint)piVar21));
      }
      *(undefined4 *)(*unaff_r6 + (int)piVar11 * 4) = 0x2013d9b8;
      puVar9 = (uint *)*puVar8;
joined_r0x0c94f43e:
      if (puVar9 != (uint *)0x0) {
        do {
          piVar10 = (int *)puVar9[1];
          if (piVar21 <= piVar10) {
            piVar10 = (int *)((int)piVar10 - (int)piVar21 * ((uint)piVar10 / (uint)piVar21));
          }
          if (piVar10 != piVar11) {
            if (*(int *)(*unaff_r6 + (int)piVar10 * 4) != 0) goto code_r0x0c94f454;
            *(uint **)(*unaff_r6 + (int)piVar10 * 4) = puVar8;
          }
          puVar6 = (uint *)*puVar9;
          piVar11 = piVar10;
          puVar8 = puVar9;
          puVar9 = puVar6;
          if (puVar6 == (uint *)0x0) break;
        } while( true );
      }
      goto LAB_0c94f48e;
    }
  }
  else {
    uVar2 = (int)piVar21 - 1;
    if ((uVar2 & (uint)piVar21) != 0) {
      piVar21 = (int *)FUN_0c14b6ec(piVar21);
    }
    unaff_r8 = (int *)unaff_r6[1];
    if (piVar21 <= unaff_r8) {
LAB_0c94f4fe:
      if (unaff_r8 <= piVar21) goto LAB_0c94f492;
      fVar18 = (float)FPRoundInt((float)unaff_r6[3] / (float)unaff_r6[4],0x20,1,0);
      piVar10 = (int *)((uint)(0.0 < fVar18) * (int)fVar18);
      piVar11 = piVar21;
      if ((unaff_r8 < (int *)0x3) || (uVar2 = (int)unaff_r8 - 1, (uVar2 & (uint)unaff_r8) != 0)) {
        piVar10 = (int *)FUN_0c14b6ec();
        if (piVar21 < piVar10) {
LAB_0c94f614:
          piVar11 = piVar10;
          if (unaff_r8 <= piVar10) goto LAB_0c94f48e;
        }
        else {
LAB_0c94f740:
          if (piVar21 == (int *)0x0) {
            uVar2 = *unaff_r6;
            *unaff_r6 = 0;
            if (uVar2 != 0) {
              FUN_0c688864(uVar2,unaff_r6[1] << 2);
              uVar2 = *unaff_r6;
            }
            iVar7 = (int)unaff_r4 << 2;
            unaff_r8 = (int *)0x0;
            unaff_r6[1] = 0;
            *(int *)(unaff_r7 + 0xc) = iVar7;
            goto LAB_0c94f288;
          }
        }
LAB_0c94f54c:
        bVar17 = (int *)0x3fffffff < piVar11;
        bVar16 = piVar11 == (int *)0x40000000;
        if (bVar17) goto LAB_0c94fd6c;
      }
      else {
        if ((int *)0x1 < piVar10) {
          uVar2 = 0x20 - LZCOUNT((int)piVar10 + -1);
          piVar10 = (int *)(1 << (uVar2 & 0xff));
          if (piVar21 < piVar10) goto LAB_0c94f614;
          goto LAB_0c94f54c;
        }
        if (piVar10 <= piVar21) goto LAB_0c94f740;
        piVar11 = (int *)0x1;
      }
      puVar3 = (undefined4 *)FUN_0c689664((int)piVar11 * 4);
      uVar5 = *unaff_r6;
      *unaff_r6 = (uint)puVar3;
      if (uVar5 == 0) {
        unaff_r6[1] = (uint)piVar11;
      }
      else {
        FUN_0c688864(uVar5,unaff_r6[1] << 2);
        puVar3 = (undefined4 *)*unaff_r6;
        unaff_r6[1] = (uint)piVar11;
      }
      uVar5 = 0;
      *puVar3 = 0;
      if (piVar11 == (int *)0x1) {
        piVar10 = (int *)unaff_r6[2];
        if (piVar10 != (int *)0x0) {
          piVar21 = (int *)piVar10[1];
          goto LAB_0c94fc96;
        }
      }
      else {
        iVar7 = 4;
        do {
          *(undefined4 *)(*unaff_r6 + iVar7) = 0;
          iVar7 = iVar7 + 4;
        } while ((int)piVar11 * 4 != iVar7);
        piVar10 = (int *)unaff_r6[2];
        if (piVar10 != (int *)0x0) {
          uVar5 = (int)piVar11 - 1;
          piVar21 = (int *)piVar10[1];
          if ((uVar5 & (uint)piVar11) != 0) {
            if (piVar11 <= piVar21) {
              piVar21 = (int *)((int)piVar21 - (int)piVar11 * ((uint)piVar21 / (uint)piVar11));
            }
            *(undefined4 *)(*unaff_r6 + (int)piVar21 * 4) = 0x2013d9b8;
            piVar15 = (int *)*piVar10;
joined_r0x0c94f5be:
            if (piVar15 != (int *)0x0) {
              do {
                piVar12 = (int *)piVar15[1];
                if (piVar11 <= piVar12) {
                  piVar12 = (int *)((int)piVar12 - (int)piVar11 * ((uint)piVar12 / (uint)piVar11));
                }
                if (piVar12 != piVar21) {
                  if (*(int *)(*unaff_r6 + (int)piVar12 * 4) != 0) goto code_r0x0c94f5ce;
                  *(int **)(*unaff_r6 + (int)piVar12 * 4) = piVar10;
                }
                piVar14 = (int *)*piVar15;
                piVar21 = piVar12;
                piVar10 = piVar15;
                piVar15 = piVar14;
                if (piVar14 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c94f48e;
          }
LAB_0c94fc96:
          *(undefined4 *)(*unaff_r6 + ((uint)piVar21 & uVar5) * 4) = 0x2013d9b8;
          uVar13 = (uint)piVar21 & uVar5;
          piVar11 = (int *)*piVar10;
          goto joined_r0x0c94fca8;
        }
      }
      goto LAB_0c94f48e;
    }
    bVar17 = (int *)0x3fffffff < piVar21;
    bVar16 = piVar21 == (int *)0x40000000;
    if (bVar17) goto LAB_0c94fd6c;
    puVar3 = (undefined4 *)FUN_0c689664((int)piVar21 << 2);
    uVar5 = *unaff_r6;
    *unaff_r6 = (uint)puVar3;
    if (uVar5 != 0) {
LAB_0c94f3ec:
      FUN_0c688864(uVar5,unaff_r6[1] << 2);
      puVar3 = (undefined4 *)*unaff_r6;
    }
    uVar5 = 0;
    unaff_r6[1] = (uint)piVar21;
    *puVar3 = 0;
    if (piVar21 != (int *)0x1) goto LAB_0c94f402;
    puVar8 = (uint *)unaff_r6[2];
    if (puVar8 == (uint *)0x0) goto LAB_0c94f48e;
    piVar11 = (int *)puVar8[1];
  }
  *(undefined4 *)(*unaff_r6 + ((uint)piVar11 & uVar5) * 4) = 0x2013d9b8;
  uVar2 = (uint)piVar11 & uVar5;
  puVar9 = (uint *)*puVar8;
  while (puVar6 = puVar9, puVar6 != (uint *)0x0) {
    uVar13 = puVar6[1] & uVar5;
    if (uVar13 != uVar2) {
      if (*(int *)(*unaff_r6 + uVar13 * 4) == 0) {
        *(uint **)(*unaff_r6 + uVar13 * 4) = puVar8;
      }
      else {
        *puVar8 = *puVar6;
        *puVar6 = **(uint **)(*unaff_r6 + uVar13 * 4);
        **(uint **)(*unaff_r6 + uVar13 * 4) = (uint)puVar6;
        uVar13 = uVar2;
        puVar6 = puVar8;
      }
    }
    uVar2 = uVar13;
    puVar8 = puVar6;
    puVar9 = (uint *)*puVar6;
  }
LAB_0c94f48e:
  do {
    unaff_r8 = (int *)unaff_r6[1];
LAB_0c94f492:
    uVar2 = *unaff_r6;
    if (((int)unaff_r8 - 1U & (uint)unaff_r8) == 0) {
      unaff_r4 = (int *)((uint)unaff_r4 & (int)unaff_r8 - 1U);
LAB_0c94f4ea:
      iVar7 = (int)unaff_r4 << 2;
      *(int *)(unaff_r7 + 0xc) = iVar7;
LAB_0c94f288:
      puVar8 = *(uint **)(uVar2 + iVar7);
      if (puVar8 != (uint *)0x0) goto LAB_0c94f290;
LAB_0c94f4b6:
      *unaff_r9 = unaff_r6[2];
      uVar5 = *(uint *)(unaff_r7 + 0xc);
      unaff_r6[2] = (uint)unaff_r9;
      *(undefined4 *)(uVar2 + uVar5) = 0x2013d9b8;
      if (*unaff_r9 != 0) {
        piVar11 = *(int **)(*unaff_r9 + 4);
        if (((uint)unaff_r8 & (int)unaff_r8 - 1U) == 0) {
          piVar11 = (int *)((uint)piVar11 & (int)unaff_r8 - 1U);
        }
        else if (unaff_r8 <= piVar11) {
          piVar11 = (int *)((int)piVar11 - (int)unaff_r8 * ((uint)piVar11 / (uint)unaff_r8));
        }
        uVar5 = *unaff_r6;
        *(uint **)(uVar5 + (int)piVar11 * 4) = unaff_r9;
      }
    }
    else {
      if (unaff_r4 < unaff_r8) goto LAB_0c94f4ea;
      iVar7 = ((int)unaff_r4 - (int)unaff_r8 * ((uint)unaff_r4 / (uint)unaff_r8)) * 4;
      *(int *)(unaff_r7 + 0xc) = iVar7;
      puVar8 = *(uint **)(uVar2 + iVar7);
      if (puVar8 == (uint *)0x0) goto LAB_0c94f4b6;
LAB_0c94f290:
      uVar5 = *puVar8;
      *unaff_r9 = uVar5;
      *puVar8 = (uint)unaff_r9;
    }
    unaff_r6[3] = unaff_r6[3] + 1;
    if ((int)((uint)*(byte *)(unaff_r7 + 0x1c) << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x24),*(uint *)(unaff_r7 + 0x1c) & 0xfffffffe);
    }
    puVar8 = puRam2013d9ac;
    piVar11 = piRam2013d9a8;
    unaff_r4 = (int *)0x2013d9a4;
    uVar2 = uRam2013d9a4 & 0xff;
    if (-1 < (int)(uVar2 << 0x1f)) {
      *(uint *)(unaff_r7 + 0x10) = uRam2013d9a4;
      *(int **)(unaff_r7 + 0x14) = piVar11;
      *(uint **)(unaff_r7 + 0x18) = puVar8;
LAB_0c94f2be:
      *(undefined4 *)(unaff_r7 + 0x1c) = 0;
      *(undefined4 *)(unaff_r7 + 0x20) = 0;
      *(undefined4 *)(unaff_r7 + 0x24) = 0;
      *(undefined4 *)(unaff_r7 + 0x28) = 0;
      *(undefined4 *)(unaff_r7 + 0x2c) = 0x3f800000;
      uVar4 = FUN_0c8cb898();
      FUN_0c94d5fc(unaff_r7 + 0x10,*(undefined4 *)(unaff_r7 + 4),uVar4);
      if ((int)((uint)*(byte *)(unaff_r7 + 0x10) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x18),*(uint *)(unaff_r7 + 0x10) & 0xfffffffe);
      }
      puVar8 = puRam2013d9ac;
      piVar11 = piRam2013d9a8;
      uVar2 = uRam2013d9a4 & 0xff;
      uVar5 = uVar2 << 0x1f;
      if (-1 < (int)uVar5) {
        puVar9 = *(uint **)(unaff_r7 + 4);
        *puVar9 = uRam2013d9a4;
        puVar9[1] = (uint)piVar11;
        puVar9[2] = (uint)puVar8;
        goto LAB_0c94f2f6;
      }
      if (piRam2013d9a8 < (int *)0xb) {
        *(char *)(unaff_r7 + 0x1c) = (char)((int)piRam2013d9a8 << 1);
        iVar7 = unaff_r7 + 0x1d;
      }
      else {
        bVar17 = (int *)0xffffffee < piRam2013d9a8;
        bVar16 = piRam2013d9a8 == (int *)0xffffffef;
        piVar21 = piRam2013d9a8;
        unaff_r6 = puRam2013d9ac;
        if ((int *)0xffffffef < piRam2013d9a8) goto LAB_0c94fd6c;
        piVar21 = piRam2013d9a8 + 4;
        iVar7 = FUN_0c689664((uint)piVar21 & 0xfffffff0);
        *(uint *)(unaff_r7 + 0x1c) = (uint)piVar21 & 0xfffffff0 | 1;
        *(int **)(unaff_r7 + 0x20) = piVar11;
        *(int *)(unaff_r7 + 0x24) = iVar7;
      }
      func_0x0ca00680(iVar7,puVar8,(int)piVar11 + 1);
LAB_0c94f2f6:
      uVar4 = FUN_0c8cb8ac();
      FUN_0c94e1c0(*(undefined4 *)(unaff_r7 + 4),0x2013d9b0,uVar4);
      if ((int)((uint)*(byte *)(unaff_r7 + 0x1c) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x24),*(uint *)(unaff_r7 + 0x1c) & 0xfffffffe);
        return;
      }
      return;
    }
    if (piRam2013d9a8 < (int *)0xb) {
      *(char *)(unaff_r7 + 0x10) = (char)((int)piRam2013d9a8 << 1);
      iVar7 = unaff_r7 + 0x11;
LAB_0c94fc1e:
      func_0x0ca00680(iVar7,puVar8,(int)piVar11 + 1);
      goto LAB_0c94f2be;
    }
    bVar17 = (int *)0xffffffee < piRam2013d9a8;
    bVar16 = piRam2013d9a8 == (int *)0xffffffef;
    piVar21 = piRam2013d9a8;
    if (piRam2013d9a8 < (int *)0xfffffff0) {
      piVar21 = piRam2013d9a8 + 4;
      iVar7 = FUN_0c689664((uint)piVar21 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x10) = (uint)piVar21 & 0xfffffff0 | 1;
      *(int **)(unaff_r7 + 0x14) = piVar11;
      *(int *)(unaff_r7 + 0x18) = iVar7;
      goto LAB_0c94fc1e;
    }
LAB_0c94fd6c:
    piVar15 = (int *)0xc94fd71;
    heapcheck();
    uStack_14 = uRam00000023;
    iStack_18 = iRam0000001f;
    piStack_1c = piRam0000001b;
    uVar13 = uRam00000017;
    iVar7 = iRam00000013;
    if (bVar17 && !bVar16) {
      uRam00000023 = 0x3f800000;
      iRam00000013 = 0;
      iRam0000001f = 0;
      uRam00000017 = 0;
      piRam0000001b = (int *)0x0;
      if (iStack_18 != 0) {
        uVar5 = piStack_1c[1];
        if ((uVar13 & uVar13 - 1) == 0) {
          uVar5 = uVar5 & uVar13 - 1;
        }
        else if (uVar13 <= uVar5) {
          uVar5 = uVar5 - uVar13 * (uVar5 / uVar13);
        }
        *(int ***)(iVar7 + uVar5 * 4) = &piStack_1c;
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
      piStack_c = piVar21;
      if (piStack_1c != (int *)0x0) {
        bVar1 = *(byte *)(piStack_1c + 2);
        piVar21 = (int *)*piStack_1c;
        piVar11 = piStack_1c;
        while( true ) {
          piVar10 = piVar21;
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            FUN_0c688864(piVar11[4],piVar11[2] & 0xfffffffe);
            FUN_0c688864(piVar11,0x1c);
          }
          else {
            FUN_0c688864(piVar11,0x1c);
          }
          if (piVar10 == (int *)0x0) break;
          bVar1 = *(byte *)(piVar10 + 2);
          piVar21 = (int *)*piVar10;
          piVar11 = piVar10;
        }
      }
      if (iVar7 != 0) {
        FUN_0c688864(iVar7,uVar13 << 2);
      }
      return;
    }
    while( true ) {
      uVar13 = uVar2;
      piVar11 = (int *)*piVar21;
      piVar10 = piVar21;
      unaff_r4 = piVar15;
joined_r0x0c94fca8:
      piVar21 = piVar11;
      if (piVar21 == (int *)0x0) break;
      uVar2 = piVar21[1] & uVar5;
      piVar15 = unaff_r4;
      if (uVar2 != uVar13) {
        if (*(int *)(*unaff_r6 + uVar2 * 4) == 0) {
          *(int **)(*unaff_r6 + uVar2 * 4) = piVar10;
        }
        else {
          *piVar10 = *piVar21;
          *piVar21 = **(int **)(*unaff_r6 + uVar2 * 4);
          **(undefined4 **)(*unaff_r6 + uVar2 * 4) = piVar21;
          uVar2 = uVar13;
          piVar21 = piVar10;
        }
      }
    }
  } while( true );
code_r0x0c94f5ce:
  *piVar10 = *piVar15;
  *piVar15 = **(int **)(*unaff_r6 + (int)piVar12 * 4);
  **(undefined4 **)(*unaff_r6 + (int)piVar12 * 4) = piVar15;
  piVar15 = (int *)*piVar10;
  goto joined_r0x0c94f5be;
code_r0x0c94f454:
  *puVar8 = *puVar9;
  *puVar9 = **(uint **)(*unaff_r6 + (int)piVar10 * 4);
  **(uint **)(*unaff_r6 + (int)piVar10 * 4) = (uint)puVar9;
  puVar9 = (uint *)*puVar8;
  goto joined_r0x0c94f43e;
}



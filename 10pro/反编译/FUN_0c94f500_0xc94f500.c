// FUN_0c94f500 @ 0xc94f500  (thumb)

void FUN_0c94f500(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *piVar5;
  uint *puVar6;
  uint *puVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  int *unaff_r4;
  int *unaff_r5;
  int *piVar12;
  uint *unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  uint *unaff_r9;
  bool in_ZR;
  bool in_CY;
  bool bVar13;
  bool bVar14;
  float fVar15;
  int *piVar16;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  int *piStack_10;
  int *piStack_c;
  
  if (!in_CY || in_ZR) goto LAB_0c94f492;
  fVar15 = (float)FPRoundInt((float)unaff_r6[3] / (float)unaff_r6[4],0x20,1,0);
  piVar16 = (int *)((uint)(0.0 < fVar15) * (int)fVar15);
  piVar8 = unaff_r5;
  if ((unaff_r8 < (int *)0x3) || (param_4 = (int)unaff_r8 - 1, (param_4 & (uint)unaff_r8) != 0)) {
    piVar16 = (int *)FUN_0c14b6ec();
    if (piVar16 <= unaff_r5) goto LAB_0c94f740;
LAB_0c94f614:
    piVar8 = piVar16;
    if (unaff_r8 <= piVar16) goto LAB_0c94f48e;
  }
  else if (piVar16 < (int *)0x2) {
    if (unaff_r5 < piVar16) {
      piVar8 = (int *)0x1;
      goto LAB_0c94f554;
    }
LAB_0c94f740:
    if (unaff_r5 == (int *)0x0) {
      uVar4 = *unaff_r6;
      *unaff_r6 = 0;
      if (uVar4 != 0) {
        FUN_0c688864(uVar4,unaff_r6[1] << 2);
        uVar4 = *unaff_r6;
      }
      iVar9 = (int)unaff_r4 << 2;
      unaff_r8 = (int *)0x0;
      unaff_r6[1] = 0;
      *(int *)(unaff_r7 + 0xc) = iVar9;
      goto LAB_0c94f288;
    }
  }
  else {
    param_4 = 0x20 - LZCOUNT((int)piVar16 + -1);
    piVar16 = (int *)(1 << (param_4 & 0xff));
    if (unaff_r5 < piVar16) goto LAB_0c94f614;
  }
  bVar14 = (int *)0x3fffffff < piVar8;
  bVar13 = piVar8 == (int *)0x40000000;
  if (bVar14) goto LAB_0c94fd6c;
LAB_0c94f554:
  puVar3 = (undefined4 *)FUN_0c689664((int)piVar8 * 4);
  uVar4 = *unaff_r6;
  *unaff_r6 = (uint)puVar3;
  if (uVar4 == 0) {
    unaff_r6[1] = (uint)piVar8;
  }
  else {
    FUN_0c688864(uVar4,unaff_r6[1] << 2);
    puVar3 = (undefined4 *)*unaff_r6;
    unaff_r6[1] = (uint)piVar8;
  }
  param_3 = 0;
  *puVar3 = 0;
  if (piVar8 == (int *)0x1) {
    piVar16 = (int *)unaff_r6[2];
    if (piVar16 == (int *)0x0) goto LAB_0c94f48e;
    piVar5 = (int *)piVar16[1];
  }
  else {
    iVar9 = 4;
    do {
      *(undefined4 *)(*unaff_r6 + iVar9) = 0;
      iVar9 = iVar9 + 4;
    } while ((int)piVar8 * 4 != iVar9);
    piVar16 = (int *)unaff_r6[2];
    if (piVar16 == (int *)0x0) goto LAB_0c94f48e;
    param_3 = (int)piVar8 - 1;
    piVar5 = (int *)piVar16[1];
    if ((param_3 & (uint)piVar8) != 0) {
      if (piVar8 <= piVar5) {
        piVar5 = (int *)((int)piVar5 - (int)piVar8 * ((uint)piVar5 / (uint)piVar8));
      }
      *(undefined4 *)(*unaff_r6 + (int)piVar5 * 4) = 0x2013d9b8;
      piVar12 = (int *)*piVar16;
      do {
        while( true ) {
          if (piVar12 == (int *)0x0) goto LAB_0c94f48e;
          piVar10 = (int *)piVar12[1];
          if (piVar8 <= piVar10) {
            piVar10 = (int *)((int)piVar10 - (int)piVar8 * ((uint)piVar10 / (uint)piVar8));
          }
          if (piVar10 != piVar5) break;
LAB_0c94f5fe:
          piVar16 = piVar12;
          piVar12 = (int *)*piVar12;
          piVar5 = piVar10;
        }
        if (*(int *)(*unaff_r6 + (int)piVar10 * 4) == 0) {
          *(int **)(*unaff_r6 + (int)piVar10 * 4) = piVar16;
          goto LAB_0c94f5fe;
        }
        *piVar16 = *piVar12;
        *piVar12 = **(int **)(*unaff_r6 + (int)piVar10 * 4);
        **(undefined4 **)(*unaff_r6 + (int)piVar10 * 4) = piVar12;
        piVar12 = (int *)*piVar16;
      } while( true );
    }
  }
  *(undefined4 *)(*unaff_r6 + ((uint)piVar5 & param_3) * 4) = 0x2013d9b8;
  uVar4 = (uint)piVar5 & param_3;
  piVar8 = (int *)*piVar16;
  do {
    unaff_r5 = piVar8;
    if (unaff_r5 == (int *)0x0) {
LAB_0c94f48e:
      unaff_r8 = (int *)unaff_r6[1];
LAB_0c94f492:
      uVar4 = *unaff_r6;
      if (((int)unaff_r8 - 1U & (uint)unaff_r8) == 0) {
        unaff_r4 = (int *)((uint)unaff_r4 & (int)unaff_r8 - 1U);
LAB_0c94f4ea:
        iVar9 = (int)unaff_r4 << 2;
        *(int *)(unaff_r7 + 0xc) = iVar9;
LAB_0c94f288:
        puVar7 = *(uint **)(uVar4 + iVar9);
        if (puVar7 == (uint *)0x0) goto LAB_0c94f4b6;
LAB_0c94f290:
        param_3 = *puVar7;
        *unaff_r9 = param_3;
        *puVar7 = (uint)unaff_r9;
      }
      else {
        if (unaff_r4 < unaff_r8) goto LAB_0c94f4ea;
        iVar9 = ((int)unaff_r4 - (int)unaff_r8 * ((uint)unaff_r4 / (uint)unaff_r8)) * 4;
        *(int *)(unaff_r7 + 0xc) = iVar9;
        puVar7 = *(uint **)(uVar4 + iVar9);
        if (puVar7 != (uint *)0x0) goto LAB_0c94f290;
LAB_0c94f4b6:
        *unaff_r9 = unaff_r6[2];
        param_3 = *(uint *)(unaff_r7 + 0xc);
        unaff_r6[2] = (uint)unaff_r9;
        *(undefined4 *)(uVar4 + param_3) = 0x2013d9b8;
        if (*unaff_r9 != 0) {
          piVar8 = *(int **)(*unaff_r9 + 4);
          if (((uint)unaff_r8 & (int)unaff_r8 - 1U) == 0) {
            piVar8 = (int *)((uint)piVar8 & (int)unaff_r8 - 1U);
          }
          else if (unaff_r8 <= piVar8) {
            piVar8 = (int *)((int)piVar8 - (int)unaff_r8 * ((uint)piVar8 / (uint)unaff_r8));
          }
          param_3 = *unaff_r6;
          *(uint **)(param_3 + (int)piVar8 * 4) = unaff_r9;
        }
      }
      unaff_r6[3] = unaff_r6[3] + 1;
      if ((int)((uint)*(byte *)(unaff_r7 + 0x1c) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x24),*(uint *)(unaff_r7 + 0x1c) & 0xfffffffe);
      }
      puVar7 = puRam2013d9ac;
      piVar8 = piRam2013d9a8;
      unaff_r4 = (int *)0x2013d9a4;
      param_4 = uRam2013d9a4 & 0xff;
      if (-1 < (int)(param_4 << 0x1f)) {
        *(uint *)(unaff_r7 + 0x10) = uRam2013d9a4;
        *(int **)(unaff_r7 + 0x14) = piVar8;
        *(uint **)(unaff_r7 + 0x18) = puVar7;
LAB_0c94f2be:
        *(undefined4 *)(unaff_r7 + 0x1c) = 0;
        *(undefined4 *)(unaff_r7 + 0x20) = 0;
        *(undefined4 *)(unaff_r7 + 0x24) = 0;
        *(undefined4 *)(unaff_r7 + 0x28) = 0;
        *(undefined4 *)(unaff_r7 + 0x2c) = 0x3f800000;
        uVar2 = FUN_0c8cb898();
        FUN_0c94d5fc(unaff_r7 + 0x10,*(undefined4 *)(unaff_r7 + 4),uVar2);
        if ((int)((uint)*(byte *)(unaff_r7 + 0x10) << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x18),*(uint *)(unaff_r7 + 0x10) & 0xfffffffe);
        }
        puVar7 = puRam2013d9ac;
        piVar8 = piRam2013d9a8;
        param_4 = uRam2013d9a4 & 0xff;
        param_3 = param_4 << 0x1f;
        if (-1 < (int)param_3) {
          puVar6 = *(uint **)(unaff_r7 + 4);
          *puVar6 = uRam2013d9a4;
          puVar6[1] = (uint)piVar8;
          puVar6[2] = (uint)puVar7;
          goto LAB_0c94f2f6;
        }
        if (piRam2013d9a8 < (int *)0xb) {
          *(char *)(unaff_r7 + 0x1c) = (char)((int)piRam2013d9a8 << 1);
          iVar9 = unaff_r7 + 0x1d;
        }
        else {
          bVar14 = (int *)0xffffffee < piRam2013d9a8;
          bVar13 = piRam2013d9a8 == (int *)0xffffffef;
          unaff_r5 = piRam2013d9a8;
          unaff_r6 = puRam2013d9ac;
          if ((int *)0xffffffef < piRam2013d9a8) goto LAB_0c94fd6c;
          piVar16 = piRam2013d9a8 + 4;
          iVar9 = FUN_0c689664((uint)piVar16 & 0xfffffff0);
          *(uint *)(unaff_r7 + 0x1c) = (uint)piVar16 & 0xfffffff0 | 1;
          *(int **)(unaff_r7 + 0x20) = piVar8;
          *(int *)(unaff_r7 + 0x24) = iVar9;
        }
        func_0x0ca00680(iVar9,puVar7,(int)piVar8 + 1);
LAB_0c94f2f6:
        uVar2 = FUN_0c8cb8ac();
        FUN_0c94e1c0(*(undefined4 *)(unaff_r7 + 4),0x2013d9b0,uVar2);
        if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x1c) << 0x1f)) {
          return;
        }
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x24),*(uint *)(unaff_r7 + 0x1c) & 0xfffffffe);
        return;
      }
      if (piRam2013d9a8 < (int *)0xb) {
        *(char *)(unaff_r7 + 0x10) = (char)((int)piRam2013d9a8 << 1);
        iVar9 = unaff_r7 + 0x11;
LAB_0c94fc1e:
        func_0x0ca00680(iVar9,puVar7,(int)piVar8 + 1);
        goto LAB_0c94f2be;
      }
      bVar14 = (int *)0xffffffee < piRam2013d9a8;
      bVar13 = piRam2013d9a8 == (int *)0xffffffef;
      unaff_r5 = piRam2013d9a8;
      if (piRam2013d9a8 < (int *)0xfffffff0) {
        piVar16 = piRam2013d9a8 + 4;
        iVar9 = FUN_0c689664((uint)piVar16 & 0xfffffff0);
        *(uint *)(unaff_r7 + 0x10) = (uint)piVar16 & 0xfffffff0 | 1;
        *(int **)(unaff_r7 + 0x14) = piVar8;
        *(int *)(unaff_r7 + 0x18) = iVar9;
        goto LAB_0c94fc1e;
      }
LAB_0c94fd6c:
      piVar5 = (int *)0xc94fd71;
      heapcheck();
      uStack_14 = uRam00000023;
      iStack_18 = iRam0000001f;
      piStack_1c = piRam0000001b;
      uVar4 = uRam00000017;
      iVar9 = iRam00000013;
      if (bVar14 && !bVar13) {
        uRam00000023 = 0x3f800000;
        iRam00000013 = 0;
        iRam0000001f = 0;
        uRam00000017 = 0;
        piRam0000001b = (int *)0x0;
        if (iStack_18 != 0) {
          uVar11 = piStack_1c[1];
          if ((uVar4 & uVar4 - 1) == 0) {
            uVar11 = uVar11 & uVar4 - 1;
          }
          else if (uVar4 <= uVar11) {
            uVar11 = uVar11 - uVar4 * (uVar11 / uVar4);
          }
          *(int ***)(iVar9 + uVar11 * 4) = &piStack_1c;
          if (iRam0000001f != 0) {
            uVar11 = *(uint *)((int)piRam0000001b + 4);
            if ((uRam00000017 & uRam00000017 - 1) == 0) {
              uVar11 = uVar11 & uRam00000017 - 1;
            }
            else if (uRam00000017 <= uVar11) {
              uVar11 = uVar11 - uRam00000017 * (uVar11 / uRam00000017);
            }
            *(undefined4 *)(iRam00000013 + uVar11 * 4) = 0x1b;
          }
        }
        piStack_10 = unaff_r4;
        piStack_c = unaff_r5;
        if (piStack_1c != (int *)0x0) {
          bVar1 = *(byte *)(piStack_1c + 2);
          piVar16 = (int *)*piStack_1c;
          piVar8 = piStack_1c;
          while( true ) {
            piVar5 = piVar16;
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              FUN_0c688864(piVar8[4],piVar8[2] & 0xfffffffe);
              FUN_0c688864(piVar8,0x1c);
            }
            else {
              FUN_0c688864(piVar8,0x1c);
            }
            if (piVar5 == (int *)0x0) break;
            bVar1 = *(byte *)(piVar5 + 2);
            piVar16 = (int *)*piVar5;
            piVar8 = piVar5;
          }
        }
        if (iVar9 != 0) {
          FUN_0c688864(iVar9,uVar4 << 2);
        }
        return;
      }
    }
    else {
      param_4 = unaff_r5[1] & param_3;
      piVar5 = unaff_r4;
      if (param_4 != uVar4) {
        if (*(int *)(*unaff_r6 + param_4 * 4) == 0) {
          *(int **)(*unaff_r6 + param_4 * 4) = piVar16;
        }
        else {
          *piVar16 = *unaff_r5;
          *unaff_r5 = **(undefined4 **)(*unaff_r6 + param_4 * 4);
          **(int **)(*unaff_r6 + param_4 * 4) = (int)unaff_r5;
          param_4 = uVar4;
          unaff_r5 = piVar16;
        }
      }
    }
    uVar4 = param_4;
    piVar8 = (int *)*unaff_r5;
    piVar16 = unaff_r5;
    unaff_r4 = piVar5;
  } while( true );
}



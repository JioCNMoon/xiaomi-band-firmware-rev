// FUN_0c94f4f0 @ 0xc94f4f0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c94f422) */
/* WARNING: Removing unreachable block (ram,0x0c94f426) */
/* WARNING: Removing unreachable block (ram,0x0c94f42e) */
/* WARNING: Removing unreachable block (ram,0x0c94f440) */
/* WARNING: Removing unreachable block (ram,0x0c94f470) */
/* WARNING: Removing unreachable block (ram,0x0c94f476) */
/* WARNING: Removing unreachable block (ram,0x0c94f47a) */
/* WARNING: Removing unreachable block (ram,0x0c94f47e) */
/* WARNING: Removing unreachable block (ram,0x0c94f446) */
/* WARNING: Removing unreachable block (ram,0x0c94f652) */
/* WARNING: Removing unreachable block (ram,0x0c94f454) */
/* WARNING: Removing unreachable block (ram,0x0c94f482) */
/* WARNING: Removing unreachable block (ram,0x0c94f486) */
/* WARNING: Removing unreachable block (ram,0x0c94f746) */
/* WARNING: Removing unreachable block (ram,0x0c94f74c) */
/* WARNING: Removing unreachable block (ram,0x0c94f756) */
/* WARNING: Removing unreachable block (ram,0x0c94f684) */
/* WARNING: Removing unreachable block (ram,0x0c94f68c) */
/* WARNING: Type propagation algorithm not settling */

void FUN_0c94f4f0(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  byte bVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint *puVar6;
  uint *puVar7;
  int iVar8;
  uint uVar9;
  uint unaff_r4;
  int *piVar10;
  uint *unaff_r6;
  int unaff_r7;
  uint uVar11;
  uint *unaff_r9;
  bool bVar12;
  bool bVar13;
  float fVar14;
  uint uVar15;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  uint uStack_10;
  int *piStack_c;
  
  uVar11 = unaff_r6[1];
  if (uVar11 < 2) {
    puVar4 = (undefined4 *)FUN_0c689664(8);
    uVar11 = *unaff_r6;
    *unaff_r6 = (uint)puVar4;
    if (uVar11 == 0) {
      *puVar4 = 0;
      unaff_r6[1] = 2;
    }
    else {
      FUN_0c688864(uVar11,unaff_r6[1] << 2);
      unaff_r6[1] = 2;
      *(undefined4 *)*unaff_r6 = 0;
    }
    iVar8 = 4;
    do {
      *(undefined4 *)(*unaff_r6 + iVar8) = 0;
      iVar8 = iVar8 + 4;
    } while (iVar8 != 8);
    piVar10 = (int *)unaff_r6[2];
    if (piVar10 == (int *)0x0) goto LAB_0c94f48e;
    uVar11 = piVar10[1];
    *(undefined4 *)(*unaff_r6 + (uVar11 & 1) * 4) = 0x2013d9b8;
    uVar11 = uVar11 & 1;
    piVar5 = (int *)*piVar10;
    do {
      if (piVar5 == (int *)0x0) goto LAB_0c94f48e;
      uVar15 = piVar5[1] & 1;
      if (uVar15 != uVar11) {
        if (*(int *)(*unaff_r6 + uVar15 * 4) == 0) {
          *(int **)(*unaff_r6 + uVar15 * 4) = piVar10;
        }
        else {
          *piVar10 = *piVar5;
          *piVar5 = **(undefined4 **)(*unaff_r6 + uVar15 * 4);
          **(int **)(*unaff_r6 + uVar15 * 4) = (int)piVar5;
          uVar15 = uVar11;
          piVar5 = piVar10;
        }
      }
      piVar10 = piVar5;
      uVar11 = uVar15;
      piVar5 = (int *)*piVar5;
    } while( true );
  }
  if (uVar11 < 3) goto LAB_0c94f492;
  fVar14 = (float)FPRoundInt((float)unaff_r6[3] / (float)unaff_r6[4],0x20,1,0);
  uVar15 = (uint)(0.0 < fVar14) * (int)fVar14;
  if ((uVar11 < 3) || (param_4 = uVar11 - 1, (param_4 & uVar11) != 0)) {
    uVar15 = FUN_0c14b6ec();
    if (uVar15 < 3) goto LAB_0c94f54a;
LAB_0c94f614:
    if (uVar11 <= uVar15) goto LAB_0c94f48e;
  }
  else {
    if (uVar15 < 2) {
      if (2 < uVar15) {
        uVar15 = 1;
        goto LAB_0c94f554;
      }
    }
    else {
      param_4 = 0x20 - LZCOUNT(uVar15 - 1);
      uVar15 = 1 << (param_4 & 0xff);
      if (2 < uVar15) goto LAB_0c94f614;
    }
LAB_0c94f54a:
    uVar15 = 2;
  }
  bVar13 = 0x3fffffff < uVar15;
  bVar12 = uVar15 == 0x40000000;
  piVar10 = (int *)0x2;
  if (bVar13) goto LAB_0c94fd6c;
LAB_0c94f554:
  puVar4 = (undefined4 *)FUN_0c689664(uVar15 * 4);
  uVar11 = *unaff_r6;
  *unaff_r6 = (uint)puVar4;
  if (uVar11 == 0) {
    unaff_r6[1] = uVar15;
  }
  else {
    FUN_0c688864(uVar11,unaff_r6[1] << 2);
    puVar4 = (undefined4 *)*unaff_r6;
    unaff_r6[1] = uVar15;
  }
  param_3 = 0;
  *puVar4 = 0;
  if (uVar15 == 1) {
    piVar5 = (int *)unaff_r6[2];
    if (piVar5 == (int *)0x0) goto LAB_0c94f48e;
    uVar11 = piVar5[1];
  }
  else {
    iVar8 = 4;
    do {
      *(undefined4 *)(*unaff_r6 + iVar8) = 0;
      iVar8 = iVar8 + 4;
    } while (uVar15 * 4 != iVar8);
    piVar5 = (int *)unaff_r6[2];
    if (piVar5 == (int *)0x0) goto LAB_0c94f48e;
    param_3 = uVar15 - 1;
    uVar11 = piVar5[1];
    if ((param_3 & uVar15) != 0) {
      if (uVar15 <= uVar11) {
        uVar11 = uVar11 - uVar15 * (uVar11 / uVar15);
      }
      *(undefined4 *)(*unaff_r6 + uVar11 * 4) = 0x2013d9b8;
      piVar10 = (int *)*piVar5;
      do {
        while( true ) {
          if (piVar10 == (int *)0x0) goto LAB_0c94f48e;
          uVar9 = piVar10[1];
          if (uVar15 <= uVar9) {
            uVar9 = uVar9 - uVar15 * (uVar9 / uVar15);
          }
          if (uVar9 != uVar11) break;
LAB_0c94f5fe:
          piVar5 = piVar10;
          piVar10 = (int *)*piVar10;
          uVar11 = uVar9;
        }
        if (*(int *)(*unaff_r6 + uVar9 * 4) == 0) {
          *(int **)(*unaff_r6 + uVar9 * 4) = piVar5;
          goto LAB_0c94f5fe;
        }
        *piVar5 = *piVar10;
        *piVar10 = **(int **)(*unaff_r6 + uVar9 * 4);
        **(undefined4 **)(*unaff_r6 + uVar9 * 4) = piVar10;
        piVar10 = (int *)*piVar5;
      } while( true );
    }
  }
  *(undefined4 *)(*unaff_r6 + (uVar11 & param_3) * 4) = 0x2013d9b8;
  uVar11 = uVar11 & param_3;
  piVar2 = (int *)*piVar5;
  do {
    piVar10 = piVar2;
    if (piVar10 == (int *)0x0) {
LAB_0c94f48e:
      uVar11 = unaff_r6[1];
LAB_0c94f492:
      uVar15 = *unaff_r6;
      if ((uVar11 - 1 & uVar11) == 0) {
        unaff_r4 = unaff_r4 & uVar11 - 1;
LAB_0c94f4ea:
        *(uint *)(unaff_r7 + 0xc) = unaff_r4 * 4;
        puVar7 = *(uint **)(uVar15 + unaff_r4 * 4);
        if (puVar7 == (uint *)0x0) goto LAB_0c94f4b6;
LAB_0c94f290:
        param_3 = *puVar7;
        *unaff_r9 = param_3;
        *puVar7 = (uint)unaff_r9;
      }
      else {
        if (unaff_r4 < uVar11) goto LAB_0c94f4ea;
        iVar8 = (unaff_r4 - uVar11 * (unaff_r4 / uVar11)) * 4;
        *(int *)(unaff_r7 + 0xc) = iVar8;
        puVar7 = *(uint **)(uVar15 + iVar8);
        if (puVar7 != (uint *)0x0) goto LAB_0c94f290;
LAB_0c94f4b6:
        *unaff_r9 = unaff_r6[2];
        param_3 = *(uint *)(unaff_r7 + 0xc);
        unaff_r6[2] = (uint)unaff_r9;
        *(undefined4 *)(uVar15 + param_3) = 0x2013d9b8;
        if (*unaff_r9 != 0) {
          uVar15 = *(uint *)(*unaff_r9 + 4);
          if ((uVar11 & uVar11 - 1) == 0) {
            uVar15 = uVar15 & uVar11 - 1;
          }
          else if (uVar11 <= uVar15) {
            uVar15 = uVar15 - uVar11 * (uVar15 / uVar11);
          }
          param_3 = *unaff_r6;
          *(uint **)(param_3 + uVar15 * 4) = unaff_r9;
        }
      }
      unaff_r6[3] = unaff_r6[3] + 1;
      if ((int)((uint)*(byte *)(unaff_r7 + 0x1c) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x24),*(uint *)(unaff_r7 + 0x1c) & 0xfffffffe);
      }
      puVar7 = puRam2013d9ac;
      piVar10 = piRam2013d9a8;
      unaff_r4 = 0x2013d9a4;
      param_4 = uRam2013d9a4 & 0xff;
      if (-1 < (int)(param_4 << 0x1f)) {
        *(uint *)(unaff_r7 + 0x10) = uRam2013d9a4;
        *(int **)(unaff_r7 + 0x14) = piVar10;
        *(uint **)(unaff_r7 + 0x18) = puVar7;
LAB_0c94f2be:
        *(undefined4 *)(unaff_r7 + 0x1c) = 0;
        *(undefined4 *)(unaff_r7 + 0x20) = 0;
        *(undefined4 *)(unaff_r7 + 0x24) = 0;
        *(undefined4 *)(unaff_r7 + 0x28) = 0;
        *(undefined4 *)(unaff_r7 + 0x2c) = 0x3f800000;
        uVar3 = FUN_0c8cb898();
        FUN_0c94d5fc(unaff_r7 + 0x10,*(undefined4 *)(unaff_r7 + 4),uVar3);
        if ((int)((uint)*(byte *)(unaff_r7 + 0x10) << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x18),*(uint *)(unaff_r7 + 0x10) & 0xfffffffe);
        }
        puVar7 = puRam2013d9ac;
        piVar10 = piRam2013d9a8;
        param_4 = uRam2013d9a4 & 0xff;
        param_3 = param_4 << 0x1f;
        if (-1 < (int)param_3) {
          puVar6 = *(uint **)(unaff_r7 + 4);
          *puVar6 = uRam2013d9a4;
          puVar6[1] = (uint)piVar10;
          puVar6[2] = (uint)puVar7;
          goto LAB_0c94f2f6;
        }
        if (piRam2013d9a8 < (int *)0xb) {
          *(char *)(unaff_r7 + 0x1c) = (char)((int)piRam2013d9a8 << 1);
          iVar8 = unaff_r7 + 0x1d;
        }
        else {
          bVar13 = (int *)0xffffffee < piRam2013d9a8;
          bVar12 = piRam2013d9a8 == (int *)0xffffffef;
          unaff_r6 = puRam2013d9ac;
          if ((int *)0xffffffef < piRam2013d9a8) goto LAB_0c94fd6c;
          piVar5 = piRam2013d9a8 + 4;
          iVar8 = FUN_0c689664((uint)piVar5 & 0xfffffff0);
          *(uint *)(unaff_r7 + 0x1c) = (uint)piVar5 & 0xfffffff0 | 1;
          *(int **)(unaff_r7 + 0x20) = piVar10;
          *(int *)(unaff_r7 + 0x24) = iVar8;
        }
        func_0x0ca00680(iVar8,puVar7,(int)piVar10 + 1);
LAB_0c94f2f6:
        uVar3 = FUN_0c8cb8ac();
        FUN_0c94e1c0(*(undefined4 *)(unaff_r7 + 4),0x2013d9b0,uVar3);
        if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x1c) << 0x1f)) {
          return;
        }
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x24),*(uint *)(unaff_r7 + 0x1c) & 0xfffffffe);
        return;
      }
      if (piRam2013d9a8 < (int *)0xb) {
        *(char *)(unaff_r7 + 0x10) = (char)((int)piRam2013d9a8 << 1);
        iVar8 = unaff_r7 + 0x11;
LAB_0c94fc1e:
        func_0x0ca00680(iVar8,puVar7,(int)piVar10 + 1);
        goto LAB_0c94f2be;
      }
      bVar13 = (int *)0xffffffee < piRam2013d9a8;
      bVar12 = piRam2013d9a8 == (int *)0xffffffef;
      if (piRam2013d9a8 < (int *)0xfffffff0) {
        piVar5 = piRam2013d9a8 + 4;
        iVar8 = FUN_0c689664((uint)piVar5 & 0xfffffff0);
        *(uint *)(unaff_r7 + 0x10) = (uint)piVar5 & 0xfffffff0 | 1;
        *(int **)(unaff_r7 + 0x14) = piVar10;
        *(int *)(unaff_r7 + 0x18) = iVar8;
        goto LAB_0c94fc1e;
      }
LAB_0c94fd6c:
      uVar15 = 0xc94fd71;
      heapcheck();
      uStack_14 = uRam00000023;
      iStack_18 = iRam0000001f;
      piStack_1c = piRam0000001b;
      uVar11 = uRam00000017;
      iVar8 = iRam00000013;
      if (bVar13 && !bVar12) {
        uRam00000023 = 0x3f800000;
        iRam00000013 = 0;
        iRam0000001f = 0;
        uRam00000017 = 0;
        piRam0000001b = (int *)0x0;
        if (iStack_18 != 0) {
          uVar15 = piStack_1c[1];
          if ((uVar11 & uVar11 - 1) == 0) {
            uVar15 = uVar15 & uVar11 - 1;
          }
          else if (uVar11 <= uVar15) {
            uVar15 = uVar15 - uVar11 * (uVar15 / uVar11);
          }
          *(int ***)(iVar8 + uVar15 * 4) = &piStack_1c;
          if (iRam0000001f != 0) {
            uVar15 = *(uint *)((int)piRam0000001b + 4);
            if ((uRam00000017 & uRam00000017 - 1) == 0) {
              uVar15 = uVar15 & uRam00000017 - 1;
            }
            else if (uRam00000017 <= uVar15) {
              uVar15 = uVar15 - uRam00000017 * (uVar15 / uRam00000017);
            }
            *(undefined4 *)(iRam00000013 + uVar15 * 4) = 0x1b;
          }
        }
        uStack_10 = unaff_r4;
        piStack_c = piVar10;
        if (piStack_1c != (int *)0x0) {
          bVar1 = *(byte *)(piStack_1c + 2);
          piVar5 = (int *)*piStack_1c;
          piVar10 = piStack_1c;
          while( true ) {
            piVar2 = piVar5;
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              FUN_0c688864(piVar10[4],piVar10[2] & 0xfffffffe);
              FUN_0c688864(piVar10,0x1c);
            }
            else {
              FUN_0c688864(piVar10,0x1c);
            }
            if (piVar2 == (int *)0x0) break;
            bVar1 = *(byte *)(piVar2 + 2);
            piVar5 = (int *)*piVar2;
            piVar10 = piVar2;
          }
        }
        if (iVar8 != 0) {
          FUN_0c688864(iVar8,uVar11 << 2);
        }
        return;
      }
    }
    else {
      param_4 = piVar10[1] & param_3;
      uVar15 = unaff_r4;
      if (param_4 != uVar11) {
        if (*(int *)(*unaff_r6 + param_4 * 4) == 0) {
          *(int **)(*unaff_r6 + param_4 * 4) = piVar5;
        }
        else {
          *piVar5 = *piVar10;
          *piVar10 = **(undefined4 **)(*unaff_r6 + param_4 * 4);
          **(int **)(*unaff_r6 + param_4 * 4) = (int)piVar10;
          param_4 = uVar11;
          piVar10 = piVar5;
        }
      }
    }
    uVar11 = param_4;
    piVar2 = (int *)*piVar10;
    piVar5 = piVar10;
    unaff_r4 = uVar15;
  } while( true );
}



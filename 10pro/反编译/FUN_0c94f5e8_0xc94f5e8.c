// FUN_0c94f5e8 @ 0xc94f5e8  (thumb)

void FUN_0c94f5e8(uint param_1,undefined4 *param_2)

{
  byte bVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  uint *puVar6;
  uint uVar7;
  uint *puVar8;
  int iVar9;
  uint *puVar10;
  uint uVar11;
  undefined4 *unaff_r5;
  undefined4 *puVar12;
  uint *unaff_r6;
  int unaff_r7;
  uint uVar13;
  uint *unaff_r9;
  uint unaff_r10;
  uint in_r12;
  bool bVar14;
  bool bVar15;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  uint uStack_c;
  
  do {
    while( true ) {
      uVar11 = unaff_r5[1];
      if (unaff_r10 <= uVar11) {
        uVar11 = uVar11 - unaff_r10 * (uVar11 / unaff_r10);
      }
      if (uVar11 != param_1) break;
LAB_0c94f5fe:
      puVar12 = (undefined4 *)*unaff_r5;
      param_1 = uVar11;
      param_2 = unaff_r5;
      unaff_r5 = puVar12;
      if (puVar12 == (undefined4 *)0x0) goto LAB_0c94f48e;
    }
    if (*(int *)(*unaff_r6 + uVar11 * 4) == 0) {
      *(undefined4 **)(*unaff_r6 + uVar11 * 4) = param_2;
      goto LAB_0c94f5fe;
    }
    *param_2 = *unaff_r5;
    *unaff_r5 = **(undefined4 **)(*unaff_r6 + uVar11 * 4);
    **(undefined4 **)(*unaff_r6 + uVar11 * 4) = unaff_r5;
    unaff_r5 = (undefined4 *)*param_2;
  } while (unaff_r5 != (undefined4 *)0x0);
LAB_0c94f48e:
  do {
    uVar13 = unaff_r6[1];
    uVar11 = *unaff_r6;
    if ((uVar13 - 1 & uVar13) == 0) {
      in_r12 = in_r12 & uVar13 - 1;
LAB_0c94f4ea:
      *(uint *)(unaff_r7 + 0xc) = in_r12 * 4;
      puVar10 = *(uint **)(uVar11 + in_r12 * 4);
      if (puVar10 == (uint *)0x0) goto LAB_0c94f4b6;
LAB_0c94f290:
      uVar7 = *puVar10;
      *unaff_r9 = uVar7;
      *puVar10 = (uint)unaff_r9;
    }
    else {
      if (in_r12 < uVar13) goto LAB_0c94f4ea;
      iVar9 = (in_r12 - uVar13 * (in_r12 / uVar13)) * 4;
      *(int *)(unaff_r7 + 0xc) = iVar9;
      puVar10 = *(uint **)(uVar11 + iVar9);
      if (puVar10 != (uint *)0x0) goto LAB_0c94f290;
LAB_0c94f4b6:
      *unaff_r9 = unaff_r6[2];
      uVar7 = *(uint *)(unaff_r7 + 0xc);
      unaff_r6[2] = (uint)unaff_r9;
      *(undefined4 *)(uVar11 + uVar7) = 0x2013d9b8;
      if (*unaff_r9 != 0) {
        uVar11 = *(uint *)(*unaff_r9 + 4);
        if ((uVar13 & uVar13 - 1) == 0) {
          uVar11 = uVar11 & uVar13 - 1;
        }
        else if (uVar13 <= uVar11) {
          uVar11 = uVar11 - uVar13 * (uVar11 / uVar13);
        }
        uVar7 = *unaff_r6;
        *(uint **)(uVar7 + uVar11 * 4) = unaff_r9;
      }
    }
    unaff_r6[3] = unaff_r6[3] + 1;
    if ((int)((uint)*(byte *)(unaff_r7 + 0x1c) << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x24),*(uint *)(unaff_r7 + 0x1c) & 0xfffffffe);
    }
    puVar6 = puRam2013d9ac;
    puVar10 = puRam2013d9a8;
    uVar11 = uRam2013d9a4 & 0xff;
    if (-1 < (int)(uVar11 << 0x1f)) {
      *(uint *)(unaff_r7 + 0x10) = uRam2013d9a4;
      *(uint **)(unaff_r7 + 0x14) = puVar10;
      *(uint **)(unaff_r7 + 0x18) = puVar6;
LAB_0c94f2be:
      *(undefined4 *)(unaff_r7 + 0x1c) = 0;
      *(undefined4 *)(unaff_r7 + 0x20) = 0;
      *(undefined4 *)(unaff_r7 + 0x24) = 0;
      *(undefined4 *)(unaff_r7 + 0x28) = 0;
      *(undefined4 *)(unaff_r7 + 0x2c) = 0x3f800000;
      uVar5 = FUN_0c8cb898();
      FUN_0c94d5fc(unaff_r7 + 0x10,*(undefined4 *)(unaff_r7 + 4),uVar5);
      if ((int)((uint)*(byte *)(unaff_r7 + 0x10) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x18),*(uint *)(unaff_r7 + 0x10) & 0xfffffffe);
      }
      puVar6 = puRam2013d9ac;
      puVar10 = puRam2013d9a8;
      uVar11 = uRam2013d9a4 & 0xff;
      uVar7 = uVar11 << 0x1f;
      if (-1 < (int)uVar7) {
        puVar8 = *(uint **)(unaff_r7 + 4);
        *puVar8 = uRam2013d9a4;
        puVar8[1] = (uint)puVar10;
        puVar8[2] = (uint)puVar6;
        goto LAB_0c94f2f6;
      }
      if (puRam2013d9a8 < (uint *)0xb) {
        *(char *)(unaff_r7 + 0x1c) = (char)((int)puRam2013d9a8 << 1);
        iVar9 = unaff_r7 + 0x1d;
      }
      else {
        unaff_r6 = puRam2013d9ac;
        if ((uint *)0xffffffef < puRam2013d9a8) goto LAB_0c94fd6c;
        puVar8 = puRam2013d9a8 + 4;
        iVar9 = FUN_0c689664((uint)puVar8 & 0xfffffff0);
        *(uint *)(unaff_r7 + 0x1c) = (uint)puVar8 & 0xfffffff0 | 1;
        *(uint **)(unaff_r7 + 0x20) = puVar10;
        *(int *)(unaff_r7 + 0x24) = iVar9;
      }
      func_0x0ca00680(iVar9,puVar6,(int)puVar10 + 1);
LAB_0c94f2f6:
      uVar5 = FUN_0c8cb8ac();
      FUN_0c94e1c0(*(undefined4 *)(unaff_r7 + 4),0x2013d9b0,uVar5);
      if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x1c) << 0x1f)) {
        return;
      }
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x24),*(uint *)(unaff_r7 + 0x1c) & 0xfffffffe);
      return;
    }
    if (puRam2013d9a8 < (uint *)0xb) {
      *(char *)(unaff_r7 + 0x10) = (char)((int)puRam2013d9a8 << 1);
      iVar9 = unaff_r7 + 0x11;
LAB_0c94fc1e:
      func_0x0ca00680(iVar9,puVar6,(int)puVar10 + 1);
      goto LAB_0c94f2be;
    }
    if (puRam2013d9a8 < (uint *)0xfffffff0) {
      puVar8 = puRam2013d9a8 + 4;
      iVar9 = FUN_0c689664((uint)puVar8 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x10) = (uint)puVar8 & 0xfffffff0 | 1;
      *(uint **)(unaff_r7 + 0x14) = puVar10;
      *(int *)(unaff_r7 + 0x18) = iVar9;
      goto LAB_0c94fc1e;
    }
LAB_0c94fd6c:
    puVar10 = puRam2013d9a8;
    bVar15 = 0xffffffee < puRam2013d9a8;
    bVar14 = puRam2013d9a8 == (uint *)0xffffffef;
    in_r12 = 0xc94fd71;
    heapcheck();
    uStack_14 = uRam00000023;
    iStack_18 = iRam0000001f;
    piStack_1c = piRam0000001b;
    uVar13 = uRam00000017;
    iVar9 = iRam00000013;
    if (bVar15 && !bVar14) {
      uStack_c = (uint)puVar10;
      uStack_10 = 0x2013d9a4;
      uRam00000023 = 0x3f800000;
      iRam00000013 = 0;
      iRam0000001f = 0;
      uRam00000017 = 0;
      piRam0000001b = (int *)0x0;
      if (iStack_18 != 0) {
        uVar11 = piStack_1c[1];
        if ((uVar13 & uVar13 - 1) == 0) {
          uVar11 = uVar11 & uVar13 - 1;
        }
        else if (uVar13 <= uVar11) {
          uVar11 = uVar11 - uVar13 * (uVar11 / uVar13);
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
      if (piStack_1c != (int *)0x0) {
        bVar1 = *(byte *)(piStack_1c + 2);
        piVar4 = (int *)*piStack_1c;
        piVar3 = piStack_1c;
        while( true ) {
          piVar2 = piVar4;
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            FUN_0c688864(piVar3[4],piVar3[2] & 0xfffffffe);
            FUN_0c688864(piVar3,0x1c);
          }
          else {
            FUN_0c688864(piVar3,0x1c);
          }
          if (piVar2 == (int *)0x0) break;
          bVar1 = *(byte *)(piVar2 + 2);
          piVar4 = (int *)*piVar2;
          piVar3 = piVar2;
        }
      }
      if (iVar9 != 0) {
        FUN_0c688864(iVar9,uVar13 << 2);
      }
      return;
    }
    while (puVar6 = puVar10, uVar13 = uVar11, puVar10 = (uint *)*puVar6, puVar10 != (uint *)0x0) {
      uVar11 = puVar10[1] & uVar7;
      if (uVar11 != uVar13) {
        if (*(int *)(*unaff_r6 + uVar11 * 4) == 0) {
          *(uint **)(*unaff_r6 + uVar11 * 4) = puVar6;
        }
        else {
          *puVar6 = *puVar10;
          *puVar10 = **(uint **)(*unaff_r6 + uVar11 * 4);
          **(uint **)(*unaff_r6 + uVar11 * 4) = (uint)puVar10;
          uVar11 = uVar13;
          puVar10 = puVar6;
        }
      }
    }
  } while( true );
}



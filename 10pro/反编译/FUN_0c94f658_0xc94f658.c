// FUN_0c94f658 @ 0xc94f658  (thumb)

void FUN_0c94f658(uint param_1,undefined4 param_2,int *param_3)

{
  byte bVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  uint *puVar7;
  uint uVar8;
  uint *puVar9;
  int iVar10;
  uint *puVar11;
  uint unaff_r5;
  uint *unaff_r6;
  int unaff_r7;
  uint uVar12;
  uint *unaff_r9;
  uint in_lr;
  bool bVar13;
  bool bVar14;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  uint uStack_c;
  
LAB_0c94f486:
  piVar6 = param_3;
  uVar5 = param_1;
  param_3 = (int *)*piVar6;
  if (param_3 != (int *)0x0) {
    while( true ) {
      param_1 = param_3[1];
      if (unaff_r5 <= param_1) {
        param_1 = param_1 - unaff_r5 * (param_1 / unaff_r5);
      }
      if (param_1 == uVar5) goto LAB_0c94f486;
      if (*(int *)(*unaff_r6 + param_1 * 4) == 0) break;
      *piVar6 = *param_3;
      *param_3 = **(int **)(*unaff_r6 + param_1 * 4);
      **(undefined4 **)(*unaff_r6 + param_1 * 4) = param_3;
      param_3 = (int *)*piVar6;
      if (param_3 == (int *)0x0) goto LAB_0c94f48c;
    }
    *(int **)(*unaff_r6 + param_1 * 4) = piVar6;
    goto LAB_0c94f486;
  }
LAB_0c94f48c:
  do {
    uVar12 = unaff_r6[1];
    uVar5 = *unaff_r6;
    if ((uVar12 - 1 & uVar12) == 0) {
      in_lr = in_lr & uVar12 - 1;
LAB_0c94f4ea:
      *(uint *)(unaff_r7 + 0xc) = in_lr * 4;
      puVar11 = *(uint **)(uVar5 + in_lr * 4);
      if (puVar11 == (uint *)0x0) goto LAB_0c94f4b6;
LAB_0c94f290:
      uVar8 = *puVar11;
      *unaff_r9 = uVar8;
      *puVar11 = (uint)unaff_r9;
    }
    else {
      if (in_lr < uVar12) goto LAB_0c94f4ea;
      iVar10 = (in_lr - uVar12 * (in_lr / uVar12)) * 4;
      *(int *)(unaff_r7 + 0xc) = iVar10;
      puVar11 = *(uint **)(uVar5 + iVar10);
      if (puVar11 != (uint *)0x0) goto LAB_0c94f290;
LAB_0c94f4b6:
      *unaff_r9 = unaff_r6[2];
      uVar8 = *(uint *)(unaff_r7 + 0xc);
      unaff_r6[2] = (uint)unaff_r9;
      *(undefined4 *)(uVar5 + uVar8) = 0x2013d9b8;
      if (*unaff_r9 != 0) {
        uVar5 = *(uint *)(*unaff_r9 + 4);
        if ((uVar12 & uVar12 - 1) == 0) {
          uVar5 = uVar5 & uVar12 - 1;
        }
        else if (uVar12 <= uVar5) {
          uVar5 = uVar5 - uVar12 * (uVar5 / uVar12);
        }
        uVar8 = *unaff_r6;
        *(uint **)(uVar8 + uVar5 * 4) = unaff_r9;
      }
    }
    unaff_r6[3] = unaff_r6[3] + 1;
    if ((int)((uint)*(byte *)(unaff_r7 + 0x1c) << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x24),*(uint *)(unaff_r7 + 0x1c) & 0xfffffffe);
    }
    puVar7 = puRam2013d9ac;
    puVar11 = puRam2013d9a8;
    uVar5 = uRam2013d9a4 & 0xff;
    if (-1 < (int)(uVar5 << 0x1f)) {
      *(uint *)(unaff_r7 + 0x10) = uRam2013d9a4;
      *(uint **)(unaff_r7 + 0x14) = puVar11;
      *(uint **)(unaff_r7 + 0x18) = puVar7;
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
      puVar7 = puRam2013d9ac;
      puVar11 = puRam2013d9a8;
      uVar5 = uRam2013d9a4 & 0xff;
      uVar8 = uVar5 << 0x1f;
      if (-1 < (int)uVar8) {
        puVar9 = *(uint **)(unaff_r7 + 4);
        *puVar9 = uRam2013d9a4;
        puVar9[1] = (uint)puVar11;
        puVar9[2] = (uint)puVar7;
        goto LAB_0c94f2f6;
      }
      if (puRam2013d9a8 < (uint *)0xb) {
        *(char *)(unaff_r7 + 0x1c) = (char)((int)puRam2013d9a8 << 1);
        iVar10 = unaff_r7 + 0x1d;
      }
      else {
        unaff_r6 = puRam2013d9ac;
        if ((uint *)0xffffffef < puRam2013d9a8) goto LAB_0c94fd6c;
        puVar9 = puRam2013d9a8 + 4;
        iVar10 = FUN_0c689664((uint)puVar9 & 0xfffffff0);
        *(uint *)(unaff_r7 + 0x1c) = (uint)puVar9 & 0xfffffff0 | 1;
        *(uint **)(unaff_r7 + 0x20) = puVar11;
        *(int *)(unaff_r7 + 0x24) = iVar10;
      }
      func_0x0ca00680(iVar10,puVar7,(int)puVar11 + 1);
LAB_0c94f2f6:
      uVar4 = FUN_0c8cb8ac();
      FUN_0c94e1c0(*(undefined4 *)(unaff_r7 + 4),0x2013d9b0,uVar4);
      if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x1c) << 0x1f)) {
        return;
      }
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x24),*(uint *)(unaff_r7 + 0x1c) & 0xfffffffe);
      return;
    }
    if (puRam2013d9a8 < (uint *)0xb) {
      *(char *)(unaff_r7 + 0x10) = (char)((int)puRam2013d9a8 << 1);
      iVar10 = unaff_r7 + 0x11;
LAB_0c94fc1e:
      func_0x0ca00680(iVar10,puVar7,(int)puVar11 + 1);
      goto LAB_0c94f2be;
    }
    if (puRam2013d9a8 < (uint *)0xfffffff0) {
      puVar9 = puRam2013d9a8 + 4;
      iVar10 = FUN_0c689664((uint)puVar9 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x10) = (uint)puVar9 & 0xfffffff0 | 1;
      *(uint **)(unaff_r7 + 0x14) = puVar11;
      *(int *)(unaff_r7 + 0x18) = iVar10;
      goto LAB_0c94fc1e;
    }
LAB_0c94fd6c:
    puVar11 = puRam2013d9a8;
    bVar14 = 0xffffffee < puRam2013d9a8;
    bVar13 = puRam2013d9a8 == (uint *)0xffffffef;
    in_lr = 0xc94fd71;
    heapcheck();
    uStack_14 = uRam00000023;
    iStack_18 = iRam0000001f;
    piStack_1c = piRam0000001b;
    uVar12 = uRam00000017;
    iVar10 = iRam00000013;
    if (bVar14 && !bVar13) {
      uStack_c = (uint)puVar11;
      uStack_10 = 0x2013d9a4;
      uRam00000023 = 0x3f800000;
      iRam00000013 = 0;
      iRam0000001f = 0;
      uRam00000017 = 0;
      piRam0000001b = (int *)0x0;
      if (iStack_18 != 0) {
        uVar5 = piStack_1c[1];
        if ((uVar12 & uVar12 - 1) == 0) {
          uVar5 = uVar5 & uVar12 - 1;
        }
        else if (uVar12 <= uVar5) {
          uVar5 = uVar5 - uVar12 * (uVar5 / uVar12);
        }
        *(int ***)(iVar10 + uVar5 * 4) = &piStack_1c;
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
      if (piStack_1c != (int *)0x0) {
        bVar1 = *(byte *)(piStack_1c + 2);
        piVar3 = (int *)*piStack_1c;
        piVar6 = piStack_1c;
        while( true ) {
          piVar2 = piVar3;
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            FUN_0c688864(piVar6[4],piVar6[2] & 0xfffffffe);
            FUN_0c688864(piVar6,0x1c);
          }
          else {
            FUN_0c688864(piVar6,0x1c);
          }
          if (piVar2 == (int *)0x0) break;
          bVar1 = *(byte *)(piVar2 + 2);
          piVar3 = (int *)*piVar2;
          piVar6 = piVar2;
        }
      }
      if (iVar10 != 0) {
        FUN_0c688864(iVar10,uVar12 << 2);
      }
      return;
    }
    while (puVar7 = puVar11, uVar12 = uVar5, puVar11 = (uint *)*puVar7, puVar11 != (uint *)0x0) {
      uVar5 = puVar11[1] & uVar8;
      if (uVar5 != uVar12) {
        if (*(int *)(*unaff_r6 + uVar5 * 4) == 0) {
          *(uint **)(*unaff_r6 + uVar5 * 4) = puVar7;
        }
        else {
          *puVar7 = *puVar11;
          *puVar11 = **(uint **)(*unaff_r6 + uVar5 * 4);
          **(uint **)(*unaff_r6 + uVar5 * 4) = (uint)puVar11;
          uVar5 = uVar12;
          puVar11 = puVar7;
        }
      }
    }
  } while( true );
}



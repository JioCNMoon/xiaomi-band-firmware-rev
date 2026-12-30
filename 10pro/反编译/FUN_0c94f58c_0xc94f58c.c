// FUN_0c94f58c @ 0xc94f58c  (thumb)

void FUN_0c94f58c(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  uint *puVar8;
  uint unaff_r4;
  int unaff_r5;
  int *piVar9;
  int *piVar10;
  uint *unaff_r6;
  int unaff_r7;
  uint uVar11;
  uint *unaff_r9;
  uint unaff_r10;
  bool bVar12;
  bool bVar13;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  
  for (; unaff_r5 != param_4; param_4 = param_4 + 4) {
    *(undefined4 *)(*unaff_r6 + param_4) = param_3;
  }
  piVar4 = (int *)unaff_r6[2];
  if (piVar4 != (int *)0x0) {
    uVar5 = unaff_r10 - 1;
    uVar3 = piVar4[1];
    if ((uVar5 & unaff_r10) == 0) {
      *(undefined4 *)(*unaff_r6 + (uVar3 & uVar5) * 4) = 0x2013d9b8;
      uVar3 = uVar3 & uVar5;
      piVar9 = (int *)*piVar4;
      goto joined_r0x0c94fca8;
    }
    if (unaff_r10 <= uVar3) {
      uVar3 = uVar3 - unaff_r10 * (uVar3 / unaff_r10);
    }
    *(undefined4 *)(*unaff_r6 + uVar3 * 4) = 0x2013d9b8;
    piVar9 = (int *)*piVar4;
joined_r0x0c94f5be:
    if (piVar9 != (int *)0x0) {
      do {
        uVar5 = piVar9[1];
        if (unaff_r10 <= uVar5) {
          uVar5 = uVar5 - unaff_r10 * (uVar5 / unaff_r10);
        }
        if (uVar5 != uVar3) {
          if (*(int *)(*unaff_r6 + uVar5 * 4) != 0) goto code_r0x0c94f5ce;
          *(int **)(*unaff_r6 + uVar5 * 4) = piVar4;
        }
        piVar10 = (int *)*piVar9;
        uVar3 = uVar5;
        piVar4 = piVar9;
        piVar9 = piVar10;
        if (piVar10 == (int *)0x0) break;
      } while( true );
    }
  }
  do {
    uVar11 = unaff_r6[1];
    uVar3 = *unaff_r6;
    if ((uVar11 - 1 & uVar11) == 0) {
      unaff_r4 = unaff_r4 & uVar11 - 1;
LAB_0c94f4ea:
      *(uint *)(unaff_r7 + 0xc) = unaff_r4 * 4;
      puVar8 = *(uint **)(uVar3 + unaff_r4 * 4);
      if (puVar8 == (uint *)0x0) goto LAB_0c94f4b6;
LAB_0c94f290:
      uVar5 = *puVar8;
      *unaff_r9 = uVar5;
      *puVar8 = (uint)unaff_r9;
    }
    else {
      if (unaff_r4 < uVar11) goto LAB_0c94f4ea;
      iVar7 = (unaff_r4 - uVar11 * (unaff_r4 / uVar11)) * 4;
      *(int *)(unaff_r7 + 0xc) = iVar7;
      puVar8 = *(uint **)(uVar3 + iVar7);
      if (puVar8 != (uint *)0x0) goto LAB_0c94f290;
LAB_0c94f4b6:
      *unaff_r9 = unaff_r6[2];
      uVar5 = *(uint *)(unaff_r7 + 0xc);
      unaff_r6[2] = (uint)unaff_r9;
      *(undefined4 *)(uVar3 + uVar5) = 0x2013d9b8;
      if (*unaff_r9 != 0) {
        uVar3 = *(uint *)(*unaff_r9 + 4);
        if ((uVar11 & uVar11 - 1) == 0) {
          uVar3 = uVar3 & uVar11 - 1;
        }
        else if (uVar11 <= uVar3) {
          uVar3 = uVar3 - uVar11 * (uVar3 / uVar11);
        }
        uVar5 = *unaff_r6;
        *(uint **)(uVar5 + uVar3 * 4) = unaff_r9;
      }
    }
    unaff_r6[3] = unaff_r6[3] + 1;
    if ((int)((uint)*(byte *)(unaff_r7 + 0x1c) << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x24),*(uint *)(unaff_r7 + 0x1c) & 0xfffffffe);
    }
    puVar8 = puRam2013d9ac;
    piVar4 = piRam2013d9a8;
    uVar11 = uRam2013d9a4 & 0xff;
    if (-1 < (int)(uVar11 << 0x1f)) {
      *(uint *)(unaff_r7 + 0x10) = uRam2013d9a4;
      *(int **)(unaff_r7 + 0x14) = piVar4;
      *(uint **)(unaff_r7 + 0x18) = puVar8;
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
      puVar8 = puRam2013d9ac;
      piVar4 = piRam2013d9a8;
      uVar11 = uRam2013d9a4 & 0xff;
      uVar5 = uVar11 << 0x1f;
      if (-1 < (int)uVar5) {
        puVar6 = *(uint **)(unaff_r7 + 4);
        *puVar6 = uRam2013d9a4;
        puVar6[1] = (uint)piVar4;
        puVar6[2] = (uint)puVar8;
        goto LAB_0c94f2f6;
      }
      if (piRam2013d9a8 < (int *)0xb) {
        *(char *)(unaff_r7 + 0x1c) = (char)((int)piRam2013d9a8 << 1);
        iVar7 = unaff_r7 + 0x1d;
      }
      else {
        unaff_r6 = puRam2013d9ac;
        if ((int *)0xffffffef < piRam2013d9a8) goto LAB_0c94fd6c;
        piVar9 = piRam2013d9a8 + 4;
        iVar7 = FUN_0c689664((uint)piVar9 & 0xfffffff0);
        *(uint *)(unaff_r7 + 0x1c) = (uint)piVar9 & 0xfffffff0 | 1;
        *(int **)(unaff_r7 + 0x20) = piVar4;
        *(int *)(unaff_r7 + 0x24) = iVar7;
      }
      func_0x0ca00680(iVar7,puVar8,(int)piVar4 + 1);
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
      iVar7 = unaff_r7 + 0x11;
LAB_0c94fc1e:
      func_0x0ca00680(iVar7,puVar8,(int)piVar4 + 1);
      goto LAB_0c94f2be;
    }
    if (piRam2013d9a8 < (int *)0xfffffff0) {
      piVar9 = piRam2013d9a8 + 4;
      iVar7 = FUN_0c689664((uint)piVar9 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x10) = (uint)piVar9 & 0xfffffff0 | 1;
      *(int **)(unaff_r7 + 0x14) = piVar4;
      *(int *)(unaff_r7 + 0x18) = iVar7;
      goto LAB_0c94fc1e;
    }
LAB_0c94fd6c:
    piVar9 = piRam2013d9a8;
    bVar13 = (int *)0xffffffee < piRam2013d9a8;
    bVar12 = piRam2013d9a8 == (int *)0xffffffef;
    unaff_r4 = 0xc94fd71;
    heapcheck();
    uStack_14 = uRam00000023;
    iStack_18 = iRam0000001f;
    piStack_1c = piRam0000001b;
    uVar3 = uRam00000017;
    iVar7 = iRam00000013;
    if (bVar13 && !bVar12) {
      piStack_c = piVar9;
      uStack_10 = 0x2013d9a4;
      uRam00000023 = 0x3f800000;
      iRam00000013 = 0;
      iRam0000001f = 0;
      uRam00000017 = 0;
      piRam0000001b = (int *)0x0;
      if (iStack_18 != 0) {
        uVar5 = piStack_1c[1];
        if ((uVar3 & uVar3 - 1) == 0) {
          uVar5 = uVar5 & uVar3 - 1;
        }
        else if (uVar3 <= uVar5) {
          uVar5 = uVar5 - uVar3 * (uVar5 / uVar3);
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
      if (piStack_1c != (int *)0x0) {
        bVar1 = *(byte *)(piStack_1c + 2);
        piVar10 = (int *)*piStack_1c;
        piVar4 = piStack_1c;
        while( true ) {
          piVar9 = piVar10;
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            FUN_0c688864(piVar4[4],piVar4[2] & 0xfffffffe);
            FUN_0c688864(piVar4,0x1c);
          }
          else {
            FUN_0c688864(piVar4,0x1c);
          }
          if (piVar9 == (int *)0x0) break;
          bVar1 = *(byte *)(piVar9 + 2);
          piVar10 = (int *)*piVar9;
          piVar4 = piVar9;
        }
      }
      if (iVar7 != 0) {
        FUN_0c688864(iVar7,uVar3 << 2);
      }
      return;
    }
    while( true ) {
      piVar4 = piVar9;
      uVar3 = uVar11;
      piVar9 = (int *)*piVar9;
joined_r0x0c94fca8:
      if (piVar9 == (int *)0x0) break;
      uVar11 = piVar9[1] & uVar5;
      if (uVar11 != uVar3) {
        if (*(int *)(*unaff_r6 + uVar11 * 4) == 0) {
          *(int **)(*unaff_r6 + uVar11 * 4) = piVar4;
        }
        else {
          *piVar4 = *piVar9;
          *piVar9 = **(int **)(*unaff_r6 + uVar11 * 4);
          **(undefined4 **)(*unaff_r6 + uVar11 * 4) = piVar9;
          uVar11 = uVar3;
          piVar9 = piVar4;
        }
      }
    }
  } while( true );
code_r0x0c94f5ce:
  *piVar4 = *piVar9;
  *piVar9 = **(int **)(*unaff_r6 + uVar5 * 4);
  **(undefined4 **)(*unaff_r6 + uVar5 * 4) = piVar9;
  piVar9 = (int *)*piVar4;
  goto joined_r0x0c94f5be;
}



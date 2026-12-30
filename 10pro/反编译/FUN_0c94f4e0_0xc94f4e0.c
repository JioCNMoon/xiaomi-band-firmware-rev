// FUN_0c94f4e0 @ 0xc94f4e0  (thumb)

void FUN_0c94f4e0(void)

{
  byte bVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  uint in_r3;
  uint *puVar11;
  uint *unaff_r6;
  int unaff_r7;
  uint uVar12;
  uint *unaff_r9;
  uint uVar13;
  bool bVar14;
  bool bVar15;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  uint uStack_c;
  
  do {
    uVar8 = *unaff_r6;
    *(uint **)(uVar8 + in_r3 * 4) = unaff_r9;
LAB_0c94f29a:
    do {
      unaff_r6[3] = unaff_r6[3] + 1;
      if ((int)((uint)*(byte *)(unaff_r7 + 0x1c) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x24),*(uint *)(unaff_r7 + 0x1c) & 0xfffffffe);
      }
      puVar7 = puRam2013d9ac;
      puVar11 = puRam2013d9a8;
      uVar9 = uRam2013d9a4 & 0xff;
      if (-1 < (int)(uVar9 << 0x1f)) {
        *(uint *)(unaff_r7 + 0x10) = uRam2013d9a4;
        *(uint **)(unaff_r7 + 0x14) = puVar11;
        *(uint **)(unaff_r7 + 0x18) = puVar7;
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
        puVar7 = puRam2013d9ac;
        puVar11 = puRam2013d9a8;
        uVar9 = uRam2013d9a4 & 0xff;
        uVar8 = uVar9 << 0x1f;
        if (-1 < (int)uVar8) {
          puVar10 = *(uint **)(unaff_r7 + 4);
          *puVar10 = uRam2013d9a4;
          puVar10[1] = (uint)puVar11;
          puVar10[2] = (uint)puVar7;
          goto LAB_0c94f2f6;
        }
        if (puRam2013d9a8 < (uint *)0xb) {
          *(char *)(unaff_r7 + 0x1c) = (char)((int)puRam2013d9a8 << 1);
          iVar6 = unaff_r7 + 0x1d;
        }
        else {
          unaff_r6 = puRam2013d9ac;
          if ((uint *)0xffffffef < puRam2013d9a8) goto LAB_0c94fd6c;
          puVar10 = puRam2013d9a8 + 4;
          iVar6 = FUN_0c689664((uint)puVar10 & 0xfffffff0);
          *(uint *)(unaff_r7 + 0x1c) = (uint)puVar10 & 0xfffffff0 | 1;
          *(uint **)(unaff_r7 + 0x20) = puVar11;
          *(int *)(unaff_r7 + 0x24) = iVar6;
        }
        func_0x0ca00680(iVar6,puVar7,(int)puVar11 + 1);
LAB_0c94f2f6:
        uVar5 = FUN_0c8cb8ac();
        FUN_0c94e1c0(*(undefined4 *)(unaff_r7 + 4),0x2013d9b0,uVar5);
        if ((int)((uint)*(byte *)(unaff_r7 + 0x1c) << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x24),*(uint *)(unaff_r7 + 0x1c) & 0xfffffffe);
          return;
        }
        return;
      }
      if (puRam2013d9a8 < (uint *)0xb) {
        *(char *)(unaff_r7 + 0x10) = (char)((int)puRam2013d9a8 << 1);
        iVar6 = unaff_r7 + 0x11;
LAB_0c94fc1e:
        func_0x0ca00680(iVar6,puVar7,(int)puVar11 + 1);
        goto LAB_0c94f2be;
      }
      if (puRam2013d9a8 < (uint *)0xfffffff0) {
        puVar10 = puRam2013d9a8 + 4;
        iVar6 = FUN_0c689664((uint)puVar10 & 0xfffffff0);
        *(uint *)(unaff_r7 + 0x10) = (uint)puVar10 & 0xfffffff0 | 1;
        *(uint **)(unaff_r7 + 0x14) = puVar11;
        *(int *)(unaff_r7 + 0x18) = iVar6;
        goto LAB_0c94fc1e;
      }
LAB_0c94fd6c:
      puVar11 = puRam2013d9a8;
      bVar15 = 0xffffffee < puRam2013d9a8;
      bVar14 = puRam2013d9a8 == (uint *)0xffffffef;
      uVar13 = 0xc94fd71;
      heapcheck();
      uStack_14 = uRam00000023;
      iStack_18 = iRam0000001f;
      piStack_1c = piRam0000001b;
      uVar12 = uRam00000017;
      iVar6 = iRam00000013;
      if (bVar15 && !bVar14) {
        uStack_c = (uint)puVar11;
        uStack_10 = 0x2013d9a4;
        uRam00000023 = 0x3f800000;
        iRam00000013 = 0;
        iRam0000001f = 0;
        uRam00000017 = 0;
        piRam0000001b = (int *)0x0;
        if (iStack_18 != 0) {
          uVar8 = piStack_1c[1];
          if ((uVar12 & uVar12 - 1) == 0) {
            uVar8 = uVar8 & uVar12 - 1;
          }
          else if (uVar12 <= uVar8) {
            uVar8 = uVar8 - uVar12 * (uVar8 / uVar12);
          }
          *(int ***)(iVar6 + uVar8 * 4) = &piStack_1c;
          if (iRam0000001f != 0) {
            uVar8 = *(uint *)((int)piRam0000001b + 4);
            if ((uRam00000017 & uRam00000017 - 1) == 0) {
              uVar8 = uVar8 & uRam00000017 - 1;
            }
            else if (uRam00000017 <= uVar8) {
              uVar8 = uVar8 - uRam00000017 * (uVar8 / uRam00000017);
            }
            *(undefined4 *)(iRam00000013 + uVar8 * 4) = 0x1b;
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
        if (iVar6 != 0) {
          FUN_0c688864(iVar6,uVar12 << 2);
        }
        return;
      }
      while (puVar7 = puVar11, uVar12 = uVar9, puVar11 = (uint *)*puVar7, puVar11 != (uint *)0x0) {
        uVar9 = puVar11[1] & uVar8;
        if (uVar9 != uVar12) {
          if (*(int *)(*unaff_r6 + uVar9 * 4) == 0) {
            *(uint **)(*unaff_r6 + uVar9 * 4) = puVar7;
          }
          else {
            *puVar7 = *puVar11;
            *puVar11 = **(uint **)(*unaff_r6 + uVar9 * 4);
            **(uint **)(*unaff_r6 + uVar9 * 4) = (uint)puVar11;
            uVar9 = uVar12;
            puVar11 = puVar7;
          }
        }
      }
      uVar12 = unaff_r6[1];
      uVar9 = *unaff_r6;
      if ((uVar12 - 1 & uVar12) == 0) {
        uVar13 = uVar13 & uVar12 - 1;
LAB_0c94f4ea:
        *(uint *)(unaff_r7 + 0xc) = uVar13 * 4;
        puVar11 = *(uint **)(uVar9 + uVar13 * 4);
      }
      else {
        if (uVar13 < uVar12) goto LAB_0c94f4ea;
        iVar6 = (uVar13 - uVar12 * (uVar13 / uVar12)) * 4;
        *(int *)(unaff_r7 + 0xc) = iVar6;
        puVar11 = *(uint **)(uVar9 + iVar6);
      }
      if (puVar11 != (uint *)0x0) {
        uVar8 = *puVar11;
        *unaff_r9 = uVar8;
        *puVar11 = (uint)unaff_r9;
        goto LAB_0c94f29a;
      }
      *unaff_r9 = unaff_r6[2];
      uVar8 = *(uint *)(unaff_r7 + 0xc);
      unaff_r6[2] = (uint)unaff_r9;
      *(undefined4 *)(uVar9 + uVar8) = 0x2013d9b8;
    } while (*unaff_r9 == 0);
    in_r3 = *(uint *)(*unaff_r9 + 4);
    if ((uVar12 & uVar12 - 1) == 0) {
      in_r3 = in_r3 & uVar12 - 1;
    }
    else if (uVar12 <= in_r3) {
      in_r3 = in_r3 - uVar12 * (in_r3 / uVar12);
    }
  } while( true );
}



// FUN_0c877534 @ 0xc877534  (thumb)

undefined4 * FUN_0c877534(undefined4 *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint *puVar8;
  undefined4 *unaff_r4;
  int *piVar9;
  undefined4 *puVar10;
  uint *puVar11;
  undefined4 *unaff_r5;
  uint *puVar12;
  int unaff_r6;
  int *piVar13;
  int unaff_r7;
  undefined4 *unaff_r8;
  undefined4 *puVar14;
  int unaff_r10;
  int unaff_r11;
  undefined8 uVar15;
  undefined4 uStack_2c;
  uint uStack_28;
  int iStack_24;
  undefined4 *puStack_1c;
  undefined4 *puStack_18;
  int iStack_14;
  
  do {
    uVar2 = *(uint *)(unaff_r7 + 4);
    puVar14 = (undefined4 *)((int)param_1 + *(int *)(unaff_r7 + 0xc));
    puVar6 = (undefined4 *)((int)param_1 + *(int *)(unaff_r7 + 8));
    if (puVar6 != (undefined4 *)0x0) {
      *(char *)((int)param_1 + *(int *)(unaff_r7 + 8)) = (char)unaff_r8;
    }
    puVar4 = puVar6;
    puVar10 = unaff_r5;
    puVar1 = puVar14;
    puVar7 = unaff_r4;
    if (unaff_r5 != unaff_r4) goto LAB_0c8774a6;
    while( true ) {
      unaff_r5 = puVar4;
      if (puVar10 != (undefined4 *)0x0) {
        *(undefined4 **)(unaff_r7 + 0xc) = puVar6;
        param_1 = (undefined4 *)FUN_0c688864(puVar10,uVar2);
        puVar6 = *(undefined4 **)(unaff_r7 + 0xc);
      }
      unaff_r4 = (undefined4 *)((int)puVar6 + 1);
      unaff_r8 = param_1;
      while( true ) {
        unaff_r6 = unaff_r6 + 0xc;
        if (unaff_r11 == unaff_r6) {
          iVar5 = *(int *)(unaff_r10 + 0xc0);
          if (*(int *)(unaff_r10 + 0xc4) == iVar5) goto LAB_0c8774f6;
          uVar2 = 0;
          goto LAB_0c8774da;
        }
        unaff_r8 = (undefined4 *)FUN_0c886114(unaff_r6);
        if (puVar14 <= unaff_r4) break;
        if (unaff_r4 == (undefined4 *)0x0) {
          unaff_r4 = (undefined4 *)0x1;
        }
        else {
          *(char *)unaff_r4 = (char)unaff_r8;
          unaff_r4 = (undefined4 *)((int)unaff_r4 + 1);
        }
      }
      puVar6 = (undefined4 *)((int)unaff_r4 - (int)unaff_r5);
      puVar3 = (undefined1 *)((int)puVar6 + 1);
      if ((int)puVar3 < 0) {
        uVar15 = heapcheck();
        iVar5 = (int)((ulonglong)uVar15 >> 0x20);
        puVar6 = (undefined4 *)uVar15;
        *puVar6 = 0;
        puVar6[1] = 0;
        puVar6[2] = 0;
        piVar9 = *(int **)(iVar5 + 0xc0);
        piVar13 = *(int **)(iVar5 + 0xc4);
        if (piVar13 != piVar9) {
          iVar5 = *piVar9;
          puStack_1c = unaff_r4;
          puStack_18 = unaff_r5;
          iStack_14 = unaff_r6;
          while( true ) {
            piVar9 = piVar9 + 1;
            FUN_0c8862a8(&uStack_2c,iVar5 + 0x38);
            iVar5 = iStack_24;
            uVar2 = uStack_28;
            if (-1 < (int)(uStack_2c << 0x1f)) {
              iVar5 = (int)&uStack_2c + 1;
              uVar2 = uStack_2c >> 1 & 0x7f;
            }
            FUN_0c15d1c0(puVar6,iVar5,uVar2);
            if ((int)(uStack_2c << 0x1f) < 0) {
              FUN_0c688864(iStack_24,uStack_2c & 0xfffffffe);
            }
            if (piVar13 == piVar9) break;
            iVar5 = *piVar9;
            FUN_0c15dc40(puVar6,0x2cc2b850);
          }
        }
        return puVar6;
      }
      uVar2 = (int)puVar14 - (int)unaff_r5;
      if (0x3ffffffe < uVar2) break;
      if (((undefined1 *)(uVar2 * 2) < puVar3) ||
         (puVar3 = (undefined1 *)(uVar2 * 2), (undefined1 *)(uVar2 * 2) != (undefined1 *)0x0))
      goto LAB_0c877528;
      if (puVar6 != (undefined4 *)0x0) {
        *(char *)puVar6 = (char)unaff_r8;
      }
      param_1 = (undefined4 *)0x0;
      puVar14 = (undefined4 *)0x0;
      puVar4 = puVar6;
      puVar10 = unaff_r5;
      puVar1 = (undefined4 *)0x0;
      puVar7 = unaff_r4;
      if (unaff_r5 != unaff_r4) {
LAB_0c8774a6:
        do {
          puVar14 = puVar1;
          unaff_r4 = (undefined4 *)((int)unaff_r4 + -1);
          puVar6 = (undefined4 *)((int)puVar6 + -1);
          *(undefined1 *)puVar6 = *(undefined1 *)unaff_r4;
          puVar1 = puVar14;
        } while (unaff_r5 != unaff_r4);
        param_1 = puVar6;
        puVar6 = puVar4;
        puVar4 = (undefined4 *)(((int)unaff_r5 - (int)puVar7) + (int)puVar4);
        puVar10 = unaff_r5;
      }
    }
    puVar3 = (undefined1 *)0x7fffffff;
LAB_0c877528:
    *(uint *)(unaff_r7 + 4) = uVar2;
    *(undefined4 **)(unaff_r7 + 8) = puVar6;
    *(undefined1 **)(unaff_r7 + 0xc) = puVar3;
    param_1 = (undefined4 *)FUN_0c689664(puVar3);
  } while( true );
  while( true ) {
    puVar3 = (undefined1 *)((int)unaff_r5 + uVar2);
    uVar2 = uVar2 + 1;
    *(undefined1 *)(iVar5 + 0x38) = *puVar3;
    iVar5 = *(int *)(unaff_r10 + 0xc0);
    if ((uint)(*(int *)(unaff_r10 + 0xc4) - iVar5 >> 2) <= uVar2) break;
LAB_0c8774da:
    iVar5 = *(int *)(iVar5 + uVar2 * 4);
    if ((uint)((int)unaff_r4 - (int)unaff_r5) <= uVar2) {
      uVar2 = uVar2 + 1;
      *(undefined1 *)(iVar5 + 0x38) = *(undefined1 *)unaff_r5;
      iVar5 = *(int *)(unaff_r10 + 0xc0);
      if ((uint)(*(int *)(unaff_r10 + 0xc4) - iVar5 >> 2) <= uVar2) goto LAB_0c877566;
      goto LAB_0c8774da;
    }
  }
LAB_0c8774f6:
  if (unaff_r5 != (undefined4 *)0x0) {
LAB_0c877566:
    unaff_r8 = (undefined4 *)FUN_0c688864(unaff_r5,(int)puVar14 - (int)unaff_r5);
  }
  puVar11 = *(uint **)(unaff_r7 + 0x10);
  if (puVar11 != (uint *)0x0) {
    puVar8 = *(uint **)(unaff_r7 + 0x14);
    puVar12 = puVar11;
    if (*(uint **)(unaff_r7 + 0x14) != puVar11) {
      do {
        while (puVar12 = puVar8 + -3, -1 < (int)((uint)(byte)*puVar12 << 0x1f)) {
          puVar8 = puVar12;
          if (puVar12 == puVar11) goto LAB_0c87750e;
        }
        FUN_0c688864(puVar8[-1],*puVar12 & 0xfffffffe);
        puVar8 = puVar12;
      } while (puVar12 != puVar11);
LAB_0c87750e:
      puVar12 = *(uint **)(unaff_r7 + 0x10);
    }
    *(uint **)(unaff_r7 + 0x14) = puVar11;
    unaff_r8 = (undefined4 *)FUN_0c688864(puVar12,*(int *)(unaff_r7 + 0x18) - (int)puVar12);
  }
  return unaff_r8;
}



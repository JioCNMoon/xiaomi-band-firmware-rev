// FUN_0c8630a0 @ 0xc8630a0  (thumb)

undefined4 FUN_0c8630a0(void)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint *puVar4;
  undefined4 uVar5;
  int in_r3;
  uint *puVar6;
  int *unaff_r4;
  int *piVar7;
  undefined4 unaff_r5;
  int iVar8;
  uint unaff_r6;
  int unaff_r7;
  uint uVar9;
  uint *unaff_r9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  
  bVar1 = *(byte *)(unaff_r7 + 0x38);
  *(undefined4 *)(unaff_r7 + 0x14) = unaff_r5;
  bVar12 = (bVar1 & 1) == 0;
  if (bVar12) {
    unaff_r6 = (uint)(bVar1 >> 1);
  }
  if (bVar12) {
    in_r3 = unaff_r7 + 0x39;
  }
  *(uint *)(unaff_r7 + 0x10) = bVar1 & 1;
  do {
    bVar1 = *(byte *)(unaff_r4 + 4);
    bVar12 = (bVar1 & 1) == 0;
    if (bVar12) {
      bVar1 = bVar1 >> 1;
    }
    uVar10 = (uint)bVar1;
    if (bVar12) {
      iVar8 = (int)unaff_r4 + 0x11;
    }
    else {
      uVar10 = unaff_r4[5];
      iVar8 = unaff_r4[6];
    }
    uVar11 = uVar10;
    if (unaff_r6 <= uVar10) {
      uVar11 = unaff_r6;
    }
    iVar3 = FUN_0c130b48(in_r3,iVar8,uVar11);
    if (iVar3 == 0) {
      if (uVar10 <= unaff_r6) goto LAB_0c8630f4;
LAB_0c86319e:
      unaff_r4 = (int *)*unaff_r4;
    }
    else {
      if (iVar3 < 0) goto LAB_0c86319e;
LAB_0c8630f4:
      iVar8 = FUN_0c130b48(iVar8,in_r3,uVar11);
      if (iVar8 == 0) {
        if (unaff_r6 <= uVar10) {
LAB_0c863106:
          iVar3 = *(int *)(unaff_r7 + 0x10);
          iVar8 = *(int *)(unaff_r7 + 0x14);
          goto LAB_0c862f9e;
        }
      }
      else if (-1 < iVar8) goto LAB_0c863106;
      unaff_r4 = (int *)unaff_r4[1];
    }
  } while (unaff_r4 != (int *)0x0);
  iVar8 = *(int *)(unaff_r7 + 0x14);
  iVar3 = FUN_0c8cb8c0();
  piVar7 = *(int **)(iVar3 + 4);
  bVar1 = *(byte *)(unaff_r7 + 0x38);
  if (piVar7 != (int *)0x0) {
    bVar12 = (bVar1 & 1) == 0;
    iVar3 = *(int *)(unaff_r7 + 0x40);
    if (bVar12) {
      iVar3 = unaff_r7 + 0x39;
    }
    *(int *)(unaff_r7 + 0x14) = iVar3;
    uVar10 = *(uint *)(unaff_r7 + 0x3c);
    if (bVar12) {
      uVar10 = (uint)(bVar1 >> 1);
    }
    *(uint *)(unaff_r7 + 0xc) = bVar1 & 1;
    *(int *)(unaff_r7 + 0x10) = iVar8;
    do {
      bVar2 = *(byte *)(piVar7 + 4);
      bVar12 = (bVar2 & 1) == 0;
      if (bVar12) {
        bVar2 = bVar2 >> 1;
      }
      uVar11 = (uint)bVar2;
      if (bVar12) {
        iVar8 = (int)piVar7 + 0x11;
      }
      else {
        uVar11 = piVar7[5];
        iVar8 = piVar7[6];
      }
      uVar9 = uVar11;
      if (uVar10 <= uVar11) {
        uVar9 = uVar10;
      }
      iVar3 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x14),iVar8,uVar9);
      if (iVar3 == 0) {
        if (uVar11 <= uVar10) goto LAB_0c863178;
LAB_0c8631a4:
        piVar7 = (int *)*piVar7;
      }
      else {
        if (iVar3 < 0) goto LAB_0c8631a4;
LAB_0c863178:
        iVar8 = FUN_0c130b48(iVar8,*(undefined4 *)(unaff_r7 + 0x14),uVar9);
        if (iVar8 == 0) {
          if (uVar10 <= uVar11) {
LAB_0c86318a:
            iVar3 = *(int *)(unaff_r7 + 0xc);
            iVar8 = *(int *)(unaff_r7 + 0x10);
LAB_0c862f9e:
            if (iVar3 != 0) {
              FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x40),*(uint *)(unaff_r7 + 0x38) & 0xfffffffe)
              ;
            }
            if ((int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f) < 0) {
              FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x34),*(uint *)(unaff_r7 + 0x2c) & 0xfffffffe)
              ;
            }
            uVar5 = 1;
            goto LAB_0c862796;
          }
        }
        else if (-1 < iVar8) goto LAB_0c86318a;
        piVar7 = (int *)piVar7[1];
      }
    } while (piVar7 != (int *)0x0);
    iVar8 = *(int *)(unaff_r7 + 0x10);
  }
  if ((bVar1 & 1) != 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x40),*(uint *)(unaff_r7 + 0x38) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x34),*(uint *)(unaff_r7 + 0x2c) & 0xfffffffe);
  }
  uVar5 = 0;
LAB_0c862796:
  if (iVar8 != 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x28),*(uint *)(unaff_r7 + 0x20) & 0xfffffffe);
  }
  puVar4 = *(uint **)(unaff_r7 + 0x1c);
  while (puVar6 = puVar4, puVar4 != unaff_r9) {
    while (puVar4 = puVar6 + -3, (int)((uint)(byte)*puVar4 << 0x1f) < 0) {
      FUN_0c688864(puVar6[-1],*puVar4 & 0xfffffffe);
      puVar6 = puVar4;
      if (puVar4 == unaff_r9) goto LAB_0c8627ae;
    }
  }
LAB_0c8627ae:
  FUN_0c688864();
  return uVar5;
}



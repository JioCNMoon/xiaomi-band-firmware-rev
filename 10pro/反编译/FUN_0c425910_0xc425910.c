// FUN_0c425910 @ 0xc425910  (thumb)

undefined4 FUN_0c425910(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  undefined1 auStack_30 [12];
  
  FUN_0c131664(auStack_30);
  iVar2 = FUN_0c134990(auStack_30);
  if (iVar2 == 0) {
    return 0;
  }
  uVar10 = *(uint *)(iVar2 + 0x10);
  uVar7 = *(uint *)(iVar2 + 0x14);
  iVar6 = uVar10 + 1;
  iVar5 = *(int *)(iVar2 + 0xc);
  iVar12 = 0;
  iVar8 = uVar7 + 0x76c;
  uRam2010ea3c = 0xffffffff;
  uRam2010ea6c = 0xffffffff;
  iVar2 = iVar5;
  if (uVar10 == 1) {
    for (; iVar6 = FUN_0c42c958(iVar8), iVar2 <= iVar6 + 0x1c; iVar2 = iVar2 + 1) {
      iVar9 = codePointAt();
      iVar6 = iVar12;
      if ((iVar9 == 1) && (iVar9 = close_fast_dnd_mode(iVar8,2,iVar2), iVar9 != 0)) {
        FUN_0c130d20(6,0x2cb933b8,0x2cb9406c,0x2cd1d858);
        uVar4 = *(undefined4 *)((iVar9 + -1) * 4 + 0x2cd1a764);
        iVar13 = iVar12 * 0x30;
        *(int *)(iVar13 + 0x2010ea3c) = iVar2 - iVar5;
        uVar4 = FUN_0c125c38(uVar4);
        FUN_0c12a8bc(iVar13 + 0x2010ea10,0x1e,0x2cb417c4,uVar4);
        uVar4 = FUN_0c125c38(0x2cb931f0);
        FUN_0c12a8bc(iVar12 * 0x30 + 0x2010ea2e,0xe,uVar4,2,iVar2);
        iVar6 = iVar12 + 1;
        FUN_0c130d20(6,0x2cb933e0,0x2cb9406c,0x2cd1d858,iVar8,2,iVar5,iVar9,iVar2,iVar12,
                     *(undefined4 *)(iVar13 + 0x2010ea3c));
        if (iVar6 == 2) {
          return 0x2010ea10;
        }
      }
      iVar12 = iVar6;
    }
    uVar10 = 1;
    uVar11 = 2;
LAB_0c425b08:
    if ((uVar11 & 2) == 0) {
      iVar5 = 0x1e - iVar5;
    }
    else if ((uVar7 & 3) == 0) {
      iVar5 = 0x1d - iVar5;
    }
    else {
      iVar5 = 0x1c - iVar5;
    }
LAB_0c425b1a:
    iVar2 = uVar10 + 2;
    if (uVar10 == 0) {
      for (iVar2 = 1; iVar6 = FUN_0c42c958(iVar8), iVar2 <= (iVar6 + 0x1c) - iVar5;
          iVar2 = iVar2 + 1) {
        iVar9 = codePointAt();
        iVar6 = iVar12;
        if ((iVar9 == 1) && (iVar9 = close_fast_dnd_mode(iVar8,2,iVar2), iVar9 != 0)) {
          FUN_0c130d20(6,0x2cb93424,0x2cb9406c,0x2cd1d858);
          uVar4 = *(undefined4 *)((iVar9 + -1) * 4 + 0x2cd1a764);
          iVar13 = iVar12 * 0x30;
          *(int *)(iVar13 + 0x2010ea3c) = iVar5 + iVar2;
          uVar4 = FUN_0c125c38(uVar4);
          FUN_0c12a8bc(iVar13 + 0x2010ea10,0x1e,0x2cb417c4,uVar4);
          uVar4 = FUN_0c125c38(0x2cb931f0);
          FUN_0c12a8bc(iVar12 * 0x30 + 0x2010ea2e,0xe,uVar4,2,iVar2);
          iVar6 = iVar12 + 1;
          FUN_0c130d20(6,0x2cb93448,0x2cb9406c,0x2cd1d858,iVar8,2,1,iVar9,iVar2,iVar12,
                       *(undefined4 *)(iVar13 + 0x2010ea3c));
          if (iVar6 == 2) {
            return 0x2010ea10;
          }
        }
        iVar12 = iVar6;
      }
      goto LAB_0c425be0;
    }
  }
  else {
    iVar9 = *(int *)(uVar10 * 4 + 0x2cd1d87c);
    for (; iVar2 <= iVar9; iVar2 = iVar2 + 1) {
      iVar3 = codePointAt();
      iVar13 = iVar12;
      if ((iVar3 == 1) && (iVar3 = close_fast_dnd_mode(iVar8,iVar6,iVar2), iVar3 != 0)) {
        FUN_0c130d20(6,0x2cb933b8,0x2cb9406c,0x2cd1d858);
        uVar4 = *(undefined4 *)((iVar3 + -1) * 4 + 0x2cd1a764);
        iVar1 = iVar12 * 0x30;
        *(int *)(iVar1 + 0x2010ea3c) = iVar2 - iVar5;
        uVar4 = FUN_0c125c38(uVar4);
        FUN_0c12a8bc(iVar1 + 0x2010ea10,0x1e,0x2cb417c4,uVar4);
        uVar4 = FUN_0c125c38(0x2cb931f0);
        FUN_0c12a8bc(iVar12 * 0x30 + 0x2010ea2e,0xe,uVar4,iVar6,iVar2);
        iVar13 = iVar12 + 1;
        FUN_0c130d20(6,0x2cb933e0,0x2cb9406c,0x2cd1d858,iVar8,iVar6,iVar5,iVar3,iVar2,iVar12,
                     *(undefined4 *)(iVar1 + 0x2010ea3c));
        if (iVar13 == 2) {
          return 0x2010ea10;
        }
      }
      iVar12 = iVar13;
    }
    if (uVar10 < 0xc) {
      uVar11 = 1 << (uVar10 & 0xff);
      if ((uVar11 & 0xad5) == 0) goto LAB_0c425b08;
      iVar5 = 0x1f - iVar5;
      if (iVar6 == 0xc) {
        iVar2 = 1;
        iVar8 = uVar7 + 0x76d;
        goto LAB_0c425a46;
      }
      goto LAB_0c425b1a;
    }
    iVar5 = 0x1e - iVar5;
    iVar2 = uVar10 + 2;
  }
LAB_0c425a46:
  iVar6 = *(int *)((iVar2 + -1) * 4 + 0x2cd1d87c);
  for (iVar9 = 1; iVar9 <= iVar6 - iVar5; iVar9 = iVar9 + 1) {
    iVar3 = codePointAt();
    iVar13 = iVar12;
    if ((iVar3 == 1) && (iVar3 = close_fast_dnd_mode(iVar8,iVar2,iVar9), iVar3 != 0)) {
      FUN_0c130d20(6,0x2cb93424,0x2cb9406c,0x2cd1d858);
      uVar4 = *(undefined4 *)((iVar3 + -1) * 4 + 0x2cd1a764);
      iVar1 = iVar12 * 0x30;
      *(int *)(iVar1 + 0x2010ea3c) = iVar5 + iVar9;
      uVar4 = FUN_0c125c38(uVar4);
      FUN_0c12a8bc(iVar1 + 0x2010ea10,0x1e,0x2cb417c4,uVar4);
      uVar4 = FUN_0c125c38(0x2cb931f0);
      FUN_0c12a8bc(iVar12 * 0x30 + 0x2010ea2e,0xe,uVar4,iVar2,iVar9);
      iVar13 = iVar12 + 1;
      FUN_0c130d20(6,0x2cb93448,0x2cb9406c,0x2cd1d858,iVar8,iVar2,1,iVar3,iVar9,iVar12,
                   *(undefined4 *)(iVar1 + 0x2010ea3c));
      if (iVar13 == 2) {
        return 0x2010ea10;
      }
    }
    iVar12 = iVar13;
  }
LAB_0c425be0:
  if (iVar12 == 0) {
    return 0;
  }
  return 0x2010ea10;
}



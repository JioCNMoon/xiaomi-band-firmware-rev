// FUN_0c2993f0 @ 0xc2993f0  (thumb)

int FUN_0c2993f0(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int unaff_r4;
  int unaff_r5;
  int iVar9;
  int unaff_r7;
  int unaff_r8;
  undefined4 uVar10;
  uint unaff_r9;
  int *unaff_r10;
  uint uVar11;
  char in_NG;
  char in_OV;
  
  uVar6 = unaff_r9 & 0xffff;
  if (in_NG == in_OV) {
    if (param_3 <= (int)uVar6) {
      return 6;
    }
LAB_0c299400:
    unaff_r5 = uVar6 << 2;
  }
  else {
    uVar6 = uVar6 - 1;
    if ((int)uVar6 < param_3) goto LAB_0c299400;
  }
  iVar9 = unaff_r10[0x1a];
  iVar1 = FUN_0c280844(iVar9,*(undefined4 *)(unaff_r10[0x24] + unaff_r5));
  *(int *)(unaff_r7 + 0x48) = iVar1;
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = (**(code **)(unaff_r4 + 0x58))();
  *(int *)(unaff_r7 + 0x48) = iVar1;
  if (iVar1 != 0) {
    return iVar1;
  }
  *(int *)(unaff_r7 + 0x30) = unaff_r10[0x19];
  *(int *)(unaff_r7 + 0x28) = (int)unaff_r9 >> 0x10;
  iVar1 = (*(code *)unaff_r10[0x81])();
  if (((iVar1 == 0) && (0x13 < *(uint *)(unaff_r7 + 0x4c))) &&
     (iVar1 = FUN_0c280c04(iVar9,unaff_r7 + 0x48), *(int *)(unaff_r7 + 0x48) == 0)) {
    uVar2 = FUN_0c280bb4(iVar9,unaff_r7 + 0x48);
    *(undefined4 *)(unaff_r7 + 0x2c) = uVar2;
    if (*(int *)(unaff_r7 + 0x48) != 0) goto LAB_0c299260;
    iVar5 = FUN_0c280868(iVar9,2);
    *(int *)(unaff_r7 + 0x48) = iVar5;
    if ((iVar5 != 0) ||
       (uVar6 = FUN_0c280bb4(iVar9,unaff_r7 + 0x48), *(int *)(unaff_r7 + 0x48) != 0))
    goto LAB_0c299260;
    uVar2 = FUN_0c280bb4(iVar9,unaff_r7 + 0x48);
    *(undefined4 *)(unaff_r7 + 0x24) = uVar2;
    if ((*(int *)(unaff_r7 + 0x48) != 0) ||
       ((uVar11 = FUN_0c280bb4(iVar9,unaff_r7 + 0x48), *(int *)(unaff_r7 + 0x48) != 0 ||
        (iVar5 = FUN_0c280bb4(iVar9,unaff_r7 + 0x48), *(int *)(unaff_r7 + 0x48) != 0))))
    goto LAB_0c299260;
    *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x2c);
    if (((((iVar1 == 0x10000) && (*(int *)(unaff_r7 + 0x24) == 0x14)) && (uVar6 != 0)) &&
        (uVar6 < 0x3fff)) &&
       (((iVar5 == (uVar6 + 1) * 4 || (iVar5 == (uVar6 + 1) * 4 + 2)) &&
        ((uVar11 < 0x7f00 &&
         (iVar5 * uVar11 + *(int *)(unaff_r7 + 0x2c) + uVar6 * 0x14 <= *(uint *)(unaff_r7 + 0x4c))))
        ))) {
      uVar8 = unaff_r10[0xb9] | 1;
      unaff_r10[0xb9] = uVar8;
    }
    else {
      uVar11 = 0;
      uVar8 = unaff_r10[0xb9];
    }
  }
  else {
LAB_0c299260:
    iVar5 = 0;
    uVar6 = 0;
    uVar11 = 0;
    uVar8 = unaff_r10[0xb9];
    *(undefined4 *)(unaff_r7 + 0x24) = 0;
    *(undefined4 *)(unaff_r7 + 0x20) = 0;
  }
  iVar1 = 0;
  if ((uVar8 & 1) == 0) {
    *(undefined4 *)(unaff_r7 + 0x2c) = 0;
    uVar2 = 0;
  }
  else {
    *(int *)(unaff_r7 + 0x1c) = iVar5;
    *(uint *)(unaff_r7 + 0x18) = uVar6 << 2;
    uVar2 = FUN_0c280d98(*(undefined4 *)(unaff_r7 + 0x30),uVar6 << 2,unaff_r7 + 0x48);
    *(undefined4 *)(unaff_r7 + 0x2c) = uVar2;
    if (*(int *)(unaff_r7 + 0x48) == 0) {
      uVar2 = FUN_0c280d98(*(undefined4 *)(unaff_r7 + 0x30),*(undefined4 *)(unaff_r7 + 0x18),
                           unaff_r7 + 0x48);
      if (*(int *)(unaff_r7 + 0x48) == 0) {
        *(undefined4 *)(unaff_r7 + 0x14) = 0;
        iVar5 = FUN_0c280898(iVar9);
        uVar8 = *(uint *)(unaff_r7 + 0x14);
        iVar5 = *(int *)(unaff_r7 + 0x20) + iVar5;
        iVar4 = iVar5 + -8;
        iVar7 = *(int *)(unaff_r7 + 0x1c);
        if (uVar6 != 0) {
          iVar1 = *(int *)(unaff_r7 + 0x2c);
          *(undefined4 *)(unaff_r7 + 0x10) = uVar2;
          *(uint *)(unaff_r7 + 0x14) = uVar11;
          *(undefined4 *)(unaff_r7 + 0xc) = 0;
          *(int **)(unaff_r7 + 8) = unaff_r10;
          *(int *)(unaff_r7 + 0x1c) = iVar5;
          *(int *)(unaff_r7 + 0x20) = unaff_r8;
          iVar5 = *(int *)(unaff_r7 + 0x24);
          do {
            uVar2 = FUN_0c2808f8(iVar9,iVar4,iVar1,4);
            uVar8 = uVar8 + 1;
            *(undefined4 *)(unaff_r7 + 0x48) = uVar2;
            iVar4 = iVar4 + iVar5;
            iVar1 = iVar1 + 4;
          } while (uVar8 != uVar6);
          iVar5 = *(int *)(unaff_r7 + 0x1c);
          unaff_r8 = *(int *)(unaff_r7 + 0x20);
          unaff_r10 = *(int **)(unaff_r7 + 8);
          iVar1 = *(int *)(unaff_r7 + 0xc);
          uVar2 = *(undefined4 *)(unaff_r7 + 0x10);
          uVar11 = *(uint *)(unaff_r7 + 0x14);
        }
        iVar5 = uVar6 * *(int *)(unaff_r7 + 0x24) + iVar5 + -0xc;
        if (uVar11 != 0) {
          *(int *)(unaff_r7 + 0x24) = unaff_r8;
          *(int *)(unaff_r7 + 0x20) = iVar1;
          *(int **)(unaff_r7 + 0x1c) = unaff_r10;
          uVar6 = 0;
          uVar10 = *(undefined4 *)(unaff_r7 + 0x18);
          do {
            uVar3 = FUN_0c2808f8(iVar9,iVar5,uVar2,uVar10);
            *(undefined4 *)(unaff_r7 + 0x48) = uVar3;
            iVar1 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x2c),uVar2,uVar10);
            if (iVar1 == 0) {
              unaff_r10 = *(int **)(unaff_r7 + 0x1c);
              iVar1 = *(int *)(unaff_r7 + 0x20);
              unaff_r8 = *(int *)(unaff_r7 + 0x24);
              if (uVar11 != uVar6) goto LAB_0c299278;
              goto LAB_0c299626;
            }
            uVar6 = uVar6 + 1;
            iVar5 = iVar5 + iVar7;
          } while (uVar6 != uVar11);
          unaff_r10 = *(int **)(unaff_r7 + 0x1c);
          iVar1 = *(int *)(unaff_r7 + 0x20);
          unaff_r8 = *(int *)(unaff_r7 + 0x24);
        }
LAB_0c299626:
        uVar11 = uVar11 + 1 & 0xffff;
      }
    }
    else {
      uVar2 = 0;
    }
  }
LAB_0c299278:
  uVar10 = *(undefined4 *)(unaff_r7 + 0x30);
  FUN_0c2812cc(uVar10,*(undefined4 *)(unaff_r7 + 0x2c));
  FUN_0c2812cc(uVar10,uVar2);
  iVar5 = (*(code *)unaff_r10[0x81])(unaff_r10,0x676c7966,iVar9,0);
  if ((iVar5 == 0) || (iVar5 = (*(code *)unaff_r10[0x81])(unaff_r10,0x43464632,iVar9,0), iVar5 == 0)
     ) {
    if (*(int *)(unaff_r7 + 0x28) <= (int)uVar11) goto LAB_0c29940e;
  }
  else {
    uVar6 = (*(code *)unaff_r10[0x81])(unaff_r10,0x43464620,iVar9,0);
    if (uVar6 != 0) {
      uVar6 = uVar11;
    }
    uVar11 = uVar6;
    if (*(int *)(unaff_r7 + 0x28) <= (int)uVar6) {
LAB_0c29940e:
      iVar1 = uVar11 << 0x10;
      goto LAB_0c2992d6;
    }
  }
  if (-1 < unaff_r8) {
    return 6;
  }
LAB_0c2992d6:
  iVar9 = *(int *)(unaff_r7 + 0x3c);
  unaff_r10[3] = iVar1;
  iVar1 = unaff_r10[0x23];
  if (iVar9 != 0) {
    iVar1 = iVar9;
  }
  *unaff_r10 = iVar1;
  unaff_r10[1] = unaff_r8;
  return *(int *)(unaff_r7 + 0x48);
}



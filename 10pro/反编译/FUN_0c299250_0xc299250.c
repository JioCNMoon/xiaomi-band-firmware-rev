// FUN_0c299250 @ 0xc299250  (thumb)

undefined4 FUN_0c299250(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  code *unaff_r4;
  uint uVar5;
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  uint uVar6;
  undefined4 uVar7;
  int *unaff_r10;
  uint uVar8;
  
  iVar1 = (*unaff_r4)();
  if (((iVar1 == 0) && (0x13 < *(uint *)(unaff_r7 + 0x4c))) &&
     (iVar1 = FUN_0c280c04(), *(int *)(unaff_r7 + 0x48) == 0)) {
    uVar2 = FUN_0c280bb4();
    *(undefined4 *)(unaff_r7 + 0x2c) = uVar2;
    if (*(int *)(unaff_r7 + 0x48) != 0) goto LAB_0c299260;
    iVar4 = FUN_0c280868();
    *(int *)(unaff_r7 + 0x48) = iVar4;
    if ((iVar4 != 0) || (uVar6 = FUN_0c280bb4(), *(int *)(unaff_r7 + 0x48) != 0)) goto LAB_0c299260;
    uVar2 = FUN_0c280bb4();
    *(undefined4 *)(unaff_r7 + 0x24) = uVar2;
    if ((*(int *)(unaff_r7 + 0x48) != 0) ||
       ((uVar8 = FUN_0c280bb4(), *(int *)(unaff_r7 + 0x48) != 0 ||
        (iVar4 = FUN_0c280bb4(), *(int *)(unaff_r7 + 0x48) != 0)))) goto LAB_0c299260;
    *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x2c);
    if (((((iVar1 == 0x10000) && (*(int *)(unaff_r7 + 0x24) == 0x14)) && (uVar6 != 0)) &&
        (uVar6 < 0x3fff)) &&
       (((iVar4 == (uVar6 + 1) * 4 || (iVar4 == (uVar6 + 1) * 4 + 2)) &&
        ((uVar8 < 0x7f00 &&
         (iVar4 * uVar8 + *(int *)(unaff_r7 + 0x2c) + uVar6 * 0x14 <= *(uint *)(unaff_r7 + 0x4c)))))
       )) {
      uVar5 = unaff_r10[0xb9] | 1;
      unaff_r10[0xb9] = uVar5;
    }
    else {
      uVar8 = 0;
      uVar5 = unaff_r10[0xb9];
    }
  }
  else {
LAB_0c299260:
    iVar4 = 0;
    uVar6 = 0;
    uVar8 = 0;
    uVar5 = unaff_r10[0xb9];
    *(undefined4 *)(unaff_r7 + 0x24) = 0;
    *(undefined4 *)(unaff_r7 + 0x20) = 0;
  }
  if ((uVar5 & 1) == 0) {
    *(undefined4 *)(unaff_r7 + 0x2c) = 0;
    uVar2 = 0;
  }
  else {
    *(int *)(unaff_r7 + 0x1c) = iVar4;
    *(uint *)(unaff_r7 + 0x18) = uVar6 << 2;
    uVar2 = FUN_0c280d98(*(undefined4 *)(unaff_r7 + 0x30),uVar6 << 2,unaff_r7 + 0x48);
    *(undefined4 *)(unaff_r7 + 0x2c) = uVar2;
    if (*(int *)(unaff_r7 + 0x48) == 0) {
      uVar2 = FUN_0c280d98(*(undefined4 *)(unaff_r7 + 0x30),*(undefined4 *)(unaff_r7 + 0x18),
                           unaff_r7 + 0x48);
      if (*(int *)(unaff_r7 + 0x48) == 0) {
        *(undefined4 *)(unaff_r7 + 0x14) = 0;
        iVar1 = FUN_0c280898();
        uVar5 = *(uint *)(unaff_r7 + 0x14);
        if (uVar6 != 0) {
          *(undefined4 *)(unaff_r7 + 0x10) = uVar2;
          *(uint *)(unaff_r7 + 0x14) = uVar8;
          *(int *)(unaff_r7 + 0xc) = unaff_r5;
          *(int **)(unaff_r7 + 8) = unaff_r10;
          *(int *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x20) + iVar1;
          *(int *)(unaff_r7 + 0x20) = unaff_r8;
          do {
            uVar2 = FUN_0c2808f8();
            uVar5 = uVar5 + 1;
            *(undefined4 *)(unaff_r7 + 0x48) = uVar2;
          } while (uVar5 != uVar6);
          unaff_r8 = *(int *)(unaff_r7 + 0x20);
          unaff_r10 = *(int **)(unaff_r7 + 8);
          unaff_r5 = *(int *)(unaff_r7 + 0xc);
          uVar2 = *(undefined4 *)(unaff_r7 + 0x10);
          uVar8 = *(uint *)(unaff_r7 + 0x14);
        }
        if (uVar8 != 0) {
          *(int *)(unaff_r7 + 0x24) = unaff_r8;
          *(int *)(unaff_r7 + 0x20) = unaff_r5;
          *(int **)(unaff_r7 + 0x1c) = unaff_r10;
          uVar6 = 0;
          uVar7 = *(undefined4 *)(unaff_r7 + 0x18);
          do {
            uVar3 = FUN_0c2808f8();
            *(undefined4 *)(unaff_r7 + 0x48) = uVar3;
            iVar1 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x2c),uVar2,uVar7);
            if (iVar1 == 0) {
              unaff_r10 = *(int **)(unaff_r7 + 0x1c);
              unaff_r5 = *(int *)(unaff_r7 + 0x20);
              unaff_r8 = *(int *)(unaff_r7 + 0x24);
              if (uVar8 != uVar6) goto LAB_0c299278;
              goto LAB_0c299626;
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 != uVar8);
          unaff_r10 = *(int **)(unaff_r7 + 0x1c);
          unaff_r5 = *(int *)(unaff_r7 + 0x20);
          unaff_r8 = *(int *)(unaff_r7 + 0x24);
        }
LAB_0c299626:
        uVar8 = uVar8 + 1 & 0xffff;
      }
    }
    else {
      uVar2 = 0;
    }
  }
LAB_0c299278:
  uVar7 = *(undefined4 *)(unaff_r7 + 0x30);
  FUN_0c2812cc(uVar7,*(undefined4 *)(unaff_r7 + 0x2c));
  FUN_0c2812cc(uVar7,uVar2);
  iVar1 = (*(code *)unaff_r10[0x81])(unaff_r10,0x676c7966);
  if ((iVar1 == 0) || (iVar1 = (*(code *)unaff_r10[0x81])(unaff_r10,0x43464632), iVar1 == 0)) {
    if ((int)uVar8 < *(int *)(unaff_r7 + 0x28)) goto LAB_0c2992ce;
  }
  else {
    uVar6 = (*(code *)unaff_r10[0x81])(unaff_r10,0x43464620);
    if (uVar6 != 0) {
      uVar6 = uVar8;
    }
    uVar8 = uVar6;
    if ((int)uVar6 < *(int *)(unaff_r7 + 0x28)) {
LAB_0c2992ce:
      if (-1 < unaff_r8) {
        return 6;
      }
      goto LAB_0c2992d6;
    }
  }
  unaff_r5 = uVar8 << 0x10;
LAB_0c2992d6:
  iVar4 = *(int *)(unaff_r7 + 0x3c);
  unaff_r10[3] = unaff_r5;
  iVar1 = unaff_r10[0x23];
  if (iVar4 != 0) {
    iVar1 = iVar4;
  }
  *unaff_r10 = iVar1;
  unaff_r10[1] = unaff_r8;
  return *(undefined4 *)(unaff_r7 + 0x48);
}



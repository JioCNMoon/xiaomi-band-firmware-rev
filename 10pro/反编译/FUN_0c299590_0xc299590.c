// FUN_0c299590 @ 0xc299590  (thumb)

undefined4 FUN_0c299590(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_r7;
  undefined4 unaff_r8;
  int iVar5;
  int unaff_r9;
  uint uVar6;
  int *piVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 in_r12;
  
  *(undefined4 *)(unaff_r7 + 0x1c) = in_r12;
  *(undefined4 *)(unaff_r7 + 0x20) = unaff_r8;
  do {
    uVar2 = FUN_0c2808f8();
    param_1 = param_1 + 1;
    *(undefined4 *)(unaff_r7 + 0x48) = uVar2;
  } while (param_1 != unaff_r9);
  iVar5 = *(int *)(unaff_r7 + 0x20);
  piVar7 = *(int **)(unaff_r7 + 8);
  iVar4 = *(int *)(unaff_r7 + 0xc);
  uVar2 = *(undefined4 *)(unaff_r7 + 0x10);
  uVar9 = *(uint *)(unaff_r7 + 0x14);
  if (uVar9 != 0) {
    *(int *)(unaff_r7 + 0x24) = iVar5;
    *(int *)(unaff_r7 + 0x20) = iVar4;
    *(int **)(unaff_r7 + 0x1c) = piVar7;
    uVar6 = 0;
    uVar8 = *(undefined4 *)(unaff_r7 + 0x18);
    do {
      uVar3 = FUN_0c2808f8();
      *(undefined4 *)(unaff_r7 + 0x48) = uVar3;
      iVar4 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x2c),uVar2,uVar8);
      if (iVar4 == 0) {
        piVar7 = *(int **)(unaff_r7 + 0x1c);
        iVar4 = *(int *)(unaff_r7 + 0x20);
        iVar5 = *(int *)(unaff_r7 + 0x24);
        if (uVar9 != uVar6) goto LAB_0c299278;
        goto LAB_0c299626;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 != uVar9);
    piVar7 = *(int **)(unaff_r7 + 0x1c);
    iVar4 = *(int *)(unaff_r7 + 0x20);
    iVar5 = *(int *)(unaff_r7 + 0x24);
  }
LAB_0c299626:
  uVar9 = uVar9 + 1 & 0xffff;
LAB_0c299278:
  uVar8 = *(undefined4 *)(unaff_r7 + 0x30);
  FUN_0c2812cc(uVar8,*(undefined4 *)(unaff_r7 + 0x2c));
  FUN_0c2812cc(uVar8,uVar2);
  iVar1 = (*(code *)piVar7[0x81])(piVar7,0x676c7966);
  if ((iVar1 == 0) || (iVar1 = (*(code *)piVar7[0x81])(piVar7,0x43464632), iVar1 == 0)) {
    if ((int)uVar9 < *(int *)(unaff_r7 + 0x28)) goto LAB_0c2992ce;
  }
  else {
    uVar6 = (*(code *)piVar7[0x81])(piVar7,0x43464620);
    if (uVar6 != 0) {
      uVar6 = uVar9;
    }
    uVar9 = uVar6;
    if ((int)uVar6 < *(int *)(unaff_r7 + 0x28)) {
LAB_0c2992ce:
      if (-1 < iVar5) {
        return 6;
      }
      goto LAB_0c2992d6;
    }
  }
  iVar4 = uVar9 << 0x10;
LAB_0c2992d6:
  iVar1 = *(int *)(unaff_r7 + 0x3c);
  piVar7[3] = iVar4;
  iVar4 = piVar7[0x23];
  if (iVar1 != 0) {
    iVar4 = iVar1;
  }
  *piVar7 = iVar4;
  piVar7[1] = iVar5;
  return *(undefined4 *)(unaff_r7 + 0x48);
}



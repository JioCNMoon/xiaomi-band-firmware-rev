// FUN_0c1fe414 @ 0xc1fe414  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c1fdcd8) */
/* WARNING: Removing unreachable block (ram,0x0c1fdd06) */

undefined8 FUN_0c1fe414(void)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  int *piVar3;
  int unaff_r4;
  int unaff_r7;
  
  FUN_0c1b8294();
  (**(code **)(*(int *)(unaff_r4 + 0x10) + 4))(*(int *)(unaff_r4 + 0x10) + 0x10);
  iVar1 = *(int *)(*(int *)(unaff_r7 + 0x78) + 0x10);
  (**(code **)(iVar1 + 4))(iVar1 + 0x10,*(undefined4 *)(unaff_r7 + 0x7c));
  *(undefined4 *)(unaff_r7 + 0x40) = 3;
  *(undefined4 *)(unaff_r7 + 0x44) = 3;
  *(undefined4 *)(unaff_r7 + 0x34) = 3;
  *(undefined4 *)(unaff_r7 + 0x18) = 3;
  *(undefined4 *)(unaff_r7 + 0x28) = 0;
  *(undefined4 *)(unaff_r7 + 0x1c) = 3;
  *(undefined4 *)(unaff_r7 + 0x24) = 3;
  *(undefined4 *)(unaff_r7 + 0x30) = 0;
  (**(code **)(*(int *)(unaff_r4 + 0x10) + 4))
            (*(int *)(unaff_r4 + 0x10) + 0x10,*(undefined4 *)(unaff_r7 + 0x3c));
  FUN_0c1b834c(unaff_r7 + 0xa8);
  uVar2 = extraout_r1;
  if (0xfffffff4 < *(uint *)(unaff_r7 + 0x38)) {
    piVar3 = *(int **)(unaff_r7 + 0x2c);
    iVar1 = *piVar3;
    *piVar3 = iVar1 + -1;
    if (iVar1 + -1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),extraout_r1,piVar3,
                   *(undefined4 *)(unaff_r7 + 0x20));
      uVar2 = extraout_r1_02;
    }
  }
  if (0xfffffff4 < *(uint *)(unaff_r7 + 0x34)) {
    piVar3 = *(int **)(unaff_r7 + 0x30);
    iVar1 = *piVar3;
    *piVar3 = iVar1 + -1;
    if (iVar1 + -1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),uVar2,piVar3,3);
      uVar2 = extraout_r1_03;
    }
  }
  if ((0xfffffff4 < *(uint *)(unaff_r7 + 0x44)) &&
     (iRam00000000 = iRam00000000 + -1, iRam00000000 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),uVar2,0,*(undefined4 *)(unaff_r7 + 0x24));
    uVar2 = extraout_r1_00;
  }
  if (0xfffffff4 < *(uint *)(unaff_r7 + 0x40)) {
    piVar3 = *(int **)(unaff_r7 + 0x28);
    iVar1 = *piVar3;
    *piVar3 = iVar1 + -1;
    if (iVar1 + -1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),uVar2,piVar3,*(undefined4 *)(unaff_r7 + 0x1c));
      uVar2 = extraout_r1_01;
    }
  }
  if (0xfffffff4 < *(uint *)(unaff_r7 + 0x4c)) {
    piVar3 = *(int **)(unaff_r7 + 0x48);
    iVar1 = *piVar3;
    *piVar3 = iVar1 + -1;
    if (iVar1 + -1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),uVar2,piVar3,*(undefined4 *)(unaff_r7 + 0x4c));
    }
  }
  return 0x600000000;
}



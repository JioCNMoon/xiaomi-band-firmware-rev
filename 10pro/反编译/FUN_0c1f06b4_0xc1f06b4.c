// FUN_0c1f06b4 @ 0xc1f06b4  (thumb)

undefined8 FUN_0c1f06b4(void)

{
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int *piVar1;
  int iVar2;
  int iVar3;
  int *unaff_r4;
  int unaff_r5;
  uint uVar4;
  uint uVar5;
  uint unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r11;
  bool bVar6;
  undefined8 uVar7;
  
  do {
    FUN_0c1c7794();
    iVar2 = extraout_r1_00;
    if (extraout_r1_00 == 6) {
LAB_0c1f06be:
      uVar4 = *(uint *)(unaff_r7 + 0xc);
      if (0xfffffff4 < *(uint *)(unaff_r7 + 0x18)) {
        piVar1 = *(int **)(unaff_r7 + 0x1c);
        iVar3 = *piVar1;
        *piVar1 = iVar3 + -1;
        if (iVar3 + -1 < 1) {
          FUN_0c1b81e0(*(undefined4 *)(unaff_r11 + 0x10),iVar2,piVar1,
                       *(undefined4 *)(unaff_r7 + 0x18));
          iVar2 = extraout_r1_01;
        }
      }
      *(undefined4 *)(unaff_r7 + 0x18) = 6;
      *(undefined4 *)(unaff_r7 + 0x1c) = 0;
      break;
    }
    uVar7 = FUN_0c1c9408();
    iVar2 = (int)((ulonglong)uVar7 >> 0x20);
    if ((int)uVar7 < 0) goto LAB_0c1f06be;
    bVar6 = 0xfffffffe < unaff_r6;
    unaff_r6 = unaff_r6 + 1;
    uVar4 = *(uint *)(unaff_r7 + 0xc);
    unaff_r5 = unaff_r5 + (uint)bVar6;
  } while (unaff_r9 != unaff_r5 || uVar4 != unaff_r6);
  if (*(int *)(unaff_r7 + 0x10) != 0) {
    uVar5 = 0;
    do {
      while( true ) {
        iVar2 = *(int *)(unaff_r8 + uVar5 * 8);
        if ((0xd3 < iVar2) &&
           (piVar1 = *(int **)(*(int *)(*(int *)(unaff_r11 + 0x10) + 0x38) + iVar2 * 4),
           iVar2 = *piVar1 + -1, *piVar1 = iVar2, iVar2 < 1)) break;
        uVar5 = uVar5 + 1;
        if (uVar4 == uVar5) goto LAB_0c1f04ea;
      }
      uVar5 = uVar5 + 1;
      FUN_0c1b3ab0();
    } while (uVar4 != uVar5);
LAB_0c1f04ea:
    (**(code **)(*(int *)(unaff_r11 + 0x10) + 4))
              (*(int *)(unaff_r11 + 0x10) + 0x10,*(undefined4 *)(unaff_r7 + 0x10));
    iVar2 = extraout_r1;
  }
  if ((0xfffffff4 < *(uint *)(unaff_r7 + 0x14)) &&
     (iVar3 = *unaff_r4, *unaff_r4 = iVar3 + -1, iVar3 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r11 + 0x10),iVar2,unaff_r4,*(undefined4 *)(unaff_r7 + 0x14));
  }
  return CONCAT44(*(undefined4 *)(unaff_r7 + 0x18),*(undefined4 *)(unaff_r7 + 0x1c));
}



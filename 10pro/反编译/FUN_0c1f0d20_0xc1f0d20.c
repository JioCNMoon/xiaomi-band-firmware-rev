// FUN_0c1f0d20 @ 0xc1f0d20  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0c1f0d20(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int extraout_r1;
  int extraout_r1_00;
  int *piVar2;
  int iVar3;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint uVar4;
  int unaff_r10;
  uint unaff_r11;
  bool bVar5;
  undefined8 uVar6;
  
  uVar6 = CONCAT44(param_2,param_1);
  while (iVar1 = (int)((ulonglong)uVar6 >> 0x20), -1 < (int)uVar6) {
    bVar5 = 0xfffffffe < unaff_r5;
    unaff_r5 = unaff_r5 + 1;
    unaff_r6 = unaff_r6 + (uint)bVar5;
    if (unaff_r10 == unaff_r6 && unaff_r11 == unaff_r5) {
      uVar4 = *(uint *)(unaff_r7 + 0x20);
      if ((int)unaff_r11 < 0) {
        FUN_0c67ddb8();
      }
      uVar6 = FUN_0c1df45c();
      iVar1 = (int)((ulonglong)uVar6 >> 0x20);
      if (-1 < (int)uVar6) goto LAB_0c1f0d6a;
      goto LAB_0c1f0d4e;
    }
    FUN_0c1d6dc8();
    iVar1 = extraout_r1;
    if (extraout_r1 == 6) break;
    if (unaff_r6 != (int)unaff_r5 >> 0x1f) {
      FUN_0c67de50();
    }
    uVar6 = FUN_0c1c9408();
  }
  uVar4 = *(uint *)(unaff_r7 + 0x20);
LAB_0c1f0d4e:
  if ((0xfffffff4 < *(uint *)(unaff_r7 + 0x34)) &&
     (iVar3 = **(int **)(unaff_r7 + 0x28) + -1, **(int **)(unaff_r7 + 0x28) = iVar3, iVar3 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),iVar1,*(undefined4 *)(unaff_r7 + 0x28),
                 *(undefined4 *)(unaff_r7 + 0x34));
    iVar1 = extraout_r1_00;
  }
  *(undefined4 *)(unaff_r7 + 0x28) = 0;
  *(undefined4 *)(unaff_r7 + 0x34) = 6;
LAB_0c1f0d6a:
  if (0xfffffff4 < uVar4) {
    piVar2 = *(int **)(unaff_r7 + 0x30);
    iVar3 = *piVar2;
    *piVar2 = iVar3 + -1;
    if (iVar3 + -1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),iVar1,piVar2,*(undefined4 *)(unaff_r7 + 0x24));
    }
  }
  if ((0xfffffff4 < *(uint *)(unaff_r7 + 0x5c)) &&
     (iVar1 = **(int **)(unaff_r7 + 0x58) + -1, **(int **)(unaff_r7 + 0x58) = iVar1, iVar1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
  }
  if ((0xfffffff4 < *(uint *)(unaff_r7 + 100)) &&
     (iVar1 = **(int **)(unaff_r7 + 0x60) + -1, **(int **)(unaff_r7 + 0x60) = iVar1, iVar1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
  }
  return CONCAT44(*(undefined4 *)(unaff_r7 + 0x34),*(undefined4 *)(unaff_r7 + 0x28));
}



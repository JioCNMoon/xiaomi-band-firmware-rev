// FUN_0c1df3d0 @ 0xc1df3d0  (thumb)

undefined4 FUN_0c1df3d0(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  int iVar9;
  undefined4 unaff_r6;
  uint uVar10;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  uint unaff_r10;
  int in_r12;
  undefined8 uVar11;
  
  iVar9 = *(int *)(unaff_r7 + 8);
  iVar3 = *(int *)(unaff_r7 + 0xc);
  *(undefined4 *)(unaff_r7 + 8) = unaff_r6;
  *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 4);
  do {
    if (*(int *)(unaff_r9 + 4) != 0) {
      iVar2 = FUN_0c1b4208();
      if ((iVar2 == 0) || (*(uint *)(unaff_r7 + 0x18) < unaff_r10)) {
        in_r12 = *(int *)(iVar3 + 0x20);
      }
      else {
        iVar3 = *(int *)(unaff_r7 + 0xc);
        FUN_0c1dee08();
        iVar3 = *(int *)(iVar3 + 0x10);
        in_r12 = *(int *)(iVar3 + 0x20);
        unaff_r9 = iVar3 + 0x30 + iVar9 * 8;
      }
    }
    iVar9 = iVar9 + 1;
    unaff_r9 = unaff_r9 + 8;
  } while (iVar9 < in_r12);
  uVar10 = *(uint *)(unaff_r7 + 8);
  puVar8 = *(uint **)(*(int *)(unaff_r7 + 0xc) + 0x14);
  if ((int)unaff_r10 < 0) {
    uVar11 = FUN_0c67ddb8();
    uVar4 = (uint)((ulonglong)uVar11 >> 0x20);
    uVar6 = 0;
    uVar7 = uVar4 & 0x7fffffff;
    if (uVar7 < 0x7ff00000 || 0x7ff00000 - uVar7 < (uint)((uint)uVar11 == 0)) {
      uVar4 = uVar4 + 0x8007fff4;
      uVar6 = (uint)uVar11;
    }
    else {
      uVar4 = 0xfffffff4;
    }
  }
  else {
    uVar4 = 0;
    uVar6 = unaff_r10;
  }
  uVar7 = puVar8[1];
  puVar8[1] = uVar4;
  piVar5 = (int *)*puVar8;
  *puVar8 = uVar6;
  if ((0xfffffff4 < uVar7) && (iVar3 = *piVar5 + -1, *piVar5 = iVar3, iVar3 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r8 + 0x10));
  }
  if (uVar10 < unaff_r10) {
    uVar1 = FUN_0c1c9d70();
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}



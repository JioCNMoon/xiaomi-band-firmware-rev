// FUN_0c1f1434 @ 0xc1f1434  (thumb)

undefined4 FUN_0c1f1434(void)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  uint unaff_r9;
  int *unaff_r10;
  undefined8 in_d6;
  ulonglong uVar6;
  undefined8 uStack00000000;
  undefined8 uStack00000008;
  undefined4 uStack00000010;
  int iStack00000014;
  undefined4 uStack00000018;
  
  *(undefined8 *)(unaff_r7 + 0x10) = in_d6;
  uStack00000008 = 0x300000000;
  iStack00000014 = unaff_r7 + 0x10;
  uStack00000018 = 2;
  uStack00000010 = 3;
  *(int **)(unaff_r7 + 0x18) = unaff_r8;
  *(uint *)(unaff_r7 + 0x1c) = unaff_r6;
  *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x50);
  *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 0x54);
  uStack00000000 = *(undefined8 *)(unaff_r5 + 8);
  uVar6 = FUN_0c1bf0a8();
  iVar4 = (int)(uVar6 >> 0x20);
  piVar1 = (int *)uVar6;
  if ((iVar4 != 6) && (iVar4 != -1)) {
    if ((0xfffffff4ffffffff < uVar6) && (iVar5 = *piVar1, *piVar1 = iVar5 + -1, iVar5 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),iVar4,piVar1,iVar4);
    }
    uVar6 = ActResBP();
  }
  uVar3 = (undefined4)(uVar6 >> 0x20);
  if ((0xfffffff4 < unaff_r9) && (iVar4 = *unaff_r10, *unaff_r10 = iVar4 + -1, iVar4 + -1 < 1)) {
    uVar2 = *(undefined4 *)(unaff_r4 + 0x10);
    *(undefined4 *)(unaff_r7 + 4) = uVar3;
    FUN_0c1b81e0(uVar2);
    uVar3 = *(undefined4 *)(unaff_r7 + 4);
  }
  if ((0xfffffff4 < unaff_r6) && (iVar4 = *unaff_r8, *unaff_r8 = iVar4 + -1, iVar4 + -1 < 1)) {
    uVar2 = *(undefined4 *)(unaff_r4 + 0x10);
    *(undefined4 *)(unaff_r7 + 4) = uVar3;
    FUN_0c1b81e0(uVar2);
  }
  return (int)uVar6;
}



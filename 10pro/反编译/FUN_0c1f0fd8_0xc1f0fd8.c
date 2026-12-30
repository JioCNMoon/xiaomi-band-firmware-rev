// FUN_0c1f0fd8 @ 0xc1f0fd8  (thumb)

undefined8 FUN_0c1f0fd8(void)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  int *piVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  undefined8 in_d7;
  undefined8 uVar4;
  
  vrev(in_d7,2);
  FUN_0c67ddb8(*(undefined1 *)(unaff_r6 + 0x1f),&stack0x00000110);
  uVar4 = FUN_0c1df45c();
  uVar1 = (undefined4)((ulonglong)uVar4 >> 0x20);
  if ((int)uVar4 < 0) {
    if ((0xfffffff4 < *(uint *)(unaff_r7 + 0x34)) &&
       (iVar3 = **(int **)(unaff_r7 + 0x28) + -1, **(int **)(unaff_r7 + 0x28) = iVar3, iVar3 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),uVar1,*(undefined4 *)(unaff_r7 + 0x28),
                   *(undefined4 *)(unaff_r7 + 0x34));
      uVar1 = extraout_r1;
    }
    *(undefined4 *)(unaff_r7 + 0x28) = 0;
    *(undefined4 *)(unaff_r7 + 0x34) = 6;
  }
  if (0xfffffff4 < unaff_r8) {
    piVar2 = *(int **)(unaff_r7 + 0x30);
    iVar3 = *piVar2;
    *piVar2 = iVar3 + -1;
    if (iVar3 + -1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),uVar1,piVar2,*(undefined4 *)(unaff_r7 + 0x24));
    }
  }
  if ((0xfffffff4 < *(uint *)(unaff_r7 + 0x5c)) &&
     (iVar3 = **(int **)(unaff_r7 + 0x58) + -1, **(int **)(unaff_r7 + 0x58) = iVar3, iVar3 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
  }
  if ((0xfffffff4 < *(uint *)(unaff_r7 + 100)) &&
     (iVar3 = **(int **)(unaff_r7 + 0x60) + -1, **(int **)(unaff_r7 + 0x60) = iVar3, iVar3 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
  }
  return CONCAT44(*(undefined4 *)(unaff_r7 + 0x34),*(undefined4 *)(unaff_r7 + 0x28));
}



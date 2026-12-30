// FUN_0c1de8a6 @ 0xc1de8a6  (thumb)

undefined4 FUN_0c1de8a6(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 in_r3;
  int iVar4;
  int iVar5;
  int unaff_r4;
  uint unaff_r6;
  int unaff_r8;
  int unaff_r9;
  uint unaff_r10;
  
  *(undefined4 *)(unaff_r8 + 0xd0) = in_r3;
  iVar4 = *(int *)(unaff_r4 + 0x20);
  iVar2 = unaff_r4 + 0x30;
  *(int *)(unaff_r4 + 0x20) = iVar4 + 1;
  iVar5 = iVar2 + iVar4 * 8;
  if (0xd3 < (int)unaff_r6) {
    piVar1 = *(int **)(*(int *)(*(int *)(unaff_r9 + 0x10) + 0x38) + unaff_r6 * 4);
    *piVar1 = *piVar1 + 1;
  }
  *(uint *)(iVar5 + 4) = unaff_r6;
  *(byte *)(iVar5 + 3) = *(byte *)(iVar5 + 3) & 3 | (byte)((unaff_r10 & 0x3f) << 2);
  uVar3 = ~((*(uint *)(unaff_r4 + 0x18) & unaff_r6) << 2 ^ 3);
  *(byte *)(unaff_r4 + 0x11) = *(byte *)(unaff_r4 + 0x11) | (byte)(unaff_r6 >> 0x1f);
  *(uint *)(iVar2 + iVar4 * 8) =
       *(uint *)(iVar2 + iVar4 * 8) & 0xfc000000 | *(uint *)(unaff_r4 + uVar3) & 0x3ffffff;
  *(undefined4 *)(unaff_r4 + uVar3) = *(undefined4 *)(unaff_r4 + 0x20);
  return 0;
}



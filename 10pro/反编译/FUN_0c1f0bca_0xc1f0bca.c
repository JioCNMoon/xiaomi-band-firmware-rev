// FUN_0c1f0bca @ 0xc1f0bca  (thumb)

undefined8 FUN_0c1f0bca(void)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r7;
  
  FUN_0c1ca420();
  uVar1 = *(uint *)(unaff_r7 + 0x34);
  if (0xfffffff4 < uVar1) {
    piVar2 = *(int **)(unaff_r7 + 0x28);
    iVar3 = *piVar2;
    *piVar2 = iVar3 + -1;
    if (iVar3 + -1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),uVar1,piVar2,uVar1);
    }
  }
  *(undefined4 *)(unaff_r7 + 0x28) = 0;
  *(undefined4 *)(unaff_r7 + 0x34) = 6;
  if (0xfffffff4 < *(uint *)(unaff_r7 + 0x5c)) {
    iVar3 = **(int **)(unaff_r7 + 0x58) + -1;
    **(int **)(unaff_r7 + 0x58) = iVar3;
    if (iVar3 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
    }
  }
  if (0xfffffff4 < *(uint *)(unaff_r7 + 100)) {
    iVar3 = **(int **)(unaff_r7 + 0x60) + -1;
    **(int **)(unaff_r7 + 0x60) = iVar3;
    if (iVar3 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
    }
  }
  return CONCAT44(*(undefined4 *)(unaff_r7 + 0x34),*(undefined4 *)(unaff_r7 + 0x28));
}



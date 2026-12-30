// FUN_0c1c9524 @ 0xc1c9524  (thumb)

undefined4 FUN_0c1c9524(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r9;
  int *unaff_r10;
  uint uStack00000020;
  
  uStack00000020 = param_2 | 0x2700;
  uVar1 = FUN_0c1c86a8();
  if ((0xfffffff4 < unaff_r9) && (iVar3 = *unaff_r10, *unaff_r10 = iVar3 + -1, iVar3 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r5 + 0x10));
  }
  if ((0xd3 < unaff_r4) &&
     (piVar2 = *(int **)(*(int *)(*(int *)(unaff_r5 + 0x10) + 0x38) + unaff_r4 * 4),
     iVar3 = *piVar2 + -1, *piVar2 = iVar3, iVar3 < 1)) {
    FUN_0c1b3ab0();
    return uVar1;
  }
  return uVar1;
}



// FUN_0c1c9540 @ 0xc1c9540  (thumb)

void FUN_0c1c9540(void)

{
  int *piVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r10;
  bool in_ZR;
  bool in_CY;
  
  if ((in_CY && !in_ZR) && (iVar2 = *unaff_r10, *unaff_r10 = iVar2 + -1, iVar2 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r5 + 0x10));
  }
  if ((0xd3 < unaff_r4) &&
     (piVar1 = *(int **)(*(int *)(*(int *)(unaff_r5 + 0x10) + 0x38) + unaff_r4 * 4),
     iVar2 = *piVar1 + -1, *piVar1 = iVar2, iVar2 < 1)) {
    FUN_0c1b3ab0();
    return;
  }
  return;
}



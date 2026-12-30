// FUN_0c1e47c8 @ 0xc1e47c8  (thumb)

undefined8 FUN_0c1e47c8(void)

{
  int iVar1;
  int *piVar2;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  int *unaff_r7;
  uint uVar3;
  undefined4 uVar4;
  int *unaff_r10;
  
  iVar1 = FUN_0c1dab70();
  if (iVar1 < 0) {
    uVar3 = 0;
    uVar4 = 6;
  }
  else if (iVar1 == 0) {
    uVar3 = 0;
    uVar4 = 1;
  }
  else {
    uVar3 = (uint)(*unaff_r7 << 0x1d < 0);
    uVar4 = 1;
    FUN_0c1b8b74();
  }
  if ((0xd3 < unaff_r5) &&
     (piVar2 = *(int **)(*(int *)(*(int *)(unaff_r4 + 0x10) + 0x38) + unaff_r5 * 4),
     iVar1 = *piVar2 + -1, *piVar2 = iVar1, iVar1 < 1)) {
    FUN_0c1b3ab0();
  }
  if ((0xfffffff4 < unaff_r6) && (iVar1 = *unaff_r10, *unaff_r10 = iVar1 + -1, iVar1 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
    return CONCAT44(uVar4,uVar3);
  }
  return CONCAT44(uVar4,uVar3);
}



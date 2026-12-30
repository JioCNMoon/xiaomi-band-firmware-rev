// FUN_0c1e9cfc @ 0xc1e9cfc  (thumb)

void FUN_0c1e9cfc(void)

{
  undefined4 extraout_r1;
  int *piVar1;
  int iVar2;
  int unaff_r5;
  int unaff_r9;
  ulonglong uVar3;
  undefined4 uStack00000000;
  
  uStack00000000 = 0x32;
  FUN_0c1c86a8();
  uVar3 = FUN_0c1d4e28();
  piVar1 = (int *)uVar3;
  uStack00000000 = 0x38;
  FUN_0c1c86a8();
  if ((0xfffffff4ffffffff < uVar3) && (iVar2 = *piVar1, *piVar1 = iVar2 + -1, iVar2 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r5 + 0x10),extraout_r1,piVar1,(int)(uVar3 >> 0x20));
  }
  if ((0xd3 < unaff_r9) &&
     (piVar1 = *(int **)(*(int *)(*(int *)(unaff_r5 + 0x10) + 0x38) + unaff_r9 * 4),
     iVar2 = *piVar1 + -1, *piVar1 = iVar2, iVar2 < 1)) {
    FUN_0c1b3ab0();
  }
  return;
}



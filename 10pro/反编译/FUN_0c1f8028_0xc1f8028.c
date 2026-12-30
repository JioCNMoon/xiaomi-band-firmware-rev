// FUN_0c1f8028 @ 0xc1f8028  (thumb)

void FUN_0c1f8028(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  int iVar2;
  int unaff_r4;
  undefined4 unaff_r5;
  int unaff_r6;
  int unaff_r8;
  int *unaff_r9;
  undefined4 uStack00000008;
  
  uStack00000008 = param_2;
  FUN_0c1c86a8();
  if (unaff_r6 == 6) {
    return;
  }
  iVar2 = *unaff_r9;
  *unaff_r9 = iVar2 + 1;
  if (unaff_r6 == -1) {
    uVar1 = *(ushort *)(unaff_r4 + 6);
    if (uVar1 < 8) {
      if (3 < uVar1) {
LAB_0c1f7f88:
        if ((0xfffffff4 < *(uint *)(unaff_r4 + 0x24)) &&
           (iVar2 = **(int **)(unaff_r4 + 0x20) + -1, **(int **)(unaff_r4 + 0x20) = iVar2, iVar2 < 1
           )) {
          FUN_0c1b81e0(*(undefined4 *)(unaff_r8 + 0x10));
        }
        *(int **)(unaff_r4 + 0x20) = unaff_r9;
        *(undefined4 *)(unaff_r4 + 0x24) = unaff_r5;
        return;
      }
    }
    else if (uVar1 == 10) goto LAB_0c1f7f88;
  }
  *unaff_r9 = iVar2;
  if (iVar2 < 1) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r8 + 0x10));
  }
  ActResBP();
  return;
}



// FUN_0c1f1490 @ 0xc1f1490  (thumb)

void FUN_0c1f1490(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  uint unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  
  uVar1 = *(undefined4 *)(unaff_r4 + 0x10);
  *(undefined4 *)(unaff_r7 + 4) = param_2;
  FUN_0c1b81e0(uVar1);
  uVar1 = *(undefined4 *)(unaff_r7 + 4);
  if ((0xfffffff4 < unaff_r6) && (iVar3 = *unaff_r8, *unaff_r8 = iVar3 + -1, iVar3 + -1 < 1)) {
    uVar2 = *(undefined4 *)(unaff_r4 + 0x10);
    *(undefined4 *)(unaff_r7 + 4) = uVar1;
    FUN_0c1b81e0(uVar2);
  }
  return;
}



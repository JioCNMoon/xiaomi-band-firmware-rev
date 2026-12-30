// FUN_0c1c9ce8 @ 0xc1c9ce8  (thumb)

undefined8 FUN_0c1c9ce8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int *unaff_r8;
  uint unaff_r9;
  undefined4 uStack00000000;
  undefined4 uStack0000000c;
  undefined4 uStack00000020;
  
  uStack00000000 = param_3;
  uStack0000000c = param_2;
  uStack00000020 = param_4;
  FUN_0c1c86a8();
  if ((0xfffffff4 < unaff_r9) && (iVar2 = *unaff_r8, *unaff_r8 = iVar2 + -1, iVar2 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
  }
  uStack00000000 = 0;
  FUN_0c1c9620();
  iVar2 = *(int *)(unaff_r4 + 0x10);
  if ((0xfffffff4 < *(uint *)(iVar2 + 0x84)) &&
     (iVar1 = **(int **)(iVar2 + 0x80) + -1, **(int **)(iVar2 + 0x80) = iVar1, iVar1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
  }
  *(undefined4 *)(iVar2 + 0x80) = unaff_r6;
  *(undefined4 *)(iVar2 + 0x84) = unaff_r5;
  return 0x600000000;
}



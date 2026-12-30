// FUN_0c1bda2a @ 0xc1bda2a  (thumb)

undefined8 FUN_0c1bda2a(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int unaff_r4;
  undefined4 unaff_r6;
  
  if (0xfffffff4 < *(uint *)(unaff_r4 + 0x84)) {
    iVar1 = **(int **)(unaff_r4 + 0x80) + -1;
    **(int **)(unaff_r4 + 0x80) = iVar1;
    if (iVar1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10));
      *(undefined4 *)(unaff_r4 + 0x80) = unaff_r6;
      *(undefined4 *)(unaff_r4 + 0x84) = param_4;
      return 0x600000000;
    }
  }
  *(undefined4 *)(unaff_r4 + 0x80) = unaff_r6;
  *(undefined4 *)(unaff_r4 + 0x84) = param_4;
  return 0x600000000;
}



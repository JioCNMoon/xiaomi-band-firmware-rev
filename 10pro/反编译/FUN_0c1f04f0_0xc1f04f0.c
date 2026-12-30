// FUN_0c1f04f0 @ 0xc1f04f0  (thumb)

undefined8 FUN_0c1f04f0(int param_1,undefined4 param_2,undefined4 param_3,code *param_4)

{
  int iVar1;
  int unaff_r4;
  int unaff_r7;
  int *unaff_r11;
  
  (*param_4)(param_1 + 0x10);
  if ((0xfffffff4 < *(uint *)(unaff_r7 + 0x14)) &&
     (iVar1 = *unaff_r11, *unaff_r11 = iVar1 + -1, iVar1 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
  }
  return CONCAT44(*(undefined4 *)(unaff_r7 + 0x18),*(undefined4 *)(unaff_r7 + 0x1c));
}



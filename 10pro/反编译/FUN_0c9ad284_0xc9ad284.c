// FUN_0c9ad284 @ 0xc9ad284  (thumb)

undefined8 FUN_0c9ad284(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint unaff_r4;
  undefined4 unaff_r5;
  undefined4 *unaff_r7;
  
  if (param_1 != 0) {
    *unaff_r7 = param_3;
    unaff_r7[1] = unaff_r5;
    unaff_r7[2] = unaff_r7;
  }
  *unaff_r7 = param_4;
  unaff_r7[1] = unaff_r7;
  *(char *)((unaff_r4 >> 0x12) + 6) = (char)unaff_r4;
  return CONCAT44(0xfe8bc,unaff_r4 & 0xffff);
}



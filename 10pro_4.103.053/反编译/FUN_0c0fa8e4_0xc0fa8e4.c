// FUN_0c0fa8e4 @ 0xc0fa8e4  (thumb)

undefined8
FUN_0c0fa8e4(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5)

{
  int unaff_r4;
  uint unaff_r5;
  undefined4 unaff_r6;
  int in_lr;
  
  if (unaff_r4 != 0xe8) {
    return CONCAT44(param_4 >> 0xd,param_3);
  }
  *(undefined4 *)(unaff_r5 + 100) = unaff_r6;
  if (0x2c < unaff_r5) {
    return CONCAT44(param_3,param_5);
  }
  *(short *)(in_lr + 0x1e) = (short)unaff_r5 + -0x2d;
  return CONCAT44(param_5,param_3 << 0x18);
}



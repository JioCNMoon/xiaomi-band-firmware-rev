// FUN_0c6e7424 @ 0xc6e7424  (thumb)

undefined8
FUN_0c6e7424(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined8 param_5
            )

{
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined1 in_lr;
  
  *(undefined4 *)(unaff_r6 + -0xf2 + unaff_r4) = param_2;
  *(short *)(unaff_r7 + 0x3a) = (short)(unaff_r6 + -0xf2) + -0xc;
  if (unaff_r5 == 0) {
    return CONCAT44(param_2,param_1);
  }
  *(undefined1 *)(param_3 + 0x11) = in_lr;
  return param_5;
}



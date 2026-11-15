/* C6K @ 0xc21eafe */

void C6K(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int unaff_r4;
  undefined4 *unaff_r6;
  undefined4 *in_lr;
  undefined8 in_d7;
  
  *in_lr = param_1;
  in_lr[1] = param_2;
  in_lr[2] = param_3;
  in_lr[3] = param_4;
  *(undefined8 *)(unaff_r4 + 800) = in_d7;
  func_0x0c1354cc(*unaff_r6);
  return;
}


/* hiking @ 0xc410f74 */

void hiking(undefined4 param_1,undefined4 param_2)

{
  int unaff_r6;
  undefined4 *in_lr;
  
  *in_lr = param_1;
  in_lr[1] = param_2;
  (**(code **)(unaff_r6 + 0x34))();
  return;
}


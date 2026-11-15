/* get_battery_present @ 0xc7a2434 */

void get_battery_present(int *param_1)

{
  ushort *unaff_r4;
  
  *(short *)(*unaff_r4 + 0x3e) = (short)param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))();
    return;
  }
  func_0x0c7a19cc(3,uRam0c7a2460,uRam0c7a245c,0x170);
  return;
}


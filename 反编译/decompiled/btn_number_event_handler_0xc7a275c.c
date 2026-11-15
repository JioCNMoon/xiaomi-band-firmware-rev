/* btn_number_event_handler @ 0xc7a275c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void btn_number_event_handler(undefined4 param_1,int *param_2)

{
  undefined4 *unaff_r4;
  
  if (param_2 == (int *)0x0) {
    func_0x0c7a19cc(3,uRam0c7a27ac,uRam0c7a27a8,0x1b1);
    *unaff_r4 = 0;
    unaff_r4[1] = 0;
    return;
  }
  if (*(code **)(*param_2 + 8) == _DAT_0c7a27a4) {
    func_0x0c7a113c(param_1,param_2[2]);
    return;
  }
  (**(code **)(*param_2 + 8))();
  return;
}


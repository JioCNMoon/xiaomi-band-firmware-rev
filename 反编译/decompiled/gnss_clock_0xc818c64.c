/* gnss_clock @ 0xc818c64 */

void gnss_clock(int *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  undefined4 *unaff_r4;
  
  *unaff_r4 = param_3;
  if (param_1 != param_4) {
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 0x14))();
    }
    return;
  }
  (**(code **)(*param_1 + 0x10))();
  return;
}


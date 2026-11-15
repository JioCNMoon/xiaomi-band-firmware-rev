/* widget_get_pressure_grade @ 0xc8993fc */

/* WARNING: Removing unreachable block (ram,0x0c899420) */
/* WARNING: Removing unreachable block (ram,0x0c899422) */

void widget_get_pressure_grade
               (undefined4 param_1,code *param_2,undefined4 param_3,int param_4,int param_5,
               undefined4 param_6,undefined4 param_7)

{
  int unaff_r4;
  
  if (*(code **)(param_4 + 0x68) != param_2) {
    (**(code **)(param_4 + 0x68))();
    return;
  }
  param_6 = *(undefined4 *)(unaff_r4 + 0x10);
  param_5 = iRam0c89944c;
  param_7 = param_3;
  func_0x0c88e3c8(*(int *)(unaff_r4 + 8) + 0x4c,&param_5);
  (**(code **)(param_5 + 0x10))();
  func_0x0c8a9d4c(*(undefined4 *)(unaff_r4 + 8));
  return;
}


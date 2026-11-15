// focus_total_time_label @ 0xc1c5084  (thumb)

undefined4 focus_total_time_label(int param_1,int param_2)

{
  int unaff_r5;
  int unaff_r6;
  
  param_2 = param_2 + 1;
  if (unaff_r5 < param_1 + param_2) {
    param_2 = unaff_r5 - param_1;
  }
  if (-1 < param_2) {
    func_0x0c066740(param_1 + unaff_r6);
  }
  return 2;
}



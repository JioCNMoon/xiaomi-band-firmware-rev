// time_out_range @ 0xc37a290  (thumb)

void time_out_range(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int unaff_r4;
  int *unaff_r5;
  
  while (param_2 != param_3) {
    param_3 = *(undefined4 **)param_4[2];
    param_2 = param_4;
    param_4 = (undefined4 *)param_4[2];
  }
  if (unaff_r4 == *unaff_r5) {
    *unaff_r5 = (int)param_4;
  }
  unaff_r5[2] = unaff_r5[2] + -1;
  func_0x0c18761a(unaff_r5[1]);
  func_0x0c0761d8();
  func_0x0c4908d4();
  return;
}



// hidd_set_report_cb @ 0xc2dec60  (thumb)

undefined4
hidd_set_report_cb(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if ((undefined4 *)*param_1 == (undefined4 *)0x0) {
    return 0x21;
  }
  if (param_1 + 7 != (undefined4 *)0x0) {
    FUN_0c2de558(*(undefined4 *)*param_1,param_1[10],param_3,param_4,param_4);
    param_1[7] = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[10] = 0;
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    return 0;
  }
  return 6;
}



// bt_drv_reg_op_set_sleep_duration @ 0xc9b3fb9  (thumb)

uint bt_drv_reg_op_set_sleep_duration
               (undefined4 param_1,byte *param_2,byte *param_3,byte *param_4,byte *param_5)

{
  byte *pbVar1;
  
  if (param_4 == param_5) {
LAB_0c9b3fe8:
    return (uint)(param_3 != param_2);
  }
  if (param_2 != param_3) {
    pbVar1 = param_2;
    do {
      param_2 = pbVar1 + 1;
      if (*pbVar1 < *param_4) {
        return 0xffffffff;
      }
      if (*param_4 < *pbVar1) {
        return 1;
      }
      if (param_5 == param_4 + 1) goto LAB_0c9b3fe8;
      param_4 = param_4 + 1;
      pbVar1 = param_2;
    } while (param_3 != param_2);
  }
  return 0xffffffff;
}



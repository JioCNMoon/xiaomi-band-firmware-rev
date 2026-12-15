// bt_drv_reg_op_set_sleep_duration_3 @ 0xc9b3fb8  (thumb)

int bt_drv_reg_op_set_sleep_duration_3
              (undefined4 param_1,byte *param_2,byte *param_3,byte *param_4,byte *param_5)

{
  int iVar1;
  byte *pbVar2;
  
  if (param_4 != param_5) {
    pbVar2 = param_2;
    if (param_2 != param_3) {
      do {
        param_2 = pbVar2 + 1;
        if (*pbVar2 < *param_4) {
          return -1;
        }
        if (*param_4 < *pbVar2) {
          return 1;
        }
        if (param_5 == param_4 + 1) goto LAB_0c9b3fe8;
        param_4 = param_4 + 1;
        pbVar2 = param_2;
      } while (param_3 != param_2);
    }
    return -1;
  }
LAB_0c9b3fe8:
  iVar1 = (int)param_3 - (int)param_2;
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  return iVar1;
}



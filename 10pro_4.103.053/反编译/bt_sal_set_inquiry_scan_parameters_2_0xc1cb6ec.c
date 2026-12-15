// bt_sal_set_inquiry_scan_parameters_2 @ 0xc1cb6ec  (thumb)

void bt_sal_set_inquiry_scan_parameters_2
               (undefined4 param_1,undefined4 param_2,short *param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_0ca4eea8(param_1,0x2cbc4ef8,0x1c,param_4,param_4);
  if (iVar1 == 0) {
    *param_3 = *param_3 + 1;
  }
  return;
}



// bt_sal_set_page_scan_parameters_2 @ 0xc1cb618  (thumb)

void bt_sal_set_page_scan_parameters_2
               (undefined4 param_1,undefined4 param_2,short *param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_0ca4eea8(param_1,0x2cbc4e28,0x1c,param_4,param_4);
  if (iVar1 == 0) {
    *param_3 = *param_3 + 1;
  }
  return;
}



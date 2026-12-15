// bt_sal_set_inquiry_scan_parameters @ 0xc1cb6ed  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bt_sal_set_inquiry_scan_parameters
               (undefined4 param_1,undefined4 param_2,short *param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = func_0x0ca4eea8(param_1,_DAT_0c1cb704,0x1c,param_4,param_4);
  if (iVar1 == 0) {
    *param_3 = *param_3 + 1;
  }
  return;
}



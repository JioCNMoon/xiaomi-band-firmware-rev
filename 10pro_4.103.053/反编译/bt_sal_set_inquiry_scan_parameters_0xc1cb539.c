// bt_sal_set_inquiry_scan_parameters @ 0xc1cb539  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bt_sal_set_inquiry_scan_parameters(undefined4 param_1,int param_2)

{
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined2 uStack_14;
  
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  func_0x0c347c04(param_2,&uStack_24);
  func_0x0ca4688c(_LAB_0c1cb570,&uStack_24,param_2 + 0xc,*(undefined4 *)(param_2 + 8),
                  (int)*(char *)(param_2 + 6));
  return;
}



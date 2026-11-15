// confirm_btn_click_handler @ 0xc0fabb0  (thumb)

undefined4
confirm_btn_click_handler
          (undefined4 param_1,undefined4 param_2,int param_3,int *param_4,int param_5,int param_6,
          undefined4 param_7)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  int iVar2;
  
  iVar2 = *param_4;
  if (param_3 < iVar2) {
    return param_2;
  }
  if (param_6 >> 1 <= iVar2) {
    if (iVar2 < param_6) goto LAB_0c0fabde;
    param_5 = 0xc0fabd7;
    FUN_0c0fa220(param_1,0x2c64aa76,param_7,param_6,param_4);
    param_2 = extraout_r1;
  }
  param_6 = iVar2 * 2;
  if (param_6 < 4) {
    param_6 = 4;
  }
LAB_0c0fabde:
  uVar1 = alipay_ble_write(param_1,param_2,param_5 * iVar2,param_5 * param_6);
  *param_4 = param_6;
  return uVar1;
}



// lv_barcode_change_buf_size @ 0xc0af710  (thumb)

int lv_barcode_change_buf_size(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar1 = func_0x0c484b22(param_1,0);
  if ((iVar1 == 0) || ((int)param_2 < 0)) {
    iVar1 = -0x3080;
  }
  else {
    uVar2 = func_0x0c4848e6(param_1);
    iVar3 = param_1 + 0x18;
    if (param_2 < uVar2) {
      iVar1 = func_0x0c4859ae(iVar3,param_2);
    }
    else {
      iVar1 = _lv_disp_refr_timer(iVar3,param_1,param_3,param_4);
      if (iVar1 == -0xe) {
        return -0x3180;
      }
    }
    if (iVar1 == 0) {
      iVar1 = func_0x0c4853fe(param_1 + 0x24,param_1 + 0xc,iVar3,param_1,param_1 + 0x48);
      if (iVar1 == 0) {
        iVar1 = func_0x0c0af6bc(param_1 + 0x24,param_1);
      }
    }
  }
  return iVar1;
}



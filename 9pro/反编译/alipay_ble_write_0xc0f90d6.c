// alipay_ble_write @ 0xc0f90d6  (thumb)

void alipay_ble_write(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  iVar1 = get_alipay_bind_status_flag();
  if ((iVar1 == 0) && (param_4 != 0)) {
    FUN_0c0f896c(param_1,4);
  }
  return;
}



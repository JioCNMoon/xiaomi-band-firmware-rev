// wxpay_disconnect @ 0xc0fb50a  (thumb)

int wxpay_disconnect(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  int *unaff_r8;
  
  iVar1 = ble_notify_data_handle(param_1,*param_4,param_4[1]);
  *unaff_r8 = iVar1;
  if ((*(char *)(iVar1 + 4) == '\x04') && (*(byte *)(iVar1 + 6) != 0)) {
    iVar1 = *(byte *)(iVar1 + 6) + 0x100;
  }
  else {
    iVar1 = 0x124;
  }
  return iVar1;
}



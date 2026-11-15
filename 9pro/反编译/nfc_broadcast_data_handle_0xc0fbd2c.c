// nfc_broadcast_data_handle @ 0xc0fbd2c  (thumb)

undefined4
nfc_broadcast_data_handle(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x10) != 0x124) {
    param_1 = wxpay_qrcode_create(param_1,0x124,*(int *)(param_1 + 0x10),param_4,param_4);
  }
  uVar1 = *(undefined4 *)(param_1 + 0x18);
  draw_bind_success();
  return uVar1;
}



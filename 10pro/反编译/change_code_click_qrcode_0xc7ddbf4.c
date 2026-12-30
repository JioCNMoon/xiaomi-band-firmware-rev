// change_code_click_qrcode @ 0xc7ddbf4  (thumb)

undefined4 *
change_code_click_qrcode
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *param_1 = 0x2cda6acc;
  if (-1 < (int)((uint)*(byte *)(param_1 + 3) << 0x1f)) {
    return param_1;
  }
  FUN_0c688864(param_1[5],param_1[3] & 0xfffffffe,0x2cda6acc,(uint)*(byte *)(param_1 + 3) << 0x1f,
               param_4);
  return param_1;
}



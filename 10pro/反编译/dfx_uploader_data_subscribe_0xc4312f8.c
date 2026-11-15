// dfx_uploader_data_subscribe @ 0xc4312f8  (FUN_0c3a2658)

void dfx_uploader_data_subscribe(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined1 auStack_18 [8];
  
  func_0x0c130d20(6,0x2cb9376c,0x2cb93db8,0x2cd1e10c);
  if (param_2 != 0) {
    uRam2010f060 = param_3;
    bt_send_next_file(param_3,auStack_18);
    iRam2010f070 = param_2;
    func_0x0c4310a0(auStack_18);
    return;
  }
  func_0x0c130d20(3,0x2cb88760,0x2cb9406c,0x2cd1e10c,0x2cbcd084);
  return;
}



// bluelet_gap_ssp_pair_request_reply_simple @ 0xc0565b8  (thumb)

void bluelet_gap_ssp_pair_request_reply_simple
               (int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if ((param_1 == 0x100a) && (param_2 != 0)) {
    sdk_write_handler(0x2c5de8cc,0,param_3,0x100a,param_4);
    sdk_write_handler(0x2c5de888,0);
    sdk_write_handler(0x2c5de998,0);
    uVar1 = sdk_write_handler(0);
    uVar1 = sdk_write_handler(uVar1,uVar1);
    uVar1 = sdk_write_handler(uVar1,uVar1);
    sdk_write_handler(0x2c5de788,uVar1);
    func_0x0c478626(0x200b5564,0,0x18);
    uRam200b48a5 = 0;
    func_0x0c478626(0x200b49d4,0,0x60);
    func_0x0c478626(0x200b4b24,0,0x21);
    func_0x0c478626(0x200b4a34,0,0xf0);
    func_0x0c478626(0x200b49c4,0,0x10);
    func_0x0c478626(0x200b4b45,0,0x2e0);
    uRam200b56c0 = 0;
  }
  return;
}



// ble_pair_req_handle @ 0xc052aa0  (thumb)

undefined4 ble_pair_req_handle(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    func_0x0c064b8a(0x2c5dc1d0,0x5d7);
    param_3 = param_1;
  }
  if (param_3 == 0) {
    iVar1 = gattc_publish_miwear_event_connect();
    if (iVar1 == 0) {
      uVar2 = 0xffffffed;
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    func_0x0c06b0e8(3,0x2c5dc283,0x2c5dccf8,0xffffffe7);
    uVar2 = 0xffffffe7;
  }
  return uVar2;
}



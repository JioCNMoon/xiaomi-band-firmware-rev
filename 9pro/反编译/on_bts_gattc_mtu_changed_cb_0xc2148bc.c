// on_bts_gattc_mtu_changed_cb @ 0xc2148bc  (thumb)

void on_bts_gattc_mtu_changed_cb(int param_1)

{
  undefined4 uVar1;
  
  if ((*(byte *)(param_1 + 8) & 0x7f) != 7) {
    return;
  }
  uVar1 = *(undefined4 *)(param_1 + 4);
  if (cRam200cac14 == '\x01') {
    if (iRam200cac20 != 0) {
      func_0x0c06b0e8(6,0x2c697d19,0x2c7ad4c0,0x2c699174,0x2c69976c);
      func_0x0c3cca88(iRam200cac20);
    }
    func_0x0c3bda96(uVar1,0x2c697a2d);
    uRam200cac60 = 1;
    FUN_0c20ffd8();
  }
  else {
    if (cRam200cac14 != '\x02') {
      if (cRam200cac14 != '\0') goto LAB_0c214916;
      uRam200cac00 = uRam200cac88;
      uRam200cac04 = uRam200cac8c;
      func_0x0c45fe04();
    }
    if (iRam200cac20 != 0) {
      func_0x0c3cbc80(iRam200cac20,60000);
      func_0x0c3cc9fc(iRam200cac20,0);
    }
    func_0x0c3bda96(uVar1,0x2c697a77);
    uRam200cac60 = 0;
    test_server_read_request_callback();
  }
LAB_0c214916:
  func_0x0c3dceac(0x2c699998);
  func_0x0c3dceac(0x2c6999d0);
  return;
}



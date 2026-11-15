// connection_state_callback @ 0xc214690  (thumb)

void connection_state_callback(int param_1)

{
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined *puStack_1c;
  undefined *puStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if ((*(byte *)(param_1 + 8) & 0x7f) == 7) {
    uStack_14 = 0;
    uStack_10 = 0;
    uStack_c = 0;
    uStack_24 = 0x260000;
    uStack_20 = 0x2c6989c7;
    puStack_1c = &UNK_0c36e2e9;
    puStack_18 = &UNK_0c373b3d;
    if (cRam200cac14 == '\x01') {
      cRam200cac60 = cRam200cac14;
      FUN_0c20ffd8();
    }
    else {
      if (cRam200cac14 != '\x02') {
        if (cRam200cac14 != '\0') {
          return;
        }
        func_0x0c46aa64(&uStack_24);
      }
      cRam200cac60 = '\0';
      test_server_read_request_callback();
    }
    func_0x0c20ead4();
  }
  return;
}



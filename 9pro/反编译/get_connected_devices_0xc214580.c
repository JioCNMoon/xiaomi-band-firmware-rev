// get_connected_devices @ 0xc214580  (thumb)

void get_connected_devices(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0xc);
  if (puVar1 != (undefined4 *)0x0) {
    func_0x0c45fde8(puVar1);
    uRam200cac00 = *puVar1;
    uRam200cac04 = puVar1[1];
    test_server_read_request_callback();
    func_0x0c20eb08();
  }
  return;
}



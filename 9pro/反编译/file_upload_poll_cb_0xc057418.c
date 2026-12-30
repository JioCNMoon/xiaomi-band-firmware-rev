// file_upload_poll_cb @ 0xc057418  (thumb)

undefined4 file_upload_poll_cb(undefined4 param_1)

{
  undefined4 uVar1;
  char acStack_11 [5];
  
  add_valid_device_with_rssi(param_1,0,acStack_11,1);
  FUN_0c06e82c(10000);
  add_valid_device_with_rssi(param_1,0,acStack_11,1);
  if (acStack_11[0] == '&') {
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffed;
  }
  return uVar1;
}



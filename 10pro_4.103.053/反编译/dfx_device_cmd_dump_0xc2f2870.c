// dfx_device_cmd_dump @ 0xc2f2870  (thumb)

int dfx_device_cmd_dump(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  char acStack_28 [4];
  undefined4 uStack_24;
  char acStack_20 [4];
  undefined4 uStack_1c;
  
  iVar1 = dfx_device_send_events(param_1,0x2cbf4ba8,acStack_20);
  if ((iVar1 == 0) && (iVar1 = dfx_device_send_events(param_1,0x2cbf4bbc,acStack_28), iVar1 == 0)) {
    if ((acStack_20[0] != '\x01') || (acStack_28[0] != '\x01')) {
      return 6;
    }
    *param_2 = uStack_24;
    *param_3 = uStack_1c;
  }
  return iVar1;
}



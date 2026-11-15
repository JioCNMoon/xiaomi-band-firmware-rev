// media_request_cb @ 0xc11c062  (thumb)

void media_request_cb(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  
  iVar1 = iRam200bcd7c;
  *(undefined1 *)(iRam200bcd7c + 0x25) = param_3;
  (**(code **)(iVar1 + 0x28))(*(undefined4 *)(iVar1 + 0x2c),param_1);
  return;
}



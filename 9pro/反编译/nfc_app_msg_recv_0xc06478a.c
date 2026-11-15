// nfc_app_msg_recv @ 0xc06478a  (thumb)

undefined4 nfc_app_msg_recv(undefined1 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if ((param_1 == (undefined1 *)0x0) || (param_2 == (undefined4 *)0x0)) {
    uVar1 = 0x16;
  }
  else {
    *param_1 = (char)*param_2;
    uVar1 = 0;
  }
  return uVar1;
}



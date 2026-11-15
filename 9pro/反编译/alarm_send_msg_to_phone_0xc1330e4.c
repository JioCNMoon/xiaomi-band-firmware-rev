// alarm_send_msg_to_phone @ 0xc1330e4  (thumb)

uint alarm_send_msg_to_phone(byte param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  byte abStack_11 [5];
  
  abStack_11[0] = param_1;
  iVar1 = func_0x0c13bfb4(*param_2,abStack_11,1);
  if (iVar1 == 0) {
    uVar2 = (uint)abStack_11[0];
  }
  else {
    uVar2 = 0xffffffff;
    *(undefined1 *)(param_2 + 1) = 1;
  }
  return uVar2;
}



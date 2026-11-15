// Write_Inquiry_Transmit_Power_Level @ 0xc392f14  (FUN_0c3a2658)

void Write_Inquiry_Transmit_Power_Level(int param_1)

{
  char cVar1;
  
  cVar1 = *(char *)(param_1 + 0x380);
  if (cVar1 == '\x01') {
    LE_Request_Peer_SCA_Complete(param_1 + -200);
    return;
  }
  if (cVar1 != '\x02') {
    if (cVar1 == '\0') {
      func_0x0c391c24(param_1 + -0x248);
    }
    return;
  }
  func_0x0c387848();
  return;
}



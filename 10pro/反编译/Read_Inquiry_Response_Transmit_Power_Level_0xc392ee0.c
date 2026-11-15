// Read_Inquiry_Response_Transmit_Power_Level @ 0xc392ee0  (FUN_0c3a2658)

void Read_Inquiry_Response_Transmit_Power_Level(int *param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = *(int *)(*param_1 + -0x48);
  cVar1 = *(char *)((int)param_1 + iVar2 + 0x5c8);
  if (cVar1 == '\x01') {
    LE_Request_Peer_SCA_Complete((int)param_1 + iVar2 + 0x180);
    return;
  }
  if (cVar1 != '\x02') {
    if (cVar1 == '\0') {
      func_0x0c391c24();
    }
    return;
  }
  func_0x0c387848((int)param_1 + iVar2 + 0x248);
  return;
}



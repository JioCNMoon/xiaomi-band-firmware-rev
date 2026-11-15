// Set_AFH_Host_Channel_Classification @ 0xc3923ec  (FUN_0c3a2658)

void Set_AFH_Host_Channel_Classification(int param_1)

{
  char cVar1;
  
  cVar1 = *(char *)(param_1 + 0x5c8);
  if (cVar1 == '\x01') {
    LE_Request_Peer_SCA_Complete(param_1 + 0x180);
    return;
  }
  if (cVar1 != '\x02') {
    if (cVar1 == '\0') {
      func_0x0c391c24();
    }
    return;
  }
  func_0x0c387848(param_1 + 0x248);
  return;
}



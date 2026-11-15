// Read_Default_Erroneous_Data_Reporting @ 0xc392f40  (FUN_0c3a2658)

void Read_Default_Erroneous_Data_Reporting(int param_1)

{
  char cVar1;
  
  cVar1 = *(char *)(param_1 + 0x448);
  if (cVar1 == '\x01') {
    LE_Request_Peer_SCA_Complete();
    return;
  }
  if (cVar1 != '\x02') {
    if (cVar1 == '\0') {
      func_0x0c391c24(param_1 + -0x180);
    }
    return;
  }
  func_0x0c387848(param_1 + 200);
  return;
}



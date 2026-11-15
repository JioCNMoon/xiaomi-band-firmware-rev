// Read_Simple_Pairing_Mode @ 0xc392e2c  (FUN_0c3a2658)

void Read_Simple_Pairing_Mode(int param_1)

{
  char cVar1;
  
  cVar1 = *(char *)(param_1 + 0x448);
  if (cVar1 == '\x01') {
    LE_BIG_Sync_Lost();
    return;
  }
  if (cVar1 != '\x02') {
    if (cVar1 == '\0') {
      func_0x0c38e6a4(*(int *)(*(int *)(param_1 + -0x180) + -0xc) + -0x180 + param_1);
    }
    return;
  }
  QoS_Setup_Complete(param_1 + 200);
  return;
}



// Write_Inquiry_Mode @ 0xc3926b0  (FUN_0c3a2658)

void Write_Inquiry_Mode(int *param_1)

{
  char cVar1;
  
  cVar1 = (char)param_1[0x172];
  if (cVar1 == '\x01') {
    LE_BIG_Sync_Lost(param_1 + 0x60);
    return;
  }
  if (cVar1 != '\x02') {
    if (cVar1 == '\0') {
      func_0x0c38e6a4((int)param_1 + *(int *)(*param_1 + -0xc));
    }
    return;
  }
  QoS_Setup_Complete(param_1 + 0x92);
  return;
}



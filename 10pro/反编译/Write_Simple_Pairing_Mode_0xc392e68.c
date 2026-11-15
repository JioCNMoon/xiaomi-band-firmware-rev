// Write_Simple_Pairing_Mode @ 0xc392e68  (FUN_0c3a2658)

void Write_Simple_Pairing_Mode(int *param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = *(int *)(*param_1 + -0x44);
  cVar1 = *(char *)((int)param_1 + iVar2 + 0x5c8);
  if (cVar1 == '\x01') {
    LE_BIG_Sync_Lost((int)param_1 + iVar2 + 0x180);
    return;
  }
  if (cVar1 != '\x02') {
    if (cVar1 == '\0') {
      func_0x0c38e6a4((int)param_1 + *(int *)(*(int *)((int)param_1 + iVar2) + -0xc) + iVar2);
    }
    return;
  }
  QoS_Setup_Complete((int)param_1 + iVar2 + 0x248);
  return;
}



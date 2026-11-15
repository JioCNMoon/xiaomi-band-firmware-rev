// LE_Set_Scan_Response_Data @ 0xc39bb88  (FUN_0c3a2658)

void LE_Set_Scan_Response_Data(int *param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 auStack_d8 [8];
  char acStack_d0 [8];
  int iStack_c8;
  int iStack_c4;
  
  uVar1 = func_0x0c31afe0(0x2cb77848,0);
  *(undefined1 *)(param_1 + 0x40) = uVar1;
  iVar2 = func_0x0c31afe0(0x2cb77290,0);
  param_1[0x41] = iVar2;
  iVar2 = func_0x0c31afe0(0x2cb77860,0);
  param_1[0x42] = iVar2;
  func_0x0c130d20(6,0x2cb77c60,0x2cb777d8,(char)param_1[0x40],param_1[0x41],iVar2);
  acStack_d0[0] = (char)param_1[0x40];
  if (acStack_d0[0] == '\x01') {
    func_0x0c4c8980(auStack_d8,0,0xc0);
    iStack_c4 = param_1[0x42];
    auStack_d8[0] = 0xb;
    iStack_c8 = param_1[0x41];
    if (*(code **)(*param_1 + 0x24) != (code *)&UNK_0c45bb09) {
      (**(code **)(*param_1 + 0x24))(param_1,auStack_d8);
      return;
    }
    func_0x0c130d20(6,0x2cb77c3c,0x2cb777d8,1,0,iVar2);
    func_0x0c4c8db0(param_1 + 0xc,acStack_d0,0xb8);
    if (acStack_d0[0] == '\x01') {
      LE_Read_Advertising_Physical_Channel_Tx_Power(param_1,auStack_d8);
    }
  }
  return;
}



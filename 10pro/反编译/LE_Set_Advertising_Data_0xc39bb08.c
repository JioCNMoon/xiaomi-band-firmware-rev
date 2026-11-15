// LE_Set_Advertising_Data @ 0xc39bb08  (FUN_0c3a2658)

void LE_Set_Advertising_Data(int param_1,char *param_2)

{
  if (*param_2 == '\x02') {
    if (*(short *)(param_2 + 8) == 0x90e) {
      if (iRam2cd45598 != 0) {
        func_0x0c12abe0();
      }
      func_0x0c36f73c(0x2cb77410,&UNK_0c45aa3d,0,1);
      return;
    }
  }
  else if (*param_2 == '\v') {
    func_0x0c130d20(6,0x2cb77c3c,0x2cb777d8,param_2[8],param_2[9]);
    func_0x0c4c8db0(param_1 + 0x30,param_2 + 8,0xb8);
    if (param_2[8] == '\x01') {
      LE_Read_Advertising_Physical_Channel_Tx_Power(param_1,param_2);
    }
  }
  return;
}



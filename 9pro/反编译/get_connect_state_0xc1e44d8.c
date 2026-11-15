// get_connect_state @ 0xc1e44d8  (thumb)

void get_connect_state(int param_1,int param_2)

{
  byte bVar1;
  
  func_0x0c1d8710(param_1,&UNK_0c25eb27);
  func_0x0c1d8710(param_1,&UNK_0c25eb35);
  *(undefined4 *)(param_1 + 0x4c) = 0;
  bVar1 = *(byte *)(param_1 + 0x50);
  *(byte *)(param_1 + 0x50) = bVar1 & 0xdf | (param_2 - 2U < 3) << 5;
  if (((bVar1 & 7) == 1) && (*(int *)(param_1 + 0x2c) != -1)) {
    FUN_0c1dec84(param_1);
  }
  *(byte *)(param_1 + 0x50) = *(byte *)(param_1 + 0x50) & 0xf8 | (byte)param_2 & 7;
  tomatotimer_write_data(param_1);
  return;
}



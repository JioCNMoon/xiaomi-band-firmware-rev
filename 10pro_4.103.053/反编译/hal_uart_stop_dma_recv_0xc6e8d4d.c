// hal_uart_stop_dma_recv @ 0xc6e8d4d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hal_uart_stop_dma_recv(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c6e8dd0,_DAT_0c6e8dc0,_DAT_0c6e8dbc,_DAT_0c6e8dcc);
  }
  else {
    if (-1 < *(int *)(param_1 + 4)) {
      func_0x0ca4ef40(6,0,_DAT_0c6e8dc8,_DAT_0c6e8dc0,_DAT_0c6e8dbc);
      return;
    }
    uVar1 = *(undefined4 *)(param_1 + 0x68);
    func_0x0ca4ef40(6,0,_DAT_0c6e8dc4,_DAT_0c6e8dc0,_DAT_0c6e8dbc);
    func_0x0c6e8438(uVar1,*(undefined1 *)(param_1 + 0x67));
    *(undefined4 *)(param_1 + 0x68) = 0;
  }
  return;
}



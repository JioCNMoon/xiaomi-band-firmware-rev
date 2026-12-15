// hal_uart_stop_dma_recv @ 0xc6e8d4c  (thumb)

void hal_uart_stop_dma_recv(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc53308,0x2cc0608c,0x2cdd3e88,0x2ccabcf4);
  }
  else {
    if (-1 < *(int *)(param_1 + 4)) {
      FUN_0ca4ef40(6,0,0x2cc74770,0x2cc0608c,0x2cdd3e88);
      return;
    }
    uVar1 = *(undefined4 *)(param_1 + 0x68);
    FUN_0ca4ef40(6,0,0x2cc7479c,0x2cc0608c,0x2cdd3e88);
    FUN_0c6e8438(uVar1,*(undefined1 *)(param_1 + 0x67));
    *(undefined4 *)(param_1 + 0x68) = 0;
  }
  return;
}



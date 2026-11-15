// hal_uart_opened @ 0xc4a2960  (thumb)

void hal_uart_opened(void)

{
  int iVar1;
  
  iVar1 = func_0x0c434708();
  if (iVar1 == 1) {
    *(undefined4 *)(iRame000ed08 + 0x158) = 0xc5228c9;
    DataSynchronizationBarrier(0xf);
  }
  else {
    func_0x0c498a40(0x46,0xc518a25,0xc5228c9);
  }
  uRame000e446 = 0xa0;
  uRame000e288 = 0x40;
  uRame000e108 = 0x40;
  return;
}



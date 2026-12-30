// hal_uart_opened @ 0xc4a2960  (thumb)

void hal_uart_opened(void)

{
  int iVar1;
  
  iVar1 = func_0x0c434708();
  if (iVar1 == 1) {
    *(undefined **)(iRame000ed08 + 0x158) = &UNK_0c5228c9;
    DataSynchronizationBarrier(0xf);
  }
  else {
    FUN_0c498a40(0x46,&UNK_0c518a25,&UNK_0c5228c9);
  }
  uRame000e446 = 0xa0;
  uRame000e288 = 0x40;
  uRame000e108 = 0x40;
  return;
}



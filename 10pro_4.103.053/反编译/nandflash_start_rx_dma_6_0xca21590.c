// nandflash_start_rx_dma_6 @ 0xca21590  (thumb)

void nandflash_start_rx_dma_6(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  puStack_30 = (undefined1 *)&uStack_40;
  uStack_2c = 1;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_40 = param_2;
  uStack_3c = param_3;
  FUN_0ca5d26c(*(undefined4 *)(param_1 + 0x14),&uStack_38,0);
  return;
}



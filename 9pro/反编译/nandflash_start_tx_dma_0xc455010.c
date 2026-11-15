// nandflash_start_tx_dma @ 0xc455010  (thumb)

undefined4 nandflash_start_tx_dma(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  *(undefined1 *)(param_2 + 4) = 6;
  *(undefined1 *)(param_2 + 0x20) = 0x13;
  *(undefined4 *)(param_2 + 0x2c) = 0;
  *(undefined4 *)(param_2 + 0x30) = 0;
  *(undefined4 *)(param_2 + 0x24) = param_1;
  *(undefined4 *)(param_2 + 0x34) = 0;
  *(undefined4 *)(param_2 + 0xb8) = 0;
  *(undefined4 *)(param_2 + 0xcc) = 0;
  *(undefined4 *)(param_2 + 0x28) = 0;
  if (param_3 == 0) {
    func_0x0c064b8a(0x2c626395,0x76c,0,param_4,param_4);
  }
  *(int *)(param_2 + 0x34) = param_3;
  *(undefined4 *)(param_2 + 0xc4) = param_4;
  func_0x0c09cea0(param_2 + 0xf0);
  return *(undefined4 *)(param_2 + 0x2c);
}



// hal_dma_chan_busy @ 0xc491534  (thumb)

int hal_dma_chan_busy(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + -0x78) = param_2;
  *(undefined4 *)(param_1 + -0x74) = param_3;
  *(undefined4 *)(param_1 + -0x80) = 0;
  uVar1 = FUN_0c4914e4();
  *(undefined4 *)(param_1 + -0x70) = uVar1;
  uVar1 = FUN_0c4914d8();
  *(undefined1 *)(param_1 + -0x58) = 0x47;
  *(undefined4 *)(param_1 + -0x6c) = uVar1;
  *(undefined1 *)(param_1 + -0x57) = 0x4e;
  *(undefined1 *)(param_1 + -0x56) = 0x55;
  *(undefined1 *)(param_1 + -0x51) = 0;
  *(undefined1 *)(param_1 + -0x55) = 0x43;
  *(undefined1 *)(param_1 + -0x54) = 0x43;
  *(undefined1 *)(param_1 + -0x53) = 0x2b;
  *(undefined1 *)(param_1 + -0x52) = 0x2b;
  *(undefined **)(param_1 + -0x50) = &UNK_0c5114f1;
  return param_1 + -0x80;
}



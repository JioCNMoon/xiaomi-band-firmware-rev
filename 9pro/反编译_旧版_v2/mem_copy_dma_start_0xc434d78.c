// mem_copy_dma_start @ 0xc434d78  (thumb)

void mem_copy_dma_start(int param_1)

{
  *(byte *)(param_1 + 0x5c) = *(byte *)(param_1 + 0x5c) & 0xfc | 2;
  func_0x0c1bb38a();
  return;
}



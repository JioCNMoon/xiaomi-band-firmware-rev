// mem_copy_dma_start @ 0xc5034ac  (FUN_0c3a2658)

void mem_copy_dma_start(void)

{
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined1 auStack_8c [120];
  
  func_0x0c4c8db0(auStack_8c,0x2cd2c120,0x74);
  (*pcRam200eb660)(0x200d80e8,auStack_8c,0x1d);
  uStack_94 = uRam2cd2c194;
  uStack_90 = uRam2cd2c198;
  (*pcRam200eb674)(0x200d80e8,&uStack_94,2);
  func_0x0c50df0c();
  return;
}



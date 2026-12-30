// FUN_0c49d90c @ 0xc49d90c  (thumb)

void FUN_0c49d90c(void)

{
  DataMemoryBarrier(0x1f);
  uRame000ed94 = uRame000ed94 & 0xfffffffc;
  DataSynchronizationBarrier(0xf);
  InstructionSynchronizationBarrier(0xf);
  return;
}



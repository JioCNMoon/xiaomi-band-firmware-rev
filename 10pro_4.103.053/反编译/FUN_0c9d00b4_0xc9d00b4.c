// FUN_0c9d00b4 @ 0xc9d00b4  (thumb)

void FUN_0c9d00b4(void)

{
  DataMemoryBarrier(0x1f);
  uRame000ed94 = uRame000ed94 & 0xfffffffc;
  DataSynchronizationBarrier(0xf);
  InstructionSynchronizationBarrier(0xf);
  return;
}



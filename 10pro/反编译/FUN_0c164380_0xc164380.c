// FUN_0c164380 @ 0xc164380  (thumb)

void FUN_0c164380(void)

{
  DataMemoryBarrier(0x1f);
  uRame000ed94 = uRame000ed94 & 0xfffffffc;
  DataSynchronizationBarrier(0xf);
  InstructionSynchronizationBarrier(0xf);
  return;
}



// FUN_0c9d0198 @ 0xc9d0198  (thumb)

undefined4 FUN_0c9d0198(void)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = func_0x0cbbb140();
  if (iVar1 == 0) {
    uVar2 = 4;
  }
  else {
    uVar2 = 2;
  }
  DataMemoryBarrier(0x1f);
  uRame000ed94 = uVar2 | 1;
  DataSynchronizationBarrier(0xf);
  InstructionSynchronizationBarrier(0xf);
  return 0;
}



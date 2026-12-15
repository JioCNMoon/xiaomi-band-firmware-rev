// FUN_0c0c01a0 @ 0xc0c01a0  (thumb)

void FUN_0c0c01a0(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)0x20076600;
  for (puVar1 = (undefined4 *)0x2c0c1b54; puVar1 < (undefined4 *)0x2c103ccc; puVar1 = puVar1 + 1) {
    *puVar2 = *puVar1;
    puVar2 = puVar2 + 1;
  }
  DataSynchronizationBarrier(0xf);
  InstructionSynchronizationBarrier(0xf);
  for (puVar2 = (undefined4 *)0x200b8778; puVar2 < (undefined4 *)0x200b9700; puVar2 = puVar2 + 1) {
    *puVar2 = 0;
  }
  return;
}



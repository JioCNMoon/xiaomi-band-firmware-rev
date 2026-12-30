// FUN_0c000a1c @ 0xc000a1c  (thumb)

void FUN_0c000a1c(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)0x200765c0;
  for (puVar1 = (undefined4 *)0x2c0c23a4; puVar1 < (undefined4 *)0x2c0fc6cc; puVar1 = puVar1 + 1) {
    *puVar2 = *puVar1;
    puVar2 = puVar2 + 1;
  }
  DataSynchronizationBarrier(0xf);
  InstructionSynchronizationBarrier(0xf);
  for (puVar2 = (undefined4 *)0x200b08e8; puVar2 < (undefined4 *)0x200b2848; puVar2 = puVar2 + 1) {
    *puVar2 = 0;
  }
  return;
}



// FUN_0c000a60 @ 0xc000a60  (thumb)

void FUN_0c000a60(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)0x200b2860;
  for (puVar1 = (undefined4 *)0x2c0fc6cc; puVar1 < (undefined4 *)0x2c10d438; puVar1 = puVar1 + 1) {
    *puVar2 = *puVar1;
    puVar2 = puVar2 + 1;
  }
  puVar2 = (undefined4 *)0x2015fec0;
  for (puVar1 = (undefined4 *)0x2c10d438; puVar1 < (undefined4 *)0x2c10d438; puVar1 = puVar1 + 1) {
    *puVar2 = *puVar1;
    puVar2 = puVar2 + 1;
  }
  DataSynchronizationBarrier(0xf);
  InstructionSynchronizationBarrier(0xf);
  for (puVar2 = (undefined4 *)0x200c35cc; puVar2 < (undefined4 *)0x200c7a60; puVar2 = puVar2 + 1) {
    *puVar2 = 0;
  }
  return;
}



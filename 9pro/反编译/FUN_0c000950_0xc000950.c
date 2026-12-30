// FUN_0c000950 @ 0xc000950  (thumb)

void FUN_0c000950(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)0x200765c0;
  for (puVar1 = (undefined4 *)0x2c0823b4; puVar1 < (undefined4 *)0x2c08d040; puVar1 = puVar1 + 1) {
    *puVar2 = *puVar1;
    puVar2 = puVar2 + 1;
  }
  DataSynchronizationBarrier(0xf);
  InstructionSynchronizationBarrier(0xf);
  for (puVar2 = (undefined4 *)0x2008124c; puVar2 < (undefined4 *)0x20082d4c; puVar2 = puVar2 + 1) {
    *puVar2 = 0;
  }
  return;
}



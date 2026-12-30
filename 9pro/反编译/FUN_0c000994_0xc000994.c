// FUN_0c000994 @ 0xc000994  (thumb)

void FUN_0c000994(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)0x20082d60;
  for (puVar1 = (undefined4 *)0x2c08d040; puVar1 < (undefined4 *)0x2c08e884; puVar1 = puVar1 + 1) {
    *puVar2 = *puVar1;
    puVar2 = puVar2 + 1;
  }
  puVar2 = (undefined4 *)0x2015fe60;
  for (puVar1 = (undefined4 *)0x2c08e884; puVar1 < (undefined4 *)0x2c08e884; puVar1 = puVar1 + 1) {
    *puVar2 = *puVar1;
    puVar2 = puVar2 + 1;
  }
  DataSynchronizationBarrier(0xf);
  InstructionSynchronizationBarrier(0xf);
  for (puVar2 = (undefined4 *)0x200845a4; puVar2 < (undefined4 *)0x20096640; puVar2 = puVar2 + 1) {
    *puVar2 = 0;
  }
  return;
}



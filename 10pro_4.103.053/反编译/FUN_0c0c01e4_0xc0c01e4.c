// FUN_0c0c01e4 @ 0xc0c01e4  (thumb)

void FUN_0c0c01e4(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)0x200b9700;
  for (puVar1 = (undefined4 *)0x2c103ccc; puVar1 < (undefined4 *)0x2c1142a4; puVar1 = puVar1 + 1) {
    *puVar2 = *puVar1;
    puVar2 = puVar2 + 1;
  }
  puVar2 = (undefined4 *)0x2015ffe0;
  for (puVar1 = (undefined4 *)0x2c1142a4; puVar1 < (undefined4 *)0x2c1142a4; puVar1 = puVar1 + 1) {
    *puVar2 = *puVar1;
    puVar2 = puVar2 + 1;
  }
  DataSynchronizationBarrier(0xf);
  InstructionSynchronizationBarrier(0xf);
  for (puVar2 = (undefined4 *)0x200c9cd8; puVar2 < (undefined4 *)0x200ce180; puVar2 = puVar2 + 1) {
    *puVar2 = 0;
  }
  return;
}



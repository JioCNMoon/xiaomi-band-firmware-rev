// dump_task @ 0xc000a7c  (thumb)

void dump_task(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  func_0x0c002128(0);
  func_0x0c002154(1);
  func_0x0c002158(1);
  func_0x0c002128(1);
  func_0x0c000950();
  func_0x0c001fde();
  func_0x0c000994();
  func_0x0c002208();
  puVar2 = (undefined4 *)0x3c000000;
  for (puVar1 = (undefined4 *)0x2c08e88c; puVar1 < (undefined4 *)0x2c0ba4cc; puVar1 = puVar1 + 1) {
    *puVar2 = *puVar1;
    puVar2 = puVar2 + 1;
  }
  DataSynchronizationBarrier(0xf);
  InstructionSynchronizationBarrier(0xf);
  for (puVar2 = (undefined4 *)0x3c02bc40; puVar2 < (undefined4 *)0x3ce5e080; puVar2 = puVar2 + 1) {
    *puVar2 = 0;
  }
  puVar2 = (undefined4 *)0x38e5e080;
  for (puVar1 = (undefined4 *)0x2c0ba4cc; puVar1 < (undefined4 *)0x2c0ba4cc; puVar1 = puVar1 + 1) {
    *puVar2 = *puVar1;
    puVar2 = puVar2 + 1;
  }
  for (puVar2 = (undefined4 *)0x38e5e080; puVar2 < (undefined4 *)0x38f5e080; puVar2 = puVar2 + 1) {
    *puVar2 = 0;
  }
  return;
}



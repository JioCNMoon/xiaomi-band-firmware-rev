// co_time_get_patch @ 0xc000b48  (FUN_0c3a2658)

void co_time_get_patch(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  func_0x0c002054(0);
  func_0x0c002080(1);
  func_0x0c002084(1);
  func_0x0c002054(1);
  func_0x0c000a1c();
  func_0x0c0020e2();
  func_0x0c000a60();
  func_0x0c0022a8();
  puVar2 = (undefined4 *)0x3c000000;
  for (puVar1 = (undefined4 *)0x2c10d440; puVar1 < (undefined4 *)0x2c18d940; puVar1 = puVar1 + 1) {
    *puVar2 = *puVar1;
    puVar2 = puVar2 + 1;
  }
  DataSynchronizationBarrier(0xf);
  InstructionSynchronizationBarrier(0xf);
  for (puVar2 = (undefined4 *)0x3c080500; puVar2 < (undefined4 *)0x3c171400; puVar2 = puVar2 + 1) {
    *puVar2 = 0;
  }
  puVar2 = (undefined4 *)0x38171400;
  for (puVar1 = (undefined4 *)0x2c18d940; puVar1 < (undefined4 *)0x2c18d940; puVar1 = puVar1 + 1) {
    *puVar2 = *puVar1;
    puVar2 = puVar2 + 1;
  }
  for (puVar2 = (undefined4 *)0x38171400; puVar2 < (undefined4 *)0x38271400; puVar2 = puVar2 + 1) {
    *puVar2 = 0;
  }
  return;
}



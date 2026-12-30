// FUN_0c000b48 @ 0xc000b48  (thumb)

void FUN_0c000b48(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  FUN_0c002054(0);
  FUN_0c002080(1);
  FUN_0c002084(1);
  FUN_0c002054(1);
  FUN_0c000a1c();
  FUN_0c0020e2();
  FUN_0c000a60();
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



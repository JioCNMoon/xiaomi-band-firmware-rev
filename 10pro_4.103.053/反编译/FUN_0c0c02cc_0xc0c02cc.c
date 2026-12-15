// FUN_0c0c02cc @ 0xc0c02cc  (thumb)

void FUN_0c0c02cc(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  FUN_0c0c1800(0);
  FUN_0c0c182c(1);
  FUN_0c0c1830(1);
  FUN_0c0c1800(1);
  FUN_0c0c01a0();
  FUN_0c0c188e();
  FUN_0c0c01e4();
  func_0x0c0c1a68();
  puVar2 = (undefined4 *)0x3c000000;
  for (puVar1 = (undefined4 *)0x2c1142ac; puVar1 < (undefined4 *)0x2c19bcec; puVar1 = puVar1 + 1) {
    *puVar2 = *puVar1;
    puVar2 = puVar2 + 1;
  }
  DataSynchronizationBarrier(0xf);
  InstructionSynchronizationBarrier(0xf);
  for (puVar2 = (undefined4 *)0x3c087a40; puVar2 < (undefined4 *)0x3c173e40; puVar2 = puVar2 + 1) {
    *puVar2 = 0;
  }
  puVar2 = (undefined4 *)0x38173e40;
  for (puVar1 = (undefined4 *)0x2c19bcec; puVar1 < (undefined4 *)0x2c19bcec; puVar1 = puVar1 + 1) {
    *puVar2 = *puVar1;
    puVar2 = puVar2 + 1;
  }
  for (puVar2 = (undefined4 *)0x38173e40; puVar2 < (undefined4 *)0x38273e40; puVar2 = puVar2 + 1) {
    *puVar2 = 0;
  }
  return;
}



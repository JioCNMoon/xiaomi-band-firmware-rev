// FUN_0c404db0 @ 0xc404db0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c404db0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 auStack_c0 [32];
  undefined1 auStack_a0 [68];
  undefined1 auStack_5c [68];
  
  func_0x0c4c8980(auStack_c0,0,0x20);
  func_0x0c4c8980(auStack_a0,0,0x42);
  func_0x0c4c8980(auStack_5c,0,0x42);
  FUN_0c130d20(6,0x2cb88d9c,0x2cc66a8c,0x2cd1a0e4);
  iVar1 = FUN_0c31adb0(0x2cb88dbc,auStack_a0,0);
  puVar4 = auStack_5c;
  FUN_0c31adb0(0x2cb88dd4,auStack_5c,0);
  FUN_0c130d20(6,0x2cb88df0,0x2cc66a8c,0x2cd1a0e4,puVar4);
  func_0x0c4c8980(puVar4,0,0x42);
  FUN_0c31adb0(0x2cb88e18,puVar4,0);
  FUN_0c130d20(6,0x2cb88e30,0x2cc66a8c,0x2cd1a0e4,puVar4);
  if (iVar1 < 1) {
    return;
  }
  FUN_0c130d20(6,0x2cb88e58,0x2cc66a8c,0x2cd1a0e4,auStack_a0);
  func_0x0c4c8980(puVar4,0,0x42);
  uVar2 = func_0x0c4c85b0(auStack_a0);
  FUN_0c19f6f0(auStack_a0,uVar2,auStack_c0,0);
  uVar2 = _FUN_0c404ef4;
  puVar3 = &stack0xffffff3f;
  do {
    puVar3 = puVar3 + 1;
    FUN_0c12a8bc(puVar4,3,uVar2,*puVar3);
    puVar4 = puVar4 + 2;
  } while (auStack_c0 + 0x1f != puVar3);
  FUN_0c130d20(6,0x2cb88d7c,0x2cc66a8c,0x2cd1a0f4,auStack_5c,0x20);
  FUN_0c31ad64(0x2cb88dd4,auStack_5c);
  check_uidata_reflush(0x2cb88e18,auStack_5c);
  FUN_0c31a910(0x2cb88dbc);
  return;
}



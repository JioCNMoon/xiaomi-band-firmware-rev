// scan_slow_window2 @ 0xc4c3c3c  (FUN_0c3a2658)

void scan_slow_window2(void)

{
  undefined4 uVar1;
  undefined4 in_r3;
  undefined4 *puVar2;
  undefined4 *puVar4;
  undefined4 *puVar3;
  
  puVar4 = (undefined4 *)0x201142d8;
  uRam201142d8 = 0x2cb2de68;
  puVar2 = (undefined4 *)0x2cd1a8f8;
  do {
    puVar3 = puVar2 + 1;
    uVar1 = func_0x0c125c38(*puVar2);
    puVar4 = puVar4 + 1;
    *puVar4 = uVar1;
    puVar2 = puVar3;
  } while (puVar3 != (undefined4 *)0x2cd1a90c);
  func_0x0c981450(3,&UNK_0c583c0d,0,0,in_r3);
  return;
}



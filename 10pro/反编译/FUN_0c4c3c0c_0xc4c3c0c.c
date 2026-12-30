// FUN_0c4c3c0c @ 0xc4c3c0c  (thumb)

void FUN_0c4c3c0c(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar4;
  undefined4 *puVar3;
  
  puVar4 = (undefined4 *)0x201142d8;
  uRam201142d8 = 0x2cb2de68;
  puVar2 = (undefined4 *)0x2cd1a8f8;
  do {
    puVar3 = puVar2 + 1;
    uVar1 = FUN_0c125c38(*puVar2);
    puVar4 = puVar4 + 1;
    *puVar4 = uVar1;
    puVar2 = puVar3;
  } while (puVar3 != (undefined4 *)0x2cd1a90c);
  return;
}



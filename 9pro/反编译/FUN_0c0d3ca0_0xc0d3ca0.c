// FUN_0c0d3ca0 @ 0xc0d3ca0  (thumb)

undefined4 FUN_0c0d3ca0(void)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 uStack_108;
  undefined1 auStack_107 [79];
  undefined1 auStack_b8 [150];
  undefined1 uStack_22;
  
  puVar1 = &uStack_108;
  FUN_0c0bc950(&uStack_108);
  iVar3 = 0;
  puVar2 = auStack_b8;
  do {
    puVar1 = puVar1 + 1;
    iVar3 = iVar3 + 1;
    FUN_0c068300(puVar2,0x2c68e3f0,*puVar1);
    puVar2 = puVar2 + 2;
  } while (iVar3 != 0x4b);
  uStack_22 = 0;
  FUN_0c0d2228(0x2c63ba15,auStack_b8);
  return 1;
}



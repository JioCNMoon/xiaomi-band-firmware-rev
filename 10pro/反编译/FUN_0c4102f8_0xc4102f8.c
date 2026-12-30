// FUN_0c4102f8 @ 0xc4102f8  (thumb)

void FUN_0c4102f8(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  FUN_0c130d20(6,0x2cb8d23c,0x2cb8ce58,0x2cd1b440);
  puVar1 = (undefined4 *)func_0x0c4c9050(0x200cef44);
  while (puVar1 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)func_0x0c4c8810(0x200cef44,puVar1);
    iVar3 = FUN_0c9e5108(*puVar1);
    if (iVar3 < 0) {
      FUN_0c130d20(3,0x2cb8d1ec,0x2cb8ce58,0x2cd1b480,puVar1);
      puVar1 = puVar2;
    }
    else {
      func_0x0c4c7e88(0x200cef44,puVar1);
      func_0x0c4c7aa8(puVar1);
      puVar1 = puVar2;
    }
  }
  return;
}



// FUN_0c4102e8 @ 0xc4102e8  (thumb)

void FUN_0c4102e8(void)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  char cVar5;
  
  if ((cRam2010dad8 != '\0') &&
     (cVar5 = cRam2010dad8 + -1, bVar1 = cRam2010dad8 == '\x01', cRam2010dad8 = cVar5, bVar1)) {
    FUN_0c130d20(6,0x2cb8d23c,0x2cb8ce58,0x2cd1b440);
    puVar2 = (undefined4 *)func_0x0c4c9050(0x200cef44);
    while (puVar2 != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)func_0x0c4c8810(0x200cef44,puVar2);
      iVar4 = FUN_0c9e5108(*puVar2);
      if (iVar4 < 0) {
        FUN_0c130d20(3,0x2cb8d1ec,0x2cb8ce58,0x2cd1b480,puVar2);
        puVar2 = puVar3;
      }
      else {
        func_0x0c4c7e88(0x200cef44,puVar2);
        func_0x0c4c7aa8(puVar2);
        puVar2 = puVar3;
      }
    }
    return;
  }
  return;
}



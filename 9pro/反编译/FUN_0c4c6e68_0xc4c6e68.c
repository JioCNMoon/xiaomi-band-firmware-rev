//  @ 0xc4c6e68  (thumb)

undefined1 * FUN_0c4c6e68(void)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  
  puVar1 = (undefined1 *)func_0x0c0e0a8c(0x10);
  if (puVar1 != (undefined1 *)0x0) {
    puVar2 = (undefined1 *)func_0x0c0e0a8c(0x20);
    if (puVar2 == (undefined1 *)0x0) {
      func_0x0c0e0aa0(puVar1);
      return (undefined1 *)0x0;
    }
    *puVar2 = 0;
    *(undefined4 *)(puVar1 + 4) = 0;
    *(undefined1 **)(puVar1 + 8) = puVar2;
    *puVar1 = 0;
  }
  return puVar1;
}



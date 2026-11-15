//  @ 0xc4c6fd8  (thumb)

undefined4 * FUN_0c4c6fd8(void)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  undefined2 *puVar3;
  
  puVar1 = (undefined4 *)func_0x0c0e0a8c(0xc);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  puVar2 = (undefined1 *)func_0x0c0e0a8c(0x21);
  if (puVar2 != (undefined1 *)0x0) {
    *puVar2 = 0;
    puVar3 = (undefined2 *)func_0x0c0e0a8c(0x12);
    if (puVar3 != (undefined2 *)0x0) {
      *puVar3 = 0x10;
      *puVar1 = puVar3;
      puVar1[1] = puVar2;
      *(undefined1 *)(puVar1 + 2) = 0;
      return puVar1;
    }
    func_0x0c0e0aa0(puVar2);
  }
  func_0x0c0e0aa0(puVar1);
  return (undefined4 *)0x0;
}



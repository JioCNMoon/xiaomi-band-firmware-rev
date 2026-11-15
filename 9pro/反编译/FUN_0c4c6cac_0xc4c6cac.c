//  @ 0xc4c6cac  (thumb)

undefined4 * FUN_0c4c6cac(void)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  
  puVar1 = (undefined4 *)func_0x0c0e0a8c(0xc);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  puVar2 = (undefined2 *)func_0x0c0e0a8c(0x12);
  if (puVar2 != (undefined2 *)0x0) {
    *puVar2 = 0x10;
    puVar3 = (undefined2 *)func_0x0c0e0a8c(0x22);
    if (puVar3 == (undefined2 *)0x0) {
      func_0x0c0e0aa0(puVar2);
      func_0x0c0e0aa0(puVar1);
      return (undefined4 *)0x0;
    }
    *puVar3 = 0x20;
    puVar4 = (undefined2 *)func_0x0c0e0a8c(0x22);
    if (puVar4 != (undefined2 *)0x0) {
      *puVar4 = 0x20;
      *puVar1 = puVar2;
      puVar1[1] = puVar3;
      puVar1[2] = puVar4;
      return puVar1;
    }
    func_0x0c0e0aa0(puVar2);
    func_0x0c0e0aa0(puVar3);
  }
  func_0x0c0e0aa0(puVar1);
  return (undefined4 *)0x0;
}



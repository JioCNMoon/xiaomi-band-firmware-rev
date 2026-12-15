// FUN_0caab2bc @ 0xcaab2bc  (thumb)

undefined4 * FUN_0caab2bc(void)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  undefined2 *puVar3;
  
  puVar1 = (undefined4 *)FUN_0c914ed4(8);
  if (puVar1 != (undefined4 *)0x0) {
    puVar2 = (undefined1 *)FUN_0c914ed4(0x21);
    if (puVar2 != (undefined1 *)0x0) {
      *puVar2 = 0;
      puVar3 = (undefined2 *)FUN_0c914ed4(0x42);
      if (puVar3 != (undefined2 *)0x0) {
        *puVar3 = 0x40;
        *puVar1 = puVar2;
        puVar1[1] = puVar3;
        return puVar1;
      }
      FUN_0c914ef4(puVar2);
    }
    FUN_0c914ef4(puVar1);
  }
  return (undefined4 *)0x0;
}



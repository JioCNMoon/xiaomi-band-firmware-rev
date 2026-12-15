// FUN_0caab3d4 @ 0xcaab3d4  (thumb)

undefined4 * FUN_0caab3d4(void)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  undefined2 *puVar3;
  
  puVar1 = (undefined4 *)FUN_0c914ed4(0xc);
  if (puVar1 != (undefined4 *)0x0) {
    puVar2 = (undefined1 *)FUN_0c914ed4(0x21);
    if (puVar2 != (undefined1 *)0x0) {
      *puVar2 = 0;
      puVar3 = (undefined2 *)FUN_0c914ed4(0x12);
      if (puVar3 != (undefined2 *)0x0) {
        *puVar3 = 0x10;
        *puVar1 = puVar3;
        puVar1[1] = puVar2;
        *(undefined1 *)(puVar1 + 2) = 0;
        return puVar1;
      }
      FUN_0c914ef4(puVar2);
    }
    FUN_0c914ef4(puVar1);
  }
  return (undefined4 *)0x0;
}



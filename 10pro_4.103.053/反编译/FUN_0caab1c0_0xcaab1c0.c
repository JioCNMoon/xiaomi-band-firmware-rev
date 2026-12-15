// FUN_0caab1c0 @ 0xcaab1c0  (thumb)

undefined4 * FUN_0caab1c0(void)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  
  puVar1 = (undefined4 *)FUN_0c914ed4(0xc);
  if (puVar1 != (undefined4 *)0x0) {
    puVar2 = (undefined2 *)FUN_0c914ed4(0x42);
    if (puVar2 != (undefined2 *)0x0) {
      *puVar2 = 0x40;
      puVar3 = (undefined2 *)FUN_0c914ed4(0x12);
      if (puVar3 == (undefined2 *)0x0) {
        FUN_0c914ef4(puVar2);
      }
      else {
        *puVar3 = 0x10;
        puVar4 = (undefined2 *)FUN_0c914ed4(0x22);
        if (puVar4 != (undefined2 *)0x0) {
          *puVar4 = 0x20;
          *puVar1 = puVar2;
          puVar1[1] = puVar3;
          puVar1[2] = puVar4;
          return puVar1;
        }
        FUN_0c914ef4(puVar2);
        FUN_0c914ef4(puVar3);
      }
    }
    FUN_0c914ef4(puVar1);
  }
  return (undefined4 *)0x0;
}


